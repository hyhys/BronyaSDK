#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MONODBBRIDGECONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xEB8D1C0)
#define RPG_CLIENT_MONODBBRIDGECONTROL_AWAKE_OFFSET UNITYSDK_OFFSET(0xEB8D010)
#define RPG_CLIENT_MONODBBRIDGECONTROL_ONENABLE_OFFSET UNITYSDK_OFFSET(0xEB8D080)
#define RPG_CLIENT_MONODBBRIDGECONTROL_UPDATE_OFFSET UNITYSDK_OFFSET(0xEB8D0E0)
#define RPG_CLIENT_MONODBBRIDGECONTROL_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xEB8D130)

namespace RPG::Client {
namespace offsets {
struct MonoDBBridgeControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73922u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_StandingBy = 0x18u;
    static constexpr ::std::size_t kField_rootPos = 0x20u;
    static constexpr ::std::size_t kField_effectNode = 0x28u;
    static constexpr ::std::size_t kField_effectLoopRenderer = 0x30u;
    static constexpr ::std::size_t kField_effectMovingRenderer = 0x38u;
    static constexpr ::std::size_t kField_Timer = 0x40u;
    static constexpr ::std::size_t kField_GotoBridge = 0x44u;
    static constexpr ::std::size_t kField_FallbacktoStandby = 0x45u;
    static constexpr ::std::size_t kField_switchOn = 0x46u;
    static constexpr ::std::size_t kField_switchOff = 0x47u;
    static constexpr ::std::size_t kField_fadeOut = 0x48u;
    static constexpr ::std::size_t kField_isMoving = 0x49u;
    static constexpr ::std::size_t kField_isMovingBack = 0x4Au;
    static constexpr ::std::size_t kField_isStopping = 0x4Bu;
    static constexpr ::std::size_t kField_notCompletelyUseable = 0x4Cu;
    static constexpr ::std::size_t kField_fadeoutDuration = 0x50u;
    static constexpr ::std::size_t kField_m_Behavior = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEB8D1C0u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xEB8D010u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xEB8D080u;
    static constexpr ::std::uintptr_t kRva_Update = 0xEB8D0E0u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xEB8D130u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoDBBridgeControl_TypeDefinitionIndex = 73922u;
#pragma pack(push, 1)
class MonoDBBridgeControl : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Boolean StandingBy; // 0x18
    ::std::uint8_t _pad_0x19[0x7];
    ::UnityEngine::GameObject* rootPos; // 0x20
    ::Il2CppArray<::UnityEngine::GameObject*>* effectNode; // 0x28
    ::Il2CppArray<::UnityEngine::Renderer*>* effectLoopRenderer; // 0x30
    ::Il2CppArray<::UnityEngine::Renderer*>* effectMovingRenderer; // 0x38
    ::System::Single Timer; // 0x40
    ::System::Boolean GotoBridge; // 0x44
    ::System::Boolean FallbacktoStandby; // 0x45
    ::System::Boolean switchOn; // 0x46
    ::System::Boolean switchOff; // 0x47
    ::System::Boolean fadeOut; // 0x48
    ::System::Boolean isMoving; // 0x49
    ::System::Boolean isMovingBack; // 0x4A
    ::System::Boolean isStopping; // 0x4B
    ::System::Boolean notCompletelyUseable; // 0x4C
    ::std::uint8_t _pad_0x4D[0x3];
    ::System::Single fadeoutDuration; // 0x50
    ::std::uint8_t _pad_0x54[0x4];
    ::LLENKPGMALJ* m_Behavior; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEB8D1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONODBBRIDGECONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONODBBRIDGECONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xEB8D010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONODBBRIDGECONTROL_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONODBBRIDGECONTROL_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xEB8D080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONODBBRIDGECONTROL_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONODBBRIDGECONTROL_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xEB8D0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONODBBRIDGECONTROL_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONODBBRIDGECONTROL_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xEB8D130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONODBBRIDGECONTROL_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONODBBRIDGECONTROL_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoDBBridgeControl) == 0x60, "MonoDBBridgeControl size mismatch");
static_assert(offsetof(MonoDBBridgeControl, StandingBy) == 0x18, "MonoDBBridgeControl.StandingBy offset mismatch");
static_assert(offsetof(MonoDBBridgeControl, rootPos) == 0x20, "MonoDBBridgeControl.rootPos offset mismatch");
static_assert(offsetof(MonoDBBridgeControl, effectNode) == 0x28, "MonoDBBridgeControl.effectNode offset mismatch");
static_assert(offsetof(MonoDBBridgeControl, effectLoopRenderer) == 0x30, "MonoDBBridgeControl.effectLoopRenderer offset mismatch");
static_assert(offsetof(MonoDBBridgeControl, effectMovingRenderer) == 0x38, "MonoDBBridgeControl.effectMovingRenderer offset mismatch");
static_assert(offsetof(MonoDBBridgeControl, Timer) == 0x40, "MonoDBBridgeControl.Timer offset mismatch");
static_assert(offsetof(MonoDBBridgeControl, GotoBridge) == 0x44, "MonoDBBridgeControl.GotoBridge offset mismatch");
static_assert(offsetof(MonoDBBridgeControl, FallbacktoStandby) == 0x45, "MonoDBBridgeControl.FallbacktoStandby offset mismatch");
static_assert(offsetof(MonoDBBridgeControl, switchOn) == 0x46, "MonoDBBridgeControl.switchOn offset mismatch");
static_assert(offsetof(MonoDBBridgeControl, switchOff) == 0x47, "MonoDBBridgeControl.switchOff offset mismatch");
static_assert(offsetof(MonoDBBridgeControl, fadeOut) == 0x48, "MonoDBBridgeControl.fadeOut offset mismatch");
static_assert(offsetof(MonoDBBridgeControl, isMoving) == 0x49, "MonoDBBridgeControl.isMoving offset mismatch");
static_assert(offsetof(MonoDBBridgeControl, isMovingBack) == 0x4A, "MonoDBBridgeControl.isMovingBack offset mismatch");
static_assert(offsetof(MonoDBBridgeControl, isStopping) == 0x4B, "MonoDBBridgeControl.isStopping offset mismatch");
static_assert(offsetof(MonoDBBridgeControl, notCompletelyUseable) == 0x4C, "MonoDBBridgeControl.notCompletelyUseable offset mismatch");
static_assert(offsetof(MonoDBBridgeControl, fadeoutDuration) == 0x50, "MonoDBBridgeControl.fadeoutDuration offset mismatch");
static_assert(offsetof(MonoDBBridgeControl, m_Behavior) == 0x58, "MonoDBBridgeControl.m_Behavior offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
