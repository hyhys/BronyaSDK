#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define UNITYENGINE_PROBUILDER_VERTEXPOSITIONING_CCTOR_OFFSET UNITYSDK_OFFSET(0x21441FC0)
#define UNITYENGINE_PROBUILDER_VERTEXPOSITIONING_VERTICESINWORLDSPACE_OFFSET UNITYSDK_OFFSET(0x21440410)
#define UNITYENGINE_PROBUILDER_VERTEXPOSITIONING_TRANSLATEVERTICESINWORLDSPACE_OFFSET UNITYSDK_OFFSET(0x21421B50)
#define UNITYENGINE_PROBUILDER_VERTEXPOSITIONING_TRANSLATEVERTICESINWORLDSPACE_OFFSET_2 UNITYSDK_OFFSET(0x21440620)
#define UNITYENGINE_PROBUILDER_VERTEXPOSITIONING_TRANSLATEVERTICES_OFFSET UNITYSDK_OFFSET(0x21441070)
#define UNITYENGINE_PROBUILDER_VERTEXPOSITIONING_TRANSLATEVERTICES_OFFSET_2 UNITYSDK_OFFSET(0x21441450)
#define UNITYENGINE_PROBUILDER_VERTEXPOSITIONING_TRANSLATEVERTICES_OFFSET_3 UNITYSDK_OFFSET(0x21441520)
#define UNITYENGINE_PROBUILDER_VERTEXPOSITIONING_TRANSLATEVERTICESINTERNAL_OFFSET UNITYSDK_OFFSET(0x21441140)
#define UNITYENGINE_PROBUILDER_VERTEXPOSITIONING_SETSHAREDVERTEXPOSITION_OFFSET UNITYSDK_OFFSET(0x214415F0)
#define UNITYENGINE_PROBUILDER_VERTEXPOSITIONING_SETSHAREDVERTEXVALUES_OFFSET UNITYSDK_OFFSET(0x21441BB0)

namespace UnityEngine::ProBuilder {
namespace offsets {
struct VertexPositioning_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46356u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_s_CoincidentVertices = 0x477D0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x21441FC0u;
    static constexpr ::std::uintptr_t kRva_VerticesInWorldSpace = 0x21440410u;
    static constexpr ::std::uintptr_t kRva_TranslateVerticesInWorldSpace = 0x21421B50u;
    static constexpr ::std::uintptr_t kRva_TranslateVerticesInWorldSpace_2 = 0x21440620u;
    static constexpr ::std::uintptr_t kRva_TranslateVertices = 0x21441070u;
    static constexpr ::std::uintptr_t kRva_TranslateVertices_2 = 0x21441450u;
    static constexpr ::std::uintptr_t kRva_TranslateVertices_3 = 0x21441520u;
    static constexpr ::std::uintptr_t kRva_TranslateVerticesInternal = 0x21441140u;
    static constexpr ::std::uintptr_t kRva_SetSharedVertexPosition = 0x214415F0u;
    static constexpr ::std::uintptr_t kRva_SetSharedVertexValues = 0x21441BB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VertexPositioning_TypeDefinitionIndex = 46356u;
#pragma pack(push, 1)
class VertexPositioning : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppList<::System::Int32>** StaticGet_s_CoincidentVertices() noexcept {
        return reinterpret_cast<::Il2CppList<::System::Int32>**>(::Il2CppClass::GetStaticFieldFromIndex(VertexPositioning_TypeDefinitionIndex, 0x477D0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x21441FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_VERTEXPOSITIONING_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_VERTEXPOSITIONING_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_VerticesInWorldSpace = ::Il2CppArray<::UnityEngine::Vector3>* (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, const ::MethodInfo*);
    struct Hook_VerticesInWorldSpace { static constexpr ::std::uintptr_t rva = 0x21440410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "VerticesInWorldSpace"; using Fn = Fn_VerticesInWorldSpace; };
    static ::Il2CppArray<::UnityEngine::Vector3>* VerticesInWorldSpace(::UnityEngine::ProBuilder::ProBuilderMesh* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_VERTEXPOSITIONING_VERTICESINWORLDSPACE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Vector3>* (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_VERTEXPOSITIONING_VERTICESINWORLDSPACE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_TranslateVerticesInWorldSpace = ::System::Void (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppArray<::System::Int32>*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_TranslateVerticesInWorldSpace { static constexpr ::std::uintptr_t rva = 0x21421B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TranslateVerticesInWorldSpace"; using Fn = Fn_TranslateVerticesInWorldSpace; };
    static ::System::Void TranslateVerticesInWorldSpace(::UnityEngine::ProBuilder::ProBuilderMesh* a1, ::Il2CppArray<::System::Int32>* a2, ::UnityEngine::Vector3 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_VERTEXPOSITIONING_TRANSLATEVERTICESINWORLDSPACE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppArray<::System::Int32>*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_VERTEXPOSITIONING_TRANSLATEVERTICESINWORLDSPACE_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_TranslateVerticesInWorldSpace_2 = ::System::Void (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppArray<::System::Int32>*, ::UnityEngine::Vector3, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_TranslateVerticesInWorldSpace_2 { static constexpr ::std::uintptr_t rva = 0x21440620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TranslateVerticesInWorldSpace"; using Fn = Fn_TranslateVerticesInWorldSpace_2; };
    static ::System::Void TranslateVerticesInWorldSpace_2(::UnityEngine::ProBuilder::ProBuilderMesh* a1, ::Il2CppArray<::System::Int32>* a2, ::UnityEngine::Vector3 a3, ::System::Single a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_VERTEXPOSITIONING_TRANSLATEVERTICESINWORLDSPACE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppArray<::System::Int32>*, ::UnityEngine::Vector3, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_VERTEXPOSITIONING_TRANSLATEVERTICESINWORLDSPACE_OFFSET_2);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_TranslateVertices = ::System::Void (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppObject*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_TranslateVertices { static constexpr ::std::uintptr_t rva = 0x21441070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TranslateVertices"; using Fn = Fn_TranslateVertices; };
    static ::System::Void TranslateVertices(::UnityEngine::ProBuilder::ProBuilderMesh* a1, ::Il2CppObject* a2, ::UnityEngine::Vector3 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_VERTEXPOSITIONING_TRANSLATEVERTICES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppObject*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_VERTEXPOSITIONING_TRANSLATEVERTICES_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_TranslateVertices_2 = ::System::Void (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppObject*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_TranslateVertices_2 { static constexpr ::std::uintptr_t rva = 0x21441450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TranslateVertices"; using Fn = Fn_TranslateVertices_2; };
    static ::System::Void TranslateVertices_2(::UnityEngine::ProBuilder::ProBuilderMesh* a1, ::Il2CppObject* a2, ::UnityEngine::Vector3 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_VERTEXPOSITIONING_TRANSLATEVERTICES_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppObject*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_VERTEXPOSITIONING_TRANSLATEVERTICES_OFFSET_2);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_TranslateVertices_3 = ::System::Void (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppObject*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_TranslateVertices_3 { static constexpr ::std::uintptr_t rva = 0x21441520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TranslateVertices"; using Fn = Fn_TranslateVertices_3; };
    static ::System::Void TranslateVertices_3(::UnityEngine::ProBuilder::ProBuilderMesh* a1, ::Il2CppObject* a2, ::UnityEngine::Vector3 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_VERTEXPOSITIONING_TRANSLATEVERTICES_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppObject*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_VERTEXPOSITIONING_TRANSLATEVERTICES_OFFSET_3);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_TranslateVerticesInternal = ::System::Void (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppObject*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_TranslateVerticesInternal { static constexpr ::std::uintptr_t rva = 0x21441140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TranslateVerticesInternal"; using Fn = Fn_TranslateVerticesInternal; };
    static ::System::Void TranslateVerticesInternal(::UnityEngine::ProBuilder::ProBuilderMesh* a1, ::Il2CppObject* a2, ::UnityEngine::Vector3 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_VERTEXPOSITIONING_TRANSLATEVERTICESINTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppObject*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_VERTEXPOSITIONING_TRANSLATEVERTICESINTERNAL_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_SetSharedVertexPosition = ::System::Void (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::System::Int32, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_SetSharedVertexPosition { static constexpr ::std::uintptr_t rva = 0x214415F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSharedVertexPosition"; using Fn = Fn_SetSharedVertexPosition; };
    static ::System::Void SetSharedVertexPosition(::UnityEngine::ProBuilder::ProBuilderMesh* a1, ::System::Int32 a2, ::UnityEngine::Vector3 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_VERTEXPOSITIONING_SETSHAREDVERTEXPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::System::Int32, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_VERTEXPOSITIONING_SETSHAREDVERTEXPOSITION_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_SetSharedVertexValues = ::System::Void (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::System::Int32, ::UnityEngine::ProBuilder::Vertex*, const ::MethodInfo*);
    struct Hook_SetSharedVertexValues { static constexpr ::std::uintptr_t rva = 0x21441BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSharedVertexValues"; using Fn = Fn_SetSharedVertexValues; };
    static ::System::Void SetSharedVertexValues(::UnityEngine::ProBuilder::ProBuilderMesh* a1, ::System::Int32 a2, ::UnityEngine::ProBuilder::Vertex* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_VERTEXPOSITIONING_SETSHAREDVERTEXVALUES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::System::Int32, ::UnityEngine::ProBuilder::Vertex*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_VERTEXPOSITIONING_SETSHAREDVERTEXVALUES_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VertexPositioning) == 0x10, "VertexPositioning size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::ProBuilder
