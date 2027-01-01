#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseViewModel_D7A8D34F.h"

#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDTARGETVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE2351D0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDTARGETVIEWMODEL_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE2358A0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDTARGETVIEWMODEL_ONBATTLEENEMYSTATEMODELCHANGEMESSAGE_OFFSET UNITYSDK_OFFSET(0xE235AC0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDTARGETVIEWMODEL_REFRESHVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xE2352C0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDTARGETVIEWMODEL_GETCONFIG_OFFSET UNITYSDK_OFFSET(0xE235B50)

namespace RPG::Client::FateRin::Battle {
namespace offsets {
struct FateRinBattleHudTargetViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85643u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Messenger = 0x20u;
    static constexpr ::std::size_t kField_TargetViewModelList = 0x28u;
    static constexpr ::std::size_t kField_m_CrosshairConfigDict = 0x30u;
    static constexpr ::std::size_t kField_m_EnemyModel = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE2351D0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE2358A0u;
    static constexpr int kSlot_Dispose = 6;
    static constexpr ::std::uintptr_t kRva_m_OnBattleEnemyStateModelChangeMessage = 0xE235AC0u;
    static constexpr ::std::uintptr_t kRva_m_RefreshViewModel = 0xE2352C0u;
    static constexpr ::std::uintptr_t kRva_m_GetConfig = 0xE235B50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateRinBattleHudTargetViewModel_TypeDefinitionIndex = 85643u;
#pragma pack(push, 1)
class FateRinBattleHudTargetViewModel : public ::RPG::Client::FateRin::BaseViewModel {
public:
    using u_u_c_u_DisplayClass3_0 = ::RPG::Client::FateRin::Battle::FateRinBattleHudTargetViewModel__u_u_c_u_DisplayClass3_0;
    using u_u_c_u_DisplayClass3_1 = ::RPG::Client::FateRin::Battle::FateRinBattleHudTargetViewModel__u_u_c_u_DisplayClass3_1;
    ::OBJANKHLNGO* m_Messenger; // 0x20
    ::Il2CppList<::RPG::Client::FateRin::Battle::FateRinBattleHudTargetSingleViewModel*>* TargetViewModelList; // 0x28
    ::Il2CppDictionary<::RPG::GameCore::CrosshairType, ::KAPEMBCNNIG*>* m_CrosshairConfigDict; // 0x30
    ::LDMBNFAMCOI* m_EnemyModel; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::LDMBNFAMCOI*, ::OBJANKHLNGO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE2351D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::LDMBNFAMCOI* a1, ::OBJANKHLNGO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDTARGETVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LDMBNFAMCOI*, ::OBJANKHLNGO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDTARGETVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE2358A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDTARGETVIEWMODEL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDTARGETVIEWMODEL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_m_OnBattleEnemyStateModelChangeMessage = ::System::Void (*)(void*, ::CMAMEPBHDDP*, const ::MethodInfo*);
    struct Hook_m_OnBattleEnemyStateModelChangeMessage { static constexpr ::std::uintptr_t rva = 0xE235AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBattleEnemyStateModelChangeMessage"; using Fn = Fn_m_OnBattleEnemyStateModelChangeMessage; };
    ::System::Void m_OnBattleEnemyStateModelChangeMessage(::CMAMEPBHDDP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDTARGETVIEWMODEL_ONBATTLEENEMYSTATEMODELCHANGEMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CMAMEPBHDDP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDTARGETVIEWMODEL_ONBATTLEENEMYSTATEMODELCHANGEMESSAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshViewModel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshViewModel { static constexpr ::std::uintptr_t rva = 0xE2352C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshViewModel"; using Fn = Fn_m_RefreshViewModel; };
    ::System::Void m_RefreshViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDTARGETVIEWMODEL_REFRESHVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDTARGETVIEWMODEL_REFRESHVIEWMODEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetConfig = ::KAPEMBCNNIG* (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_m_GetConfig { static constexpr ::std::uintptr_t rva = 0xE235B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetConfig"; using Fn = Fn_m_GetConfig; };
    ::KAPEMBCNNIG* m_GetConfig(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDTARGETVIEWMODEL_GETCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KAPEMBCNNIG* (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDTARGETVIEWMODEL_GETCONFIG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateRinBattleHudTargetViewModel) == 0x40, "FateRinBattleHudTargetViewModel size mismatch");
static_assert(offsetof(FateRinBattleHudTargetViewModel, m_Messenger) == 0x20, "FateRinBattleHudTargetViewModel.m_Messenger offset mismatch");
static_assert(offsetof(FateRinBattleHudTargetViewModel, TargetViewModelList) == 0x28, "FateRinBattleHudTargetViewModel.TargetViewModelList offset mismatch");
static_assert(offsetof(FateRinBattleHudTargetViewModel, m_CrosshairConfigDict) == 0x30, "FateRinBattleHudTargetViewModel.m_CrosshairConfigDict offset mismatch");
static_assert(offsetof(FateRinBattleHudTargetViewModel, m_EnemyModel) == 0x38, "FateRinBattleHudTargetViewModel.m_EnemyModel offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::Battle
