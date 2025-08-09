#include <iostream>
#include <string>
using namespace std;

class CloudStorage {
public:
	virtual void uploadFile(string fileName) = 0;
	virtual void downloadFile(string fileName) = 0;
	virtual void deleteFile(string fileName) = 0;
	virtual void listFiles() = 0;
};

class AWSStorage : public CloudStorage {
private:
	string files[20];
	int fileCount;

public:
	AWSStorage() {
		fileCount = 0;
	}

	void uploadFile(string fileName) override {
		files[fileCount++] = fileName;
		cout << "Uploading '" << fileName << "' to AWS S3... Done.\n";
	}

	void downloadFile(string fileName) override {
		bool found = false;
		for (int i = 0; i < fileCount; i++) {
			if (files[i] == fileName) {
				cout << "Downloading '" << fileName << "' from AWS S3... Done.\n";
				found = true;
				break;
			}
		}
		if (!found) {
			cout << "Error: '" << fileName << "' not found in AWS S3.\n";
		}
	}

	void deleteFile(string fileName) override {
		bool found = false;
		for (int i = 0; i < fileCount; i++) {
			if (files[i] == fileName) {
				cout << "Deleting '" << fileName << "' from AWS S3... Done.\n";
				for (int j = i; j < fileCount - 1; j++) {
					files[j] = files[j + 1];
				}
				fileCount--;
				found = true;
				break;
			}
		}
		if (!found) {
			cout << "Error: '" << fileName << "' not found in AWS S3.\n";
		}
	}

	void listFiles() override {
		cout << "Files:\n";
		if (fileCount == 0) {
			cout << "No files found.\n";
		} else {
			for (int i = 0; i < fileCount; i++) {
				cout << i + 1 << ". " << files[i] << endl;
			}
		}
	}
};

class GoogleDriveStorage : public CloudStorage {
private:
	string files[20];
	int fileCount;

public:
	GoogleDriveStorage() {
		fileCount = 0;
	}

	void uploadFile(string fileName) override {
		files[fileCount++] = fileName;
		cout << "Uploading '" << fileName << "' to Google Drive... Done.\n";
	}

	void downloadFile(string fileName) override {
		bool found = false;
		for (int i = 0; i < fileCount; i++) {
			if (files[i] == fileName) {
				cout << "Downloading '" << fileName << "' from Google Drive... Done.\n";
				found = true;
				break;
			}
		}
		if (!found) {
			cout << "Error: '" << fileName << "' not found in Google Drive.\n";
		}
	}

	void deleteFile(string fileName) override {
		bool found = false;
		for (int i = 0; i < fileCount; i++) {
			if (files[i] == fileName) {
				cout << "Deleting '" << fileName << "' from Google Drive... Done.\n";
				for (int j = i; j < fileCount - 1; j++) {
					files[j] = files[j + 1];
				}
				fileCount--;
				found = true;
				break;
			}
		}
		if (!found) {
			cout << "Error: '" << fileName << "' not found in Google Drive.\n";
		}
	}

	void listFiles() override {
		cout << "Files:\n";
		if (fileCount == 0) {
			cout << "No files found.\n";
		} else {
			for (int i = 0; i < fileCount; i++) {
				cout << i + 1 << ". " << files[i] << endl;
			}
		}
	}
};

class DropboxStorage : public CloudStorage {
private:
	string files[20];
	int fileCount;

public:
	DropboxStorage() {
		fileCount = 0;
	}

	void uploadFile(string fileName) override {
		files[fileCount++] = fileName;
		cout << "Uploading '" << fileName << "' to Dropbox... Done.\n";
	}

	void downloadFile(string fileName) override {
		bool found = false;
		for (int i = 0; i < fileCount; i++) {
			if (files[i] == fileName) {
				cout << "Downloading '" << fileName << "' from Dropbox... Done.\n";
				found = true;
				break;
			}
		}
		if (!found) {
			cout << "Error: '" << fileName << "' not found in Dropbox.\n";
		}
	}

	void deleteFile(string fileName) override {
		bool found = false;
		for (int i = 0; i < fileCount; i++) {
			if (files[i] == fileName) {
				cout << "Deleting '" << fileName << "' from Dropbox... Done.\n";
				for (int j = i; j < fileCount - 1; j++) {
					files[j] = files[j + 1];
				}
				fileCount--;
				found = true;
				break;
			}
		}
		if (!found) {
			cout << "Error: '" << fileName << "' not found in Dropbox.\n";
		}
	}

	void listFiles() override {
		cout << "Files:\n";
		if (fileCount == 0) {
			cout << "No files found.\n";
		} else {
			for (int i = 0; i < fileCount; i++) {
				cout << i + 1 << ". " << files[i] << endl;
			}
		}
	}
};

class OneDriveStorage : public CloudStorage {
private:
	string files[20];
	int fileCount;

public:
	OneDriveStorage() {
		fileCount = 0;
	}

	void uploadFile(string fileName) override {
		files[fileCount++] = fileName;
		cout << "Uploading '" << fileName << "' to OneDrive... Done.\n";
	}

	void downloadFile(string fileName) override {
		bool found = false;
		for (int i = 0; i < fileCount; i++) {
			if (files[i] == fileName) {
				cout << "Downloading '" << fileName << "' from OneDrive... Done.\n";
				found = true;
				break;
			}
		}
		if (!found) {
			cout << "Error: '" << fileName << "' not found in OneDrive.\n";
		}
	}

	void deleteFile(string fileName) override {
		bool found = false;
		for (int i = 0; i < fileCount; i++) {
			if (files[i] == fileName) {
				cout << "Deleting '" << fileName << "' from OneDrive... Done.\n";
				for (int j = i; j < fileCount - 1; j++) {
					files[j] = files[j + 1];
				}
				fileCount--;
				found = true;
				break;
			}
		}
		if (!found) {
			cout << "Error: '" << fileName << "' not found in OneDrive.\n";
		}
	}

	void listFiles() override {
		cout << "Files:\n";
		if (fileCount == 0) {
			cout << "No files found.\n";
		} else {
			for (int i = 0; i < fileCount; i++) {
				cout << i + 1 << ". " << files[i] << endl;
			}
		}
	}
};


int main() {
	
	CloudStorage *C;
	
	cout << "------------- AWS -------------\n";
	C = new AWSStorage;
	C->uploadFile("Task1.cpp");
	C->uploadFile("Task2.cpp");
	C->uploadFile("Task3.cpp");
	C->downloadFile("Task1.cpp");
	C->deleteFile("Task1.cpp");
	C->listFiles();
	delete C;
	
	cout << "\n-------- Google Drive --------\n";
	C = new GoogleDriveStorage;
	C->uploadFile("Task1.cpp");
	C->uploadFile("Task2.cpp");
	C->uploadFile("Task3.cpp");
	C->downloadFile("Task2.cpp");
	C->deleteFile("Task2.cpp");
	C->listFiles();	
	delete C;

    cout << "\n---------- Dropbox -----------\n";
	C = new DropboxStorage;
	C->uploadFile("Task1.cpp");
	C->uploadFile("Task2.cpp");
	C->uploadFile("Task3.cpp");
	C->downloadFile("Task3.cpp");
	C->deleteFile("Task3.cpp");
	C->listFiles();
	delete C;
	
	cout << "\n---------- OneDrive ----------\n";
	C = new OneDriveStorage;
	C->uploadFile("Task1.cpp");
	C->uploadFile("Task2.cpp");
	C->uploadFile("Task3.cpp");
	C->downloadFile("Task4.cpp");
	C->deleteFile("Task4.cpp");
	C->listFiles();
	delete C;
	cout << endl;
			
	return 0;
}

