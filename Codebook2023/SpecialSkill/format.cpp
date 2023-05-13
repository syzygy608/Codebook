// cout control
cout << setbase(16) << 30; // base 8, 10, 16
cout << fixed << 3.977; // 3.977000
cout << scientific << 3.977; // 3.977000e+000
cout << setw(5) << setfill('*') << left << 3; // ***3
cout << setw(5) << setfill('*') << right << 3; // 3***
cin >> setw(3) >> a; // 1234 -> 123