#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/il/ILBattleCharacterLocation.h"

#define RPG_CLIENT_ACTIVITYIDLELIVE_INGAMETEAMSLOTUIDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF1160)
#define RPG_CLIENT_ACTIVITYIDLELIVE_INGAMETEAMSLOTUIDATA_GET_AVATARID_OFFSET UNITYSDK_OFFSET(0xF1110)

namespace RPG::Client::ActivityIdleLive {
namespace offsets {
struct InGameTeamSlotUiData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78998u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsAvailable = 0x0u;
    static constexpr ::std::size_t kField_IsEmpty = 0x1u;
    static constexpr ::std::size_t kField_m_AvatarId = 0x4u;
    static constexpr ::std::size_t kField_Icon = 0x8u;
    static constexpr ::std::size_t kField_Level = 0x10u;
    static constexpr ::std::size_t kField_SlotId = 0x14u;
    static constexpr ::std::size_t kField_PosType = 0x18u;
    static constexpr ::std::size_t kField_ShowHp = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF1160u;
    static constexpr ::std::uintptr_t kRva_get_AvatarId = 0xF1110u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t InGameTeamSlotUiData_TypeDefinitionIndex = 78998u;
#pragma pack(push, 1)
struct InGameTeamSlotUiData {
    ::System::Boolean IsAvailable; // 0x0
    ::System::Boolean IsEmpty; // 0x1
    ::std::uint8_t _pad_0x2[0x2];
    ::System::UInt32 m_AvatarId; // 0x4
    ::System::String* Icon; // 0x8
    ::System::Int32 Level; // 0x10
    ::System::UInt32 SlotId; // 0x14
    ::RPG::GameCore::ILBattleCharacterLocation PosType; // 0x18
    ::System::Boolean ShowHp; // 0x1C
    ::std::uint8_t _tail_pad_0x1D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveTeamSlotData*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF1160u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::ActivityIdleLive::IdleLiveTeamSlotData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_INGAMETEAMSLOTUIDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveTeamSlotData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_INGAMETEAMSLOTUIDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AvatarId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarId { static constexpr ::std::uintptr_t rva = 0xF1110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarId"; using Fn = Fn_get_AvatarId; };
    ::System::UInt32 get_AvatarId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_INGAMETEAMSLOTUIDATA_GET_AVATARID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_INGAMETEAMSLOTUIDATA_GET_AVATARID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(InGameTeamSlotUiData) == 0x20, "InGameTeamSlotUiData size mismatch");
static_assert(offsetof(InGameTeamSlotUiData, IsAvailable) == 0x0, "InGameTeamSlotUiData.IsAvailable offset mismatch");
static_assert(offsetof(InGameTeamSlotUiData, IsEmpty) == 0x1, "InGameTeamSlotUiData.IsEmpty offset mismatch");
static_assert(offsetof(InGameTeamSlotUiData, m_AvatarId) == 0x4, "InGameTeamSlotUiData.m_AvatarId offset mismatch");
static_assert(offsetof(InGameTeamSlotUiData, Icon) == 0x8, "InGameTeamSlotUiData.Icon offset mismatch");
static_assert(offsetof(InGameTeamSlotUiData, Level) == 0x10, "InGameTeamSlotUiData.Level offset mismatch");
static_assert(offsetof(InGameTeamSlotUiData, SlotId) == 0x14, "InGameTeamSlotUiData.SlotId offset mismatch");
static_assert(offsetof(InGameTeamSlotUiData, PosType) == 0x18, "InGameTeamSlotUiData.PosType offset mismatch");
static_assert(offsetof(InGameTeamSlotUiData, ShowHp) == 0x1C, "InGameTeamSlotUiData.ShowHp offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityIdleLive
