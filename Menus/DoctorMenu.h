#pragma once
#include <iostream>
#include "ScreenHeader.h"
#include "..\Utils\InputValidateLib.h"

using namespace std;

class DoctorMenu : protected ScreenHeader
{
	enum class enDoctorMenuOptions {
		MyAppointments = 1, PatientRecords = 2, MedicalExamination = 3,
		AddDiagnosis = 4, RequestLabTest = 5, WritePrescription = 6, Logout = 7
	};

	static void _printDoctorMenu() {
		cout << "\t\t\t\t\t======================================\n";
		cout << "\t\t\t\t\t              DOCTOR MENU\n";
		cout << "\t\t\t\t\t======================================\n";
		cout << "\t\t\t\t\t   [1] My Appointments\n";
		cout << "\t\t\t\t\t   [2] Patient Records\n";
		cout << "\t\t\t\t\t   [3] Medical Examination\n";
		cout << "\t\t\t\t\t   [4] Add Diagnosis\n";
		cout << "\t\t\t\t\t   [5] Request Lab Test\n";
		cout << "\t\t\t\t\t   [6] Write Prescription\n";
		cout << "\t\t\t\t\t   [7] Logout\n";
		cout << "\t\t\t\t\t======================================\n";
	}

	static void _showMyAppointmentsScreen() {
		cout << "My appointments screen will be here...\n";
	}

	static void _showPatientRecordsScreen() {
		cout << "Patient records screen will be here...\n";
	}

	static void _showMedicalExaminationScreen() {
		cout << "Medical examination screen will be here...\n";
	}

	static void _showAddDiagnosisScreen() {
		cout << "Add diagnosis screen will be here..\n";
	}

	static void _showRequestLabTestScreen() {
		cout << "Request lab test screen will be here...\n";
	}

	static void _showWritePrescription() {
		cout << "Write prescription will be here...\n";
	}

	static enDoctorMenuOptions _readMenuOption(){
		cout << "\t\t\t\t\tChoose [1-7]: ";
		return (enDoctorMenuOptions)InputValidate::readShortNumberBetween(1, 7);
	}

	static void _performDoctorMenuOption(const enDoctorMenuOptions& option) {
		system("cls");
		switch (option) {
		case enDoctorMenuOptions::MyAppointments:
			_showMyAppointmentsScreen();
			break;
		case enDoctorMenuOptions::PatientRecords:
			_showPatientRecordsScreen();
			break;
		case enDoctorMenuOptions::MedicalExamination:
			_showMedicalExaminationScreen();
			break;
		case enDoctorMenuOptions::AddDiagnosis:
			_showAddDiagnosisScreen();
			break;
		case enDoctorMenuOptions::RequestLabTest:
			_showRequestLabTestScreen();
			break;
		case enDoctorMenuOptions::WritePrescription:
			_showWritePrescription();
			break;
		}
	}

public:

	static void showDoctorMenu() {
		while (true) {
			system("cls");
			drawScreenHeader("    Doctor Menu");
			_printDoctorMenu();

			enDoctorMenuOptions option = _readMenuOption();

			if (option == enDoctorMenuOptions::Logout)
				break;

			_performDoctorMenuOption(option);

			system("pause");
		}
	}

};

