#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/il/ILBattleCharacterLocation.h"

namespace RPG::Client::ActivityIdleLive {
namespace offsets {
struct TeamEditAllTabUiData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79015u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsNew = 0x0u;
    static constexpr ::std::size_t kField_AvatarList = 0x8u;
    static constexpr ::std::size_t kField_PosType = 0x10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TeamEditAllTabUiData_TypeDefinitionIndex = 79015u;
#pragma pack(push, 1)
struct TeamEditAllTabUiData {
    ::System::Boolean IsNew; // 0x0
    ::std::uint8_t _pad_0x1[0x7];
    ::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveTeamAvatarData*>* AvatarList; // 0x8
    ::RPG::GameCore::ILBattleCharacterLocation PosType; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TeamEditAllTabUiData) == 0x18, "TeamEditAllTabUiData size mismatch");
static_assert(offsetof(TeamEditAllTabUiData, IsNew) == 0x0, "TeamEditAllTabUiData.IsNew offset mismatch");
static_assert(offsetof(TeamEditAllTabUiData, AvatarList) == 0x8, "TeamEditAllTabUiData.AvatarList offset mismatch");
static_assert(offsetof(TeamEditAllTabUiData, PosType) == 0x10, "TeamEditAllTabUiData.PosType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityIdleLive
