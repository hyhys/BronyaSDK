#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ga/GameComponentBase.h"

#define RPG_GAMECORE_PLAYERREMOTECONTROLLERCOMPONENT_CTOR_OFFSET UNITYSDK_OFFSET(0xFBE7810)
#define RPG_GAMECORE_PLAYERREMOTECONTROLLERCOMPONENT_DISPOSE_OFFSET UNITYSDK_OFFSET(0xFBE7870)
#define RPG_GAMECORE_PLAYERREMOTECONTROLLERCOMPONENT_TICK_OFFSET UNITYSDK_OFFSET(0xFBE7910)
#define RPG_GAMECORE_PLAYERREMOTECONTROLLERCOMPONENT_RELEASECONTROL_OFFSET UNITYSDK_OFFSET(0xFBE7AD0)
#define RPG_GAMECORE_PLAYERREMOTECONTROLLERCOMPONENT_INHERITCONTROLENTITYMODIFIERS_OFFSET UNITYSDK_OFFSET(0xFBE7CF0)
#define RPG_GAMECORE_PLAYERREMOTECONTROLLERCOMPONENT_INITCOMPONENT_OFFSET UNITYSDK_OFFSET(0xFBE7E90)
#define RPG_GAMECORE_PLAYERREMOTECONTROLLERCOMPONENT_SETPLAYERSTUB_OFFSET UNITYSDK_OFFSET(0xFBE8210)
#define RPG_GAMECORE_PLAYERREMOTECONTROLLERCOMPONENT_ONREMOTECONTROLRELEASE_OFFSET UNITYSDK_OFFSET(0xFBE8260)
#define RPG_GAMECORE_PLAYERREMOTECONTROLLERCOMPONENT_DELAYCANCELCONTROL_OFFSET UNITYSDK_OFFSET(0xFBE8390)
#define RPG_GAMECORE_PLAYERREMOTECONTROLLERCOMPONENT_GET_PLAYERSTUB_OFFSET UNITYSDK_OFFSET(0xFBE8420)
#define RPG_GAMECORE_PLAYERREMOTECONTROLLERCOMPONENT_GET_CONTROLENTITY_OFFSET UNITYSDK_OFFSET(0xFBE8430)

namespace RPG::GameCore {
namespace offsets {
struct PlayerRemoteControllerComponent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60019u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TargetingCmpt = 0x18u;
    static constexpr ::std::size_t kField_m_VisibleCmpt = 0x20u;
    static constexpr ::std::size_t kField_m_AdvCharAICmpt = 0x28u;
    static constexpr ::std::size_t kField_m_PlayerStub = 0x30u;
    static constexpr ::std::size_t kField_m_AdvCharCtrlCmpt = 0x38u;
    static constexpr ::std::size_t kField_m_ControlEntity = 0x40u;
    static constexpr ::std::size_t kField_m_TriggerCmpt = 0x48u;
    static constexpr ::std::size_t kField_m_NPCCmpt = 0x50u;
    static constexpr ::std::size_t kField_m_SelfTransformCmpt = 0x58u;
    static constexpr ::std::size_t kField_m_CharVisionCmpt = 0x60u;
    static constexpr ::std::size_t kField_m_LevelGraphCmpt = 0x68u;
    static constexpr ::std::size_t kField_m_TargetTransformCmpt = 0x70u;
    static constexpr ::std::size_t kField_SyncPlayerPositionToServer = 0x78u;
    static constexpr ::std::size_t kField_CanUseSameMapTeleport = 0x79u;
    static constexpr ::std::size_t kField_SupportRush = 0x7Au;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFBE7810u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xFBE7870u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_Tick = 0xFBE7910u;
    static constexpr int kSlot_Tick = 6;
    static constexpr ::std::uintptr_t kRva_ReleaseControl = 0xFBE7AD0u;
    static constexpr ::std::uintptr_t kRva_m_InheritControlEntityModifiers = 0xFBE7CF0u;
    static constexpr ::std::uintptr_t kRva_InitComponent = 0xFBE7E90u;
    static constexpr ::std::uintptr_t kRva_SetPlayerStub = 0xFBE8210u;
    static constexpr ::std::uintptr_t kRva_m_OnRemoteControlRelease = 0xFBE8260u;
    static constexpr ::std::uintptr_t kRva_m_DelayCancelControl = 0xFBE8390u;
    static constexpr ::std::uintptr_t kRva_get_PlayerStub = 0xFBE8420u;
    static constexpr ::std::uintptr_t kRva_get_ControlEntity = 0xFBE8430u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlayerRemoteControllerComponent_TypeDefinitionIndex = 60019u;
#pragma pack(push, 1)
class PlayerRemoteControllerComponent : public ::RPG::GameCore::GameComponentBase {
public:
    using u_u_DelayCancelControl_d_u_8 = ::RPG::GameCore::PlayerRemoteControllerComponent__u_u_DelayCancelControl_d_u_8;
    ::EFHJJIGLPDL* m_TargetingCmpt; // 0x18
    ::RPG::GameCore::CharacterVisibleComponent* m_VisibleCmpt; // 0x20
    ::BACCOPOCMPC* m_AdvCharAICmpt; // 0x28
    ::RPG::GameCore::GameEntity* m_PlayerStub; // 0x30
    ::RPG::GameCore::AdventureCharacterController* m_AdvCharCtrlCmpt; // 0x38
    ::RPG::GameCore::GameEntity* m_ControlEntity; // 0x40
    ::RPG::GameCore::ColliderTriggerComponent* m_TriggerCmpt; // 0x48
    ::RPG::GameCore::NPCComponent* m_NPCCmpt; // 0x50
    ::RPG::GameCore::TransformComponent* m_SelfTransformCmpt; // 0x58
    ::DEEGAJPPPBG* m_CharVisionCmpt; // 0x60
    ::RPG::GameCore::LevelGraphComponent* m_LevelGraphCmpt; // 0x68
    ::RPG::GameCore::TransformComponent* m_TargetTransformCmpt; // 0x70
    ::System::Boolean SyncPlayerPositionToServer; // 0x78
    ::System::Boolean CanUseSameMapTeleport; // 0x79
    ::System::Boolean SupportRush; // 0x7A
    ::std::uint8_t _tail_pad_0x7B[0x5];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFBE7810u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYERREMOTECONTROLLERCOMPONENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYERREMOTECONTROLLERCOMPONENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xFBE7870u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYERREMOTECONTROLLERCOMPONENT_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYERREMOTECONTROLLERCOMPONENT_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xFBE7910u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYERREMOTECONTROLLERCOMPONENT_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYERREMOTECONTROLLERCOMPONENT_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_ReleaseControl = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ReleaseControl { static constexpr ::std::uintptr_t rva = 0xFBE7AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReleaseControl"; using Fn = Fn_ReleaseControl; };
    ::System::Void ReleaseControl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYERREMOTECONTROLLERCOMPONENT_RELEASECONTROL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYERREMOTECONTROLLERCOMPONENT_RELEASECONTROL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InheritControlEntityModifiers = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_m_InheritControlEntityModifiers { static constexpr ::std::uintptr_t rva = 0xFBE7CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InheritControlEntityModifiers"; using Fn = Fn_m_InheritControlEntityModifiers; };
    ::System::Void m_InheritControlEntityModifiers(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYERREMOTECONTROLLERCOMPONENT_INHERITCONTROLENTITYMODIFIERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYERREMOTECONTROLLERCOMPONENT_INHERITCONTROLENTITYMODIFIERS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InitComponent = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_InitComponent { static constexpr ::std::uintptr_t rva = 0xFBE7E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitComponent"; using Fn = Fn_InitComponent; };
    ::System::Void InitComponent(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYERREMOTECONTROLLERCOMPONENT_INITCOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYERREMOTECONTROLLERCOMPONENT_INITCOMPONENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetPlayerStub = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_SetPlayerStub { static constexpr ::std::uintptr_t rva = 0xFBE8210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPlayerStub"; using Fn = Fn_SetPlayerStub; };
    ::System::Void SetPlayerStub(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYERREMOTECONTROLLERCOMPONENT_SETPLAYERSTUB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYERREMOTECONTROLLERCOMPONENT_SETPLAYERSTUB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnRemoteControlRelease = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnRemoteControlRelease { static constexpr ::std::uintptr_t rva = 0xFBE8260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnRemoteControlRelease"; using Fn = Fn_m_OnRemoteControlRelease; };
    ::System::Void m_OnRemoteControlRelease(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYERREMOTECONTROLLERCOMPONENT_ONREMOTECONTROLRELEASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYERREMOTECONTROLLERCOMPONENT_ONREMOTECONTROLRELEASE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_DelayCancelControl = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_m_DelayCancelControl { static constexpr ::std::uintptr_t rva = 0xFBE8390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DelayCancelControl"; using Fn = Fn_m_DelayCancelControl; };
    ::System::Collections::IEnumerator* m_DelayCancelControl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYERREMOTECONTROLLERCOMPONENT_DELAYCANCELCONTROL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYERREMOTECONTROLLERCOMPONENT_DELAYCANCELCONTROL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PlayerStub = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlayerStub { static constexpr ::std::uintptr_t rva = 0xFBE8420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlayerStub"; using Fn = Fn_get_PlayerStub; };
    ::RPG::GameCore::GameEntity* get_PlayerStub(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYERREMOTECONTROLLERCOMPONENT_GET_PLAYERSTUB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYERREMOTECONTROLLERCOMPONENT_GET_PLAYERSTUB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ControlEntity = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ControlEntity { static constexpr ::std::uintptr_t rva = 0xFBE8430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ControlEntity"; using Fn = Fn_get_ControlEntity; };
    ::RPG::GameCore::GameEntity* get_ControlEntity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYERREMOTECONTROLLERCOMPONENT_GET_CONTROLENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYERREMOTECONTROLLERCOMPONENT_GET_CONTROLENTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlayerRemoteControllerComponent) == 0x80, "PlayerRemoteControllerComponent size mismatch");
static_assert(offsetof(PlayerRemoteControllerComponent, m_TargetingCmpt) == 0x18, "PlayerRemoteControllerComponent.m_TargetingCmpt offset mismatch");
static_assert(offsetof(PlayerRemoteControllerComponent, m_VisibleCmpt) == 0x20, "PlayerRemoteControllerComponent.m_VisibleCmpt offset mismatch");
static_assert(offsetof(PlayerRemoteControllerComponent, m_AdvCharAICmpt) == 0x28, "PlayerRemoteControllerComponent.m_AdvCharAICmpt offset mismatch");
static_assert(offsetof(PlayerRemoteControllerComponent, m_PlayerStub) == 0x30, "PlayerRemoteControllerComponent.m_PlayerStub offset mismatch");
static_assert(offsetof(PlayerRemoteControllerComponent, m_AdvCharCtrlCmpt) == 0x38, "PlayerRemoteControllerComponent.m_AdvCharCtrlCmpt offset mismatch");
static_assert(offsetof(PlayerRemoteControllerComponent, m_ControlEntity) == 0x40, "PlayerRemoteControllerComponent.m_ControlEntity offset mismatch");
static_assert(offsetof(PlayerRemoteControllerComponent, m_TriggerCmpt) == 0x48, "PlayerRemoteControllerComponent.m_TriggerCmpt offset mismatch");
static_assert(offsetof(PlayerRemoteControllerComponent, m_NPCCmpt) == 0x50, "PlayerRemoteControllerComponent.m_NPCCmpt offset mismatch");
static_assert(offsetof(PlayerRemoteControllerComponent, m_SelfTransformCmpt) == 0x58, "PlayerRemoteControllerComponent.m_SelfTransformCmpt offset mismatch");
static_assert(offsetof(PlayerRemoteControllerComponent, m_CharVisionCmpt) == 0x60, "PlayerRemoteControllerComponent.m_CharVisionCmpt offset mismatch");
static_assert(offsetof(PlayerRemoteControllerComponent, m_LevelGraphCmpt) == 0x68, "PlayerRemoteControllerComponent.m_LevelGraphCmpt offset mismatch");
static_assert(offsetof(PlayerRemoteControllerComponent, m_TargetTransformCmpt) == 0x70, "PlayerRemoteControllerComponent.m_TargetTransformCmpt offset mismatch");
static_assert(offsetof(PlayerRemoteControllerComponent, SyncPlayerPositionToServer) == 0x78, "PlayerRemoteControllerComponent.SyncPlayerPositionToServer offset mismatch");
static_assert(offsetof(PlayerRemoteControllerComponent, CanUseSameMapTeleport) == 0x79, "PlayerRemoteControllerComponent.CanUseSameMapTeleport offset mismatch");
static_assert(offsetof(PlayerRemoteControllerComponent, SupportRush) == 0x7A, "PlayerRemoteControllerComponent.SupportRush offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
