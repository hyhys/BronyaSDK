#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_FATERIN_FATERINBATTLEPAUSEHELPER_CTOR_OFFSET UNITYSDK_OFFSET(0xE2678E0)
#define RPG_CLIENT_FATERIN_FATERINBATTLEPAUSEHELPER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xE267850)
#define RPG_CLIENT_FATERIN_FATERINBATTLEPAUSEHELPER_GETCURFIGHTENEMYHOUGUDESC_OFFSET UNITYSDK_OFFSET(0xE2678F0)
#define RPG_CLIENT_FATERIN_FATERINBATTLEPAUSEHELPER_TRYGETPAUSECHALLENGEVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xE267CE0)
#define RPG_CLIENT_FATERIN_FATERINBATTLEPAUSEHELPER_ISINSTORYFIGHT_OFFSET UNITYSDK_OFFSET(0xE267F40)
#define RPG_CLIENT_FATERIN_FATERINBATTLEPAUSEHELPER_GETCURBATTLESTAGEID_OFFSET UNITYSDK_OFFSET(0xE267A60)
#define RPG_CLIENT_FATERIN_FATERINBATTLEPAUSEHELPER_RESTARTBATTLE_OFFSET UNITYSDK_OFFSET(0xE2680B0)
#define RPG_CLIENT_FATERIN_FATERINBATTLEPAUSEHELPER_POPPENDINGBATTLERESTARTSTATE_OFFSET UNITYSDK_OFFSET(0xE268350)
#define RPG_CLIENT_FATERIN_FATERINBATTLEPAUSEHELPER_TRIGGERCHALLENGEFIGHTRESTART_OFFSET UNITYSDK_OFFSET(0xE2683A0)
#define RPG_CLIENT_FATERIN_FATERINBATTLEPAUSEHELPER_TRIGGERHOUGUFIGHTRESTART_OFFSET UNITYSDK_OFFSET(0xE268460)

namespace RPG::Client::FateRin {
namespace offsets {
struct FateRinBattlePauseHelper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85320u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IsPendingBattleRestart = 0x10u;
    static constexpr ::std::size_t kField_m_WillRestartFightID = 0x14u;
    static constexpr ::std::uint32_t kStatic_m_Instance = 0x623F0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE2678E0u;
    static constexpr ::std::uintptr_t kRva_get_Instance = 0xE267850u;
    static constexpr ::std::uintptr_t kRva_GetCurFightEnemyHouguDesc = 0xE2678F0u;
    static constexpr ::std::uintptr_t kRva_TryGetPauseChallengeViewModel = 0xE267CE0u;
    static constexpr ::std::uintptr_t kRva_IsInStoryFight = 0xE267F40u;
    static constexpr ::std::uintptr_t kRva_GetCurBattleStageID = 0xE267A60u;
    static constexpr ::std::uintptr_t kRva_RestartBattle = 0xE2680B0u;
    static constexpr ::std::uintptr_t kRva_PopPendingBattleRestartState = 0xE268350u;
    static constexpr ::std::uintptr_t kRva_TriggerChallengeFightRestart = 0xE2683A0u;
    static constexpr ::std::uintptr_t kRva_TriggerHouguFightRestart = 0xE268460u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateRinBattlePauseHelper_TypeDefinitionIndex = 85320u;
#pragma pack(push, 1)
class FateRinBattlePauseHelper : public ::Il2CppObject {
public:
    ::System::Boolean m_IsPendingBattleRestart; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::System::UInt32 m_WillRestartFightID; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::FateRin::FateRinBattlePauseHelper** StaticGet_m_Instance() noexcept {
        return reinterpret_cast<::RPG::Client::FateRin::FateRinBattlePauseHelper**>(::Il2CppClass::GetStaticFieldFromIndex(FateRinBattlePauseHelper_TypeDefinitionIndex, 0x623F0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE2678E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_FATERINBATTLEPAUSEHELPER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_FATERINBATTLEPAUSEHELPER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Instance = ::RPG::Client::FateRin::FateRinBattlePauseHelper* (*)(const ::MethodInfo*);
    struct Hook_get_Instance { static constexpr ::std::uintptr_t rva = 0xE267850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Instance"; using Fn = Fn_get_Instance; };
    static ::RPG::Client::FateRin::FateRinBattlePauseHelper* get_Instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_FATERINBATTLEPAUSEHELPER_GET_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateRin::FateRinBattlePauseHelper* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_FATERINBATTLEPAUSEHELPER_GET_INSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetCurFightEnemyHouguDesc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurFightEnemyHouguDesc { static constexpr ::std::uintptr_t rva = 0xE2678F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurFightEnemyHouguDesc"; using Fn = Fn_GetCurFightEnemyHouguDesc; };
    ::System::String* GetCurFightEnemyHouguDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_FATERINBATTLEPAUSEHELPER_GETCURFIGHTENEMYHOUGUDESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_FATERINBATTLEPAUSEHELPER_GETCURFIGHTENEMYHOUGUDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_TryGetPauseChallengeViewModel = ::RPG::Client::FateRin::Challenge::FateRinBattlePauseChallengeViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_TryGetPauseChallengeViewModel { static constexpr ::std::uintptr_t rva = 0xE267CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetPauseChallengeViewModel"; using Fn = Fn_TryGetPauseChallengeViewModel; };
    ::RPG::Client::FateRin::Challenge::FateRinBattlePauseChallengeViewModel* TryGetPauseChallengeViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_FATERINBATTLEPAUSEHELPER_TRYGETPAUSECHALLENGEVIEWMODEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateRin::Challenge::FateRinBattlePauseChallengeViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_FATERINBATTLEPAUSEHELPER_TRYGETPAUSECHALLENGEVIEWMODEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsInStoryFight = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsInStoryFight { static constexpr ::std::uintptr_t rva = 0xE267F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInStoryFight"; using Fn = Fn_IsInStoryFight; };
    ::System::Boolean IsInStoryFight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_FATERINBATTLEPAUSEHELPER_ISINSTORYFIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_FATERINBATTLEPAUSEHELPER_ISINSTORYFIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCurBattleStageID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurBattleStageID { static constexpr ::std::uintptr_t rva = 0xE267A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurBattleStageID"; using Fn = Fn_GetCurBattleStageID; };
    ::System::UInt32 GetCurBattleStageID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_FATERINBATTLEPAUSEHELPER_GETCURBATTLESTAGEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_FATERINBATTLEPAUSEHELPER_GETCURBATTLESTAGEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_RestartBattle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RestartBattle { static constexpr ::std::uintptr_t rva = 0xE2680B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RestartBattle"; using Fn = Fn_RestartBattle; };
    ::System::Void RestartBattle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_FATERINBATTLEPAUSEHELPER_RESTARTBATTLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_FATERINBATTLEPAUSEHELPER_RESTARTBATTLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PopPendingBattleRestartState = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_PopPendingBattleRestartState { static constexpr ::std::uintptr_t rva = 0xE268350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PopPendingBattleRestartState"; using Fn = Fn_PopPendingBattleRestartState; };
    ::System::Boolean PopPendingBattleRestartState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_FATERINBATTLEPAUSEHELPER_POPPENDINGBATTLERESTARTSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_FATERINBATTLEPAUSEHELPER_POPPENDINGBATTLERESTARTSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_TriggerChallengeFightRestart = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TriggerChallengeFightRestart { static constexpr ::std::uintptr_t rva = 0xE2683A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TriggerChallengeFightRestart"; using Fn = Fn_TriggerChallengeFightRestart; };
    ::System::Void TriggerChallengeFightRestart(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_FATERINBATTLEPAUSEHELPER_TRIGGERCHALLENGEFIGHTRESTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_FATERINBATTLEPAUSEHELPER_TRIGGERCHALLENGEFIGHTRESTART_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TriggerHouguFightRestart = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TriggerHouguFightRestart { static constexpr ::std::uintptr_t rva = 0xE268460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TriggerHouguFightRestart"; using Fn = Fn_TriggerHouguFightRestart; };
    ::System::Void TriggerHouguFightRestart(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_FATERINBATTLEPAUSEHELPER_TRIGGERHOUGUFIGHTRESTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_FATERINBATTLEPAUSEHELPER_TRIGGERHOUGUFIGHTRESTART_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateRinBattlePauseHelper) == 0x18, "FateRinBattlePauseHelper size mismatch");
static_assert(offsetof(FateRinBattlePauseHelper, m_IsPendingBattleRestart) == 0x10, "FateRinBattlePauseHelper.m_IsPendingBattleRestart offset mismatch");
static_assert(offsetof(FateRinBattlePauseHelper, m_WillRestartFightID) == 0x14, "FateRinBattlePauseHelper.m_WillRestartFightID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin
