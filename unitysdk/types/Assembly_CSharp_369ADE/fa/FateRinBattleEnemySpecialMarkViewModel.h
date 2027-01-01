#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseViewModel_D7A8D34F.h"

#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYSPECIALMARKVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE211B60)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYSPECIALMARKVIEWMODEL_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE215CD0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYSPECIALMARKVIEWMODEL_ONBATTLEENEMYSPECIALMARKSTATEMODELCHANGEMESSAGE_OFFSET UNITYSDK_OFFSET(0xE215F70)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYSPECIALMARKVIEWMODEL_ONBATTLEENEMYSPECIALMARKWHITELISTCHANGEMESSAGE_OFFSET UNITYSDK_OFFSET(0xE216250)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYSPECIALMARKVIEWMODEL_ONBATTLEENEMYSPECIALMARKISENABLECHANGEMESSAGE_OFFSET UNITYSDK_OFFSET(0xE2162D0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYSPECIALMARKVIEWMODEL_ONBATTLEENEMYSPECIALMARKSINGLEMODELCHANGEMESSAGE_OFFSET UNITYSDK_OFFSET(0xE216350)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYSPECIALMARKVIEWMODEL_GET_SPECIALMARKLIST_OFFSET UNITYSDK_OFFSET(0xE2163D0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYSPECIALMARKVIEWMODEL_GET_ID_OFFSET UNITYSDK_OFFSET(0xE216410)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYSPECIALMARKVIEWMODEL_GET_ISBATTLEEVENT_OFFSET UNITYSDK_OFFSET(0xE216460)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYSPECIALMARKVIEWMODEL_ADD_ONSORT_OFFSET UNITYSDK_OFFSET(0xE2164B0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYSPECIALMARKVIEWMODEL_REMOVE_ONSORT_OFFSET UNITYSDK_OFFSET(0xE216510)

namespace RPG::Client::FateRin::Battle {
namespace offsets {
struct FateRinBattleEnemySpecialMarkViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85582u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SpecialMarkList = 0x20u;
    static constexpr ::std::size_t kField_m_Messenger = 0x28u;
    static constexpr ::std::size_t kField_m_Model = 0x30u;
    static constexpr ::std::size_t kField_OnSort = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE211B60u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE215CD0u;
    static constexpr int kSlot_Dispose = 9;
    static constexpr ::std::uintptr_t kRva_m_OnBattleEnemySpecialMarkStateModelChangeMessage = 0xE215F70u;
    static constexpr ::std::uintptr_t kRva_m_OnBattleEnemySpecialMarkWhiteListChangeMessage = 0xE216250u;
    static constexpr ::std::uintptr_t kRva_m_OnBattleEnemySpecialMarkIsEnableChangeMessage = 0xE2162D0u;
    static constexpr ::std::uintptr_t kRva_m_OnBattleEnemySpecialMarkSingleModelChangeMessage = 0xE216350u;
    static constexpr ::std::uintptr_t kRva_get_SpecialMarkList = 0xE2163D0u;
    static constexpr int kSlot_get_SpecialMarkList = 8;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xE216410u;
    static constexpr int kSlot_get_ID = 6;
    static constexpr ::std::uintptr_t kRva_get_IsBattleEvent = 0xE216460u;
    static constexpr int kSlot_get_IsBattleEvent = 7;
    static constexpr ::std::uintptr_t kRva_add_OnSort = 0xE2164B0u;
    static constexpr ::std::uintptr_t kRva_remove_OnSort = 0xE216510u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateRinBattleEnemySpecialMarkViewModel_TypeDefinitionIndex = 85582u;
#pragma pack(push, 1)
class FateRinBattleEnemySpecialMarkViewModel : public ::RPG::Client::FateRin::BaseViewModel {
public:
    using u_u_c_u_DisplayClass2_0 = ::RPG::Client::FateRin::Battle::FateRinBattleEnemySpecialMarkViewModel__u_u_c_u_DisplayClass2_0;
    ::Il2CppList<::RPG::Client::FateRin::Battle::IFateRinBattleEnemySingleSpecialMarkViewModel*>* m_SpecialMarkList; // 0x20
    ::OBJANKHLNGO* m_Messenger; // 0x28
    ::AJHPHMDACGG* m_Model; // 0x30
    ::RPG::Client::FateRin::ViewModelEventHandler* OnSort; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::AJHPHMDACGG*, ::OBJANKHLNGO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE211B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::AJHPHMDACGG* a1, ::OBJANKHLNGO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYSPECIALMARKVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AJHPHMDACGG*, ::OBJANKHLNGO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYSPECIALMARKVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE215CD0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYSPECIALMARKVIEWMODEL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYSPECIALMARKVIEWMODEL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_m_OnBattleEnemySpecialMarkStateModelChangeMessage = ::System::Void (*)(void*, ::LJOKEFCOMNH*, const ::MethodInfo*);
    struct Hook_m_OnBattleEnemySpecialMarkStateModelChangeMessage { static constexpr ::std::uintptr_t rva = 0xE215F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBattleEnemySpecialMarkStateModelChangeMessage"; using Fn = Fn_m_OnBattleEnemySpecialMarkStateModelChangeMessage; };
    ::System::Void m_OnBattleEnemySpecialMarkStateModelChangeMessage(::LJOKEFCOMNH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYSPECIALMARKVIEWMODEL_ONBATTLEENEMYSPECIALMARKSTATEMODELCHANGEMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LJOKEFCOMNH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYSPECIALMARKVIEWMODEL_ONBATTLEENEMYSPECIALMARKSTATEMODELCHANGEMESSAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnBattleEnemySpecialMarkWhiteListChangeMessage = ::System::Void (*)(void*, ::ABNKOJNOGFE*, const ::MethodInfo*);
    struct Hook_m_OnBattleEnemySpecialMarkWhiteListChangeMessage { static constexpr ::std::uintptr_t rva = 0xE216250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBattleEnemySpecialMarkWhiteListChangeMessage"; using Fn = Fn_m_OnBattleEnemySpecialMarkWhiteListChangeMessage; };
    ::System::Void m_OnBattleEnemySpecialMarkWhiteListChangeMessage(::ABNKOJNOGFE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYSPECIALMARKVIEWMODEL_ONBATTLEENEMYSPECIALMARKWHITELISTCHANGEMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ABNKOJNOGFE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYSPECIALMARKVIEWMODEL_ONBATTLEENEMYSPECIALMARKWHITELISTCHANGEMESSAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnBattleEnemySpecialMarkIsEnableChangeMessage = ::System::Void (*)(void*, ::LHGGOHFJFEJ*, const ::MethodInfo*);
    struct Hook_m_OnBattleEnemySpecialMarkIsEnableChangeMessage { static constexpr ::std::uintptr_t rva = 0xE2162D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBattleEnemySpecialMarkIsEnableChangeMessage"; using Fn = Fn_m_OnBattleEnemySpecialMarkIsEnableChangeMessage; };
    ::System::Void m_OnBattleEnemySpecialMarkIsEnableChangeMessage(::LHGGOHFJFEJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYSPECIALMARKVIEWMODEL_ONBATTLEENEMYSPECIALMARKISENABLECHANGEMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LHGGOHFJFEJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYSPECIALMARKVIEWMODEL_ONBATTLEENEMYSPECIALMARKISENABLECHANGEMESSAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnBattleEnemySpecialMarkSingleModelChangeMessage = ::System::Void (*)(void*, ::JNFIJJCDLDO*, const ::MethodInfo*);
    struct Hook_m_OnBattleEnemySpecialMarkSingleModelChangeMessage { static constexpr ::std::uintptr_t rva = 0xE216350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBattleEnemySpecialMarkSingleModelChangeMessage"; using Fn = Fn_m_OnBattleEnemySpecialMarkSingleModelChangeMessage; };
    ::System::Void m_OnBattleEnemySpecialMarkSingleModelChangeMessage(::JNFIJJCDLDO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYSPECIALMARKVIEWMODEL_ONBATTLEENEMYSPECIALMARKSINGLEMODELCHANGEMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JNFIJJCDLDO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYSPECIALMARKVIEWMODEL_ONBATTLEENEMYSPECIALMARKSINGLEMODELCHANGEMESSAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SpecialMarkList = ::Il2CppList<::RPG::Client::FateRin::Battle::IFateRinBattleEnemySingleSpecialMarkViewModel*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SpecialMarkList { static constexpr ::std::uintptr_t rva = 0xE2163D0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_SpecialMarkList"; using Fn = Fn_get_SpecialMarkList; };
    ::Il2CppList<::RPG::Client::FateRin::Battle::IFateRinBattleEnemySingleSpecialMarkViewModel*>* get_SpecialMarkList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYSPECIALMARKVIEWMODEL_GET_SPECIALMARKLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::FateRin::Battle::IFateRinBattleEnemySingleSpecialMarkViewModel*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYSPECIALMARKVIEWMODEL_GET_SPECIALMARKLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppList<::RPG::Client::FateRin::Battle::IFateRinBattleEnemySingleSpecialMarkViewModel*>* CallVirtual_get_SpecialMarkList() {
        return ::unitysdk::invoke_virtual<::Il2CppList<::RPG::Client::FateRin::Battle::IFateRinBattleEnemySingleSpecialMarkViewModel*>*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xE216410u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYSPECIALMARKVIEWMODEL_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYSPECIALMARKVIEWMODEL_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_ID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_IsBattleEvent = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsBattleEvent { static constexpr ::std::uintptr_t rva = 0xE216460u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_IsBattleEvent"; using Fn = Fn_get_IsBattleEvent; };
    ::System::Boolean get_IsBattleEvent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYSPECIALMARKVIEWMODEL_GET_ISBATTLEEVENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYSPECIALMARKVIEWMODEL_GET_ISBATTLEEVENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsBattleEvent() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_add_OnSort = ::System::Void (*)(void*, ::RPG::Client::FateRin::ViewModelEventHandler*, const ::MethodInfo*);
    struct Hook_add_OnSort { static constexpr ::std::uintptr_t rva = 0xE2164B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnSort"; using Fn = Fn_add_OnSort; };
    ::System::Void add_OnSort(::RPG::Client::FateRin::ViewModelEventHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYSPECIALMARKVIEWMODEL_ADD_ONSORT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateRin::ViewModelEventHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYSPECIALMARKVIEWMODEL_ADD_ONSORT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnSort = ::System::Void (*)(void*, ::RPG::Client::FateRin::ViewModelEventHandler*, const ::MethodInfo*);
    struct Hook_remove_OnSort { static constexpr ::std::uintptr_t rva = 0xE216510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnSort"; using Fn = Fn_remove_OnSort; };
    ::System::Void remove_OnSort(::RPG::Client::FateRin::ViewModelEventHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYSPECIALMARKVIEWMODEL_REMOVE_ONSORT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateRin::ViewModelEventHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYSPECIALMARKVIEWMODEL_REMOVE_ONSORT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateRinBattleEnemySpecialMarkViewModel) == 0x40, "FateRinBattleEnemySpecialMarkViewModel size mismatch");
static_assert(offsetof(FateRinBattleEnemySpecialMarkViewModel, m_SpecialMarkList) == 0x20, "FateRinBattleEnemySpecialMarkViewModel.m_SpecialMarkList offset mismatch");
static_assert(offsetof(FateRinBattleEnemySpecialMarkViewModel, m_Messenger) == 0x28, "FateRinBattleEnemySpecialMarkViewModel.m_Messenger offset mismatch");
static_assert(offsetof(FateRinBattleEnemySpecialMarkViewModel, m_Model) == 0x30, "FateRinBattleEnemySpecialMarkViewModel.m_Model offset mismatch");
static_assert(offsetof(FateRinBattleEnemySpecialMarkViewModel, OnSort) == 0x38, "FateRinBattleEnemySpecialMarkViewModel.OnSort offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::Battle
