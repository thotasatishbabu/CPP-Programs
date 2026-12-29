
export module pricing;
unsigned discount(unsigned cents) {
    return cents >= 10000 ? cents / 10 : 0;
}
export unsigned totalCents(unsigned cents) {
    return cents - discount(cents);
}
