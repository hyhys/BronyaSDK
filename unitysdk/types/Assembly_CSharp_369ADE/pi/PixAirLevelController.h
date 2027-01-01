#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRLEVELCONTROLLER_CTOR_OFFSET UNITYSDK_OFFSET(0xE8B44B0)
#define RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRLEVELCONTROLLER_INITFORLOADING_OFFSET UNITYSDK_OFFSET(0xE8B2F70)
#define RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRLEVELCONTROLLER_TRIGGERLOADINGANIM_OFFSET UNITYSDK_OFFSET(0xE8B31C0)
#define RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRLEVELCONTROLLER_INIT_OFFSET UNITYSDK_OFFSET(0xE8B3240)
#define RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRLEVELCONTROLLER_LOADBATTLEFIELD_OFFSET UNITYSDK_OFFSET(0xE8B34D0)
#define RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRLEVELCONTROLLER_REBINDTRACK_OFFSET UNITYSDK_OFFSET(0xE8B3520)
#define RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRLEVELCONTROLLER_BINDPLAYERPLANE_OFFSET UNITYSDK_OFFSET(0xE8B1680)
#define RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRLEVELCONTROLLER_BINDENEMYPLANE_OFFSET UNITYSDK_OFFSET(0xE8B1BD0)
#define RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRLEVELCONTROLLER_UPDATE_OFFSET UNITYSDK_OFFSET(0xE8B3B80)
#define RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRLEVELCONTROLLER_TRIGGERSLOWWINANIM_OFFSET UNITYSDK_OFFSET(0xE8B3D50)
#define RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRLEVELCONTROLLER_TRIGGERSLOWLOSEANIM_OFFSET UNITYSDK_OFFSET(0xE8B3F90)
#define RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRLEVELCONTROLLER_TRIGGERENDINGANIM_OFFSET UNITYSDK_OFFSET(0xE8B4040)
#define RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRLEVELCONTROLLER_TRIGGERRESULTANIM_OFFSET UNITYSDK_OFFSET(0xE8B4310)
#define RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRLEVELCONTROLLER_SETTIMESCALE_OFFSET UNITYSDK_OFFSET(0xE8B43C0)
#define RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRLEVELCONTROLLER_GET_ENEMYPLANEFOLLOWTARGET_OFFSET UNITYSDK_OFFSET(0xE8B4490)
#define RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRLEVELCONTROLLER_SET_ENEMYPLANEFOLLOWTARGET_OFFSET UNITYSDK_OFFSET(0xE8B44A0)

namespace RPG::Client::LittleGame::PixAir {
namespace offsets {
struct PixAirLevelController_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81238u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_VirtualCamera = 0x18u;
    static constexpr ::std::size_t kField_PlayerPlaneAnchor = 0x20u;
    static constexpr ::std::size_t kField_EnemyPlaneAnchor = 0x28u;
    static constexpr ::std::size_t kField_ResultPlaneAnchor = 0x30u;
    static constexpr ::std::size_t kField_BattleFieldGenerator = 0x38u;
    static constexpr ::std::size_t kField_m_IsBattleFieldLoaded = 0x40u;
    static constexpr ::std::size_t kField_BattleFieldAnimator = 0x48u;
    static constexpr ::std::size_t kField_PlaneTurnIntervalMin = 0x50u;
    static constexpr ::std::size_t kField_PlaneTurnIntervalMax = 0x54u;
    static constexpr ::std::size_t kField_TimeLineDirector = 0x58u;
    static constexpr ::std::size_t kField_m_EnemyPlaneFollowTarget_k_u_BackingField = 0x60u;
    static constexpr ::std::size_t kField_m_PlayerPlaneAnimator = 0x68u;
    static constexpr ::std::size_t kField_m_EnemyPlaneAnimator = 0x70u;
    static constexpr ::std::size_t kField_m_PlayerPlaneView = 0x78u;
    static constexpr ::std::size_t kField_m_EnemyPlaneView = 0x80u;
    static constexpr ::std::size_t kField_m_NextPlaneTurnTime = 0x88u;
    static constexpr ::std::size_t kField_m_PlaneTurnTriggerIndex = 0x8Cu;
    static constexpr ::std::size_t kField_m_PlaneTurnTriggers = 0x90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE8B44B0u;
    static constexpr ::std::uintptr_t kRva_InitForLoading = 0xE8B2F70u;
    static constexpr ::std::uintptr_t kRva_TriggerLoadingAnim = 0xE8B31C0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xE8B3240u;
    static constexpr ::std::uintptr_t kRva_LoadBattleField = 0xE8B34D0u;
    static constexpr ::std::uintptr_t kRva_RebindTrack = 0xE8B3520u;
    static constexpr ::std::uintptr_t kRva_BindPlayerPlane = 0xE8B1680u;
    static constexpr ::std::uintptr_t kRva_BindEnemyPlane = 0xE8B1BD0u;
    static constexpr ::std::uintptr_t kRva_Update = 0xE8B3B80u;
    static constexpr ::std::uintptr_t kRva_TriggerSlowWinAnim = 0xE8B3D50u;
    static constexpr ::std::uintptr_t kRva_TriggerSlowLoseAnim = 0xE8B3F90u;
    static constexpr ::std::uintptr_t kRva_TriggerEndingAnim = 0xE8B4040u;
    static constexpr ::std::uintptr_t kRva_TriggerResultAnim = 0xE8B4310u;
    static constexpr ::std::uintptr_t kRva_SetTimeScale = 0xE8B43C0u;
    static constexpr ::std::uintptr_t kRva_get_EnemyPlaneFollowTarget = 0xE8B4490u;
    static constexpr ::std::uintptr_t kRva_set_EnemyPlaneFollowTarget = 0xE8B44A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PixAirLevelController_TypeDefinitionIndex = 81238u;
#pragma pack(push, 1)
class PixAirLevelController : public ::UnityEngine::MonoBehaviour {
public:
    ::Cinemachine::CinemachineVirtualCamera* VirtualCamera; // 0x18
    ::UnityEngine::Transform* PlayerPlaneAnchor; // 0x20
    ::UnityEngine::Transform* EnemyPlaneAnchor; // 0x28
    ::UnityEngine::Transform* ResultPlaneAnchor; // 0x30
    ::RPG::Client::LoopGenerator* BattleFieldGenerator; // 0x38
    ::System::Boolean m_IsBattleFieldLoaded; // 0x40
    ::std::uint8_t _pad_0x41[0x7];
    ::UnityEngine::Animator* BattleFieldAnimator; // 0x48
    ::System::Single PlaneTurnIntervalMin; // 0x50
    ::System::Single PlaneTurnIntervalMax; // 0x54
    ::UnityEngine::Playables::PlayableDirector* TimeLineDirector; // 0x58
    ::RPG::Client::UIFollow3DTarget* m_EnemyPlaneFollowTarget_k_u_BackingField; // 0x60
    ::UnityEngine::Animator* m_PlayerPlaneAnimator; // 0x68
    ::UnityEngine::Animator* m_EnemyPlaneAnimator; // 0x70
    ::RPG::Client::LittleGame::PixAir::PixAirPlaneView* m_PlayerPlaneView; // 0x78
    ::RPG::Client::LittleGame::PixAir::PixAirPlaneView* m_EnemyPlaneView; // 0x80
    ::System::Single m_NextPlaneTurnTime; // 0x88
    ::System::Int32 m_PlaneTurnTriggerIndex; // 0x8C
    ::Il2CppArray<::System::String*>* m_PlaneTurnTriggers; // 0x90
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE8B44B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRLEVELCONTROLLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRLEVELCONTROLLER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InitForLoading = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitForLoading { static constexpr ::std::uintptr_t rva = 0xE8B2F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitForLoading"; using Fn = Fn_InitForLoading; };
    ::System::Void InitForLoading(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRLEVELCONTROLLER_INITFORLOADING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRLEVELCONTROLLER_INITFORLOADING_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TriggerLoadingAnim = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TriggerLoadingAnim { static constexpr ::std::uintptr_t rva = 0xE8B31C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TriggerLoadingAnim"; using Fn = Fn_TriggerLoadingAnim; };
    ::System::Void TriggerLoadingAnim(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRLEVELCONTROLLER_TRIGGERLOADINGANIM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRLEVELCONTROLLER_TRIGGERLOADINGANIM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xE8B3240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRLEVELCONTROLLER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRLEVELCONTROLLER_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LoadBattleField = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LoadBattleField { static constexpr ::std::uintptr_t rva = 0xE8B34D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadBattleField"; using Fn = Fn_LoadBattleField; };
    ::System::Void LoadBattleField(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRLEVELCONTROLLER_LOADBATTLEFIELD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRLEVELCONTROLLER_LOADBATTLEFIELD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RebindTrack = ::System::Boolean (*)(void*, ::UnityEngine::GameObject*, ::System::String*, const ::MethodInfo*);
    struct Hook_RebindTrack { static constexpr ::std::uintptr_t rva = 0xE8B3520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RebindTrack"; using Fn = Fn_RebindTrack; };
    ::System::Boolean RebindTrack(::UnityEngine::GameObject* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRLEVELCONTROLLER_REBINDTRACK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::GameObject*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRLEVELCONTROLLER_REBINDTRACK_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BindPlayerPlane = ::System::Void (*)(void*, ::RPG::Client::LittleGame::PixAir::PixAirPlaneView*, const ::MethodInfo*);
    struct Hook_BindPlayerPlane { static constexpr ::std::uintptr_t rva = 0xE8B1680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BindPlayerPlane"; using Fn = Fn_BindPlayerPlane; };
    ::System::Void BindPlayerPlane(::RPG::Client::LittleGame::PixAir::PixAirPlaneView* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRLEVELCONTROLLER_BINDPLAYERPLANE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::PixAir::PixAirPlaneView*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRLEVELCONTROLLER_BINDPLAYERPLANE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BindEnemyPlane = ::System::Void (*)(void*, ::RPG::Client::LittleGame::PixAir::PixAirPlaneView*, const ::MethodInfo*);
    struct Hook_BindEnemyPlane { static constexpr ::std::uintptr_t rva = 0xE8B1BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BindEnemyPlane"; using Fn = Fn_BindEnemyPlane; };
    ::System::Void BindEnemyPlane(::RPG::Client::LittleGame::PixAir::PixAirPlaneView* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRLEVELCONTROLLER_BINDENEMYPLANE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::PixAir::PixAirPlaneView*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRLEVELCONTROLLER_BINDENEMYPLANE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xE8B3B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRLEVELCONTROLLER_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRLEVELCONTROLLER_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TriggerSlowWinAnim = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TriggerSlowWinAnim { static constexpr ::std::uintptr_t rva = 0xE8B3D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TriggerSlowWinAnim"; using Fn = Fn_TriggerSlowWinAnim; };
    ::System::Void TriggerSlowWinAnim(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRLEVELCONTROLLER_TRIGGERSLOWWINANIM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRLEVELCONTROLLER_TRIGGERSLOWWINANIM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TriggerSlowLoseAnim = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TriggerSlowLoseAnim { static constexpr ::std::uintptr_t rva = 0xE8B3F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TriggerSlowLoseAnim"; using Fn = Fn_TriggerSlowLoseAnim; };
    ::System::Void TriggerSlowLoseAnim(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRLEVELCONTROLLER_TRIGGERSLOWLOSEANIM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRLEVELCONTROLLER_TRIGGERSLOWLOSEANIM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TriggerEndingAnim = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_TriggerEndingAnim { static constexpr ::std::uintptr_t rva = 0xE8B4040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TriggerEndingAnim"; using Fn = Fn_TriggerEndingAnim; };
    ::System::Void TriggerEndingAnim(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRLEVELCONTROLLER_TRIGGERENDINGANIM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRLEVELCONTROLLER_TRIGGERENDINGANIM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TriggerResultAnim = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_TriggerResultAnim { static constexpr ::std::uintptr_t rva = 0xE8B4310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TriggerResultAnim"; using Fn = Fn_TriggerResultAnim; };
    ::System::Void TriggerResultAnim(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRLEVELCONTROLLER_TRIGGERRESULTANIM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRLEVELCONTROLLER_TRIGGERRESULTANIM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetTimeScale = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetTimeScale { static constexpr ::std::uintptr_t rva = 0xE8B43C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTimeScale"; using Fn = Fn_SetTimeScale; };
    ::System::Void SetTimeScale(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRLEVELCONTROLLER_SETTIMESCALE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRLEVELCONTROLLER_SETTIMESCALE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EnemyPlaneFollowTarget = ::RPG::Client::UIFollow3DTarget* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnemyPlaneFollowTarget { static constexpr ::std::uintptr_t rva = 0xE8B4490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnemyPlaneFollowTarget"; using Fn = Fn_get_EnemyPlaneFollowTarget; };
    ::RPG::Client::UIFollow3DTarget* get_EnemyPlaneFollowTarget(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRLEVELCONTROLLER_GET_ENEMYPLANEFOLLOWTARGET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UIFollow3DTarget* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRLEVELCONTROLLER_GET_ENEMYPLANEFOLLOWTARGET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EnemyPlaneFollowTarget = ::System::Void (*)(void*, ::RPG::Client::UIFollow3DTarget*, const ::MethodInfo*);
    struct Hook_set_EnemyPlaneFollowTarget { static constexpr ::std::uintptr_t rva = 0xE8B44A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EnemyPlaneFollowTarget"; using Fn = Fn_set_EnemyPlaneFollowTarget; };
    ::System::Void set_EnemyPlaneFollowTarget(::RPG::Client::UIFollow3DTarget* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRLEVELCONTROLLER_SET_ENEMYPLANEFOLLOWTARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UIFollow3DTarget*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRLEVELCONTROLLER_SET_ENEMYPLANEFOLLOWTARGET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PixAirLevelController) == 0x98, "PixAirLevelController size mismatch");
static_assert(offsetof(PixAirLevelController, VirtualCamera) == 0x18, "PixAirLevelController.VirtualCamera offset mismatch");
static_assert(offsetof(PixAirLevelController, PlayerPlaneAnchor) == 0x20, "PixAirLevelController.PlayerPlaneAnchor offset mismatch");
static_assert(offsetof(PixAirLevelController, EnemyPlaneAnchor) == 0x28, "PixAirLevelController.EnemyPlaneAnchor offset mismatch");
static_assert(offsetof(PixAirLevelController, ResultPlaneAnchor) == 0x30, "PixAirLevelController.ResultPlaneAnchor offset mismatch");
static_assert(offsetof(PixAirLevelController, BattleFieldGenerator) == 0x38, "PixAirLevelController.BattleFieldGenerator offset mismatch");
static_assert(offsetof(PixAirLevelController, m_IsBattleFieldLoaded) == 0x40, "PixAirLevelController.m_IsBattleFieldLoaded offset mismatch");
static_assert(offsetof(PixAirLevelController, BattleFieldAnimator) == 0x48, "PixAirLevelController.BattleFieldAnimator offset mismatch");
static_assert(offsetof(PixAirLevelController, PlaneTurnIntervalMin) == 0x50, "PixAirLevelController.PlaneTurnIntervalMin offset mismatch");
static_assert(offsetof(PixAirLevelController, PlaneTurnIntervalMax) == 0x54, "PixAirLevelController.PlaneTurnIntervalMax offset mismatch");
static_assert(offsetof(PixAirLevelController, TimeLineDirector) == 0x58, "PixAirLevelController.TimeLineDirector offset mismatch");
static_assert(offsetof(PixAirLevelController, m_EnemyPlaneFollowTarget_k_u_BackingField) == 0x60, "PixAirLevelController.m_EnemyPlaneFollowTarget_k_u_BackingField offset mismatch");
static_assert(offsetof(PixAirLevelController, m_PlayerPlaneAnimator) == 0x68, "PixAirLevelController.m_PlayerPlaneAnimator offset mismatch");
static_assert(offsetof(PixAirLevelController, m_EnemyPlaneAnimator) == 0x70, "PixAirLevelController.m_EnemyPlaneAnimator offset mismatch");
static_assert(offsetof(PixAirLevelController, m_PlayerPlaneView) == 0x78, "PixAirLevelController.m_PlayerPlaneView offset mismatch");
static_assert(offsetof(PixAirLevelController, m_EnemyPlaneView) == 0x80, "PixAirLevelController.m_EnemyPlaneView offset mismatch");
static_assert(offsetof(PixAirLevelController, m_NextPlaneTurnTime) == 0x88, "PixAirLevelController.m_NextPlaneTurnTime offset mismatch");
static_assert(offsetof(PixAirLevelController, m_PlaneTurnTriggerIndex) == 0x8C, "PixAirLevelController.m_PlaneTurnTriggerIndex offset mismatch");
static_assert(offsetof(PixAirLevelController, m_PlaneTurnTriggers) == 0x90, "PixAirLevelController.m_PlaneTurnTriggers offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::PixAir
