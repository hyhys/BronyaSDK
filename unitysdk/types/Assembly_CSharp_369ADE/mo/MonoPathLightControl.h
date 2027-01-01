#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2Int.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_MONOPATHLIGHTCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xEC5DD80)
#define RPG_CLIENT_MONOPATHLIGHTCONTROL_AWAKE_OFFSET UNITYSDK_OFFSET(0xEC5DBB0)
#define RPG_CLIENT_MONOPATHLIGHTCONTROL_ONENABLE_OFFSET UNITYSDK_OFFSET(0xEC5DC30)
#define RPG_CLIENT_MONOPATHLIGHTCONTROL_UPDATE_OFFSET UNITYSDK_OFFSET(0xEC5DC90)
#define RPG_CLIENT_MONOPATHLIGHTCONTROL_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xEC5DCF0)

namespace RPG::Client {
namespace offsets {
struct MonoPathLightControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71764u;
    static constexpr ::std::size_t kSize = 0x108u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_contorlLightsAlongPath = 0x18u;
    static constexpr ::std::size_t kField_startPosition = 0x1Cu;
    static constexpr ::std::size_t kField_destinationPosition = 0x28u;
    static constexpr ::std::size_t kField_lightRenderer = 0x38u;
    static constexpr ::std::size_t kField_lightObject = 0x40u;
    static constexpr ::std::size_t kField_stoppingReference = 0x48u;
    static constexpr ::std::size_t kField_lightPhase = 0x50u;
    static constexpr ::std::size_t kField_PlayerPos = 0x54u;
    static constexpr ::std::size_t kField_contorlFloatingAlongPath = 0x58u;
    static constexpr ::std::size_t kField_targetPosition = 0x5Cu;
    static constexpr ::std::size_t kField_distancingRootNode = 0x68u;
    static constexpr ::std::size_t kField_floatingRootNode = 0x70u;
    static constexpr ::std::size_t kField_floatingTimer = 0x78u;
    static constexpr ::std::size_t kField_floatingStartPos = 0x80u;
    static constexpr ::std::size_t kField_floatingPattern = 0x88u;
    static constexpr ::std::size_t kField_AudioSourece = 0x90u;
    static constexpr ::std::size_t kField_floatingDuration = 0x98u;
    static constexpr ::std::size_t kField_floatingAmount = 0x9Cu;
    static constexpr ::std::size_t kField_isfloatingOverrided = 0xA0u;
    static constexpr ::std::size_t kField_floatingProgressOverride = 0xA4u;
    static constexpr ::std::size_t kField_updateStartPos = 0xA8u;
    static constexpr ::std::size_t kField_controlScaleByDistance = 0xA9u;
    static constexpr ::std::size_t kField_StartPos = 0xACu;
    static constexpr ::std::size_t kField_DestPos = 0xB8u;
    static constexpr ::std::size_t kField_StartScale = 0xC4u;
    static constexpr ::std::size_t kField_DestScale = 0xD0u;
    static constexpr ::std::size_t kField_scaledRootNode = 0xE0u;
    static constexpr ::std::size_t kField_startDistance = 0xE8u;
    static constexpr ::std::size_t kField_isEditorDebug = 0xECu;
    static constexpr ::std::size_t kField_ReferencePos = 0xF0u;
    static constexpr ::std::size_t kField_DirectionalTest = 0xF8u;
    static constexpr ::std::size_t kField_m_Behavior = 0x100u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC5DD80u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xEC5DBB0u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xEC5DC30u;
    static constexpr ::std::uintptr_t kRva_Update = 0xEC5DC90u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xEC5DCF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoPathLightControl_TypeDefinitionIndex = 71764u;
#pragma pack(push, 1)
class MonoPathLightControl : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Boolean contorlLightsAlongPath; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::UnityEngine::Vector3 startPosition; // 0x1C
    ::UnityEngine::Vector3 destinationPosition; // 0x28
    ::std::uint8_t _pad_0x34[0x4];
    ::Il2CppArray<::UnityEngine::GameObject*>* lightRenderer; // 0x38
    ::UnityEngine::GameObject* lightObject; // 0x40
    ::UnityEngine::Vector2Int stoppingReference; // 0x48
    ::System::Int32 lightPhase; // 0x50
    ::System::Single PlayerPos; // 0x54
    ::System::Boolean contorlFloatingAlongPath; // 0x58
    ::std::uint8_t _pad_0x59[0x3];
    ::UnityEngine::Vector3 targetPosition; // 0x5C
    ::Il2CppArray<::UnityEngine::GameObject*>* distancingRootNode; // 0x68
    ::Il2CppArray<::UnityEngine::GameObject*>* floatingRootNode; // 0x70
    ::Il2CppArray<::System::Single>* floatingTimer; // 0x78
    ::Il2CppArray<::UnityEngine::Vector3>* floatingStartPos; // 0x80
    ::Il2CppArray<::UnityEngine::AnimationCurve*>* floatingPattern; // 0x88
    ::Il2CppArray<::UnityEngine::GameObject*>* AudioSourece; // 0x90
    ::System::Single floatingDuration; // 0x98
    ::System::Single floatingAmount; // 0x9C
    ::System::Boolean isfloatingOverrided; // 0xA0
    ::std::uint8_t _pad_0xA1[0x3];
    ::System::Single floatingProgressOverride; // 0xA4
    ::System::Boolean updateStartPos; // 0xA8
    ::System::Boolean controlScaleByDistance; // 0xA9
    ::std::uint8_t _pad_0xAA[0x2];
    ::UnityEngine::Vector3 StartPos; // 0xAC
    ::UnityEngine::Vector3 DestPos; // 0xB8
    ::UnityEngine::Vector3 StartScale; // 0xC4
    ::UnityEngine::Vector3 DestScale; // 0xD0
    ::std::uint8_t _pad_0xDC[0x4];
    ::UnityEngine::GameObject* scaledRootNode; // 0xE0
    ::System::Single startDistance; // 0xE8
    ::System::Boolean isEditorDebug; // 0xEC
    ::std::uint8_t _pad_0xED[0x3];
    ::UnityEngine::GameObject* ReferencePos; // 0xF0
    ::System::Single DirectionalTest; // 0xF8
    ::std::uint8_t _pad_0xFC[0x4];
    ::EBHMCKHPFEB* m_Behavior; // 0x100
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC5DD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPATHLIGHTCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPATHLIGHTCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xEC5DBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPATHLIGHTCONTROL_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPATHLIGHTCONTROL_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xEC5DC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPATHLIGHTCONTROL_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPATHLIGHTCONTROL_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xEC5DC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPATHLIGHTCONTROL_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPATHLIGHTCONTROL_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xEC5DCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPATHLIGHTCONTROL_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPATHLIGHTCONTROL_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoPathLightControl) == 0x108, "MonoPathLightControl size mismatch");
static_assert(offsetof(MonoPathLightControl, contorlLightsAlongPath) == 0x18, "MonoPathLightControl.contorlLightsAlongPath offset mismatch");
static_assert(offsetof(MonoPathLightControl, startPosition) == 0x1C, "MonoPathLightControl.startPosition offset mismatch");
static_assert(offsetof(MonoPathLightControl, destinationPosition) == 0x28, "MonoPathLightControl.destinationPosition offset mismatch");
static_assert(offsetof(MonoPathLightControl, lightRenderer) == 0x38, "MonoPathLightControl.lightRenderer offset mismatch");
static_assert(offsetof(MonoPathLightControl, lightObject) == 0x40, "MonoPathLightControl.lightObject offset mismatch");
static_assert(offsetof(MonoPathLightControl, stoppingReference) == 0x48, "MonoPathLightControl.stoppingReference offset mismatch");
static_assert(offsetof(MonoPathLightControl, lightPhase) == 0x50, "MonoPathLightControl.lightPhase offset mismatch");
static_assert(offsetof(MonoPathLightControl, PlayerPos) == 0x54, "MonoPathLightControl.PlayerPos offset mismatch");
static_assert(offsetof(MonoPathLightControl, contorlFloatingAlongPath) == 0x58, "MonoPathLightControl.contorlFloatingAlongPath offset mismatch");
static_assert(offsetof(MonoPathLightControl, targetPosition) == 0x5C, "MonoPathLightControl.targetPosition offset mismatch");
static_assert(offsetof(MonoPathLightControl, distancingRootNode) == 0x68, "MonoPathLightControl.distancingRootNode offset mismatch");
static_assert(offsetof(MonoPathLightControl, floatingRootNode) == 0x70, "MonoPathLightControl.floatingRootNode offset mismatch");
static_assert(offsetof(MonoPathLightControl, floatingTimer) == 0x78, "MonoPathLightControl.floatingTimer offset mismatch");
static_assert(offsetof(MonoPathLightControl, floatingStartPos) == 0x80, "MonoPathLightControl.floatingStartPos offset mismatch");
static_assert(offsetof(MonoPathLightControl, floatingPattern) == 0x88, "MonoPathLightControl.floatingPattern offset mismatch");
static_assert(offsetof(MonoPathLightControl, AudioSourece) == 0x90, "MonoPathLightControl.AudioSourece offset mismatch");
static_assert(offsetof(MonoPathLightControl, floatingDuration) == 0x98, "MonoPathLightControl.floatingDuration offset mismatch");
static_assert(offsetof(MonoPathLightControl, floatingAmount) == 0x9C, "MonoPathLightControl.floatingAmount offset mismatch");
static_assert(offsetof(MonoPathLightControl, isfloatingOverrided) == 0xA0, "MonoPathLightControl.isfloatingOverrided offset mismatch");
static_assert(offsetof(MonoPathLightControl, floatingProgressOverride) == 0xA4, "MonoPathLightControl.floatingProgressOverride offset mismatch");
static_assert(offsetof(MonoPathLightControl, updateStartPos) == 0xA8, "MonoPathLightControl.updateStartPos offset mismatch");
static_assert(offsetof(MonoPathLightControl, controlScaleByDistance) == 0xA9, "MonoPathLightControl.controlScaleByDistance offset mismatch");
static_assert(offsetof(MonoPathLightControl, StartPos) == 0xAC, "MonoPathLightControl.StartPos offset mismatch");
static_assert(offsetof(MonoPathLightControl, DestPos) == 0xB8, "MonoPathLightControl.DestPos offset mismatch");
static_assert(offsetof(MonoPathLightControl, StartScale) == 0xC4, "MonoPathLightControl.StartScale offset mismatch");
static_assert(offsetof(MonoPathLightControl, DestScale) == 0xD0, "MonoPathLightControl.DestScale offset mismatch");
static_assert(offsetof(MonoPathLightControl, scaledRootNode) == 0xE0, "MonoPathLightControl.scaledRootNode offset mismatch");
static_assert(offsetof(MonoPathLightControl, startDistance) == 0xE8, "MonoPathLightControl.startDistance offset mismatch");
static_assert(offsetof(MonoPathLightControl, isEditorDebug) == 0xEC, "MonoPathLightControl.isEditorDebug offset mismatch");
static_assert(offsetof(MonoPathLightControl, ReferencePos) == 0xF0, "MonoPathLightControl.ReferencePos offset mismatch");
static_assert(offsetof(MonoPathLightControl, DirectionalTest) == 0xF8, "MonoPathLightControl.DirectionalTest offset mismatch");
static_assert(offsetof(MonoPathLightControl, m_Behavior) == 0x100, "MonoPathLightControl.m_Behavior offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
