#pragma once
#pragma GCC diagnostic push
#pragma GCC diagnostic ignored "-Wdeprecated-declarations"
#include "./lib/sqlite_orm.h"
#pragma GCC diagnostic pop
#include <string>
#include "./models/CompanyDetail.hpp"
using namespace sqlite_orm;

static std::string SQLITE_DB_PATH = "builds/instance/app.db.sqlite";

auto init_storage(){
    
    auto storage = make_storage(SQLITE_DB_PATH,make_table("company",
        make_column("id", &CompanyDetail::id, primary_key().autoincrement()),
        make_column("companyName", &CompanyDetail::companyName),
        make_column("companyDescription", &CompanyDetail::companyDescription),
        make_column("phoneNumber", &CompanyDetail::phoneNumber),
        make_column("email", &CompanyDetail::email)
    ));

    return storage;
}