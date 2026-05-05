# Airport-Management-System
Airport Management System

A console-based Airport Management System built in C that handles core airport operations such as flight management, passenger booking, and seat allocation.

This project is designed to demonstrate structured programming concepts, data handling, and user interaction through a simple terminal interface

Features:

Add Flights
- Register new flights into the system
- Each flight includes a unique Flight ID
- Capture source location of the flight
- Capture destination location of the flight
- Store total available seats for each flight
- Prevent over-capacity issues through seat tracking

View Flights
- Display a list of all available flights
- Show flight ID, source, and destination
- Show remaining available seats
- Provide a clear and readable tabular format
- Helps users choose flights easily

Book Tickets
- Allow passengers to book tickets on available flights
- Validate flight existence before booking
- Ensure seats are available before confirming booking
- Capture passenger details such as name and ID
- Assign booking to a specific flight
- Automatically reduce seat count after booking

View Passengers
- Display all passengers who have booked tickets
- Show passenger name and ID
- Display associated flight details
- Help administrators track bookings
- Useful for auditing and record-keeping

Seat Management
- Automatically updates seat availability
- Prevents overbooking scenarios
- Ensures data consistency
- Reflects real-time seat changes after each booking

User-friendly Menu
- Interactive console-based menu system
- Easy navigation through numbered options
- Continuous loop until user exits
- Simple prompts for input
- Clear feedback messages for actions

Project Structure:

airport-management-system/
─ main.c
- Contains the main logic of the application
 - Handles menu navigation and function calls
 - Includes all features like flight and booking management

─ README.md
- Documentation for the project
-  - Explains features and usage
  - Provides setup instructions
─ Makefile (optional)
 - Automates compilation process
  - Simplifies build commands
  - Improves development workflow

Known Limitations:

- Uses fixed array sizes (MAX = 100)
- Cannot handle large-scale data efficiently
- No input sanitization for string inputs
- Vulnerable to buffer overflow risks
- No file or database storage
- All data resets when the program exits
- Designed for single-user operation only
- No concurrency or multi-user handling
- No validation for duplicate Flight IDs
- No validation for duplicate Passenger IDs

Future Improvements:

- Add dynamic memory allocation
- Implement file handling for data persistence
- Introduce database integration (e.g., SQLite)
- Improve input validation and security
- Add login system for admin/user roles
- Enhance UI with better formatting
- Support multiple users simultaneously
- Add search and filter features
- Implement cancellation of bookings
- Generate booking reports

License:

This project is licensed under the MIT License.

See the LICENSE file for more details regarding permissions and limitations.

Contributing:

- Fork the repository
- Create your feature branch:
  git checkout -b feature/AmazingFeature
- Commit your changes:
  git commit -m "Add some AmazingFeature"
- Push to the branch:
  git push origin feature/AmazingFeature
- Open a Pull Request

This project is open for improvements and learning purposes.

Contributions are welcome to enhance functionality and robustness.

Feel free to experiment, modify, and expand the system.

End of Documentation
 
<img width="632" height="378" alt="Screenshot 2026-04-28 101838" src="https://github.com/user-attachments/assets/4ccfef32-7c6c-4430-ac51-24f949e2b138" />

How to Build & Run

Prerequisites

GCC compiler (or any C compiler)

Make (optional, for Makefile)

Technical Details

<img width="906" height="324" alt="Screenshot 2026-04-28 102243" src="https://github.com/user-attachments/assets/b8342e9a-5afe-4254-a5f2-600a64cd17fc" />

Known Limitations

Fixed array sizes (MAX=100

No input sanitization for strings (buffer overflow risk)

No data persistence (resets on restart)

Single-user console only

No duplicate flight/passenger ID validation

 License
 
This project is licensed under the MIT License - see the LICENSE file for details.

 Contributing
 
Fork the repository

Create your feature branch (git checkout -b feature/AmazingFeature)

Commit your changes (git commit -m 'Add some AmazingFeature')

Push to the branch (git push origin feature/AmazingFeature)

Open a Pull Request



Contact

chakradhar reddy yandapalli

Your GitHub Profile

chakradharreddy.y-29@scds.saiuniversity.edu.in
