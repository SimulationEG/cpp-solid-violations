# Login Service

A user writes his name and his password, and the system lets him in.

## Your task

This code breaks the **Dependency Inversion Principle**. Refactor it.

- The output must stay the same.
- You may change `main.cpp`.

## The output now

```text
MySQL: SELECT password FROM users
log.txt: mona logged in
1
MySQL: SELECT password FROM users
log.txt: ali failed
0
```
