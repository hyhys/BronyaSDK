#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/eq/EquipUiData.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ACTIVITYIDLELIVE_BASESPEQUIPINVENTORYDISPLAYDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xD671B80)
#define RPG_CLIENT_ACTIVITYIDLELIVE_BASESPEQUIPINVENTORYDISPLAYDATA_GET_ISQUICKSELECT_OFFSET UNITYSDK_OFFSET(0xD671B00)
#define RPG_CLIENT_ACTIVITYIDLELIVE_BASESPEQUIPINVENTORYDISPLAYDATA_GET_SPEQUIPSLOTINFO_OFFSET UNITYSDK_OFFSET(0xD671B40)
#define RPG_CLIENT_ACTIVITYIDLELIVE_BASESPEQUIPINVENTORYDISPLAYDATA_SORTALLEQUIPS_OFFSET UNITYSDK_OFFSET(0xD672020)
#define RPG_CLIENT_ACTIVITYIDLELIVE_BASESPEQUIPINVENTORYDISPLAYDATA_UPDATECUREQUIPSTRATEGY_OFFSET UNITYSDK_OFFSET(0xD671F90)
#define RPG_CLIENT_ACTIVITYIDLELIVE_BASESPEQUIPINVENTORYDISPLAYDATA_UPDATEPROCESSINGEQUIP_OFFSET UNITYSDK_OFFSET(0xD672100)
#define RPG_CLIENT_ACTIVITYIDLELIVE_BASESPEQUIPINVENTORYDISPLAYDATA_UPDATEDISPLAYEQUIP_OFFSET UNITYSDK_OFFSET(0xD672150)
#define RPG_CLIENT_ACTIVITYIDLELIVE_BASESPEQUIPINVENTORYDISPLAYDATA_HASSELECTEDEQUIP_OFFSET UNITYSDK_OFFSET(0xD6721A0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_BASESPEQUIPINVENTORYDISPLAYDATA_SELECTEQUIP_OFFSET UNITYSDK_OFFSET(0xD6721F0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_BASESPEQUIPINVENTORYDISPLAYDATA_PREVIEWEQUIP_OFFSET UNITYSDK_OFFSET(0xD6723E0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_BASESPEQUIPINVENTORYDISPLAYDATA_ISEQUIPSELECTED_OFFSET UNITYSDK_OFFSET(0xD6725E0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_BASESPEQUIPINVENTORYDISPLAYDATA_GETSELECTEDEQUIPUIDATA_OFFSET UNITYSDK_OFFSET(0xD672670)
#define RPG_CLIENT_ACTIVITYIDLELIVE_BASESPEQUIPINVENTORYDISPLAYDATA_SHOWCONFIRMBTN_OFFSET UNITYSDK_OFFSET(0xD672720)
#define RPG_CLIENT_ACTIVITYIDLELIVE_BASESPEQUIPINVENTORYDISPLAYDATA_SHOWQUICKSELECTSWITCHBTN_OFFSET UNITYSDK_OFFSET(0xD672780)
#define RPG_CLIENT_ACTIVITYIDLELIVE_BASESPEQUIPINVENTORYDISPLAYDATA_GETCONFIRMBTNHINTTEXT_OFFSET UNITYSDK_OFFSET(0xD6727D0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_BASESPEQUIPINVENTORYDISPLAYDATA_SWITCHQUICKSELECT_OFFSET UNITYSDK_OFFSET(0xD6728A0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_BASESPEQUIPINVENTORYDISPLAYDATA_GETSLOTUIDATAS_OFFSET UNITYSDK_OFFSET(0xD672930)
#define RPG_CLIENT_ACTIVITYIDLELIVE_BASESPEQUIPINVENTORYDISPLAYDATA_GETALLSPEQUIPS_OFFSET UNITYSDK_OFFSET(0xD672990)
#define RPG_CLIENT_ACTIVITYIDLELIVE_BASESPEQUIPINVENTORYDISPLAYDATA_GETSTRONGESTEQUIPLIST_OFFSET UNITYSDK_OFFSET(0xD6729D0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_BASESPEQUIPINVENTORYDISPLAYDATA_GETSPEQUIPSLOTDATABYEQUIP_OFFSET UNITYSDK_OFFSET(0xD6731B0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_BASESPEQUIPINVENTORYDISPLAYDATA_CTOR_B_19_1_OFFSET UNITYSDK_OFFSET(0xD673210)
#define RPG_CLIENT_ACTIVITYIDLELIVE_BASESPEQUIPINVENTORYDISPLAYDATA_GETSTRONGESTEQUIPLIST_B_35_0_OFFSET UNITYSDK_OFFSET(0xD673270)

namespace RPG::Client::ActivityIdleLive {
namespace offsets {
struct BaseSpEquipInventoryDisplayData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79005u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TeamInfo = 0x10u;
    static constexpr ::std::size_t kField_m_ProcessingEquip = 0x18u;
    static constexpr ::std::size_t kField_m_DisplayingEquip = 0x20u;
    static constexpr ::std::size_t kField_m_EquipSortedByRarityThenLevel = 0x28u;
    static constexpr ::std::size_t kField_m_AllEquips = 0x30u;
    static constexpr ::std::size_t kField_m_SelectEquipStrategyQuick = 0x38u;
    static constexpr ::std::size_t kField_m_SelectEquipStrategyNormal = 0x40u;
    static constexpr ::std::size_t kField_m_CurSelectEquipStrategy = 0x48u;
    static constexpr ::std::size_t kField_m_SpEquipSlotInfo = 0x50u;
    static constexpr ::std::size_t kField_m_InitSelectedEquipId = 0x58u;
    static constexpr ::std::size_t kField_m_IsQuickSelect = 0x5Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD671B80u;
    static constexpr ::std::uintptr_t kRva_get_IsQuickSelect = 0xD671B00u;
    static constexpr ::std::uintptr_t kRva_get_SpEquipSlotInfo = 0xD671B40u;
    static constexpr ::std::uintptr_t kRva_m_SortAllEquips = 0xD672020u;
    static constexpr ::std::uintptr_t kRva_m_UpdateCurEquipStrategy = 0xD671F90u;
    static constexpr ::std::uintptr_t kRva_UpdateProcessingEquip = 0xD672100u;
    static constexpr ::std::uintptr_t kRva_UpdateDisplayEquip = 0xD672150u;
    static constexpr ::std::uintptr_t kRva_HasSelectedEquip = 0xD6721A0u;
    static constexpr ::std::uintptr_t kRva_SelectEquip = 0xD6721F0u;
    static constexpr ::std::uintptr_t kRva_PreviewEquip = 0xD6723E0u;
    static constexpr ::std::uintptr_t kRva_IsEquipSelected = 0xD6725E0u;
    static constexpr ::std::uintptr_t kRva_GetSelectedEquipUiData = 0xD672670u;
    static constexpr ::std::uintptr_t kRva_ShowConfirmBtn = 0xD672720u;
    static constexpr ::std::uintptr_t kRva_ShowQuickSelectSwitchBtn = 0xD672780u;
    static constexpr ::std::uintptr_t kRva_GetConfirmBtnHintText = 0xD6727D0u;
    static constexpr ::std::uintptr_t kRva_SwitchQuickSelect = 0xD6728A0u;
    static constexpr ::std::uintptr_t kRva_GetSlotUiDatas = 0xD672930u;
    static constexpr ::std::uintptr_t kRva_GetAllSpEquips = 0xD672990u;
    static constexpr ::std::uintptr_t kRva_m_GetStrongestEquipList = 0xD6729D0u;
    static constexpr ::std::uintptr_t kRva_GetSpEquipSlotDataByEquip = 0xD6731B0u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_19_1 = 0xD673210u;
    static constexpr ::std::uintptr_t kRva_u_u_GetStrongestEquipList_b_u_35_0 = 0xD673270u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BaseSpEquipInventoryDisplayData_TypeDefinitionIndex = 79005u;
#pragma pack(push, 1)
class BaseSpEquipInventoryDisplayData : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::ActivityIdleLive::BaseSpEquipInventoryDisplayData__u_u_c;
    using u_u_c_u_DisplayClass25_0 = ::RPG::Client::ActivityIdleLive::BaseSpEquipInventoryDisplayData__u_u_c_u_DisplayClass25_0;
    using u_u_c_u_DisplayClass26_0 = ::RPG::Client::ActivityIdleLive::BaseSpEquipInventoryDisplayData__u_u_c_u_DisplayClass26_0;
    ::RPG::Client::ActivityIdleLive::IdleLiveBaseTeamInfo* m_TeamInfo; // 0x10
    ::RPG::Client::ActivityIdleLive::SpecialEquip* m_ProcessingEquip; // 0x18
    ::RPG::Client::ActivityIdleLive::SpecialEquip* m_DisplayingEquip; // 0x20
    ::Il2CppList<::RPG::Client::ActivityIdleLive::SpecialEquip*>* m_EquipSortedByRarityThenLevel; // 0x28
    ::Il2CppList<::RPG::Client::ActivityIdleLive::SpecialEquip*>* m_AllEquips; // 0x30
    ::HJCFEMICJHI* m_SelectEquipStrategyQuick; // 0x38
    ::PKLDHJLIFLI* m_SelectEquipStrategyNormal; // 0x40
    ::JHGEGIHEHGL* m_CurSelectEquipStrategy; // 0x48
    ::RPG::Client::ActivityIdleLive::SpEquipSlotInfo* m_SpEquipSlotInfo; // 0x50
    ::System::UInt32 m_InitSelectedEquipId; // 0x58
    ::System::Boolean m_IsQuickSelect; // 0x5C
    ::std::uint8_t _tail_pad_0x5D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveBaseTeamInfo*, ::System::UInt32, ::System::Boolean, ::RPG::Client::ActivityIdleLive::SpEquipSlotInfo*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD671B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::ActivityIdleLive::IdleLiveBaseTeamInfo* a1, ::System::UInt32 a2, ::System::Boolean a3, ::RPG::Client::ActivityIdleLive::SpEquipSlotInfo* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_BASESPEQUIPINVENTORYDISPLAYDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveBaseTeamInfo*, ::System::UInt32, ::System::Boolean, ::RPG::Client::ActivityIdleLive::SpEquipSlotInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_BASESPEQUIPINVENTORYDISPLAYDATA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_IsQuickSelect = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsQuickSelect { static constexpr ::std::uintptr_t rva = 0xD671B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsQuickSelect"; using Fn = Fn_get_IsQuickSelect; };
    ::System::Boolean get_IsQuickSelect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_BASESPEQUIPINVENTORYDISPLAYDATA_GET_ISQUICKSELECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_BASESPEQUIPINVENTORYDISPLAYDATA_GET_ISQUICKSELECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SpEquipSlotInfo = ::RPG::Client::ActivityIdleLive::SpEquipSlotInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SpEquipSlotInfo { static constexpr ::std::uintptr_t rva = 0xD671B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SpEquipSlotInfo"; using Fn = Fn_get_SpEquipSlotInfo; };
    ::RPG::Client::ActivityIdleLive::SpEquipSlotInfo* get_SpEquipSlotInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_BASESPEQUIPINVENTORYDISPLAYDATA_GET_SPEQUIPSLOTINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::SpEquipSlotInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_BASESPEQUIPINVENTORYDISPLAYDATA_GET_SPEQUIPSLOTINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SortAllEquips = ::System::Int32 (*)(void*, ::RPG::Client::ActivityIdleLive::SpecialEquip*, ::RPG::Client::ActivityIdleLive::SpecialEquip*, const ::MethodInfo*);
    struct Hook_m_SortAllEquips { static constexpr ::std::uintptr_t rva = 0xD672020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SortAllEquips"; using Fn = Fn_m_SortAllEquips; };
    ::System::Int32 m_SortAllEquips(::RPG::Client::ActivityIdleLive::SpecialEquip* a1, ::RPG::Client::ActivityIdleLive::SpecialEquip* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_BASESPEQUIPINVENTORYDISPLAYDATA_SORTALLEQUIPS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::ActivityIdleLive::SpecialEquip*, ::RPG::Client::ActivityIdleLive::SpecialEquip*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_BASESPEQUIPINVENTORYDISPLAYDATA_SORTALLEQUIPS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_UpdateCurEquipStrategy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateCurEquipStrategy { static constexpr ::std::uintptr_t rva = 0xD671F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateCurEquipStrategy"; using Fn = Fn_m_UpdateCurEquipStrategy; };
    ::System::Void m_UpdateCurEquipStrategy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_BASESPEQUIPINVENTORYDISPLAYDATA_UPDATECUREQUIPSTRATEGY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_BASESPEQUIPINVENTORYDISPLAYDATA_UPDATECUREQUIPSTRATEGY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateProcessingEquip = ::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::SpecialEquip*, const ::MethodInfo*);
    struct Hook_UpdateProcessingEquip { static constexpr ::std::uintptr_t rva = 0xD672100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateProcessingEquip"; using Fn = Fn_UpdateProcessingEquip; };
    ::System::Void UpdateProcessingEquip(::RPG::Client::ActivityIdleLive::SpecialEquip* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_BASESPEQUIPINVENTORYDISPLAYDATA_UPDATEPROCESSINGEQUIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::SpecialEquip*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_BASESPEQUIPINVENTORYDISPLAYDATA_UPDATEPROCESSINGEQUIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateDisplayEquip = ::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::SpecialEquip*, const ::MethodInfo*);
    struct Hook_UpdateDisplayEquip { static constexpr ::std::uintptr_t rva = 0xD672150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateDisplayEquip"; using Fn = Fn_UpdateDisplayEquip; };
    ::System::Void UpdateDisplayEquip(::RPG::Client::ActivityIdleLive::SpecialEquip* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_BASESPEQUIPINVENTORYDISPLAYDATA_UPDATEDISPLAYEQUIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::SpecialEquip*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_BASESPEQUIPINVENTORYDISPLAYDATA_UPDATEDISPLAYEQUIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HasSelectedEquip = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasSelectedEquip { static constexpr ::std::uintptr_t rva = 0xD6721A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasSelectedEquip"; using Fn = Fn_HasSelectedEquip; };
    ::System::Boolean HasSelectedEquip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_BASESPEQUIPINVENTORYDISPLAYDATA_HASSELECTEDEQUIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_BASESPEQUIPINVENTORYDISPLAYDATA_HASSELECTEDEQUIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SelectEquip = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SelectEquip { static constexpr ::std::uintptr_t rva = 0xD6721F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SelectEquip"; using Fn = Fn_SelectEquip; };
    ::System::Void SelectEquip(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_BASESPEQUIPINVENTORYDISPLAYDATA_SELECTEQUIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_BASESPEQUIPINVENTORYDISPLAYDATA_SELECTEQUIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PreviewEquip = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_PreviewEquip { static constexpr ::std::uintptr_t rva = 0xD6723E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PreviewEquip"; using Fn = Fn_PreviewEquip; };
    ::System::Void PreviewEquip(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_BASESPEQUIPINVENTORYDISPLAYDATA_PREVIEWEQUIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_BASESPEQUIPINVENTORYDISPLAYDATA_PREVIEWEQUIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsEquipSelected = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsEquipSelected { static constexpr ::std::uintptr_t rva = 0xD6725E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsEquipSelected"; using Fn = Fn_IsEquipSelected; };
    ::System::Boolean IsEquipSelected(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_BASESPEQUIPINVENTORYDISPLAYDATA_ISEQUIPSELECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_BASESPEQUIPINVENTORYDISPLAYDATA_ISEQUIPSELECTED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetSelectedEquipUiData = ::RPG::Client::ActivityIdleLive::EquipUiData (*)(void*, const ::MethodInfo*);
    struct Hook_GetSelectedEquipUiData { static constexpr ::std::uintptr_t rva = 0xD672670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSelectedEquipUiData"; using Fn = Fn_GetSelectedEquipUiData; };
    ::RPG::Client::ActivityIdleLive::EquipUiData GetSelectedEquipUiData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_BASESPEQUIPINVENTORYDISPLAYDATA_GETSELECTEDEQUIPUIDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::EquipUiData (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_BASESPEQUIPINVENTORYDISPLAYDATA_GETSELECTEDEQUIPUIDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowConfirmBtn = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ShowConfirmBtn { static constexpr ::std::uintptr_t rva = 0xD672720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowConfirmBtn"; using Fn = Fn_ShowConfirmBtn; };
    ::System::Boolean ShowConfirmBtn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_BASESPEQUIPINVENTORYDISPLAYDATA_SHOWCONFIRMBTN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_BASESPEQUIPINVENTORYDISPLAYDATA_SHOWCONFIRMBTN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowQuickSelectSwitchBtn = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ShowQuickSelectSwitchBtn { static constexpr ::std::uintptr_t rva = 0xD672780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowQuickSelectSwitchBtn"; using Fn = Fn_ShowQuickSelectSwitchBtn; };
    ::System::Boolean ShowQuickSelectSwitchBtn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_BASESPEQUIPINVENTORYDISPLAYDATA_SHOWQUICKSELECTSWITCHBTN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_BASESPEQUIPINVENTORYDISPLAYDATA_SHOWQUICKSELECTSWITCHBTN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetConfirmBtnHintText = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_GetConfirmBtnHintText { static constexpr ::std::uintptr_t rva = 0xD6727D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetConfirmBtnHintText"; using Fn = Fn_GetConfirmBtnHintText; };
    ::RPG::Client::TextID GetConfirmBtnHintText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_BASESPEQUIPINVENTORYDISPLAYDATA_GETCONFIRMBTNHINTTEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_BASESPEQUIPINVENTORYDISPLAYDATA_GETCONFIRMBTNHINTTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SwitchQuickSelect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SwitchQuickSelect { static constexpr ::std::uintptr_t rva = 0xD6728A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SwitchQuickSelect"; using Fn = Fn_SwitchQuickSelect; };
    ::System::Void SwitchQuickSelect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_BASESPEQUIPINVENTORYDISPLAYDATA_SWITCHQUICKSELECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_BASESPEQUIPINVENTORYDISPLAYDATA_SWITCHQUICKSELECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSlotUiDatas = ::Il2CppList<::RPG::Client::ActivityIdleLive::SpSlotUiData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetSlotUiDatas { static constexpr ::std::uintptr_t rva = 0xD672930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSlotUiDatas"; using Fn = Fn_GetSlotUiDatas; };
    ::Il2CppList<::RPG::Client::ActivityIdleLive::SpSlotUiData*>* GetSlotUiDatas(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_BASESPEQUIPINVENTORYDISPLAYDATA_GETSLOTUIDATAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ActivityIdleLive::SpSlotUiData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_BASESPEQUIPINVENTORYDISPLAYDATA_GETSLOTUIDATAS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAllSpEquips = ::Il2CppList<::RPG::Client::ActivityIdleLive::SpecialEquip*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllSpEquips { static constexpr ::std::uintptr_t rva = 0xD672990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllSpEquips"; using Fn = Fn_GetAllSpEquips; };
    ::Il2CppList<::RPG::Client::ActivityIdleLive::SpecialEquip*>* GetAllSpEquips(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_BASESPEQUIPINVENTORYDISPLAYDATA_GETALLSPEQUIPS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ActivityIdleLive::SpecialEquip*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_BASESPEQUIPINVENTORYDISPLAYDATA_GETALLSPEQUIPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetStrongestEquipList = ::Il2CppList<::Il2CppObject*>* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetStrongestEquipList { static constexpr ::std::uintptr_t rva = 0xD6729D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetStrongestEquipList"; using Fn = Fn_m_GetStrongestEquipList; };
    ::Il2CppList<::Il2CppObject*>* m_GetStrongestEquipList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_BASESPEQUIPINVENTORYDISPLAYDATA_GETSTRONGESTEQUIPLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::Il2CppObject*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_BASESPEQUIPINVENTORYDISPLAYDATA_GETSTRONGESTEQUIPLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSpEquipSlotDataByEquip = ::RPG::Client::ActivityIdleLive::SpEquipSlotData* (*)(void*, ::RPG::Client::ActivityIdleLive::SpecialEquip*, const ::MethodInfo*);
    struct Hook_GetSpEquipSlotDataByEquip { static constexpr ::std::uintptr_t rva = 0xD6731B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSpEquipSlotDataByEquip"; using Fn = Fn_GetSpEquipSlotDataByEquip; };
    ::RPG::Client::ActivityIdleLive::SpEquipSlotData* GetSpEquipSlotDataByEquip(::RPG::Client::ActivityIdleLive::SpecialEquip* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_BASESPEQUIPINVENTORYDISPLAYDATA_GETSPEQUIPSLOTDATABYEQUIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::SpEquipSlotData* (*)(void*, ::RPG::Client::ActivityIdleLive::SpecialEquip*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_BASESPEQUIPINVENTORYDISPLAYDATA_GETSPEQUIPSLOTDATABYEQUIP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_19_1 = ::System::Boolean (*)(void*, ::RPG::Client::ActivityIdleLive::SpecialEquip*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_19_1 { static constexpr ::std::uintptr_t rva = 0xD673210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__19_1"; using Fn = Fn_u_u_ctor_b_u_19_1; };
    ::System::Boolean u_u_ctor_b_u_19_1(::RPG::Client::ActivityIdleLive::SpecialEquip* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_BASESPEQUIPINVENTORYDISPLAYDATA_CTOR_B_19_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ActivityIdleLive::SpecialEquip*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_BASESPEQUIPINVENTORYDISPLAYDATA_CTOR_B_19_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_GetStrongestEquipList_b_u_35_0 = ::System::Boolean (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveTeamAvatarData*, const ::MethodInfo*);
    struct Hook_u_u_GetStrongestEquipList_b_u_35_0 { static constexpr ::std::uintptr_t rva = 0xD673270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_GetStrongestEquipList>b__35_0"; using Fn = Fn_u_u_GetStrongestEquipList_b_u_35_0; };
    ::System::Boolean u_u_GetStrongestEquipList_b_u_35_0(::RPG::Client::ActivityIdleLive::IdleLiveTeamAvatarData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_BASESPEQUIPINVENTORYDISPLAYDATA_GETSTRONGESTEQUIPLIST_B_35_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveTeamAvatarData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_BASESPEQUIPINVENTORYDISPLAYDATA_GETSTRONGESTEQUIPLIST_B_35_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BaseSpEquipInventoryDisplayData) == 0x60, "BaseSpEquipInventoryDisplayData size mismatch");
static_assert(offsetof(BaseSpEquipInventoryDisplayData, m_TeamInfo) == 0x10, "BaseSpEquipInventoryDisplayData.m_TeamInfo offset mismatch");
static_assert(offsetof(BaseSpEquipInventoryDisplayData, m_ProcessingEquip) == 0x18, "BaseSpEquipInventoryDisplayData.m_ProcessingEquip offset mismatch");
static_assert(offsetof(BaseSpEquipInventoryDisplayData, m_DisplayingEquip) == 0x20, "BaseSpEquipInventoryDisplayData.m_DisplayingEquip offset mismatch");
static_assert(offsetof(BaseSpEquipInventoryDisplayData, m_EquipSortedByRarityThenLevel) == 0x28, "BaseSpEquipInventoryDisplayData.m_EquipSortedByRarityThenLevel offset mismatch");
static_assert(offsetof(BaseSpEquipInventoryDisplayData, m_AllEquips) == 0x30, "BaseSpEquipInventoryDisplayData.m_AllEquips offset mismatch");
static_assert(offsetof(BaseSpEquipInventoryDisplayData, m_SelectEquipStrategyQuick) == 0x38, "BaseSpEquipInventoryDisplayData.m_SelectEquipStrategyQuick offset mismatch");
static_assert(offsetof(BaseSpEquipInventoryDisplayData, m_SelectEquipStrategyNormal) == 0x40, "BaseSpEquipInventoryDisplayData.m_SelectEquipStrategyNormal offset mismatch");
static_assert(offsetof(BaseSpEquipInventoryDisplayData, m_CurSelectEquipStrategy) == 0x48, "BaseSpEquipInventoryDisplayData.m_CurSelectEquipStrategy offset mismatch");
static_assert(offsetof(BaseSpEquipInventoryDisplayData, m_SpEquipSlotInfo) == 0x50, "BaseSpEquipInventoryDisplayData.m_SpEquipSlotInfo offset mismatch");
static_assert(offsetof(BaseSpEquipInventoryDisplayData, m_InitSelectedEquipId) == 0x58, "BaseSpEquipInventoryDisplayData.m_InitSelectedEquipId offset mismatch");
static_assert(offsetof(BaseSpEquipInventoryDisplayData, m_IsQuickSelect) == 0x5C, "BaseSpEquipInventoryDisplayData.m_IsQuickSelect offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityIdleLive
