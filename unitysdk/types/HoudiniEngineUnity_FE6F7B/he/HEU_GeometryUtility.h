#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HOUDINIENGINEUNITY_HEU_GEOMETRYUTILITY_GENERATEPERTRIANGLE_OFFSET UNITYSDK_OFFSET(0x1D897DC0)
#define HOUDINIENGINEUNITY_HEU_GEOMETRYUTILITY_GENERATESECONDARYUVSET_OFFSET UNITYSDK_OFFSET(0x1D8A0B60)
#define HOUDINIENGINEUNITY_HEU_GEOMETRYUTILITY_CALCULATEMESHTANGENTS_OFFSET UNITYSDK_OFFSET(0x1D895B30)
#define HOUDINIENGINEUNITY_HEU_GEOMETRYUTILITY_GENERATECUBEMESHFROMPOINTS_OFFSET UNITYSDK_OFFSET(0x1D8A0BA0)
#define HOUDINIENGINEUNITY_HEU_GEOMETRYUTILITY_GETINSTANCEOUTPUTNAME_OFFSET UNITYSDK_OFFSET(0x1D879A10)

namespace HoudiniEngineUnity {
namespace offsets {
struct HEU_GeometryUtility_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42274u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_GeneratePerTriangle = 0x1D897DC0u;
    static constexpr ::std::uintptr_t kRva_GenerateSecondaryUVSet = 0x1D8A0B60u;
    static constexpr ::std::uintptr_t kRva_CalculateMeshTangents = 0x1D895B30u;
    static constexpr ::std::uintptr_t kRva_GenerateCubeMeshFromPoints = 0x1D8A0BA0u;
    static constexpr ::std::uintptr_t kRva_GetInstanceOutputName = 0x1D879A10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEU_GeometryUtility_TypeDefinitionIndex = 42274u;
#pragma pack(push, 1)
class HEU_GeometryUtility : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GeneratePerTriangle = ::Il2CppArray<::UnityEngine::Vector2>* (*)(::UnityEngine::Mesh*, const ::MethodInfo*);
    struct Hook_GeneratePerTriangle { static constexpr ::std::uintptr_t rva = 0x1D897DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GeneratePerTriangle"; using Fn = Fn_GeneratePerTriangle; };
    static ::Il2CppArray<::UnityEngine::Vector2>* GeneratePerTriangle(::UnityEngine::Mesh* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GEOMETRYUTILITY_GENERATEPERTRIANGLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Vector2>* (*)(::UnityEngine::Mesh*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GEOMETRYUTILITY_GENERATEPERTRIANGLE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GenerateSecondaryUVSet = ::System::Void (*)(::UnityEngine::Mesh*, const ::MethodInfo*);
    struct Hook_GenerateSecondaryUVSet { static constexpr ::std::uintptr_t rva = 0x1D8A0B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GenerateSecondaryUVSet"; using Fn = Fn_GenerateSecondaryUVSet; };
    static ::System::Void GenerateSecondaryUVSet(::UnityEngine::Mesh* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GEOMETRYUTILITY_GENERATESECONDARYUVSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Mesh*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GEOMETRYUTILITY_GENERATESECONDARYUVSET_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_CalculateMeshTangents = ::System::Void (*)(::UnityEngine::Mesh*, const ::MethodInfo*);
    struct Hook_CalculateMeshTangents { static constexpr ::std::uintptr_t rva = 0x1D895B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CalculateMeshTangents"; using Fn = Fn_CalculateMeshTangents; };
    static ::System::Void CalculateMeshTangents(::UnityEngine::Mesh* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GEOMETRYUTILITY_CALCULATEMESHTANGENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Mesh*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GEOMETRYUTILITY_CALCULATEMESHTANGENTS_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GenerateCubeMeshFromPoints = ::UnityEngine::Mesh* (*)(::Il2CppArray<::UnityEngine::Vector3>*, ::Il2CppArray<::UnityEngine::Color>*, ::System::Single, const ::MethodInfo*);
    struct Hook_GenerateCubeMeshFromPoints { static constexpr ::std::uintptr_t rva = 0x1D8A0BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GenerateCubeMeshFromPoints"; using Fn = Fn_GenerateCubeMeshFromPoints; };
    static ::UnityEngine::Mesh* GenerateCubeMeshFromPoints(::Il2CppArray<::UnityEngine::Vector3>* a1, ::Il2CppArray<::UnityEngine::Color>* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GEOMETRYUTILITY_GENERATECUBEMESHFROMPOINTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Mesh* (*)(::Il2CppArray<::UnityEngine::Vector3>*, ::Il2CppArray<::UnityEngine::Color>*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GEOMETRYUTILITY_GENERATECUBEMESHFROMPOINTS_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetInstanceOutputName = ::System::String* (*)(::System::String*, ::Il2CppArray<::System::String*>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetInstanceOutputName { static constexpr ::std::uintptr_t rva = 0x1D879A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetInstanceOutputName"; using Fn = Fn_GetInstanceOutputName; };
    static ::System::String* GetInstanceOutputName(::System::String* a1, ::Il2CppArray<::System::String*>* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GEOMETRYUTILITY_GETINSTANCEOUTPUTNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::Il2CppArray<::System::String*>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GEOMETRYUTILITY_GETINSTANCEOUTPUTNAME_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEU_GeometryUtility) == 0x10, "HEU_GeometryUtility size mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity
