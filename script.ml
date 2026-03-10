fnc sum(num a, num b) >> num {
    return a + b
}

fnc start() {
    cns.write("10 + 5 = ", sum(10, 5))
}