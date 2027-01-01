#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseViewModel_D7A8D34F.h"

#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDBOSSVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE210E20)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDBOSSVIEWMODEL_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE211110)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDBOSSVIEWMODEL_ONBATTLEENEMYSTATEMODELCHANGEMESSAGE_OFFSET UNITYSDK_OFFSET(0xE2115E0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDBOSSVIEWMODEL_ONBATTLEENEMYSTATEMODELBOSSINFOCHANGEMESSAGE_OFFSET UNITYSDK_OFFSET(0xE211650)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDBOSSVIEWMODEL_REFRESHVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xE210F20)

namespace RPG::Client::FateRin::Battle {
namespace offsets {
struct FateRinBattleEnemyHudBossViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85567u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_GameStateModel = 0x20u;
    static constexpr ::std::size_t kField_BossViewModel = 0x28u;
    static constexpr ::std::size_t kField_m_UIPresentService = 0x30u;
    static constexpr ::std::size_t kField_m_Messenger = 0x38u;
    static constexpr ::std::size_t kField_m_Model = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE210E20u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE211110u;
    static constexpr int kSlot_Dispose = 6;
    static constexpr ::std::uintptr_t kRva_m_OnBattleEnemyStateModelChangeMessage = 0xE2115E0u;
    static constexpr ::std::uintptr_t kRva_m_OnBattleEnemyStateModelBossInfoChangeMessage = 0xE211650u;
    static constexpr ::std::uintptr_t kRva_m_RefreshViewModel = 0xE210F20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateRinBattleEnemyHudBossViewModel_TypeDefinitionIndex = 85567u;
#pragma pack(push, 1)
class FateRinBattleEnemyHudBossViewModel : public ::RPG::Client::FateRin::BaseViewModel {
public:
    ::EAHCLJPMCIG* m_GameStateModel; // 0x20
    ::RPG::Client::FateRin::Battle::FateRinBattleEnemyHudSingleViewModel* BossViewModel; // 0x28
    ::ELDKPCBCIIO* m_UIPresentService; // 0x30
    ::OBJANKHLNGO* m_Messenger; // 0x38
    ::LDMBNFAMCOI* m_Model; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::LDMBNFAMCOI*, ::EAHCLJPMCIG*, ::OBJANKHLNGO*, ::ELDKPCBCIIO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE210E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::LDMBNFAMCOI* a1, ::EAHCLJPMCIG* a2, ::OBJANKHLNGO* a3, ::ELDKPCBCIIO* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDBOSSVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LDMBNFAMCOI*, ::EAHCLJPMCIG*, ::OBJANKHLNGO*, ::ELDKPCBCIIO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDBOSSVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE211110u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDBOSSVIEWMODEL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDBOSSVIEWMODEL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_m_OnBattleEnemyStateModelChangeMessage = ::System::Void (*)(void*, ::CMAMEPBHDDP*, const ::MethodInfo*);
    struct Hook_m_OnBattleEnemyStateModelChangeMessage { static constexpr ::std::uintptr_t rva = 0xE2115E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBattleEnemyStateModelChangeMessage"; using Fn = Fn_m_OnBattleEnemyStateModelChangeMessage; };
    ::System::Void m_OnBattleEnemyStateModelChangeMessage(::CMAMEPBHDDP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDBOSSVIEWMODEL_ONBATTLEENEMYSTATEMODELCHANGEMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CMAMEPBHDDP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDBOSSVIEWMODEL_ONBATTLEENEMYSTATEMODELCHANGEMESSAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnBattleEnemyStateModelBossInfoChangeMessage = ::System::Void (*)(void*, ::HMBMNPEFOAM*, const ::MethodInfo*);
    struct Hook_m_OnBattleEnemyStateModelBossInfoChangeMessage { static constexpr ::std::uintptr_t rva = 0xE211650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBattleEnemyStateModelBossInfoChangeMessage"; using Fn = Fn_m_OnBattleEnemyStateModelBossInfoChangeMessage; };
    ::System::Void m_OnBattleEnemyStateModelBossInfoChangeMessage(::HMBMNPEFOAM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDBOSSVIEWMODEL_ONBATTLEENEMYSTATEMODELBOSSINFOCHANGEMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HMBMNPEFOAM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDBOSSVIEWMODEL_ONBATTLEENEMYSTATEMODELBOSSINFOCHANGEMESSAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshViewModel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshViewModel { static constexpr ::std::uintptr_t rva = 0xE210F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshViewModel"; using Fn = Fn_m_RefreshViewModel; };
    ::System::Void m_RefreshViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDBOSSVIEWMODEL_REFRESHVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDBOSSVIEWMODEL_REFRESHVIEWMODEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateRinBattleEnemyHudBossViewModel) == 0x48, "FateRinBattleEnemyHudBossViewModel size mismatch");
static_assert(offsetof(FateRinBattleEnemyHudBossViewModel, m_GameStateModel) == 0x20, "FateRinBattleEnemyHudBossViewModel.m_GameStateModel offset mismatch");
static_assert(offsetof(FateRinBattleEnemyHudBossViewModel, BossViewModel) == 0x28, "FateRinBattleEnemyHudBossViewModel.BossViewModel offset mismatch");
static_assert(offsetof(FateRinBattleEnemyHudBossViewModel, m_UIPresentService) == 0x30, "FateRinBattleEnemyHudBossViewModel.m_UIPresentService offset mismatch");
static_assert(offsetof(FateRinBattleEnemyHudBossViewModel, m_Messenger) == 0x38, "FateRinBattleEnemyHudBossViewModel.m_Messenger offset mismatch");
static_assert(offsetof(FateRinBattleEnemyHudBossViewModel, m_Model) == 0x40, "FateRinBattleEnemyHudBossViewModel.m_Model offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::Battle
