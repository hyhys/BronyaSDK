#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct LuaEvent_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61831u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = true;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LuaEvent_1_TypeDefinitionIndex = 61831u;
#pragma pack(push, 1)
class LuaEvent_1 : public ::Il2CppObject {
public:
    using EventParam = ::RPG::Client::LuaEvent_1__EventParam;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace RPG::Client
