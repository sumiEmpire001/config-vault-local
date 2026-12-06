# Config Vault C++ companion

A dependency-free C++11 primitive field-rule validator for constrained clients. It intentionally does not parse JSON, implement the Python schema tree, encrypt secrets, or persist revisions. The Python SQLite implementation remains authoritative. Numeric rules reject NaN/infinity and fractional integers; string bounds count bytes, not Unicode code points. Never treat this as a secrets manager or authentication boundary.

Build: `cmake -S cpp -B build && cmake --build build && ctest --test-dir build --output-on-failure`. Host-tested only; no board or cryptographic guarantees.
