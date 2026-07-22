#pragma once
#include <string>

class CompanyDetail {
    public:
        int id;
        std::string companyName;
        std::string companyDescription;
        std::string phoneNumber;
        std::string email;

        CompanyDetail(std::string company_name,std::string company_description,std::string phone_number,std::string emal){
            companyName = company_name;
            companyDescription = company_description;
            phoneNumber = phone_number;
            email = emal;
        }

        [[maybe_unused]] bool save(auto& storage){
            try {
                storage(*this);
                std::cout<<"Company Details successfully added.\n";
                return true;

            }catch(std::runtime_error& err){
                std::cerr<<"Error Occured: "<<err.what()<<std::endl;
                return false;
            }
        }
        
};