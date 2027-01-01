#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct StateStack_2_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73348u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = true;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StateStack_2_TypeDefinitionIndex = 73348u;
#pragma pack(push, 1)
class StateStack_2 : public ::Il2CppObject {
public:
    using StateInfo = ::RPG::Client::StateStack_2__StateInfo;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace RPG::Client
