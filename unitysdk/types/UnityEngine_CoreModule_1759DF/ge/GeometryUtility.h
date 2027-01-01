#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/Bounds.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ma/Matrix4x4.h"

#define UNITYENGINE_GEOMETRYUTILITY_CALCULATEFRUSTUMPLANES_OFFSET UNITYSDK_OFFSET(0x21597E70)
#define UNITYENGINE_GEOMETRYUTILITY_CALCULATEFRUSTUMPLANES_OFFSET_2 UNITYSDK_OFFSET(0x21598000)
#define UNITYENGINE_GEOMETRYUTILITY_CALCULATEFRUSTUMPLANES_OFFSET_3 UNITYSDK_OFFSET(0x21598180)
#define UNITYENGINE_GEOMETRYUTILITY_TESTPLANESAABB_OFFSET UNITYSDK_OFFSET(0x21598240)
#define UNITYENGINE_GEOMETRYUTILITY_INTERNAL_EXTRACTPLANES_OFFSET UNITYSDK_OFFSET(0x21598230)
#define UNITYENGINE_GEOMETRYUTILITY_TESTPLANESAABB_INJECTED_OFFSET UNITYSDK_OFFSET(0x21598250)
#define UNITYENGINE_GEOMETRYUTILITY_INTERNAL_EXTRACTPLANES_INJECTED_OFFSET UNITYSDK_OFFSET(0x21598260)

namespace UnityEngine {
namespace offsets {
struct GeometryUtility_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4077u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_CalculateFrustumPlanes = 0x21597E70u;
    static constexpr ::std::uintptr_t kRva_CalculateFrustumPlanes_2 = 0x21598000u;
    static constexpr ::std::uintptr_t kRva_CalculateFrustumPlanes_3 = 0x21598180u;
    static constexpr ::std::uintptr_t kRva_TestPlanesAABB = 0x21598240u;
    static constexpr ::std::uintptr_t kRva_Internal_ExtractPlanes = 0x21598230u;
    static constexpr ::std::uintptr_t kRva_TestPlanesAABB_Injected = 0x21598250u;
    static constexpr ::std::uintptr_t kRva_Internal_ExtractPlanes_Injected = 0x21598260u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GeometryUtility_TypeDefinitionIndex = 4077u;
#pragma pack(push, 1)
class GeometryUtility : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_CalculateFrustumPlanes = ::Il2CppArray<::UnityEngine::Plane>* (*)(::UnityEngine::Camera*, const ::MethodInfo*);
    struct Hook_CalculateFrustumPlanes { static constexpr ::std::uintptr_t rva = 0x21597E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CalculateFrustumPlanes"; using Fn = Fn_CalculateFrustumPlanes; };
    static ::Il2CppArray<::UnityEngine::Plane>* CalculateFrustumPlanes(::UnityEngine::Camera* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GEOMETRYUTILITY_CALCULATEFRUSTUMPLANES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Plane>* (*)(::UnityEngine::Camera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GEOMETRYUTILITY_CALCULATEFRUSTUMPLANES_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CalculateFrustumPlanes_2 = ::System::Void (*)(::UnityEngine::Camera*, ::Il2CppArray<::UnityEngine::Plane>*, const ::MethodInfo*);
    struct Hook_CalculateFrustumPlanes_2 { static constexpr ::std::uintptr_t rva = 0x21598000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CalculateFrustumPlanes"; using Fn = Fn_CalculateFrustumPlanes_2; };
    static ::System::Void CalculateFrustumPlanes_2(::UnityEngine::Camera* a1, ::Il2CppArray<::UnityEngine::Plane>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GEOMETRYUTILITY_CALCULATEFRUSTUMPLANES_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Camera*, ::Il2CppArray<::UnityEngine::Plane>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GEOMETRYUTILITY_CALCULATEFRUSTUMPLANES_OFFSET_2);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CalculateFrustumPlanes_3 = ::System::Void (*)(::UnityEngine::Matrix4x4, ::Il2CppArray<::UnityEngine::Plane>*, const ::MethodInfo*);
    struct Hook_CalculateFrustumPlanes_3 { static constexpr ::std::uintptr_t rva = 0x21598180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CalculateFrustumPlanes"; using Fn = Fn_CalculateFrustumPlanes_3; };
    static ::System::Void CalculateFrustumPlanes_3(::UnityEngine::Matrix4x4 a1, ::Il2CppArray<::UnityEngine::Plane>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GEOMETRYUTILITY_CALCULATEFRUSTUMPLANES_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Matrix4x4, ::Il2CppArray<::UnityEngine::Plane>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GEOMETRYUTILITY_CALCULATEFRUSTUMPLANES_OFFSET_3);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_TestPlanesAABB = ::System::Boolean (*)(::Il2CppArray<::UnityEngine::Plane>*, ::UnityEngine::Bounds, const ::MethodInfo*);
    struct Hook_TestPlanesAABB { static constexpr ::std::uintptr_t rva = 0x21598240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TestPlanesAABB"; using Fn = Fn_TestPlanesAABB; };
    static ::System::Boolean TestPlanesAABB(::Il2CppArray<::UnityEngine::Plane>* a1, ::UnityEngine::Bounds a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GEOMETRYUTILITY_TESTPLANESAABB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppArray<::UnityEngine::Plane>*, ::UnityEngine::Bounds, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GEOMETRYUTILITY_TESTPLANESAABB_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Internal_ExtractPlanes = ::System::Void (*)(::Il2CppArray<::UnityEngine::Plane>*, ::UnityEngine::Matrix4x4, const ::MethodInfo*);
    struct Hook_Internal_ExtractPlanes { static constexpr ::std::uintptr_t rva = 0x21598230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_ExtractPlanes"; using Fn = Fn_Internal_ExtractPlanes; };
    static ::System::Void Internal_ExtractPlanes(::Il2CppArray<::UnityEngine::Plane>* a1, ::UnityEngine::Matrix4x4 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GEOMETRYUTILITY_INTERNAL_EXTRACTPLANES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppArray<::UnityEngine::Plane>*, ::UnityEngine::Matrix4x4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GEOMETRYUTILITY_INTERNAL_EXTRACTPLANES_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_TestPlanesAABB_Injected = ::System::Boolean (*)(::Il2CppArray<::UnityEngine::Plane>*, ::UnityEngine::Bounds*, const ::MethodInfo*);
    struct Hook_TestPlanesAABB_Injected { static constexpr ::std::uintptr_t rva = 0x21598250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TestPlanesAABB_Injected"; using Fn = Fn_TestPlanesAABB_Injected; };
    static ::System::Boolean TestPlanesAABB_Injected(::Il2CppArray<::UnityEngine::Plane>* a1, ::UnityEngine::Bounds* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GEOMETRYUTILITY_TESTPLANESAABB_INJECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppArray<::UnityEngine::Plane>*, ::UnityEngine::Bounds*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GEOMETRYUTILITY_TESTPLANESAABB_INJECTED_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Internal_ExtractPlanes_Injected = ::System::Void (*)(::Il2CppArray<::UnityEngine::Plane>*, ::UnityEngine::Matrix4x4*, const ::MethodInfo*);
    struct Hook_Internal_ExtractPlanes_Injected { static constexpr ::std::uintptr_t rva = 0x21598260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_ExtractPlanes_Injected"; using Fn = Fn_Internal_ExtractPlanes_Injected; };
    static ::System::Void Internal_ExtractPlanes_Injected(::Il2CppArray<::UnityEngine::Plane>* a1, ::UnityEngine::Matrix4x4* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GEOMETRYUTILITY_INTERNAL_EXTRACTPLANES_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppArray<::UnityEngine::Plane>*, ::UnityEngine::Matrix4x4*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GEOMETRYUTILITY_INTERNAL_EXTRACTPLANES_INJECTED_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GeometryUtility) == 0x10, "GeometryUtility size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
