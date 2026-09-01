import React from 'react'
import '../App.css'
import studentPhoto from '../assets/student.jpeg'

function ICard() {

  const student = {
    name: 'Aman Pandey',
    roll: '2400320100158',
    branch: 'Computer Science & Engineering',
    year: '3rd Year',
    section: 'CSE-12',
    college: 'ABES Engineering College',
    session: '2024-2028'
  }

  return (
    <div className="id-card">

      {/* College Header */}
      <div className="card-header">

        <div className="college-logo">
          ABES
        </div>

        <div className="college-info">
          <h1>ABES ENGINEERING COLLEGE</h1>
          <p>Ghaziabad, Uttar Pradesh</p>
        </div>

      </div>

      {/* ID Card Title */}
      <div className="card-title">
        STUDENT IDENTITY CARD
      </div>

      {/* Student Photo */}
      <div className="photo-section">
        <img
          src={studentPhoto}
          alt="Student"
          className="student-photo"
        />
      </div>

      {/* Student Information */}
      <div className="student-details">

        <div className="detail-row">
          <span>Name</span>
          <strong>{student.name}</strong>
        </div>

        <div className="detail-row">
          <span>Roll No.</span>
          <strong>{student.roll}</strong>
        </div>

        <div className="detail-row">
          <span>Branch</span>
          <strong>{student.branch}</strong>
        </div>

        <div className="detail-row">
          <span>Year</span>
          <strong>{student.year}</strong>
        </div>

        <div className="detail-row">
          <span>Section</span>
          <strong>{student.section}</strong>
        </div>

        <div className="detail-row">
          <span>Session</span>
          <strong>{student.session}</strong>
        </div>

      </div>

      {/* Footer */}
      <div className="card-footer">
        <p>Valid for Academic Session {student.session}</p>

        <div className="signature">
          Authorized Signatory
        </div>
      </div>

    </div>
  )
}

export default ICard