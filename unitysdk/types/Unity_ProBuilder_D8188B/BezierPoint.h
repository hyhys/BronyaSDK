#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define UNITYENGINE_PROBUILDER_BEZIERPOINT_CTOR_OFFSET UNITYSDK_OFFSET(0x3F00B10)
#define UNITYENGINE_PROBUILDER_BEZIERPOINT_ENFORCETANGENTMODE_OFFSET UNITYSDK_OFFSET(0x3F00B80)
#define UNITYENGINE_PROBUILDER_BEZIERPOINT_SETPOSITION_OFFSET UNITYSDK_OFFSET(0x3F00B90)
#define UNITYENGINE_PROBUILDER_BEZIERPOINT_SETTANGENTIN_OFFSET UNITYSDK_OFFSET(0x3F00BE0)
#define UNITYENGINE_PROBUILDER_BEZIERPOINT_SETTANGENTOUT_OFFSET UNITYSDK_OFFSET(0x3F00C00)
#define UNITYENGINE_PROBUILDER_BEZIERPOINT_QUADRATICPOSITION_OFFSET UNITYSDK_OFFSET(0x2133B450)
#define UNITYENGINE_PROBUILDER_BEZIERPOINT_CUBICPOSITION_OFFSET UNITYSDK_OFFSET(0x2133B4D0)
#define UNITYENGINE_PROBUILDER_BEZIERPOINT_GETLOOKDIRECTION_OFFSET UNITYSDK_OFFSET(0x2133B5A0)

namespace UnityEngine::ProBuilder {
namespace offsets {
struct BezierPoint_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46240u;
    static constexpr ::std::size_t kSize = 0x34u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_position = 0x0u;
    static constexpr ::std::size_t kField_tangentIn = 0xCu;
    static constexpr ::std::size_t kField_tangentOut = 0x18u;
    static constexpr ::std::size_t kField_rotation = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3F00B10u;
    static constexpr ::std::uintptr_t kRva_EnforceTangentMode = 0x3F00B80u;
    static constexpr ::std::uintptr_t kRva_SetPosition = 0x3F00B90u;
    static constexpr ::std::uintptr_t kRva_SetTangentIn = 0x3F00BE0u;
    static constexpr ::std::uintptr_t kRva_SetTangentOut = 0x3F00C00u;
    static constexpr ::std::uintptr_t kRva_QuadraticPosition = 0x2133B450u;
    static constexpr ::std::uintptr_t kRva_CubicPosition = 0x2133B4D0u;
    static constexpr ::std::uintptr_t kRva_GetLookDirection = 0x2133B5A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BezierPoint_TypeDefinitionIndex = 46240u;
#pragma pack(push, 1)
struct BezierPoint {
    ::UnityEngine::Vector3 position; // 0x0
    ::UnityEngine::Vector3 tangentIn; // 0xC
    ::UnityEngine::Vector3 tangentOut; // 0x18
    ::UnityEngine::Quaternion rotation; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3F00B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, ::UnityEngine::Quaternion a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_BEZIERPOINT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_BEZIERPOINT_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_EnforceTangentMode = ::System::Void (*)(void*, ::UnityEngine::ProBuilder::BezierTangentDirection, ::UnityEngine::ProBuilder::BezierTangentMode, const ::MethodInfo*);
    struct Hook_EnforceTangentMode { static constexpr ::std::uintptr_t rva = 0x3F00B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnforceTangentMode"; using Fn = Fn_EnforceTangentMode; };
    ::System::Void EnforceTangentMode(::UnityEngine::ProBuilder::BezierTangentDirection a1, ::UnityEngine::ProBuilder::BezierTangentMode a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_BEZIERPOINT_ENFORCETANGENTMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ProBuilder::BezierTangentDirection, ::UnityEngine::ProBuilder::BezierTangentMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_BEZIERPOINT_ENFORCETANGENTMODE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetPosition = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_SetPosition { static constexpr ::std::uintptr_t rva = 0x3F00B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPosition"; using Fn = Fn_SetPosition; };
    ::System::Void SetPosition(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_BEZIERPOINT_SETPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_BEZIERPOINT_SETPOSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetTangentIn = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::ProBuilder::BezierTangentMode, const ::MethodInfo*);
    struct Hook_SetTangentIn { static constexpr ::std::uintptr_t rva = 0x3F00BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTangentIn"; using Fn = Fn_SetTangentIn; };
    ::System::Void SetTangentIn(::UnityEngine::Vector3 a1, ::UnityEngine::ProBuilder::BezierTangentMode a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_BEZIERPOINT_SETTANGENTIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::ProBuilder::BezierTangentMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_BEZIERPOINT_SETTANGENTIN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetTangentOut = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::ProBuilder::BezierTangentMode, const ::MethodInfo*);
    struct Hook_SetTangentOut { static constexpr ::std::uintptr_t rva = 0x3F00C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTangentOut"; using Fn = Fn_SetTangentOut; };
    ::System::Void SetTangentOut(::UnityEngine::Vector3 a1, ::UnityEngine::ProBuilder::BezierTangentMode a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_BEZIERPOINT_SETTANGENTOUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::ProBuilder::BezierTangentMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_BEZIERPOINT_SETTANGENTOUT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_QuadraticPosition = ::UnityEngine::Vector3 (*)(::UnityEngine::ProBuilder::BezierPoint, ::UnityEngine::ProBuilder::BezierPoint, ::System::Single, const ::MethodInfo*);
    struct Hook_QuadraticPosition { static constexpr ::std::uintptr_t rva = 0x2133B450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "QuadraticPosition"; using Fn = Fn_QuadraticPosition; };
    static ::UnityEngine::Vector3 QuadraticPosition(::UnityEngine::ProBuilder::BezierPoint a1, ::UnityEngine::ProBuilder::BezierPoint a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_BEZIERPOINT_QUADRATICPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::UnityEngine::ProBuilder::BezierPoint, ::UnityEngine::ProBuilder::BezierPoint, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_BEZIERPOINT_QUADRATICPOSITION_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CubicPosition = ::UnityEngine::Vector3 (*)(::UnityEngine::ProBuilder::BezierPoint, ::UnityEngine::ProBuilder::BezierPoint, ::System::Single, const ::MethodInfo*);
    struct Hook_CubicPosition { static constexpr ::std::uintptr_t rva = 0x2133B4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CubicPosition"; using Fn = Fn_CubicPosition; };
    static ::UnityEngine::Vector3 CubicPosition(::UnityEngine::ProBuilder::BezierPoint a1, ::UnityEngine::ProBuilder::BezierPoint a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_BEZIERPOINT_CUBICPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::UnityEngine::ProBuilder::BezierPoint, ::UnityEngine::ProBuilder::BezierPoint, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_BEZIERPOINT_CUBICPOSITION_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetLookDirection = ::UnityEngine::Vector3 (*)(::Il2CppObject*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetLookDirection { static constexpr ::std::uintptr_t rva = 0x2133B5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLookDirection"; using Fn = Fn_GetLookDirection; };
    static ::UnityEngine::Vector3 GetLookDirection(::Il2CppObject* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_BEZIERPOINT_GETLOOKDIRECTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::Il2CppObject*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_BEZIERPOINT_GETLOOKDIRECTION_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BezierPoint) == 0x34, "BezierPoint size mismatch");
static_assert(offsetof(BezierPoint, position) == 0x0, "BezierPoint.position offset mismatch");
static_assert(offsetof(BezierPoint, tangentIn) == 0xC, "BezierPoint.tangentIn offset mismatch");
static_assert(offsetof(BezierPoint, tangentOut) == 0x18, "BezierPoint.tangentOut offset mismatch");
static_assert(offsetof(BezierPoint, rotation) == 0x24, "BezierPoint.rotation offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::ProBuilder
