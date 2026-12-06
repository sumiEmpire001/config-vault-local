#include "config_vault/core.hpp"
#include <cassert>
#include <limits>
int main(){
 using namespace config_vault;
 Rule port={Kind::Integer,1,65535,0,0,true};
 assert(valid(port,Kind::Integer,8080,""));
 assert(!valid(port,Kind::Integer,0,""));
 assert(!valid(port,Kind::Integer,1.5,""));
 assert(!valid(port,Kind::Integer,std::numeric_limits<double>::infinity(),""));
 Rule name={Kind::String,0,0,1,32,false};
 assert(valid(name,Kind::String,0,"api"));
 assert(!valid(name,Kind::String,0,""));
 assert(!valid(name,Kind::Integer,4,""));
 return 0;
}
