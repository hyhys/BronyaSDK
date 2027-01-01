#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseSpEquipInventoryDisplayData.h"

#define RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPINVENTORYDISPLAYDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xD6EB310)
#define RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPINVENTORYDISPLAYDATA_CONFIRMEQUIP_OFFSET UNITYSDK_OFFSET(0xD6EB320)
#define RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPINVENTORYDISPLAYDATA_WEARSTRONGESTEQUIPS_OFFSET UNITYSDK_OFFSET(0xD6EB870)
#define RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPINVENTORYDISPLAYDATA_UPDATEQUICKSTRATEGYSELECTEDEQUIPS_OFFSET UNITYSDK_OFFSET(0xD6EBA80)
#define RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPINVENTORYDISPLAYDATA_WEAREQUIP_OFFSET UNITYSDK_OFFSET(0xD6EB670)
#define RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPINVENTORYDISPLAYDATA_TAKEOFFEQUIP_OFFSET UNITYSDK_OFFSET(0xD6EB4E0)

namespace RPG::Client::ActivityIdleLive {
namespace offsets {
struct SpEquipInventoryDisplayData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79009u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD6EB310u;
    static constexpr ::std::uintptr_t kRva_ConfirmEquip = 0xD6EB320u;
    static constexpr int kSlot_ConfirmEquip = 4;
    static constexpr ::std::uintptr_t kRva_WearStrongestEquips = 0xD6EB870u;
    static constexpr int kSlot_WearStrongestEquips = 5;
    static constexpr ::std::uintptr_t kRva_m_UpdateQuickStrategySelectedEquips = 0xD6EBA80u;
    static constexpr ::std::uintptr_t kRva_WearEquip = 0xD6EB670u;
    static constexpr int kSlot_WearEquip = 6;
    static constexpr ::std::uintptr_t kRva_TakeoffEquip = 0xD6EB4E0u;
    static constexpr int kSlot_TakeoffEquip = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SpEquipInventoryDisplayData_TypeDefinitionIndex = 79009u;
#pragma pack(push, 1)
class SpEquipInventoryDisplayData : public ::RPG::Client::ActivityIdleLive::BaseSpEquipInventoryDisplayData {
public:
    using u_u_c_u_DisplayClass2_0 = ::RPG::Client::ActivityIdleLive::SpEquipInventoryDisplayData__u_u_c_u_DisplayClass2_0;
    using u_u_c_u_DisplayClass3_0 = ::RPG::Client::ActivityIdleLive::SpEquipInventoryDisplayData__u_u_c_u_DisplayClass3_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveBaseTeamInfo*, ::System::UInt32, ::System::Boolean, ::RPG::Client::ActivityIdleLive::SpEquipSlotInfo*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD6EB310u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::ActivityIdleLive::IdleLiveBaseTeamInfo* a1, ::System::UInt32 a2, ::System::Boolean a3, ::RPG::Client::ActivityIdleLive::SpEquipSlotInfo* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPINVENTORYDISPLAYDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveBaseTeamInfo*, ::System::UInt32, ::System::Boolean, ::RPG::Client::ActivityIdleLive::SpEquipSlotInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPINVENTORYDISPLAYDATA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ConfirmEquip = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ConfirmEquip { static constexpr ::std::uintptr_t rva = 0xD6EB320u; static constexpr int slot = 4; static constexpr ::std::string_view name = "ConfirmEquip"; using Fn = Fn_ConfirmEquip; };
    ::System::Void ConfirmEquip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPINVENTORYDISPLAYDATA_CONFIRMEQUIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPINVENTORYDISPLAYDATA_CONFIRMEQUIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ConfirmEquip() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_WearStrongestEquips = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_WearStrongestEquips { static constexpr ::std::uintptr_t rva = 0xD6EB870u; static constexpr int slot = 5; static constexpr ::std::string_view name = "WearStrongestEquips"; using Fn = Fn_WearStrongestEquips; };
    ::System::Void WearStrongestEquips(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPINVENTORYDISPLAYDATA_WEARSTRONGESTEQUIPS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPINVENTORYDISPLAYDATA_WEARSTRONGESTEQUIPS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_WearStrongestEquips() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_m_UpdateQuickStrategySelectedEquips = ::System::Void (*)(void*, ::Il2CppList<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_m_UpdateQuickStrategySelectedEquips { static constexpr ::std::uintptr_t rva = 0xD6EBA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateQuickStrategySelectedEquips"; using Fn = Fn_m_UpdateQuickStrategySelectedEquips; };
    ::System::Void m_UpdateQuickStrategySelectedEquips(::Il2CppList<::Il2CppObject*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPINVENTORYDISPLAYDATA_UPDATEQUICKSTRATEGYSELECTEDEQUIPS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPINVENTORYDISPLAYDATA_UPDATEQUICKSTRATEGYSELECTEDEQUIPS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_WearEquip = ::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::SpecialEquip*, const ::MethodInfo*);
    struct Hook_WearEquip { static constexpr ::std::uintptr_t rva = 0xD6EB670u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WearEquip"; using Fn = Fn_WearEquip; };
    ::System::Void WearEquip(::RPG::Client::ActivityIdleLive::SpecialEquip* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPINVENTORYDISPLAYDATA_WEAREQUIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::SpecialEquip*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPINVENTORYDISPLAYDATA_WEAREQUIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WearEquip(::RPG::Client::ActivityIdleLive::SpecialEquip* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_TakeoffEquip = ::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::SpecialEquip*, const ::MethodInfo*);
    struct Hook_TakeoffEquip { static constexpr ::std::uintptr_t rva = 0xD6EB4E0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "TakeoffEquip"; using Fn = Fn_TakeoffEquip; };
    ::System::Void TakeoffEquip(::RPG::Client::ActivityIdleLive::SpecialEquip* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPINVENTORYDISPLAYDATA_TAKEOFFEQUIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::SpecialEquip*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPINVENTORYDISPLAYDATA_TAKEOFFEQUIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_TakeoffEquip(::RPG::Client::ActivityIdleLive::SpecialEquip* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SpEquipInventoryDisplayData) == 0x60, "SpEquipInventoryDisplayData size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityIdleLive
