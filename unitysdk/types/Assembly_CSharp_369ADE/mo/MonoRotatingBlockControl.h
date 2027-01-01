#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define RPG_CLIENT_MONOROTATINGBLOCKCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xEC69550)
#define RPG_CLIENT_MONOROTATINGBLOCKCONTROL_AWAKE_OFFSET UNITYSDK_OFFSET(0xEC69390)
#define RPG_CLIENT_MONOROTATINGBLOCKCONTROL_ONENABLE_OFFSET UNITYSDK_OFFSET(0xEC69400)
#define RPG_CLIENT_MONOROTATINGBLOCKCONTROL_UPDATE_OFFSET UNITYSDK_OFFSET(0xEC69460)
#define RPG_CLIENT_MONOROTATINGBLOCKCONTROL_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xEC694C0)

namespace RPG::Client {
namespace offsets {
struct MonoRotatingBlockControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73937u;
    static constexpr ::std::size_t kSize = 0xA8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_isEditorDebug = 0x18u;
    static constexpr ::std::size_t kField_ReferencePos = 0x20u;
    static constexpr ::std::size_t kField_RootBase = 0x28u;
    static constexpr ::std::size_t kField_rootNode = 0x30u;
    static constexpr ::std::size_t kField_rootSpeed = 0x38u;
    static constexpr ::std::size_t kField_rootPattern = 0x40u;
    static constexpr ::std::size_t kField_startRandomRange = 0x48u;
    static constexpr ::std::size_t kField_startRotationGap = 0x50u;
    static constexpr ::std::size_t kField_rotaionRange = 0x54u;
    static constexpr ::std::size_t kField_recoveryDuration = 0x5Cu;
    static constexpr ::std::size_t kField_recoveryDistance = 0x60u;
    static constexpr ::std::size_t kField_recoverryStartDistance = 0x64u;
    static constexpr ::std::size_t kField_rootSFX = 0x68u;
    static constexpr ::std::size_t kField_rootSFXObj = 0x70u;
    static constexpr ::std::size_t kField_floorRenderer = 0x78u;
    static constexpr ::std::size_t kField_floorID = 0x80u;
    static constexpr ::std::size_t kField_wallRenderer = 0x88u;
    static constexpr ::std::size_t kField_wallID = 0x90u;
    static constexpr ::std::size_t kField_timePhase = 0x94u;
    static constexpr ::std::size_t kField_RoundTime = 0x98u;
    static constexpr ::std::size_t kField_isReversed = 0x9Cu;
    static constexpr ::std::size_t kField_m_Behavior = 0xA0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC69550u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xEC69390u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xEC69400u;
    static constexpr ::std::uintptr_t kRva_Update = 0xEC69460u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xEC694C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoRotatingBlockControl_TypeDefinitionIndex = 73937u;
#pragma pack(push, 1)
class MonoRotatingBlockControl : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Boolean isEditorDebug; // 0x18
    ::std::uint8_t _pad_0x19[0x7];
    ::UnityEngine::GameObject* ReferencePos; // 0x20
    ::UnityEngine::GameObject* RootBase; // 0x28
    ::Il2CppArray<::UnityEngine::GameObject*>* rootNode; // 0x30
    ::Il2CppArray<::System::Single>* rootSpeed; // 0x38
    ::Il2CppArray<::UnityEngine::AnimationCurve*>* rootPattern; // 0x40
    ::UnityEngine::Vector2 startRandomRange; // 0x48
    ::System::Single startRotationGap; // 0x50
    ::UnityEngine::Vector2 rotaionRange; // 0x54
    ::System::Single recoveryDuration; // 0x5C
    ::System::Single recoveryDistance; // 0x60
    ::System::Single recoverryStartDistance; // 0x64
    ::Il2CppArray<::RPG::Client::GameObjectAudio*>* rootSFX; // 0x68
    ::Il2CppArray<::UnityEngine::GameObject*>* rootSFXObj; // 0x70
    ::Il2CppArray<::UnityEngine::Renderer*>* floorRenderer; // 0x78
    ::System::Int32 floorID; // 0x80
    ::std::uint8_t _pad_0x84[0x4];
    ::Il2CppArray<::UnityEngine::Renderer*>* wallRenderer; // 0x88
    ::System::Int32 wallID; // 0x90
    ::System::Single timePhase; // 0x94
    ::System::Single RoundTime; // 0x98
    ::System::Boolean isReversed; // 0x9C
    ::std::uint8_t _pad_0x9D[0x3];
    ::AGJOJEGMJNH* m_Behavior; // 0xA0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC69550u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOROTATINGBLOCKCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOROTATINGBLOCKCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xEC69390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOROTATINGBLOCKCONTROL_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOROTATINGBLOCKCONTROL_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xEC69400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOROTATINGBLOCKCONTROL_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOROTATINGBLOCKCONTROL_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xEC69460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOROTATINGBLOCKCONTROL_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOROTATINGBLOCKCONTROL_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xEC694C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOROTATINGBLOCKCONTROL_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOROTATINGBLOCKCONTROL_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoRotatingBlockControl) == 0xA8, "MonoRotatingBlockControl size mismatch");
static_assert(offsetof(MonoRotatingBlockControl, isEditorDebug) == 0x18, "MonoRotatingBlockControl.isEditorDebug offset mismatch");
static_assert(offsetof(MonoRotatingBlockControl, ReferencePos) == 0x20, "MonoRotatingBlockControl.ReferencePos offset mismatch");
static_assert(offsetof(MonoRotatingBlockControl, RootBase) == 0x28, "MonoRotatingBlockControl.RootBase offset mismatch");
static_assert(offsetof(MonoRotatingBlockControl, rootNode) == 0x30, "MonoRotatingBlockControl.rootNode offset mismatch");
static_assert(offsetof(MonoRotatingBlockControl, rootSpeed) == 0x38, "MonoRotatingBlockControl.rootSpeed offset mismatch");
static_assert(offsetof(MonoRotatingBlockControl, rootPattern) == 0x40, "MonoRotatingBlockControl.rootPattern offset mismatch");
static_assert(offsetof(MonoRotatingBlockControl, startRandomRange) == 0x48, "MonoRotatingBlockControl.startRandomRange offset mismatch");
static_assert(offsetof(MonoRotatingBlockControl, startRotationGap) == 0x50, "MonoRotatingBlockControl.startRotationGap offset mismatch");
static_assert(offsetof(MonoRotatingBlockControl, rotaionRange) == 0x54, "MonoRotatingBlockControl.rotaionRange offset mismatch");
static_assert(offsetof(MonoRotatingBlockControl, recoveryDuration) == 0x5C, "MonoRotatingBlockControl.recoveryDuration offset mismatch");
static_assert(offsetof(MonoRotatingBlockControl, recoveryDistance) == 0x60, "MonoRotatingBlockControl.recoveryDistance offset mismatch");
static_assert(offsetof(MonoRotatingBlockControl, recoverryStartDistance) == 0x64, "MonoRotatingBlockControl.recoverryStartDistance offset mismatch");
static_assert(offsetof(MonoRotatingBlockControl, rootSFX) == 0x68, "MonoRotatingBlockControl.rootSFX offset mismatch");
static_assert(offsetof(MonoRotatingBlockControl, rootSFXObj) == 0x70, "MonoRotatingBlockControl.rootSFXObj offset mismatch");
static_assert(offsetof(MonoRotatingBlockControl, floorRenderer) == 0x78, "MonoRotatingBlockControl.floorRenderer offset mismatch");
static_assert(offsetof(MonoRotatingBlockControl, floorID) == 0x80, "MonoRotatingBlockControl.floorID offset mismatch");
static_assert(offsetof(MonoRotatingBlockControl, wallRenderer) == 0x88, "MonoRotatingBlockControl.wallRenderer offset mismatch");
static_assert(offsetof(MonoRotatingBlockControl, wallID) == 0x90, "MonoRotatingBlockControl.wallID offset mismatch");
static_assert(offsetof(MonoRotatingBlockControl, timePhase) == 0x94, "MonoRotatingBlockControl.timePhase offset mismatch");
static_assert(offsetof(MonoRotatingBlockControl, RoundTime) == 0x98, "MonoRotatingBlockControl.RoundTime offset mismatch");
static_assert(offsetof(MonoRotatingBlockControl, isReversed) == 0x9C, "MonoRotatingBlockControl.isReversed offset mismatch");
static_assert(offsetof(MonoRotatingBlockControl, m_Behavior) == 0xA0, "MonoRotatingBlockControl.m_Behavior offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
