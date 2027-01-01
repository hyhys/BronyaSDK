#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::ParkourGame {
namespace offsets {
struct ParkourSkillConfig_Random__RandomData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77522u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SkillConfig = 0x0u;
    static constexpr ::std::size_t kField_Weight = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ParkourSkillConfig_Random__RandomData_TypeDefinitionIndex = 77522u;
#pragma pack(push, 1)
struct ParkourSkillConfig_Random__RandomData {
    ::RPG::Client::ParkourGame::ParkourSkillConfig* SkillConfig; // 0x0
    ::System::Single Weight; // 0x8
    ::std::uint8_t _tail_pad_0xC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ParkourSkillConfig_Random__RandomData) == 0x10, "ParkourSkillConfig_Random__RandomData size mismatch");
static_assert(offsetof(ParkourSkillConfig_Random__RandomData, SkillConfig) == 0x0, "ParkourSkillConfig_Random__RandomData.SkillConfig offset mismatch");
static_assert(offsetof(ParkourSkillConfig_Random__RandomData, Weight) == 0x8, "ParkourSkillConfig_Random__RandomData.Weight offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ParkourGame
