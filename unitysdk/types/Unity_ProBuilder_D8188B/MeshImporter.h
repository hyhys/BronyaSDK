#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_MESHIMPORTER_CTOR_OFFSET UNITYSDK_OFFSET(0x213DAAC0)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_MESHIMPORTER_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x213DAC60)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_MESHIMPORTER_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x213DAD20)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_MESHIMPORTER_CCTOR_OFFSET UNITYSDK_OFFSET(0x213DCFE0)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_MESHIMPORTER_IMPORT_OFFSET UNITYSDK_OFFSET(0x213DAD30)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_MESHIMPORTER_IMPORT_OFFSET_2 UNITYSDK_OFFSET(0x213DAF00)

namespace UnityEngine::ProBuilder::MeshOperations {
namespace offsets {
struct MeshImporter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46408u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SourceMesh = 0x10u;
    static constexpr ::std::size_t kField_m_Vertices = 0x18u;
    static constexpr ::std::size_t kField_m_SourceMaterials = 0x20u;
    static constexpr ::std::size_t kField_m_Destination = 0x28u;
    static constexpr ::std::uint32_t kStatic_k_DefaultImportSettings = 0x42510u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x213DAAC0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x213DAC60u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x213DAD20u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x213DCFE0u;
    static constexpr ::std::uintptr_t kRva_Import = 0x213DAD30u;
    static constexpr ::std::uintptr_t kRva_Import_2 = 0x213DAF00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MeshImporter_TypeDefinitionIndex = 46408u;
#pragma pack(push, 1)
class MeshImporter : public ::Il2CppObject {
public:
    using u_u_c = ::UnityEngine::ProBuilder::MeshOperations::MeshImporter__u_u_c;
    ::UnityEngine::Mesh* m_SourceMesh; // 0x10
    ::Il2CppArray<::UnityEngine::ProBuilder::Vertex*>* m_Vertices; // 0x18
    ::Il2CppArray<::UnityEngine::Material*>* m_SourceMaterials; // 0x20
    ::UnityEngine::ProBuilder::ProBuilderMesh* m_Destination; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::ProBuilder::MeshOperations::MeshImportSettings** StaticGet_k_DefaultImportSettings() noexcept {
        return reinterpret_cast<::UnityEngine::ProBuilder::MeshOperations::MeshImportSettings**>(::Il2CppClass::GetStaticFieldFromIndex(MeshImporter_TypeDefinitionIndex, 0x42510u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x213DAAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_MESHIMPORTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_MESHIMPORTER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::UnityEngine::Mesh*, ::Il2CppArray<::UnityEngine::Material*>*, ::UnityEngine::ProBuilder::ProBuilderMesh*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x213DAC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::UnityEngine::Mesh* a1, ::Il2CppArray<::UnityEngine::Material*>* a2, ::UnityEngine::ProBuilder::ProBuilderMesh* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_MESHIMPORTER_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Mesh*, ::Il2CppArray<::UnityEngine::Material*>*, ::UnityEngine::ProBuilder::ProBuilderMesh*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_MESHIMPORTER_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::UnityEngine::ProBuilder::ProBuilderMesh*, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x213DAD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::UnityEngine::ProBuilder::ProBuilderMesh* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_MESHIMPORTER_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ProBuilder::ProBuilderMesh*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_MESHIMPORTER_CTOR_OFFSET_3);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x213DCFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_MESHIMPORTER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_MESHIMPORTER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Import = ::System::Boolean (*)(void*, ::UnityEngine::GameObject*, ::UnityEngine::ProBuilder::MeshOperations::MeshImportSettings*, const ::MethodInfo*);
    struct Hook_Import { static constexpr ::std::uintptr_t rva = 0x213DAD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Import"; using Fn = Fn_Import; };
    ::System::Boolean Import(::UnityEngine::GameObject* a1, ::UnityEngine::ProBuilder::MeshOperations::MeshImportSettings* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_MESHIMPORTER_IMPORT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::GameObject*, ::UnityEngine::ProBuilder::MeshOperations::MeshImportSettings*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_MESHIMPORTER_IMPORT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Import_2 = ::System::Void (*)(void*, ::UnityEngine::ProBuilder::MeshOperations::MeshImportSettings*, const ::MethodInfo*);
    struct Hook_Import_2 { static constexpr ::std::uintptr_t rva = 0x213DAF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Import"; using Fn = Fn_Import_2; };
    ::System::Void Import_2(::UnityEngine::ProBuilder::MeshOperations::MeshImportSettings* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_MESHIMPORTER_IMPORT_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ProBuilder::MeshOperations::MeshImportSettings*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_MESHIMPORTER_IMPORT_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MeshImporter) == 0x30, "MeshImporter size mismatch");
static_assert(offsetof(MeshImporter, m_SourceMesh) == 0x10, "MeshImporter.m_SourceMesh offset mismatch");
static_assert(offsetof(MeshImporter, m_Vertices) == 0x18, "MeshImporter.m_Vertices offset mismatch");
static_assert(offsetof(MeshImporter, m_SourceMaterials) == 0x20, "MeshImporter.m_SourceMaterials offset mismatch");
static_assert(offsetof(MeshImporter, m_Destination) == 0x28, "MeshImporter.m_Destination offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::ProBuilder::MeshOperations
