#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct PlayerLevelUpgradeData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69808u;
    static constexpr ::std::size_t kSize = 0xCu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Level = 0x0u;
    static constexpr ::std::size_t kField_Exp = 0x4u;
    static constexpr ::std::size_t kField_ExpAdd = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlayerLevelUpgradeData_TypeDefinitionIndex = 69808u;
#pragma pack(push, 1)
struct PlayerLevelUpgradeData {
    ::System::UInt32 Level; // 0x0
    ::System::UInt32 Exp; // 0x4
    ::System::UInt32 ExpAdd; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlayerLevelUpgradeData) == 0xC, "PlayerLevelUpgradeData size mismatch");
static_assert(offsetof(PlayerLevelUpgradeData, Level) == 0x0, "PlayerLevelUpgradeData.Level offset mismatch");
static_assert(offsetof(PlayerLevelUpgradeData, Exp) == 0x4, "PlayerLevelUpgradeData.Exp offset mismatch");
static_assert(offsetof(PlayerLevelUpgradeData, ExpAdd) == 0x8, "PlayerLevelUpgradeData.ExpAdd offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
