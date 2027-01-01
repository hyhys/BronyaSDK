#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define CINEMACHINE_CINEMACHINECOLLIDER_VCAMEXTRASTATE_CTOR_OFFSET UNITYSDK_OFFSET(0x17DB5ED0)
#define CINEMACHINE_CINEMACHINECOLLIDER_VCAMEXTRASTATE_ADDPOINTTODEBUGPATH_OFFSET UNITYSDK_OFFSET(0x17DB3EC0)
#define CINEMACHINE_CINEMACHINECOLLIDER_VCAMEXTRASTATE_APPLYDISTANCESMOOTHING_OFFSET UNITYSDK_OFFSET(0x17DB2410)
#define CINEMACHINE_CINEMACHINECOLLIDER_VCAMEXTRASTATE_UPDATEDISTANCESMOOTHING_OFFSET UNITYSDK_OFFSET(0x17DB2370)
#define CINEMACHINE_CINEMACHINECOLLIDER_VCAMEXTRASTATE_RESETDISTANCESMOOTHING_OFFSET UNITYSDK_OFFSET(0x17DB24E0)

namespace Cinemachine {
namespace offsets {
struct CinemachineCollider__VcamExtraState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41317u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_debugResolutionPath = 0x10u;
    static constexpr ::std::size_t kField_m_SmoothedTime = 0x18u;
    static constexpr ::std::size_t kField_m_previousDisplacement = 0x1Cu;
    static constexpr ::std::size_t kField_targetObscured = 0x28u;
    static constexpr ::std::size_t kField_colliderDisplacement = 0x2Cu;
    static constexpr ::std::size_t kField_occlusionStartTime = 0x30u;
    static constexpr ::std::size_t kField_m_previousDisplacementCorrection = 0x34u;
    static constexpr ::std::size_t kField_m_SmoothedDistance = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17DB5ED0u;
    static constexpr ::std::uintptr_t kRva_AddPointToDebugPath = 0x17DB3EC0u;
    static constexpr ::std::uintptr_t kRva_ApplyDistanceSmoothing = 0x17DB2410u;
    static constexpr ::std::uintptr_t kRva_UpdateDistanceSmoothing = 0x17DB2370u;
    static constexpr ::std::uintptr_t kRva_ResetDistanceSmoothing = 0x17DB24E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CinemachineCollider__VcamExtraState_TypeDefinitionIndex = 41317u;
#pragma pack(push, 1)
class CinemachineCollider__VcamExtraState : public ::Il2CppObject {
public:
    ::Il2CppList<::UnityEngine::Vector3>* debugResolutionPath; // 0x10
    ::System::Single m_SmoothedTime; // 0x18
    ::UnityEngine::Vector3 m_previousDisplacement; // 0x1C
    ::System::Boolean targetObscured; // 0x28
    ::std::uint8_t _pad_0x29[0x3];
    ::System::Single colliderDisplacement; // 0x2C
    ::System::Single occlusionStartTime; // 0x30
    ::UnityEngine::Vector3 m_previousDisplacementCorrection; // 0x34
    ::System::Single m_SmoothedDistance; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17DB5ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINECOLLIDER_VCAMEXTRASTATE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINECOLLIDER_VCAMEXTRASTATE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AddPointToDebugPath = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_AddPointToDebugPath { static constexpr ::std::uintptr_t rva = 0x17DB3EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddPointToDebugPath"; using Fn = Fn_AddPointToDebugPath; };
    ::System::Void AddPointToDebugPath(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINECOLLIDER_VCAMEXTRASTATE_ADDPOINTTODEBUGPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINECOLLIDER_VCAMEXTRASTATE_ADDPOINTTODEBUGPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ApplyDistanceSmoothing = ::System::Single (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_ApplyDistanceSmoothing { static constexpr ::std::uintptr_t rva = 0x17DB2410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ApplyDistanceSmoothing"; using Fn = Fn_ApplyDistanceSmoothing; };
    ::System::Single ApplyDistanceSmoothing(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINECOLLIDER_VCAMEXTRASTATE_APPLYDISTANCESMOOTHING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINECOLLIDER_VCAMEXTRASTATE_APPLYDISTANCESMOOTHING_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_UpdateDistanceSmoothing = ::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_UpdateDistanceSmoothing { static constexpr ::std::uintptr_t rva = 0x17DB2370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateDistanceSmoothing"; using Fn = Fn_UpdateDistanceSmoothing; };
    ::System::Void UpdateDistanceSmoothing(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINECOLLIDER_VCAMEXTRASTATE_UPDATEDISTANCESMOOTHING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINECOLLIDER_VCAMEXTRASTATE_UPDATEDISTANCESMOOTHING_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ResetDistanceSmoothing = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_ResetDistanceSmoothing { static constexpr ::std::uintptr_t rva = 0x17DB24E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetDistanceSmoothing"; using Fn = Fn_ResetDistanceSmoothing; };
    ::System::Void ResetDistanceSmoothing(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINECOLLIDER_VCAMEXTRASTATE_RESETDISTANCESMOOTHING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINECOLLIDER_VCAMEXTRASTATE_RESETDISTANCESMOOTHING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CinemachineCollider__VcamExtraState) == 0x48, "CinemachineCollider__VcamExtraState size mismatch");
static_assert(offsetof(CinemachineCollider__VcamExtraState, debugResolutionPath) == 0x10, "CinemachineCollider__VcamExtraState.debugResolutionPath offset mismatch");
static_assert(offsetof(CinemachineCollider__VcamExtraState, m_SmoothedTime) == 0x18, "CinemachineCollider__VcamExtraState.m_SmoothedTime offset mismatch");
static_assert(offsetof(CinemachineCollider__VcamExtraState, m_previousDisplacement) == 0x1C, "CinemachineCollider__VcamExtraState.m_previousDisplacement offset mismatch");
static_assert(offsetof(CinemachineCollider__VcamExtraState, targetObscured) == 0x28, "CinemachineCollider__VcamExtraState.targetObscured offset mismatch");
static_assert(offsetof(CinemachineCollider__VcamExtraState, colliderDisplacement) == 0x2C, "CinemachineCollider__VcamExtraState.colliderDisplacement offset mismatch");
static_assert(offsetof(CinemachineCollider__VcamExtraState, occlusionStartTime) == 0x30, "CinemachineCollider__VcamExtraState.occlusionStartTime offset mismatch");
static_assert(offsetof(CinemachineCollider__VcamExtraState, m_previousDisplacementCorrection) == 0x34, "CinemachineCollider__VcamExtraState.m_previousDisplacementCorrection offset mismatch");
static_assert(offsetof(CinemachineCollider__VcamExtraState, m_SmoothedDistance) == 0x40, "CinemachineCollider__VcamExtraState.m_SmoothedDistance offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Cinemachine
