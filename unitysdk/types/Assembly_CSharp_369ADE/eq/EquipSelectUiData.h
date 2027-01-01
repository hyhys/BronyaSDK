#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/eq/EquipUiData.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/id/IdleLiveDecimal.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

namespace RPG::Client::ActivityIdleLive {
namespace offsets {
struct EquipSelectUiData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78993u;
    static constexpr ::std::size_t kSize = 0x168u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CurEquipUiData = 0x0u;
    static constexpr ::std::size_t kField_NewEquipUiData = 0x78u;
    static constexpr ::std::size_t kField_ConfirmedPendingEquipNum = 0xE8u;
    static constexpr ::std::size_t kField_TotalPendingEquipNum = 0xECu;
    static constexpr ::std::size_t kField_CompareResults = 0xF0u;
    static constexpr ::std::size_t kField_PowerDiff = 0xF8u;
    static constexpr ::std::size_t kField_PendingPower = 0x110u;
    static constexpr ::std::size_t kField_PendingPowerStr = 0x128u;
    static constexpr ::std::size_t kField_onKeep = 0x130u;
    static constexpr ::std::size_t kField_onReplace = 0x138u;
    static constexpr ::std::size_t kField_NewGotStateStr = 0x140u;
    static constexpr ::std::size_t kField_Title = 0x148u;
    static constexpr ::std::size_t kField_OverrideConfirmBtnTitle = 0x158u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EquipSelectUiData_TypeDefinitionIndex = 78993u;
#pragma pack(push, 1)
struct EquipSelectUiData {
    ::std::uint8_t CurEquipUiData[0x78]; // 0x0 (opaque: System.Nullable<RPG.Client.ActivityIdleLive.EquipUiData>)
    ::RPG::Client::ActivityIdleLive::EquipUiData NewEquipUiData; // 0x78
    ::System::UInt32 ConfirmedPendingEquipNum; // 0xE8
    ::System::UInt32 TotalPendingEquipNum; // 0xEC
    ::Il2CppList<::System::Int32>* CompareResults; // 0xF0
    ::RPG::Client::ActivityIdleLive::IdleLiveDecimal PowerDiff; // 0xF8
    ::RPG::Client::ActivityIdleLive::IdleLiveDecimal PendingPower; // 0x110
    ::System::String* PendingPowerStr; // 0x128
    ::System::Action* onKeep; // 0x130
    ::System::Action* onReplace; // 0x138
    ::System::String* NewGotStateStr; // 0x140
    ::RPG::Client::TextID Title; // 0x148
    ::RPG::Client::TextID OverrideConfirmBtnTitle; // 0x158
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EquipSelectUiData) == 0x168, "EquipSelectUiData size mismatch");
static_assert(offsetof(EquipSelectUiData, CurEquipUiData) == 0x0, "EquipSelectUiData.CurEquipUiData offset mismatch");
static_assert(offsetof(EquipSelectUiData, NewEquipUiData) == 0x78, "EquipSelectUiData.NewEquipUiData offset mismatch");
static_assert(offsetof(EquipSelectUiData, ConfirmedPendingEquipNum) == 0xE8, "EquipSelectUiData.ConfirmedPendingEquipNum offset mismatch");
static_assert(offsetof(EquipSelectUiData, TotalPendingEquipNum) == 0xEC, "EquipSelectUiData.TotalPendingEquipNum offset mismatch");
static_assert(offsetof(EquipSelectUiData, CompareResults) == 0xF0, "EquipSelectUiData.CompareResults offset mismatch");
static_assert(offsetof(EquipSelectUiData, PowerDiff) == 0xF8, "EquipSelectUiData.PowerDiff offset mismatch");
static_assert(offsetof(EquipSelectUiData, PendingPower) == 0x110, "EquipSelectUiData.PendingPower offset mismatch");
static_assert(offsetof(EquipSelectUiData, PendingPowerStr) == 0x128, "EquipSelectUiData.PendingPowerStr offset mismatch");
static_assert(offsetof(EquipSelectUiData, onKeep) == 0x130, "EquipSelectUiData.onKeep offset mismatch");
static_assert(offsetof(EquipSelectUiData, onReplace) == 0x138, "EquipSelectUiData.onReplace offset mismatch");
static_assert(offsetof(EquipSelectUiData, NewGotStateStr) == 0x140, "EquipSelectUiData.NewGotStateStr offset mismatch");
static_assert(offsetof(EquipSelectUiData, Title) == 0x148, "EquipSelectUiData.Title offset mismatch");
static_assert(offsetof(EquipSelectUiData, OverrideConfirmBtnTitle) == 0x158, "EquipSelectUiData.OverrideConfirmBtnTitle offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityIdleLive
