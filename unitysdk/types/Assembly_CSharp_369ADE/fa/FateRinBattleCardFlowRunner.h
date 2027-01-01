#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLECARDFLOWRUNNER_CTOR_OFFSET UNITYSDK_OFFSET(0xE281E60)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLECARDFLOWRUNNER_INIT_OFFSET UNITYSDK_OFFSET(0xE27FCC0)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLECARDFLOWRUNNER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE27FD00)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLECARDFLOWRUNNER_GET_ADDCARDTOHANDSPAWNANCHOR_OFFSET UNITYSDK_OFFSET(0xE27FF80)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLECARDFLOWRUNNER_PLAYDRAWFLOW_OFFSET UNITYSDK_OFFSET(0xE27FFF0)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLECARDFLOWRUNNER_PLAYADDCARDTOHANDFLOW_OFFSET UNITYSDK_OFFSET(0xE280CF0)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLECARDFLOWRUNNER_PLAYSTACKABLEADDCARDTOHANDFLOW_OFFSET UNITYSDK_OFFSET(0xE280DD0)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLECARDFLOWRUNNER_PLAYPROJECTIONREPLICATEFLOW_OFFSET UNITYSDK_OFFSET(0xE280EB0)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLECARDFLOWRUNNER_CANCELPROJECTIONREPLICATEFLOW_OFFSET UNITYSDK_OFFSET(0xE281000)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLECARDFLOWRUNNER_PLAYADDCARDTODRAWPILEFLOW_OFFSET UNITYSDK_OFFSET(0xE2812A0)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLECARDFLOWRUNNER_PLAYADDCARDTODISCARDPILEFLOW_OFFSET UNITYSDK_OFFSET(0xE281370)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLECARDFLOWRUNNER_PLAYDISCARDFLOW_OFFSET UNITYSDK_OFFSET(0xE281460)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLECARDFLOWRUNNER_PLAYDISCARDFLOWFROMWORLDPOSITION_OFFSET UNITYSDK_OFFSET(0xE2816C0)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLECARDFLOWRUNNER_PLAYFIREOUTFLOW_OFFSET UNITYSDK_OFFSET(0xE281A90)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLECARDFLOWRUNNER_PLAYFIREOUTFLOWFROMWORLDPOSITION_OFFSET UNITYSDK_OFFSET(0xE281BA0)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLECARDFLOWRUNNER_PLAYSHUFFLEFLOW_OFFSET UNITYSDK_OFFSET(0xE281D90)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLECARDFLOWRUNNER_CANCELALLFLOWS_OFFSET UNITYSDK_OFFSET(0xE27FD50)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLECARDFLOWRUNNER_TRACK_OFFSET UNITYSDK_OFFSET(0xE280B50)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLECARDFLOWRUNNER_UNTRACK_OFFSET UNITYSDK_OFFSET(0xE281170)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLECARDFLOWRUNNER_GET_AUDIOSERVICE_OFFSET UNITYSDK_OFFSET(0xE280100)

namespace RPG::Client::FateRin::View::Battle {
namespace offsets {
struct FateRinBattleCardFlowRunner_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85372u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DrawCardFlowView = 0x18u;
    static constexpr ::std::size_t kField_m_AddCardToHandFlowView = 0x20u;
    static constexpr ::std::size_t kField_m_AddCardToPileFlowView = 0x28u;
    static constexpr ::std::size_t kField_m_StackableAddCardToHandFlowView = 0x30u;
    static constexpr ::std::size_t kField_m_DiscardCardFlowView = 0x38u;
    static constexpr ::std::size_t kField_m_FireOutCardFlowView = 0x40u;
    static constexpr ::std::size_t kField_m_ShuffleTrailEffectView = 0x48u;
    static constexpr ::std::size_t kField_m_EffectController = 0x50u;
    static constexpr ::std::size_t kField_m_RunningCommands = 0x58u;
    static constexpr ::std::size_t kField_m_ProjectionReplicateCommand = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE281E60u;
    static constexpr ::std::uintptr_t kRva_Init = 0xE27FCC0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE27FD00u;
    static constexpr ::std::uintptr_t kRva_get_AddCardToHandSpawnAnchor = 0xE27FF80u;
    static constexpr ::std::uintptr_t kRva_PlayDrawFlow = 0xE27FFF0u;
    static constexpr ::std::uintptr_t kRva_PlayAddCardToHandFlow = 0xE280CF0u;
    static constexpr ::std::uintptr_t kRva_PlayStackableAddCardToHandFlow = 0xE280DD0u;
    static constexpr ::std::uintptr_t kRva_PlayProjectionReplicateFlow = 0xE280EB0u;
    static constexpr ::std::uintptr_t kRva_CancelProjectionReplicateFlow = 0xE281000u;
    static constexpr ::std::uintptr_t kRva_PlayAddCardToDrawPileFlow = 0xE2812A0u;
    static constexpr ::std::uintptr_t kRva_PlayAddCardToDiscardPileFlow = 0xE281370u;
    static constexpr ::std::uintptr_t kRva_PlayDiscardFlow = 0xE281460u;
    static constexpr ::std::uintptr_t kRva_PlayDiscardFlowFromWorldPosition = 0xE2816C0u;
    static constexpr ::std::uintptr_t kRva_PlayFireOutFlow = 0xE281A90u;
    static constexpr ::std::uintptr_t kRva_PlayFireOutFlowFromWorldPosition = 0xE281BA0u;
    static constexpr ::std::uintptr_t kRva_PlayShuffleFlow = 0xE281D90u;
    static constexpr ::std::uintptr_t kRva_CancelAllFlows = 0xE27FD50u;
    static constexpr ::std::uintptr_t kRva_m_Track = 0xE280B50u;
    static constexpr ::std::uintptr_t kRva_m_Untrack = 0xE281170u;
    static constexpr ::std::uintptr_t kRva_get_u_AudioService = 0xE280100u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateRinBattleCardFlowRunner_TypeDefinitionIndex = 85372u;
#pragma pack(push, 1)
class FateRinBattleCardFlowRunner : public ::UnityEngine::MonoBehaviour {
public:
    using u_u_c_u_DisplayClass15_0 = ::RPG::Client::FateRin::View::Battle::FateRinBattleCardFlowRunner__u_u_c_u_DisplayClass15_0;
    using u_u_c_u_DisplayClass25_0 = ::RPG::Client::FateRin::View::Battle::FateRinBattleCardFlowRunner__u_u_c_u_DisplayClass25_0;
    ::RPG::Client::FateRin::View::Battle::FateRinDrawCardFlowView* m_DrawCardFlowView; // 0x18
    ::RPG::Client::FateRin::View::Battle::FateRinAddCardToHandFlowView* m_AddCardToHandFlowView; // 0x20
    ::RPG::Client::FateRin::View::Battle::FateRinAddCardToPileFlowView* m_AddCardToPileFlowView; // 0x28
    ::RPG::Client::FateRin::View::Battle::FateRinStackableAddCardToHandFlowView* m_StackableAddCardToHandFlowView; // 0x30
    ::RPG::Client::FateRin::View::Battle::FateRinDiscardCardFlowView* m_DiscardCardFlowView; // 0x38
    ::RPG::Client::FateRin::View::Battle::FateRinFireOutCardFlowView* m_FireOutCardFlowView; // 0x40
    ::RPG::Client::FateRin::View::Battle::FateRinShuffleTrailEffectView* m_ShuffleTrailEffectView; // 0x48
    ::RPG::Client::FateRin::View::Battle::FateRinEffectController* m_EffectController; // 0x50
    ::Il2CppList<::IFEABBJBIGK*>* m_RunningCommands; // 0x58
    ::IFEABBJBIGK* m_ProjectionReplicateCommand; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE281E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLECARDFLOWRUNNER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLECARDFLOWRUNNER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xE27FCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLECARDFLOWRUNNER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLECARDFLOWRUNNER_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE27FD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLECARDFLOWRUNNER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLECARDFLOWRUNNER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AddCardToHandSpawnAnchor = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AddCardToHandSpawnAnchor { static constexpr ::std::uintptr_t rva = 0xE27FF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AddCardToHandSpawnAnchor"; using Fn = Fn_get_AddCardToHandSpawnAnchor; };
    ::UnityEngine::Transform* get_AddCardToHandSpawnAnchor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLECARDFLOWRUNNER_GET_ADDCARDTOHANDSPAWNANCHOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLECARDFLOWRUNNER_GET_ADDCARDTOHANDSPAWNANCHOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PlayDrawFlow = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, ::RPG::Client::FateRin::Battle::IFateRinBattleHudCardAreaViewModel*, ::RPG::Client::FateRin::Battle::IFateRinBattleHudCardPileBtnViewModel*, ::RPG::Client::FateRin::View::Battle::FateRinBattleHudHandCardLayout*, ::RPG::Client::Promises::IPendingPromise*, const ::MethodInfo*);
    struct Hook_PlayDrawFlow { static constexpr ::std::uintptr_t rva = 0xE27FFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayDrawFlow"; using Fn = Fn_PlayDrawFlow; };
    ::System::Void PlayDrawFlow(::Il2CppObject* a1, ::Il2CppObject* a2, ::RPG::Client::FateRin::Battle::IFateRinBattleHudCardAreaViewModel* a3, ::RPG::Client::FateRin::Battle::IFateRinBattleHudCardPileBtnViewModel* a4, ::RPG::Client::FateRin::View::Battle::FateRinBattleHudHandCardLayout* a5, ::RPG::Client::Promises::IPendingPromise* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLECARDFLOWRUNNER_PLAYDRAWFLOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, ::RPG::Client::FateRin::Battle::IFateRinBattleHudCardAreaViewModel*, ::RPG::Client::FateRin::Battle::IFateRinBattleHudCardPileBtnViewModel*, ::RPG::Client::FateRin::View::Battle::FateRinBattleHudHandCardLayout*, ::RPG::Client::Promises::IPendingPromise*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLECARDFLOWRUNNER_PLAYDRAWFLOW_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_PlayAddCardToHandFlow = ::System::Void (*)(void*, ::Il2CppObject*, ::RPG::Client::FateRin::Battle::IFateRinBattleHudCardAreaViewModel*, ::RPG::Client::FateRin::View::Battle::FateRinBattleHudHandCardLayout*, ::Il2CppObject*, ::RPG::Client::Promises::IPendingPromise*, const ::MethodInfo*);
    struct Hook_PlayAddCardToHandFlow { static constexpr ::std::uintptr_t rva = 0xE280CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayAddCardToHandFlow"; using Fn = Fn_PlayAddCardToHandFlow; };
    ::System::Void PlayAddCardToHandFlow(::Il2CppObject* a1, ::RPG::Client::FateRin::Battle::IFateRinBattleHudCardAreaViewModel* a2, ::RPG::Client::FateRin::View::Battle::FateRinBattleHudHandCardLayout* a3, ::Il2CppObject* a4, ::RPG::Client::Promises::IPendingPromise* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLECARDFLOWRUNNER_PLAYADDCARDTOHANDFLOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::RPG::Client::FateRin::Battle::IFateRinBattleHudCardAreaViewModel*, ::RPG::Client::FateRin::View::Battle::FateRinBattleHudHandCardLayout*, ::Il2CppObject*, ::RPG::Client::Promises::IPendingPromise*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLECARDFLOWRUNNER_PLAYADDCARDTOHANDFLOW_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_PlayStackableAddCardToHandFlow = ::System::Void (*)(void*, ::RPG::Client::FateRin::View::Card::FateRinCardPosControlView*, ::Il2CppObject*, ::RPG::Client::FateRin::Battle::IFateRinBattleHudCardAreaViewModel*, ::RPG::Client::FateRin::View::Battle::FateRinBattleHudHandCardLayout*, ::RPG::Client::Promises::IPendingPromise*, const ::MethodInfo*);
    struct Hook_PlayStackableAddCardToHandFlow { static constexpr ::std::uintptr_t rva = 0xE280DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayStackableAddCardToHandFlow"; using Fn = Fn_PlayStackableAddCardToHandFlow; };
    ::System::Void PlayStackableAddCardToHandFlow(::RPG::Client::FateRin::View::Card::FateRinCardPosControlView* a1, ::Il2CppObject* a2, ::RPG::Client::FateRin::Battle::IFateRinBattleHudCardAreaViewModel* a3, ::RPG::Client::FateRin::View::Battle::FateRinBattleHudHandCardLayout* a4, ::RPG::Client::Promises::IPendingPromise* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLECARDFLOWRUNNER_PLAYSTACKABLEADDCARDTOHANDFLOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateRin::View::Card::FateRinCardPosControlView*, ::Il2CppObject*, ::RPG::Client::FateRin::Battle::IFateRinBattleHudCardAreaViewModel*, ::RPG::Client::FateRin::View::Battle::FateRinBattleHudHandCardLayout*, ::RPG::Client::Promises::IPendingPromise*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLECARDFLOWRUNNER_PLAYSTACKABLEADDCARDTOHANDFLOW_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_PlayProjectionReplicateFlow = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Action*, const ::MethodInfo*);
    struct Hook_PlayProjectionReplicateFlow { static constexpr ::std::uintptr_t rva = 0xE280EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayProjectionReplicateFlow"; using Fn = Fn_PlayProjectionReplicateFlow; };
    ::System::Void PlayProjectionReplicateFlow(::Il2CppObject* a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLECARDFLOWRUNNER_PLAYPROJECTIONREPLICATEFLOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLECARDFLOWRUNNER_PLAYPROJECTIONREPLICATEFLOW_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CancelProjectionReplicateFlow = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CancelProjectionReplicateFlow { static constexpr ::std::uintptr_t rva = 0xE281000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CancelProjectionReplicateFlow"; using Fn = Fn_CancelProjectionReplicateFlow; };
    ::System::Void CancelProjectionReplicateFlow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLECARDFLOWRUNNER_CANCELPROJECTIONREPLICATEFLOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLECARDFLOWRUNNER_CANCELPROJECTIONREPLICATEFLOW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PlayAddCardToDrawPileFlow = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, ::RPG::Client::FateRin::Battle::IFateRinBattleHudCardPileBtnViewModel*, ::RPG::Client::Promises::IPendingPromise*, const ::MethodInfo*);
    struct Hook_PlayAddCardToDrawPileFlow { static constexpr ::std::uintptr_t rva = 0xE2812A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayAddCardToDrawPileFlow"; using Fn = Fn_PlayAddCardToDrawPileFlow; };
    ::System::Void PlayAddCardToDrawPileFlow(::Il2CppObject* a1, ::Il2CppObject* a2, ::RPG::Client::FateRin::Battle::IFateRinBattleHudCardPileBtnViewModel* a3, ::RPG::Client::Promises::IPendingPromise* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLECARDFLOWRUNNER_PLAYADDCARDTODRAWPILEFLOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, ::RPG::Client::FateRin::Battle::IFateRinBattleHudCardPileBtnViewModel*, ::RPG::Client::Promises::IPendingPromise*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLECARDFLOWRUNNER_PLAYADDCARDTODRAWPILEFLOW_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_PlayAddCardToDiscardPileFlow = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, ::RPG::Client::FateRin::Battle::IFateRinBattleHudCardPileBtnViewModel*, ::RPG::Client::Promises::IPendingPromise*, const ::MethodInfo*);
    struct Hook_PlayAddCardToDiscardPileFlow { static constexpr ::std::uintptr_t rva = 0xE281370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayAddCardToDiscardPileFlow"; using Fn = Fn_PlayAddCardToDiscardPileFlow; };
    ::System::Void PlayAddCardToDiscardPileFlow(::Il2CppObject* a1, ::Il2CppObject* a2, ::RPG::Client::FateRin::Battle::IFateRinBattleHudCardPileBtnViewModel* a3, ::RPG::Client::Promises::IPendingPromise* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLECARDFLOWRUNNER_PLAYADDCARDTODISCARDPILEFLOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, ::RPG::Client::FateRin::Battle::IFateRinBattleHudCardPileBtnViewModel*, ::RPG::Client::Promises::IPendingPromise*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLECARDFLOWRUNNER_PLAYADDCARDTODISCARDPILEFLOW_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_PlayDiscardFlow = ::System::Void (*)(void*, ::Il2CppObject*, ::RPG::Client::FateRin::Battle::IFateRinBattleHudCardPileBtnViewModel*, ::RPG::Client::FateRin::View::Battle::FateRinBattleHudHandCardLayout*, ::RPG::Client::Promises::IPendingPromise*, const ::MethodInfo*);
    struct Hook_PlayDiscardFlow { static constexpr ::std::uintptr_t rva = 0xE281460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayDiscardFlow"; using Fn = Fn_PlayDiscardFlow; };
    ::System::Void PlayDiscardFlow(::Il2CppObject* a1, ::RPG::Client::FateRin::Battle::IFateRinBattleHudCardPileBtnViewModel* a2, ::RPG::Client::FateRin::View::Battle::FateRinBattleHudHandCardLayout* a3, ::RPG::Client::Promises::IPendingPromise* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLECARDFLOWRUNNER_PLAYDISCARDFLOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::RPG::Client::FateRin::Battle::IFateRinBattleHudCardPileBtnViewModel*, ::RPG::Client::FateRin::View::Battle::FateRinBattleHudHandCardLayout*, ::RPG::Client::Promises::IPendingPromise*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLECARDFLOWRUNNER_PLAYDISCARDFLOW_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_PlayDiscardFlowFromWorldPosition = ::System::Void (*)(void*, ::Il2CppObject*, ::RPG::Client::FateRin::Battle::IFateRinBattleHudCardPileBtnViewModel*, ::RPG::Client::FateRin::View::Battle::FateRinBattleHudHandCardLayout*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::RPG::Client::Promises::IPendingPromise*, const ::MethodInfo*);
    struct Hook_PlayDiscardFlowFromWorldPosition { static constexpr ::std::uintptr_t rva = 0xE2816C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayDiscardFlowFromWorldPosition"; using Fn = Fn_PlayDiscardFlowFromWorldPosition; };
    ::System::Void PlayDiscardFlowFromWorldPosition(::Il2CppObject* a1, ::RPG::Client::FateRin::Battle::IFateRinBattleHudCardPileBtnViewModel* a2, ::RPG::Client::FateRin::View::Battle::FateRinBattleHudHandCardLayout* a3, ::UnityEngine::Vector3 a4, ::UnityEngine::Quaternion a5, ::RPG::Client::Promises::IPendingPromise* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLECARDFLOWRUNNER_PLAYDISCARDFLOWFROMWORLDPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::RPG::Client::FateRin::Battle::IFateRinBattleHudCardPileBtnViewModel*, ::RPG::Client::FateRin::View::Battle::FateRinBattleHudHandCardLayout*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::RPG::Client::Promises::IPendingPromise*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLECARDFLOWRUNNER_PLAYDISCARDFLOWFROMWORLDPOSITION_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_PlayFireOutFlow = ::System::Void (*)(void*, ::Il2CppObject*, ::RPG::Client::FateRin::View::Battle::FateRinBattleHudHandCardLayout*, ::RPG::Client::Promises::IPendingPromise*, const ::MethodInfo*);
    struct Hook_PlayFireOutFlow { static constexpr ::std::uintptr_t rva = 0xE281A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayFireOutFlow"; using Fn = Fn_PlayFireOutFlow; };
    ::System::Void PlayFireOutFlow(::Il2CppObject* a1, ::RPG::Client::FateRin::View::Battle::FateRinBattleHudHandCardLayout* a2, ::RPG::Client::Promises::IPendingPromise* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLECARDFLOWRUNNER_PLAYFIREOUTFLOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::RPG::Client::FateRin::View::Battle::FateRinBattleHudHandCardLayout*, ::RPG::Client::Promises::IPendingPromise*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLECARDFLOWRUNNER_PLAYFIREOUTFLOW_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_PlayFireOutFlowFromWorldPosition = ::System::Void (*)(void*, ::Il2CppObject*, ::RPG::Client::FateRin::View::Battle::FateRinBattleHudHandCardLayout*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::RPG::Client::Promises::IPendingPromise*, const ::MethodInfo*);
    struct Hook_PlayFireOutFlowFromWorldPosition { static constexpr ::std::uintptr_t rva = 0xE281BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayFireOutFlowFromWorldPosition"; using Fn = Fn_PlayFireOutFlowFromWorldPosition; };
    ::System::Void PlayFireOutFlowFromWorldPosition(::Il2CppObject* a1, ::RPG::Client::FateRin::View::Battle::FateRinBattleHudHandCardLayout* a2, ::UnityEngine::Vector3 a3, ::UnityEngine::Quaternion a4, ::RPG::Client::Promises::IPendingPromise* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLECARDFLOWRUNNER_PLAYFIREOUTFLOWFROMWORLDPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::RPG::Client::FateRin::View::Battle::FateRinBattleHudHandCardLayout*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::RPG::Client::Promises::IPendingPromise*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLECARDFLOWRUNNER_PLAYFIREOUTFLOWFROMWORLDPOSITION_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_PlayShuffleFlow = ::System::Void (*)(void*, ::RPG::Client::FateRin::Battle::IFateRinBattleHudCardPileBtnViewModel*, ::System::Int32, ::System::Int32, ::RPG::Client::Promises::IPendingPromise*, const ::MethodInfo*);
    struct Hook_PlayShuffleFlow { static constexpr ::std::uintptr_t rva = 0xE281D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayShuffleFlow"; using Fn = Fn_PlayShuffleFlow; };
    ::System::Void PlayShuffleFlow(::RPG::Client::FateRin::Battle::IFateRinBattleHudCardPileBtnViewModel* a1, ::System::Int32 a2, ::System::Int32 a3, ::RPG::Client::Promises::IPendingPromise* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLECARDFLOWRUNNER_PLAYSHUFFLEFLOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateRin::Battle::IFateRinBattleHudCardPileBtnViewModel*, ::System::Int32, ::System::Int32, ::RPG::Client::Promises::IPendingPromise*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLECARDFLOWRUNNER_PLAYSHUFFLEFLOW_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CancelAllFlows = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CancelAllFlows { static constexpr ::std::uintptr_t rva = 0xE27FD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CancelAllFlows"; using Fn = Fn_CancelAllFlows; };
    ::System::Void CancelAllFlows(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLECARDFLOWRUNNER_CANCELALLFLOWS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLECARDFLOWRUNNER_CANCELALLFLOWS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Track = ::System::Void (*)(void*, ::IFEABBJBIGK*, ::RPG::Client::Promises::IPendingPromise*, const ::MethodInfo*);
    struct Hook_m_Track { static constexpr ::std::uintptr_t rva = 0xE280B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Track"; using Fn = Fn_m_Track; };
    ::System::Void m_Track(::IFEABBJBIGK* a1, ::RPG::Client::Promises::IPendingPromise* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLECARDFLOWRUNNER_TRACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IFEABBJBIGK*, ::RPG::Client::Promises::IPendingPromise*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLECARDFLOWRUNNER_TRACK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_Untrack = ::System::Void (*)(void*, ::IFEABBJBIGK*, const ::MethodInfo*);
    struct Hook_m_Untrack { static constexpr ::std::uintptr_t rva = 0xE281170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Untrack"; using Fn = Fn_m_Untrack; };
    ::System::Void m_Untrack(::IFEABBJBIGK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLECARDFLOWRUNNER_UNTRACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IFEABBJBIGK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLECARDFLOWRUNNER_UNTRACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_AudioService = ::MDBOGJINCFP* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_AudioService { static constexpr ::std::uintptr_t rva = 0xE280100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__AudioService"; using Fn = Fn_get_u_AudioService; };
    ::MDBOGJINCFP* get_u_AudioService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLECARDFLOWRUNNER_GET_AUDIOSERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MDBOGJINCFP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLECARDFLOWRUNNER_GET_AUDIOSERVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateRinBattleCardFlowRunner) == 0x68, "FateRinBattleCardFlowRunner size mismatch");
static_assert(offsetof(FateRinBattleCardFlowRunner, m_DrawCardFlowView) == 0x18, "FateRinBattleCardFlowRunner.m_DrawCardFlowView offset mismatch");
static_assert(offsetof(FateRinBattleCardFlowRunner, m_AddCardToHandFlowView) == 0x20, "FateRinBattleCardFlowRunner.m_AddCardToHandFlowView offset mismatch");
static_assert(offsetof(FateRinBattleCardFlowRunner, m_AddCardToPileFlowView) == 0x28, "FateRinBattleCardFlowRunner.m_AddCardToPileFlowView offset mismatch");
static_assert(offsetof(FateRinBattleCardFlowRunner, m_StackableAddCardToHandFlowView) == 0x30, "FateRinBattleCardFlowRunner.m_StackableAddCardToHandFlowView offset mismatch");
static_assert(offsetof(FateRinBattleCardFlowRunner, m_DiscardCardFlowView) == 0x38, "FateRinBattleCardFlowRunner.m_DiscardCardFlowView offset mismatch");
static_assert(offsetof(FateRinBattleCardFlowRunner, m_FireOutCardFlowView) == 0x40, "FateRinBattleCardFlowRunner.m_FireOutCardFlowView offset mismatch");
static_assert(offsetof(FateRinBattleCardFlowRunner, m_ShuffleTrailEffectView) == 0x48, "FateRinBattleCardFlowRunner.m_ShuffleTrailEffectView offset mismatch");
static_assert(offsetof(FateRinBattleCardFlowRunner, m_EffectController) == 0x50, "FateRinBattleCardFlowRunner.m_EffectController offset mismatch");
static_assert(offsetof(FateRinBattleCardFlowRunner, m_RunningCommands) == 0x58, "FateRinBattleCardFlowRunner.m_RunningCommands offset mismatch");
static_assert(offsetof(FateRinBattleCardFlowRunner, m_ProjectionReplicateCommand) == 0x60, "FateRinBattleCardFlowRunner.m_ProjectionReplicateCommand offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::View::Battle
