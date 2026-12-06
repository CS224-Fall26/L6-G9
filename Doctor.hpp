// A Doctor is a Person (inheritance).
// A Doctor keeps pointers to its appointments (association) so it can show its schedule and tell whether a time slot is free.
#ifndef DOCTOR_HPP
#define DOCTOR_HPP

#include "Person.hpp"
#include "Constants.hpp"
#include "Prescription.hpp"

// Forward declarations (we only use pointers to these here)
class Appointment;
class Patient;

class Doctor : public Person
{
private:
    string specialization;
    string departmentName;
    double consultationFee;

    Appointment* appointments[MAX_DOCTOR_APPOINTMENTS]; // the doctor's schedule
    int appointmentCount;

public:
    Doctor();
    Doctor(string name, int age, string gender, string phone, string specialization, string departmentName, double consultationFee);

    string getSpecialization() const;
    string getDepartmentName() const;
    double getConsultationFee() const;
    void setSpecialization(string newSpecialization);
    void setDepartmentName(string newDepartmentName);
    void setConsultationFee(double newFee);
    bool isSlotFree(string date, string slot) const;
    void showSlots(string date) const;     
    bool addAppointment(Appointment* appointment);
    int getAppointmentCount() const;
    void viewSchedule() const;
    void viewPatientHistory(Patient* patient) const;
    bool conductConsultation(Appointment* appointment, string diagnosis,const Prescription& prescription, double testCharges);
    void displayInfo() const override;
    string getRole() const override;
    void saveToFile(ofstream& out) const override;
};

#endif
