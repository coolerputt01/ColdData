#include <iostream>
#include <vector>
#include "../models/CompanyDetail.hpp"

[[maybe_unused]] std::vector<CompanyDetail> viewAllDetails(auto& storage){
    auto allDetails = storage.get_all<CompanyDetail>();
    return allDetails;
}