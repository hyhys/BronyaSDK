#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define CINEMACHINE_UTILITY_SPLINEHELPERS_BEZIER3_OFFSET UNITYSDK_OFFSET(0x17DF0850)
#define CINEMACHINE_UTILITY_SPLINEHELPERS_BEZIERTANGENT3_OFFSET UNITYSDK_OFFSET(0x17DF0920)
#define CINEMACHINE_UTILITY_SPLINEHELPERS_BEZIER1_OFFSET UNITYSDK_OFFSET(0x17DF0A90)
#define CINEMACHINE_UTILITY_SPLINEHELPERS_BEZIERTANGENT1_OFFSET UNITYSDK_OFFSET(0x17DF0B40)
#define CINEMACHINE_UTILITY_SPLINEHELPERS_COMPUTESMOOTHCONTROLPOINTS_OFFSET UNITYSDK_OFFSET(0x17DF0BE0)
#define CINEMACHINE_UTILITY_SPLINEHELPERS_COMPUTESMOOTHCONTROLPOINTSLOOPED_OFFSET UNITYSDK_OFFSET(0x17DF1CD0)

namespace Cinemachine::Utility {
namespace offsets {
struct SplineHelpers_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41484u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Bezier3 = 0x17DF0850u;
    static constexpr ::std::uintptr_t kRva_BezierTangent3 = 0x17DF0920u;
    static constexpr ::std::uintptr_t kRva_Bezier1 = 0x17DF0A90u;
    static constexpr ::std::uintptr_t kRva_BezierTangent1 = 0x17DF0B40u;
    static constexpr ::std::uintptr_t kRva_ComputeSmoothControlPoints = 0x17DF0BE0u;
    static constexpr ::std::uintptr_t kRva_ComputeSmoothControlPointsLooped = 0x17DF1CD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SplineHelpers_TypeDefinitionIndex = 41484u;
#pragma pack(push, 1)
class SplineHelpers : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Bezier3 = ::UnityEngine::Vector3 (*)(::System::Single, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_Bezier3 { static constexpr ::std::uintptr_t rva = 0x17DF0850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Bezier3"; using Fn = Fn_Bezier3; };
    static ::UnityEngine::Vector3 Bezier3(::System::Single a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, ::UnityEngine::Vector3 a4, ::UnityEngine::Vector3 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_UTILITY_SPLINEHELPERS_BEZIER3_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::System::Single, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_UTILITY_SPLINEHELPERS_BEZIER3_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_BezierTangent3 = ::UnityEngine::Vector3 (*)(::System::Single, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_BezierTangent3 { static constexpr ::std::uintptr_t rva = 0x17DF0920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BezierTangent3"; using Fn = Fn_BezierTangent3; };
    static ::UnityEngine::Vector3 BezierTangent3(::System::Single a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, ::UnityEngine::Vector3 a4, ::UnityEngine::Vector3 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_UTILITY_SPLINEHELPERS_BEZIERTANGENT3_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::System::Single, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_UTILITY_SPLINEHELPERS_BEZIERTANGENT3_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_Bezier1 = ::System::Single (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_Bezier1 { static constexpr ::std::uintptr_t rva = 0x17DF0A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Bezier1"; using Fn = Fn_Bezier1; };
    static ::System::Single Bezier1(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, ::System::Single a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_UTILITY_SPLINEHELPERS_BEZIER1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_UTILITY_SPLINEHELPERS_BEZIER1_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_BezierTangent1 = ::System::Single (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_BezierTangent1 { static constexpr ::std::uintptr_t rva = 0x17DF0B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BezierTangent1"; using Fn = Fn_BezierTangent1; };
    static ::System::Single BezierTangent1(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, ::System::Single a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_UTILITY_SPLINEHELPERS_BEZIERTANGENT1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_UTILITY_SPLINEHELPERS_BEZIERTANGENT1_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_ComputeSmoothControlPoints = ::System::Void (*)(::Il2CppArray<::UnityEngine::Vector4>**, ::Il2CppArray<::UnityEngine::Vector4>**, ::Il2CppArray<::UnityEngine::Vector4>**, const ::MethodInfo*);
    struct Hook_ComputeSmoothControlPoints { static constexpr ::std::uintptr_t rva = 0x17DF0BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ComputeSmoothControlPoints"; using Fn = Fn_ComputeSmoothControlPoints; };
    static ::System::Void ComputeSmoothControlPoints(::Il2CppArray<::UnityEngine::Vector4>** a1, ::Il2CppArray<::UnityEngine::Vector4>** a2, ::Il2CppArray<::UnityEngine::Vector4>** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_UTILITY_SPLINEHELPERS_COMPUTESMOOTHCONTROLPOINTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppArray<::UnityEngine::Vector4>**, ::Il2CppArray<::UnityEngine::Vector4>**, ::Il2CppArray<::UnityEngine::Vector4>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_UTILITY_SPLINEHELPERS_COMPUTESMOOTHCONTROLPOINTS_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ComputeSmoothControlPointsLooped = ::System::Void (*)(::Il2CppArray<::UnityEngine::Vector4>**, ::Il2CppArray<::UnityEngine::Vector4>**, ::Il2CppArray<::UnityEngine::Vector4>**, const ::MethodInfo*);
    struct Hook_ComputeSmoothControlPointsLooped { static constexpr ::std::uintptr_t rva = 0x17DF1CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ComputeSmoothControlPointsLooped"; using Fn = Fn_ComputeSmoothControlPointsLooped; };
    static ::System::Void ComputeSmoothControlPointsLooped(::Il2CppArray<::UnityEngine::Vector4>** a1, ::Il2CppArray<::UnityEngine::Vector4>** a2, ::Il2CppArray<::UnityEngine::Vector4>** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_UTILITY_SPLINEHELPERS_COMPUTESMOOTHCONTROLPOINTSLOOPED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppArray<::UnityEngine::Vector4>**, ::Il2CppArray<::UnityEngine::Vector4>**, ::Il2CppArray<::UnityEngine::Vector4>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_UTILITY_SPLINEHELPERS_COMPUTESMOOTHCONTROLPOINTSLOOPED_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SplineHelpers) == 0x10, "SplineHelpers size mismatch");
UNITYSDK_DIAG_POP
} // namespace Cinemachine::Utility
