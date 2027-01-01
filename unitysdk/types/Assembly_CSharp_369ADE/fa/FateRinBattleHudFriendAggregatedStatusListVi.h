#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseViewModel_D7A8D34F.h"

#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFRIENDAGGREGATEDSTATUSLISTVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE22C870)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFRIENDAGGREGATEDSTATUSLISTVIEWMODEL_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE22D0A0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFRIENDAGGREGATEDSTATUSLISTVIEWMODEL_ONBATTLESTATUSESMODELCHANGEMESSAGE_OFFSET UNITYSDK_OFFSET(0xE22D340)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFRIENDAGGREGATEDSTATUSLISTVIEWMODEL_ONOPENDSTATUSDETAIL_OFFSET UNITYSDK_OFFSET(0xE22D3F0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFRIENDAGGREGATEDSTATUSLISTVIEWMODEL_REFRESHSTATUSES_OFFSET UNITYSDK_OFFSET(0xE22CA70)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFRIENDAGGREGATEDSTATUSLISTVIEWMODEL_GET_STATUSES_OFFSET UNITYSDK_OFFSET(0xE22DAE0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFRIENDAGGREGATEDSTATUSLISTVIEWMODEL_GET_OPENSTATUSDETAILACTION_OFFSET UNITYSDK_OFFSET(0xE22DB20)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFRIENDAGGREGATEDSTATUSLISTVIEWMODEL_REFRESHSTATUSES_G_ADDSTATUSES_4_0_OFFSET UNITYSDK_OFFSET(0xE22D560)

namespace RPG::Client::FateRin::Battle {
namespace offsets {
struct FateRinBattleHudFriendAggregatedStatusListViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85622u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_UIPresentService = 0x20u;
    static constexpr ::std::size_t kField_m_Messenger = 0x28u;
    static constexpr ::std::size_t kField_m_Statuses = 0x30u;
    static constexpr ::std::size_t kField_m_Statuses_ReadOnly = 0x38u;
    static constexpr ::std::size_t kField_m_Model = 0x40u;
    static constexpr ::std::size_t kField_m_OpenStatusDetailAction_k_u_BackingField = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE22C870u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE22D0A0u;
    static constexpr int kSlot_Dispose = 8;
    static constexpr ::std::uintptr_t kRva_m_OnBattleStatusesModelChangeMessage = 0xE22D340u;
    static constexpr ::std::uintptr_t kRva_m_OnOpendStatusDetail = 0xE22D3F0u;
    static constexpr ::std::uintptr_t kRva_m_RefreshStatuses = 0xE22CA70u;
    static constexpr ::std::uintptr_t kRva_get_Statuses = 0xE22DAE0u;
    static constexpr int kSlot_get_Statuses = 6;
    static constexpr ::std::uintptr_t kRva_get_OpenStatusDetailAction = 0xE22DB20u;
    static constexpr int kSlot_get_OpenStatusDetailAction = 7;
    static constexpr ::std::uintptr_t kRva_u_u_RefreshStatuses_g_u_AddStatuses_4_0 = 0xE22D560u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateRinBattleHudFriendAggregatedStatusListViewModel_TypeDefinitionIndex = 85622u;
#pragma pack(push, 1)
class FateRinBattleHudFriendAggregatedStatusListViewModel : public ::RPG::Client::FateRin::BaseViewModel {
public:
    using u_u_c_u_DisplayClass4_0 = ::RPG::Client::FateRin::Battle::FateRinBattleHudFriendAggregatedStatusListViewModel__u_u_c_u_DisplayClass4_0;
    ::ELDKPCBCIIO* m_UIPresentService; // 0x20
    ::OBJANKHLNGO* m_Messenger; // 0x28
    ::Il2CppList<::RPG::Client::FateRin::Battle::IFateRinBattleStatusViewModel*>* m_Statuses; // 0x30
    ::Il2CppObject* m_Statuses_ReadOnly; // 0x38
    ::AADIBKNAJJI* m_Model; // 0x40
    ::Il2CppObject* m_OpenStatusDetailAction_k_u_BackingField; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::AADIBKNAJJI*, ::OBJANKHLNGO*, ::ELDKPCBCIIO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE22C870u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::AADIBKNAJJI* a1, ::OBJANKHLNGO* a2, ::ELDKPCBCIIO* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFRIENDAGGREGATEDSTATUSLISTVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AADIBKNAJJI*, ::OBJANKHLNGO*, ::ELDKPCBCIIO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFRIENDAGGREGATEDSTATUSLISTVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE22D0A0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFRIENDAGGREGATEDSTATUSLISTVIEWMODEL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFRIENDAGGREGATEDSTATUSLISTVIEWMODEL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_m_OnBattleStatusesModelChangeMessage = ::System::Void (*)(void*, ::FEOJDGBAEDA*, const ::MethodInfo*);
    struct Hook_m_OnBattleStatusesModelChangeMessage { static constexpr ::std::uintptr_t rva = 0xE22D340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBattleStatusesModelChangeMessage"; using Fn = Fn_m_OnBattleStatusesModelChangeMessage; };
    ::System::Void m_OnBattleStatusesModelChangeMessage(::FEOJDGBAEDA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFRIENDAGGREGATEDSTATUSLISTVIEWMODEL_ONBATTLESTATUSESMODELCHANGEMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FEOJDGBAEDA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFRIENDAGGREGATEDSTATUSLISTVIEWMODEL_ONBATTLESTATUSESMODELCHANGEMESSAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnOpendStatusDetail = ::System::Void (*)(void*, ::RPG::Client::FateRin::Battle::IFateRinBattleStatusViewModel*, const ::MethodInfo*);
    struct Hook_m_OnOpendStatusDetail { static constexpr ::std::uintptr_t rva = 0xE22D3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnOpendStatusDetail"; using Fn = Fn_m_OnOpendStatusDetail; };
    ::System::Void m_OnOpendStatusDetail(::RPG::Client::FateRin::Battle::IFateRinBattleStatusViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFRIENDAGGREGATEDSTATUSLISTVIEWMODEL_ONOPENDSTATUSDETAIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateRin::Battle::IFateRinBattleStatusViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFRIENDAGGREGATEDSTATUSLISTVIEWMODEL_ONOPENDSTATUSDETAIL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshStatuses = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshStatuses { static constexpr ::std::uintptr_t rva = 0xE22CA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshStatuses"; using Fn = Fn_m_RefreshStatuses; };
    ::System::Void m_RefreshStatuses(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFRIENDAGGREGATEDSTATUSLISTVIEWMODEL_REFRESHSTATUSES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFRIENDAGGREGATEDSTATUSLISTVIEWMODEL_REFRESHSTATUSES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Statuses = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Statuses { static constexpr ::std::uintptr_t rva = 0xE22DAE0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_Statuses"; using Fn = Fn_get_Statuses; };
    ::Il2CppObject* get_Statuses(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFRIENDAGGREGATEDSTATUSLISTVIEWMODEL_GET_STATUSES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFRIENDAGGREGATEDSTATUSLISTVIEWMODEL_GET_STATUSES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_Statuses() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_OpenStatusDetailAction = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OpenStatusDetailAction { static constexpr ::std::uintptr_t rva = 0xE22DB20u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_OpenStatusDetailAction"; using Fn = Fn_get_OpenStatusDetailAction; };
    ::Il2CppObject* get_OpenStatusDetailAction(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFRIENDAGGREGATEDSTATUSLISTVIEWMODEL_GET_OPENSTATUSDETAILACTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFRIENDAGGREGATEDSTATUSLISTVIEWMODEL_GET_OPENSTATUSDETAILACTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_OpenStatusDetailAction() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_u_u_RefreshStatuses_g_u_AddStatuses_4_0 = ::System::Void (*)(void*, ::Il2CppObject*, ::RPG::Client::FateRin::Battle::FateRinBattleHudFriendAggregatedStatusListViewModel__u_u_c_u_DisplayClass4_0*, const ::MethodInfo*);
    struct Hook_u_u_RefreshStatuses_g_u_AddStatuses_4_0 { static constexpr ::std::uintptr_t rva = 0xE22D560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_RefreshStatuses>g___AddStatuses|4_0"; using Fn = Fn_u_u_RefreshStatuses_g_u_AddStatuses_4_0; };
    ::System::Void u_u_RefreshStatuses_g_u_AddStatuses_4_0(::Il2CppObject* a1, ::RPG::Client::FateRin::Battle::FateRinBattleHudFriendAggregatedStatusListViewModel__u_u_c_u_DisplayClass4_0* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFRIENDAGGREGATEDSTATUSLISTVIEWMODEL_REFRESHSTATUSES_G_ADDSTATUSES_4_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::RPG::Client::FateRin::Battle::FateRinBattleHudFriendAggregatedStatusListViewModel__u_u_c_u_DisplayClass4_0*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFRIENDAGGREGATEDSTATUSLISTVIEWMODEL_REFRESHSTATUSES_G_ADDSTATUSES_4_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateRinBattleHudFriendAggregatedStatusListViewModel) == 0x50, "FateRinBattleHudFriendAggregatedStatusListViewModel size mismatch");
static_assert(offsetof(FateRinBattleHudFriendAggregatedStatusListViewModel, m_UIPresentService) == 0x20, "FateRinBattleHudFriendAggregatedStatusListViewModel.m_UIPresentService offset mismatch");
static_assert(offsetof(FateRinBattleHudFriendAggregatedStatusListViewModel, m_Messenger) == 0x28, "FateRinBattleHudFriendAggregatedStatusListViewModel.m_Messenger offset mismatch");
static_assert(offsetof(FateRinBattleHudFriendAggregatedStatusListViewModel, m_Statuses) == 0x30, "FateRinBattleHudFriendAggregatedStatusListViewModel.m_Statuses offset mismatch");
static_assert(offsetof(FateRinBattleHudFriendAggregatedStatusListViewModel, m_Statuses_ReadOnly) == 0x38, "FateRinBattleHudFriendAggregatedStatusListViewModel.m_Statuses_ReadOnly offset mismatch");
static_assert(offsetof(FateRinBattleHudFriendAggregatedStatusListViewModel, m_Model) == 0x40, "FateRinBattleHudFriendAggregatedStatusListViewModel.m_Model offset mismatch");
static_assert(offsetof(FateRinBattleHudFriendAggregatedStatusListViewModel, m_OpenStatusDetailAction_k_u_BackingField) == 0x48, "FateRinBattleHudFriendAggregatedStatusListViewModel.m_OpenStatusDetailAction_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::Battle
