#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseGameFlowContext.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ch/ChallengePeakGamePhase.h"

#define RPG_CLIENT_CHALLENGEPEAKGAMECONTEXT_CTOR_OFFSET UNITYSDK_OFFSET(0xDC41BB0)
#define RPG_CLIENT_CHALLENGEPEAKGAMECONTEXT_GET_CURRENTGROUP_OFFSET UNITYSDK_OFFSET(0xDC41A10)
#define RPG_CLIENT_CHALLENGEPEAKGAMECONTEXT_SET_CURRENTGROUP_OFFSET UNITYSDK_OFFSET(0xDC41A20)
#define RPG_CLIENT_CHALLENGEPEAKGAMECONTEXT_GET_CURCHALLENGEPEAKMONSTER_OFFSET UNITYSDK_OFFSET(0xDC41A30)
#define RPG_CLIENT_CHALLENGEPEAKGAMECONTEXT_SET_CURCHALLENGEPEAKMONSTER_OFFSET UNITYSDK_OFFSET(0xDC41A40)
#define RPG_CLIENT_CHALLENGEPEAKGAMECONTEXT_GET_CURCHALLENGEPEAKBOSS_OFFSET UNITYSDK_OFFSET(0xDC41A50)
#define RPG_CLIENT_CHALLENGEPEAKGAMECONTEXT_SET_CURCHALLENGEPEAKBOSS_OFFSET UNITYSDK_OFFSET(0xDC41A60)
#define RPG_CLIENT_CHALLENGEPEAKGAMECONTEXT_GET_ISHARDBOSS_OFFSET UNITYSDK_OFFSET(0xDC41A70)
#define RPG_CLIENT_CHALLENGEPEAKGAMECONTEXT_GET_CURRENTMAZEBUFF_OFFSET UNITYSDK_OFFSET(0xDC41AD0)
#define RPG_CLIENT_CHALLENGEPEAKGAMECONTEXT_SET_CURRENTMAZEBUFF_OFFSET UNITYSDK_OFFSET(0xDC41AE0)
#define RPG_CLIENT_CHALLENGEPEAKGAMECONTEXT_GET_PHASE_OFFSET UNITYSDK_OFFSET(0xDC41AF0)
#define RPG_CLIENT_CHALLENGEPEAKGAMECONTEXT_SET_PHASE_OFFSET UNITYSDK_OFFSET(0xDC41B00)
#define RPG_CLIENT_CHALLENGEPEAKGAMECONTEXT_GET_IGNORERECOVERENTRANCE_OFFSET UNITYSDK_OFFSET(0xDC41B10)
#define RPG_CLIENT_CHALLENGEPEAKGAMECONTEXT_SET_IGNORERECOVERENTRANCE_OFFSET UNITYSDK_OFFSET(0xDC41B20)
#define RPG_CLIENT_CHALLENGEPEAKGAMECONTEXT_CREATE_OFFSET UNITYSDK_OFFSET(0xDC41B30)
#define RPG_CLIENT_CHALLENGEPEAKGAMECONTEXT_STARTCHALLENGEBOSS_OFFSET UNITYSDK_OFFSET(0xDC42050)
#define RPG_CLIENT_CHALLENGEPEAKGAMECONTEXT_STARTCHALLENGENORMALLEVEL_OFFSET UNITYSDK_OFFSET(0xDC42380)
#define RPG_CLIENT_CHALLENGEPEAKGAMECONTEXT_RECOVER_OFFSET UNITYSDK_OFFSET(0xDC424E0)
#define RPG_CLIENT_CHALLENGEPEAKGAMECONTEXT_ONDESTROYED_OFFSET UNITYSDK_OFFSET(0xDC426D0)
#define RPG_CLIENT_CHALLENGEPEAKGAMECONTEXT_RPG_CLIENT_IGAMEFLOWMESSAGERECEIVER_RECEIVEMESSAGE_OFFSET UNITYSDK_OFFSET(0xDC42740)
#define RPG_CLIENT_CHALLENGEPEAKGAMECONTEXT_RPG_CLIENT_IGAMEFLOWEVENTRECEIVER_RECEIVEEVENT_OFFSET UNITYSDK_OFFSET(0xDC427B0)
#define RPG_CLIENT_CHALLENGEPEAKGAMECONTEXT_ONHIDELOADINGPAGE_OFFSET UNITYSDK_OFFSET(0xDC42810)
#define RPG_CLIENT_CHALLENGEPEAKGAMECONTEXT_HANDLEMAPCREATESTARTED_OFFSET UNITYSDK_OFFSET(0xDC42A90)
#define RPG_CLIENT_CHALLENGEPEAKGAMECONTEXT_HANDLEAUTOSHOWADVENTUREUI_OFFSET UNITYSDK_OFFSET(0xDC42B80)
#define RPG_CLIENT_CHALLENGEPEAKGAMECONTEXT_ONNETWORKRECONNECTED_OFFSET UNITYSDK_OFFSET(0xDC42D20)
#define RPG_CLIENT_CHALLENGEPEAKGAMECONTEXT_ONRESTARTCHALLENGE_OFFSET UNITYSDK_OFFSET(0xDC42D80)
#define RPG_CLIENT_CHALLENGEPEAKGAMECONTEXT_ONLEAVECHALLENGE_OFFSET UNITYSDK_OFFSET(0xDC42FA0)
#define RPG_CLIENT_CHALLENGEPEAKGAMECONTEXT_ONLEAVEBATTLE_OFFSET UNITYSDK_OFFSET(0xDC431A0)
#define RPG_CLIENT_CHALLENGEPEAKGAMECONTEXT_ONSHOWENTRANCE_OFFSET UNITYSDK_OFFSET(0xDC431F0)
#define RPG_CLIENT_CHALLENGEPEAKGAMECONTEXT_ONCHALLENGEPEAKSETTLEMENT_OFFSET UNITYSDK_OFFSET(0xDC43230)
#define RPG_CLIENT_CHALLENGEPEAKGAMECONTEXT_STARTCHALLENGE_OFFSET UNITYSDK_OFFSET(0xDC42170)
#define RPG_CLIENT_CHALLENGEPEAKGAMECONTEXT_RESTARTCHALLENGE_OFFSET UNITYSDK_OFFSET(0xDC42DF0)
#define RPG_CLIENT_CHALLENGEPEAKGAMECONTEXT_LEAVECHALLENGE_OFFSET UNITYSDK_OFFSET(0xDC42FF0)
#define RPG_CLIENT_CHALLENGEPEAKGAMECONTEXT_CHECKENVIRONMENTHINTHASSHOWN_OFFSET UNITYSDK_OFFSET(0xDC42970)
#define RPG_CLIENT_CHALLENGEPEAKGAMECONTEXT_MARKENVIRONMENTHINTHASSHOWN_OFFSET UNITYSDK_OFFSET(0xDC425A0)
#define RPG_CLIENT_CHALLENGEPEAKGAMECONTEXT_TRYRECOVERENTRANCE_OFFSET UNITYSDK_OFFSET(0xDC42BF0)
#define RPG_CLIENT_CHALLENGEPEAKGAMECONTEXT_SETLOADINGSTRATEGY_OFFSET UNITYSDK_OFFSET(0xDC42AE0)
#define RPG_CLIENT_CHALLENGEPEAKGAMECONTEXT_STARTCHALLENGE_B_46_0_OFFSET UNITYSDK_OFFSET(0xDC437F0)
#define RPG_CLIENT_CHALLENGEPEAKGAMECONTEXT_STARTCHALLENGE_B_46_1_OFFSET UNITYSDK_OFFSET(0xDC43800)

namespace RPG::Client {
namespace offsets {
struct ChallengePeakGameContext_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65791u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_HasShowEnvironmentHintChallenges = 0x20u;
    static constexpr ::std::size_t kField_m_CurrentMazeBuff_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_MessageRegistry = 0x30u;
    static constexpr ::std::size_t kField_m_CurChallengePeakMonster_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_EventRegistry = 0x40u;
    static constexpr ::std::size_t kField_m_CurChallengePeakBoss_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_CurrentGroup_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_IgnoreRecoverEntrance_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_m_Phase_k_u_BackingField = 0x5Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDC41BB0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentGroup = 0xDC41A10u;
    static constexpr ::std::uintptr_t kRva_set_CurrentGroup = 0xDC41A20u;
    static constexpr ::std::uintptr_t kRva_get_CurChallengePeakMonster = 0xDC41A30u;
    static constexpr ::std::uintptr_t kRva_set_CurChallengePeakMonster = 0xDC41A40u;
    static constexpr ::std::uintptr_t kRva_get_CurChallengePeakBoss = 0xDC41A50u;
    static constexpr ::std::uintptr_t kRva_set_CurChallengePeakBoss = 0xDC41A60u;
    static constexpr ::std::uintptr_t kRva_get_IsHardBoss = 0xDC41A70u;
    static constexpr ::std::uintptr_t kRva_get_CurrentMazeBuff = 0xDC41AD0u;
    static constexpr ::std::uintptr_t kRva_set_CurrentMazeBuff = 0xDC41AE0u;
    static constexpr ::std::uintptr_t kRva_get_Phase = 0xDC41AF0u;
    static constexpr ::std::uintptr_t kRva_set_Phase = 0xDC41B00u;
    static constexpr ::std::uintptr_t kRva_get_IgnoreRecoverEntrance = 0xDC41B10u;
    static constexpr ::std::uintptr_t kRva_set_IgnoreRecoverEntrance = 0xDC41B20u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDC41B30u;
    static constexpr ::std::uintptr_t kRva_StartChallengeBoss = 0xDC42050u;
    static constexpr ::std::uintptr_t kRva_StartChallengeNormalLevel = 0xDC42380u;
    static constexpr ::std::uintptr_t kRva_Recover = 0xDC424E0u;
    static constexpr ::std::uintptr_t kRva_m_OnDestroyed = 0xDC426D0u;
    static constexpr int kSlot_m_OnDestroyed = 4;
    static constexpr ::std::uintptr_t kRva_RPG_Client_IGameFlowMessageReceiver_ReceiveMessage = 0xDC42740u;
    static constexpr int kSlot_RPG_Client_IGameFlowMessageReceiver_ReceiveMessage = 5;
    static constexpr ::std::uintptr_t kRva_RPG_Client_IGameFlowEventReceiver_ReceiveEvent = 0xDC427B0u;
    static constexpr int kSlot_RPG_Client_IGameFlowEventReceiver_ReceiveEvent = 6;
    static constexpr ::std::uintptr_t kRva_m_OnHideLoadingPage = 0xDC42810u;
    static constexpr ::std::uintptr_t kRva_m_HandleMapCreateStarted = 0xDC42A90u;
    static constexpr ::std::uintptr_t kRva_m_HandleAutoShowAdventureUI = 0xDC42B80u;
    static constexpr ::std::uintptr_t kRva_m_OnNetworkReconnected = 0xDC42D20u;
    static constexpr ::std::uintptr_t kRva_m_OnRestartChallenge = 0xDC42D80u;
    static constexpr ::std::uintptr_t kRva_m_OnLeaveChallenge = 0xDC42FA0u;
    static constexpr ::std::uintptr_t kRva_m_OnLeaveBattle = 0xDC431A0u;
    static constexpr ::std::uintptr_t kRva_m_OnShowEntrance = 0xDC431F0u;
    static constexpr ::std::uintptr_t kRva_m_OnChallengePeakSettlement = 0xDC43230u;
    static constexpr ::std::uintptr_t kRva_m_StartChallenge = 0xDC42170u;
    static constexpr ::std::uintptr_t kRva_m_RestartChallenge = 0xDC42DF0u;
    static constexpr ::std::uintptr_t kRva_m_LeaveChallenge = 0xDC42FF0u;
    static constexpr ::std::uintptr_t kRva_m_CheckEnvironmentHintHasShown = 0xDC42970u;
    static constexpr ::std::uintptr_t kRva_m_MarkEnvironmentHintHasShown = 0xDC425A0u;
    static constexpr ::std::uintptr_t kRva_m_TryRecoverEntrance = 0xDC42BF0u;
    static constexpr ::std::uintptr_t kRva_m_SetLoadingStrategy = 0xDC42AE0u;
    static constexpr ::std::uintptr_t kRva_u_u_StartChallenge_b_u_46_0 = 0xDC437F0u;
    static constexpr ::std::uintptr_t kRva_u_u_StartChallenge_b_u_46_1 = 0xDC43800u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChallengePeakGameContext_TypeDefinitionIndex = 65791u;
#pragma pack(push, 1)
class ChallengePeakGameContext : public ::RPG::Client::BaseGameFlowContext {
public:
    using u_u_c_u_DisplayClass47_0 = ::RPG::Client::ChallengePeakGameContext__u_u_c_u_DisplayClass47_0;
    using u_u_c_u_DisplayClass48_0 = ::RPG::Client::ChallengePeakGameContext__u_u_c_u_DisplayClass48_0;
    ::Il2CppObject* m_HasShowEnvironmentHintChallenges; // 0x20
    ::RPG::GameCore::MazeBuffRow* m_CurrentMazeBuff_k_u_BackingField; // 0x28
    ::PLLPNJOEDHF* m_MessageRegistry; // 0x30
    ::RPG::Client::ChallengePeak* m_CurChallengePeakMonster_k_u_BackingField; // 0x38
    ::JJGCEENBHPJ* m_EventRegistry; // 0x40
    ::RPG::Client::ChallengePeakBoss* m_CurChallengePeakBoss_k_u_BackingField; // 0x48
    ::RPG::Client::ChallengePeakGroup* m_CurrentGroup_k_u_BackingField; // 0x50
    ::System::Boolean m_IgnoreRecoverEntrance_k_u_BackingField; // 0x58
    ::std::uint8_t _pad_0x59[0x3];
    ::RPG::Client::ChallengePeakGamePhase m_Phase_k_u_BackingField; // 0x5C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::BaseGameFlow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDC41BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::BaseGameFlow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKGAMECONTEXT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::BaseGameFlow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKGAMECONTEXT_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentGroup = ::RPG::Client::ChallengePeakGroup* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentGroup { static constexpr ::std::uintptr_t rva = 0xDC41A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentGroup"; using Fn = Fn_get_CurrentGroup; };
    ::RPG::Client::ChallengePeakGroup* get_CurrentGroup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKGAMECONTEXT_GET_CURRENTGROUP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChallengePeakGroup* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKGAMECONTEXT_GET_CURRENTGROUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentGroup = ::System::Void (*)(void*, ::RPG::Client::ChallengePeakGroup*, const ::MethodInfo*);
    struct Hook_set_CurrentGroup { static constexpr ::std::uintptr_t rva = 0xDC41A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentGroup"; using Fn = Fn_set_CurrentGroup; };
    ::System::Void set_CurrentGroup(::RPG::Client::ChallengePeakGroup* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKGAMECONTEXT_SET_CURRENTGROUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChallengePeakGroup*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKGAMECONTEXT_SET_CURRENTGROUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurChallengePeakMonster = ::RPG::Client::ChallengePeak* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurChallengePeakMonster { static constexpr ::std::uintptr_t rva = 0xDC41A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurChallengePeakMonster"; using Fn = Fn_get_CurChallengePeakMonster; };
    ::RPG::Client::ChallengePeak* get_CurChallengePeakMonster(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKGAMECONTEXT_GET_CURCHALLENGEPEAKMONSTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChallengePeak* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKGAMECONTEXT_GET_CURCHALLENGEPEAKMONSTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurChallengePeakMonster = ::System::Void (*)(void*, ::RPG::Client::ChallengePeak*, const ::MethodInfo*);
    struct Hook_set_CurChallengePeakMonster { static constexpr ::std::uintptr_t rva = 0xDC41A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurChallengePeakMonster"; using Fn = Fn_set_CurChallengePeakMonster; };
    ::System::Void set_CurChallengePeakMonster(::RPG::Client::ChallengePeak* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKGAMECONTEXT_SET_CURCHALLENGEPEAKMONSTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChallengePeak*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKGAMECONTEXT_SET_CURCHALLENGEPEAKMONSTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurChallengePeakBoss = ::RPG::Client::ChallengePeakBoss* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurChallengePeakBoss { static constexpr ::std::uintptr_t rva = 0xDC41A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurChallengePeakBoss"; using Fn = Fn_get_CurChallengePeakBoss; };
    ::RPG::Client::ChallengePeakBoss* get_CurChallengePeakBoss(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKGAMECONTEXT_GET_CURCHALLENGEPEAKBOSS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChallengePeakBoss* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKGAMECONTEXT_GET_CURCHALLENGEPEAKBOSS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurChallengePeakBoss = ::System::Void (*)(void*, ::RPG::Client::ChallengePeakBoss*, const ::MethodInfo*);
    struct Hook_set_CurChallengePeakBoss { static constexpr ::std::uintptr_t rva = 0xDC41A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurChallengePeakBoss"; using Fn = Fn_set_CurChallengePeakBoss; };
    ::System::Void set_CurChallengePeakBoss(::RPG::Client::ChallengePeakBoss* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKGAMECONTEXT_SET_CURCHALLENGEPEAKBOSS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChallengePeakBoss*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKGAMECONTEXT_SET_CURCHALLENGEPEAKBOSS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsHardBoss = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsHardBoss { static constexpr ::std::uintptr_t rva = 0xDC41A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsHardBoss"; using Fn = Fn_get_IsHardBoss; };
    ::System::Boolean get_IsHardBoss(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKGAMECONTEXT_GET_ISHARDBOSS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKGAMECONTEXT_GET_ISHARDBOSS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentMazeBuff = ::RPG::GameCore::MazeBuffRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentMazeBuff { static constexpr ::std::uintptr_t rva = 0xDC41AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentMazeBuff"; using Fn = Fn_get_CurrentMazeBuff; };
    ::RPG::GameCore::MazeBuffRow* get_CurrentMazeBuff(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKGAMECONTEXT_GET_CURRENTMAZEBUFF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MazeBuffRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKGAMECONTEXT_GET_CURRENTMAZEBUFF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentMazeBuff = ::System::Void (*)(void*, ::RPG::GameCore::MazeBuffRow*, const ::MethodInfo*);
    struct Hook_set_CurrentMazeBuff { static constexpr ::std::uintptr_t rva = 0xDC41AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentMazeBuff"; using Fn = Fn_set_CurrentMazeBuff; };
    ::System::Void set_CurrentMazeBuff(::RPG::GameCore::MazeBuffRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKGAMECONTEXT_SET_CURRENTMAZEBUFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::MazeBuffRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKGAMECONTEXT_SET_CURRENTMAZEBUFF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Phase = ::RPG::Client::ChallengePeakGamePhase (*)(void*, const ::MethodInfo*);
    struct Hook_get_Phase { static constexpr ::std::uintptr_t rva = 0xDC41AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Phase"; using Fn = Fn_get_Phase; };
    ::RPG::Client::ChallengePeakGamePhase get_Phase(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKGAMECONTEXT_GET_PHASE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChallengePeakGamePhase (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKGAMECONTEXT_GET_PHASE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Phase = ::System::Void (*)(void*, ::RPG::Client::ChallengePeakGamePhase, const ::MethodInfo*);
    struct Hook_set_Phase { static constexpr ::std::uintptr_t rva = 0xDC41B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Phase"; using Fn = Fn_set_Phase; };
    ::System::Void set_Phase(::RPG::Client::ChallengePeakGamePhase a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKGAMECONTEXT_SET_PHASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChallengePeakGamePhase, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKGAMECONTEXT_SET_PHASE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IgnoreRecoverEntrance = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IgnoreRecoverEntrance { static constexpr ::std::uintptr_t rva = 0xDC41B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IgnoreRecoverEntrance"; using Fn = Fn_get_IgnoreRecoverEntrance; };
    ::System::Boolean get_IgnoreRecoverEntrance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKGAMECONTEXT_GET_IGNORERECOVERENTRANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKGAMECONTEXT_GET_IGNORERECOVERENTRANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IgnoreRecoverEntrance = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IgnoreRecoverEntrance { static constexpr ::std::uintptr_t rva = 0xDC41B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IgnoreRecoverEntrance"; using Fn = Fn_set_IgnoreRecoverEntrance; };
    ::System::Void set_IgnoreRecoverEntrance(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKGAMECONTEXT_SET_IGNORERECOVERENTRANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKGAMECONTEXT_SET_IGNORERECOVERENTRANCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ChallengePeakGameContext* (*)(::RPG::Client::BaseGameFlow*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDC41B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ChallengePeakGameContext* Create(::RPG::Client::BaseGameFlow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKGAMECONTEXT_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChallengePeakGameContext* (*)(::RPG::Client::BaseGameFlow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKGAMECONTEXT_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_StartChallengeBoss = ::System::Void (*)(void*, ::RPG::Client::ChallengePeakBoss*, ::RPG::GameCore::MazeBuffRow*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_StartChallengeBoss { static constexpr ::std::uintptr_t rva = 0xDC42050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartChallengeBoss"; using Fn = Fn_StartChallengeBoss; };
    ::System::Void StartChallengeBoss(::RPG::Client::ChallengePeakBoss* a1, ::RPG::GameCore::MazeBuffRow* a2, ::Il2CppList<::System::UInt32>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKGAMECONTEXT_STARTCHALLENGEBOSS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChallengePeakBoss*, ::RPG::GameCore::MazeBuffRow*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKGAMECONTEXT_STARTCHALLENGEBOSS_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_StartChallengeNormalLevel = ::System::Void (*)(void*, ::RPG::Client::ChallengePeak*, const ::MethodInfo*);
    struct Hook_StartChallengeNormalLevel { static constexpr ::std::uintptr_t rva = 0xDC42380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartChallengeNormalLevel"; using Fn = Fn_StartChallengeNormalLevel; };
    ::System::Void StartChallengeNormalLevel(::RPG::Client::ChallengePeak* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKGAMECONTEXT_STARTCHALLENGENORMALLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChallengePeak*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKGAMECONTEXT_STARTCHALLENGENORMALLEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Recover = ::System::Void (*)(void*, ::ENAEEMJLELJ*, const ::MethodInfo*);
    struct Hook_Recover { static constexpr ::std::uintptr_t rva = 0xDC424E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Recover"; using Fn = Fn_Recover; };
    ::System::Void Recover(::ENAEEMJLELJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKGAMECONTEXT_RECOVER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ENAEEMJLELJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKGAMECONTEXT_RECOVER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnDestroyed = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnDestroyed { static constexpr ::std::uintptr_t rva = 0xDC426D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "_OnDestroyed"; using Fn = Fn_m_OnDestroyed; };
    ::System::Void m_OnDestroyed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKGAMECONTEXT_ONDESTROYED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKGAMECONTEXT_ONDESTROYED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnDestroyed() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_RPG_Client_IGameFlowMessageReceiver_ReceiveMessage = ::System::Void (*)(void*, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RPG_Client_IGameFlowMessageReceiver_ReceiveMessage { static constexpr ::std::uintptr_t rva = 0xDC42740u; static constexpr int slot = 5; static constexpr ::std::string_view name = "RPG.Client.IGameFlowMessageReceiver.ReceiveMessage"; using Fn = Fn_RPG_Client_IGameFlowMessageReceiver_ReceiveMessage; };
    ::System::Void RPG_Client_IGameFlowMessageReceiver_ReceiveMessage(::System::Int32 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKGAMECONTEXT_RPG_CLIENT_IGAMEFLOWMESSAGERECEIVER_RECEIVEMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKGAMECONTEXT_RPG_CLIENT_IGAMEFLOWMESSAGERECEIVER_RECEIVEMESSAGE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_RPG_Client_IGameFlowMessageReceiver_ReceiveMessage(::System::Int32 a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_RPG_Client_IGameFlowEventReceiver_ReceiveEvent = ::System::Void (*)(void*, ::KLJANPDNDBJ*, const ::MethodInfo*);
    struct Hook_RPG_Client_IGameFlowEventReceiver_ReceiveEvent { static constexpr ::std::uintptr_t rva = 0xDC427B0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "RPG.Client.IGameFlowEventReceiver.ReceiveEvent"; using Fn = Fn_RPG_Client_IGameFlowEventReceiver_ReceiveEvent; };
    ::System::Void RPG_Client_IGameFlowEventReceiver_ReceiveEvent(::KLJANPDNDBJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKGAMECONTEXT_RPG_CLIENT_IGAMEFLOWEVENTRECEIVER_RECEIVEEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KLJANPDNDBJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKGAMECONTEXT_RPG_CLIENT_IGAMEFLOWEVENTRECEIVER_RECEIVEEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_RPG_Client_IGameFlowEventReceiver_ReceiveEvent(::KLJANPDNDBJ* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_m_OnHideLoadingPage = ::System::Void (*)(void*, ::LCCAJMENCKJ*, const ::MethodInfo*);
    struct Hook_m_OnHideLoadingPage { static constexpr ::std::uintptr_t rva = 0xDC42810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnHideLoadingPage"; using Fn = Fn_m_OnHideLoadingPage; };
    ::System::Void m_OnHideLoadingPage(::LCCAJMENCKJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKGAMECONTEXT_ONHIDELOADINGPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LCCAJMENCKJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKGAMECONTEXT_ONHIDELOADINGPAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_HandleMapCreateStarted = ::System::Void (*)(void*, ::AMMGMGJFMOO*, const ::MethodInfo*);
    struct Hook_m_HandleMapCreateStarted { static constexpr ::std::uintptr_t rva = 0xDC42A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HandleMapCreateStarted"; using Fn = Fn_m_HandleMapCreateStarted; };
    ::System::Void m_HandleMapCreateStarted(::AMMGMGJFMOO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKGAMECONTEXT_HANDLEMAPCREATESTARTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AMMGMGJFMOO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKGAMECONTEXT_HANDLEMAPCREATESTARTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_HandleAutoShowAdventureUI = ::System::Void (*)(void*, ::DPFOOEAMHID*, const ::MethodInfo*);
    struct Hook_m_HandleAutoShowAdventureUI { static constexpr ::std::uintptr_t rva = 0xDC42B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HandleAutoShowAdventureUI"; using Fn = Fn_m_HandleAutoShowAdventureUI; };
    ::System::Void m_HandleAutoShowAdventureUI(::DPFOOEAMHID* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKGAMECONTEXT_HANDLEAUTOSHOWADVENTUREUI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DPFOOEAMHID*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKGAMECONTEXT_HANDLEAUTOSHOWADVENTUREUI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnNetworkReconnected = ::System::Void (*)(void*, ::DJNGLNNIAFL*, const ::MethodInfo*);
    struct Hook_m_OnNetworkReconnected { static constexpr ::std::uintptr_t rva = 0xDC42D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnNetworkReconnected"; using Fn = Fn_m_OnNetworkReconnected; };
    ::System::Void m_OnNetworkReconnected(::DJNGLNNIAFL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKGAMECONTEXT_ONNETWORKRECONNECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DJNGLNNIAFL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKGAMECONTEXT_ONNETWORKRECONNECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnRestartChallenge = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_m_OnRestartChallenge { static constexpr ::std::uintptr_t rva = 0xDC42D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnRestartChallenge"; using Fn = Fn_m_OnRestartChallenge; };
    ::System::Void m_OnRestartChallenge(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKGAMECONTEXT_ONRESTARTCHALLENGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKGAMECONTEXT_ONRESTARTCHALLENGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnLeaveChallenge = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnLeaveChallenge { static constexpr ::std::uintptr_t rva = 0xDC42FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnLeaveChallenge"; using Fn = Fn_m_OnLeaveChallenge; };
    ::System::Void m_OnLeaveChallenge(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKGAMECONTEXT_ONLEAVECHALLENGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKGAMECONTEXT_ONLEAVECHALLENGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnLeaveBattle = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_m_OnLeaveBattle { static constexpr ::std::uintptr_t rva = 0xDC431A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnLeaveBattle"; using Fn = Fn_m_OnLeaveBattle; };
    ::System::Void m_OnLeaveBattle(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKGAMECONTEXT_ONLEAVEBATTLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKGAMECONTEXT_ONLEAVEBATTLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnShowEntrance = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnShowEntrance { static constexpr ::std::uintptr_t rva = 0xDC431F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnShowEntrance"; using Fn = Fn_m_OnShowEntrance; };
    ::System::Void m_OnShowEntrance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKGAMECONTEXT_ONSHOWENTRANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKGAMECONTEXT_ONSHOWENTRANCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnChallengePeakSettlement = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnChallengePeakSettlement { static constexpr ::std::uintptr_t rva = 0xDC43230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnChallengePeakSettlement"; using Fn = Fn_m_OnChallengePeakSettlement; };
    ::System::Void m_OnChallengePeakSettlement(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKGAMECONTEXT_ONCHALLENGEPEAKSETTLEMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKGAMECONTEXT_ONCHALLENGEPEAKSETTLEMENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_StartChallenge = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_m_StartChallenge { static constexpr ::std::uintptr_t rva = 0xDC42170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_StartChallenge"; using Fn = Fn_m_StartChallenge; };
    ::System::Void m_StartChallenge(::System::UInt32 a1, ::System::UInt32 a2, ::Il2CppList<::System::UInt32>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKGAMECONTEXT_STARTCHALLENGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKGAMECONTEXT_STARTCHALLENGE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_RestartChallenge = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_m_RestartChallenge { static constexpr ::std::uintptr_t rva = 0xDC42DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RestartChallenge"; using Fn = Fn_m_RestartChallenge; };
    ::System::Void m_RestartChallenge(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKGAMECONTEXT_RESTARTCHALLENGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKGAMECONTEXT_RESTARTCHALLENGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_LeaveChallenge = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_m_LeaveChallenge { static constexpr ::std::uintptr_t rva = 0xDC42FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_LeaveChallenge"; using Fn = Fn_m_LeaveChallenge; };
    ::System::Void m_LeaveChallenge(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKGAMECONTEXT_LEAVECHALLENGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKGAMECONTEXT_LEAVECHALLENGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CheckEnvironmentHintHasShown = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_CheckEnvironmentHintHasShown { static constexpr ::std::uintptr_t rva = 0xDC42970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckEnvironmentHintHasShown"; using Fn = Fn_m_CheckEnvironmentHintHasShown; };
    ::System::Boolean m_CheckEnvironmentHintHasShown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKGAMECONTEXT_CHECKENVIRONMENTHINTHASSHOWN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKGAMECONTEXT_CHECKENVIRONMENTHINTHASSHOWN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_MarkEnvironmentHintHasShown = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_MarkEnvironmentHintHasShown { static constexpr ::std::uintptr_t rva = 0xDC425A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_MarkEnvironmentHintHasShown"; using Fn = Fn_m_MarkEnvironmentHintHasShown; };
    ::System::Void m_MarkEnvironmentHintHasShown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKGAMECONTEXT_MARKENVIRONMENTHINTHASSHOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKGAMECONTEXT_MARKENVIRONMENTHINTHASSHOWN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryRecoverEntrance = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryRecoverEntrance { static constexpr ::std::uintptr_t rva = 0xDC42BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryRecoverEntrance"; using Fn = Fn_m_TryRecoverEntrance; };
    ::System::Boolean m_TryRecoverEntrance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKGAMECONTEXT_TRYRECOVERENTRANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKGAMECONTEXT_TRYRECOVERENTRANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetLoadingStrategy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetLoadingStrategy { static constexpr ::std::uintptr_t rva = 0xDC42AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetLoadingStrategy"; using Fn = Fn_m_SetLoadingStrategy; };
    ::System::Void m_SetLoadingStrategy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKGAMECONTEXT_SETLOADINGSTRATEGY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKGAMECONTEXT_SETLOADINGSTRATEGY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_StartChallenge_b_u_46_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_StartChallenge_b_u_46_0 { static constexpr ::std::uintptr_t rva = 0xDC437F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_StartChallenge>b__46_0"; using Fn = Fn_u_u_StartChallenge_b_u_46_0; };
    ::System::Void u_u_StartChallenge_b_u_46_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKGAMECONTEXT_STARTCHALLENGE_B_46_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKGAMECONTEXT_STARTCHALLENGE_B_46_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_StartChallenge_b_u_46_1 = ::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*);
    struct Hook_u_u_StartChallenge_b_u_46_1 { static constexpr ::std::uintptr_t rva = 0xDC43800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_StartChallenge>b__46_1"; using Fn = Fn_u_u_StartChallenge_b_u_46_1; };
    ::System::Void u_u_StartChallenge_b_u_46_1(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKGAMECONTEXT_STARTCHALLENGE_B_46_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKGAMECONTEXT_STARTCHALLENGE_B_46_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChallengePeakGameContext) == 0x60, "ChallengePeakGameContext size mismatch");
static_assert(offsetof(ChallengePeakGameContext, m_HasShowEnvironmentHintChallenges) == 0x20, "ChallengePeakGameContext.m_HasShowEnvironmentHintChallenges offset mismatch");
static_assert(offsetof(ChallengePeakGameContext, m_CurrentMazeBuff_k_u_BackingField) == 0x28, "ChallengePeakGameContext.m_CurrentMazeBuff_k_u_BackingField offset mismatch");
static_assert(offsetof(ChallengePeakGameContext, m_MessageRegistry) == 0x30, "ChallengePeakGameContext.m_MessageRegistry offset mismatch");
static_assert(offsetof(ChallengePeakGameContext, m_CurChallengePeakMonster_k_u_BackingField) == 0x38, "ChallengePeakGameContext.m_CurChallengePeakMonster_k_u_BackingField offset mismatch");
static_assert(offsetof(ChallengePeakGameContext, m_EventRegistry) == 0x40, "ChallengePeakGameContext.m_EventRegistry offset mismatch");
static_assert(offsetof(ChallengePeakGameContext, m_CurChallengePeakBoss_k_u_BackingField) == 0x48, "ChallengePeakGameContext.m_CurChallengePeakBoss_k_u_BackingField offset mismatch");
static_assert(offsetof(ChallengePeakGameContext, m_CurrentGroup_k_u_BackingField) == 0x50, "ChallengePeakGameContext.m_CurrentGroup_k_u_BackingField offset mismatch");
static_assert(offsetof(ChallengePeakGameContext, m_IgnoreRecoverEntrance_k_u_BackingField) == 0x58, "ChallengePeakGameContext.m_IgnoreRecoverEntrance_k_u_BackingField offset mismatch");
static_assert(offsetof(ChallengePeakGameContext, m_Phase_k_u_BackingField) == 0x5C, "ChallengePeakGameContext.m_Phase_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
