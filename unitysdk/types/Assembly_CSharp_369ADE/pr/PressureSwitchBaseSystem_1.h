#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::FiveDim {
namespace offsets {
struct PressureSwitchBaseSystem_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80722u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = true;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PressureSwitchBaseSystem_1_TypeDefinitionIndex = 80722u;
#pragma pack(push, 1)
class PressureSwitchBaseSystem_1 : public ::Il2CppObject {
public:
    using LevelVarCallbackCache = ::RPG::Client::LittleGame::FiveDim::PressureSwitchBaseSystem_1__LevelVarCallbackCache;
    using u_u_c = ::RPG::Client::LittleGame::FiveDim::PressureSwitchBaseSystem_1__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace RPG::Client::LittleGame::FiveDim
