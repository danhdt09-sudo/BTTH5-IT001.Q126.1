#pragma once
#include "khach_hang.h"

class khach_hang_b : public khach_hang {
private:
    int so_nam_than_thiet;

public:
    void doc_file(ifstream& in) override;
    double tinh_tien() override;
};
