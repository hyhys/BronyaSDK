#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define UNITYENGINE_PROBUILDER_SPLINE_EXTRUDE_OFFSET UNITYSDK_OFFSET(0x21433000)
#define UNITYENGINE_PROBUILDER_SPLINE_EXTRUDE_OFFSET_2 UNITYSDK_OFFSET(0x214330D0)
#define UNITYENGINE_PROBUILDER_SPLINE_GETCONTROLPOINTS_OFFSET UNITYSDK_OFFSET(0x214331A0)
#define UNITYENGINE_PROBUILDER_SPLINE_EXTRUDE_OFFSET_3 UNITYSDK_OFFSET(0x21433B00)
#define UNITYENGINE_PROBUILDER_SPLINE_GETRINGROTATION_OFFSET UNITYSDK_OFFSET(0x21434990)
#define UNITYENGINE_PROBUILDER_SPLINE_VERTEXRING_OFFSET UNITYSDK_OFFSET(0x214355A0)

namespace UnityEngine::ProBuilder {
namespace offsets {
struct Spline_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46342u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Extrude = 0x21433000u;
    static constexpr ::std::uintptr_t kRva_Extrude_2 = 0x214330D0u;
    static constexpr ::std::uintptr_t kRva_GetControlPoints = 0x214331A0u;
    static constexpr ::std::uintptr_t kRva_Extrude_3 = 0x21433B00u;
    static constexpr ::std::uintptr_t kRva_GetRingRotation = 0x21434990u;
    static constexpr ::std::uintptr_t kRva_VertexRing = 0x214355A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Spline_TypeDefinitionIndex = 46342u;
#pragma pack(push, 1)
class Spline : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Extrude = ::UnityEngine::ProBuilder::ProBuilderMesh* (*)(::Il2CppObject*, ::System::Single, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Extrude { static constexpr ::std::uintptr_t rva = 0x21433000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Extrude"; using Fn = Fn_Extrude; };
    static ::UnityEngine::ProBuilder::ProBuilderMesh* Extrude(::Il2CppObject* a1, ::System::Single a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Boolean a5, ::System::Boolean a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_SPLINE_EXTRUDE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ProBuilder::ProBuilderMesh* (*)(::Il2CppObject*, ::System::Single, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_SPLINE_EXTRUDE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_Extrude_2 = ::System::Void (*)(::Il2CppObject*, ::System::Single, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::Boolean, ::UnityEngine::ProBuilder::ProBuilderMesh**, const ::MethodInfo*);
    struct Hook_Extrude_2 { static constexpr ::std::uintptr_t rva = 0x214330D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Extrude"; using Fn = Fn_Extrude_2; };
    static ::System::Void Extrude_2(::Il2CppObject* a1, ::System::Single a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Boolean a5, ::System::Boolean a6, ::UnityEngine::ProBuilder::ProBuilderMesh** a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_SPLINE_EXTRUDE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::System::Single, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::Boolean, ::UnityEngine::ProBuilder::ProBuilderMesh**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_SPLINE_EXTRUDE_OFFSET_2);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_GetControlPoints = ::Il2CppList<::UnityEngine::Vector3>* (*)(::Il2CppObject*, ::System::Int32, ::System::Boolean, ::Il2CppList<::UnityEngine::Quaternion>*, const ::MethodInfo*);
    struct Hook_GetControlPoints { static constexpr ::std::uintptr_t rva = 0x214331A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetControlPoints"; using Fn = Fn_GetControlPoints; };
    static ::Il2CppList<::UnityEngine::Vector3>* GetControlPoints(::Il2CppObject* a1, ::System::Int32 a2, ::System::Boolean a3, ::Il2CppList<::UnityEngine::Quaternion>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_SPLINE_GETCONTROLPOINTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::UnityEngine::Vector3>* (*)(::Il2CppObject*, ::System::Int32, ::System::Boolean, ::Il2CppList<::UnityEngine::Quaternion>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_SPLINE_GETCONTROLPOINTS_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Extrude_3 = ::System::Void (*)(::Il2CppObject*, ::System::Single, ::System::Int32, ::System::Boolean, ::System::Boolean, ::UnityEngine::ProBuilder::ProBuilderMesh**, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Extrude_3 { static constexpr ::std::uintptr_t rva = 0x21433B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Extrude"; using Fn = Fn_Extrude_3; };
    static ::System::Void Extrude_3(::Il2CppObject* a1, ::System::Single a2, ::System::Int32 a3, ::System::Boolean a4, ::System::Boolean a5, ::UnityEngine::ProBuilder::ProBuilderMesh** a6, ::Il2CppObject* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_SPLINE_EXTRUDE_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::System::Single, ::System::Int32, ::System::Boolean, ::System::Boolean, ::UnityEngine::ProBuilder::ProBuilderMesh**, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_SPLINE_EXTRUDE_OFFSET_3);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_GetRingRotation = ::UnityEngine::Quaternion (*)(::Il2CppObject*, ::System::Int32, ::System::Boolean, ::System::Single*, const ::MethodInfo*);
    struct Hook_GetRingRotation { static constexpr ::std::uintptr_t rva = 0x21434990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRingRotation"; using Fn = Fn_GetRingRotation; };
    static ::UnityEngine::Quaternion GetRingRotation(::Il2CppObject* a1, ::System::Int32 a2, ::System::Boolean a3, ::System::Single* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_SPLINE_GETRINGROTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(::Il2CppObject*, ::System::Int32, ::System::Boolean, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_SPLINE_GETRINGROTATION_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_VertexRing = ::Il2CppArray<::UnityEngine::Vector3>* (*)(::UnityEngine::Quaternion, ::UnityEngine::Vector3, ::System::Single, ::System::Int32, const ::MethodInfo*);
    struct Hook_VertexRing { static constexpr ::std::uintptr_t rva = 0x214355A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "VertexRing"; using Fn = Fn_VertexRing; };
    static ::Il2CppArray<::UnityEngine::Vector3>* VertexRing(::UnityEngine::Quaternion a1, ::UnityEngine::Vector3 a2, ::System::Single a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_SPLINE_VERTEXRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Vector3>* (*)(::UnityEngine::Quaternion, ::UnityEngine::Vector3, ::System::Single, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_SPLINE_VERTEXRING_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Spline) == 0x10, "Spline size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::ProBuilder
