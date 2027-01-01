#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define SPINE_UNITY_SKELETONPARTSRENDERER_CTOR_OFFSET UNITYSDK_OFFSET(0x20ECFDA0)
#define SPINE_UNITY_SKELETONPARTSRENDERER_GET_MESHGENERATOR_OFFSET UNITYSDK_OFFSET(0x20ECED10)
#define SPINE_UNITY_SKELETONPARTSRENDERER_GET_MESHRENDERER_OFFSET UNITYSDK_OFFSET(0x20ECEF20)
#define SPINE_UNITY_SKELETONPARTSRENDERER_GET_MESHFILTER_OFFSET UNITYSDK_OFFSET(0x20ECEF40)
#define SPINE_UNITY_SKELETONPARTSRENDERER_ADD_ONMESHANDMATERIALSUPDATED_OFFSET UNITYSDK_OFFSET(0x20ECEF60)
#define SPINE_UNITY_SKELETONPARTSRENDERER_REMOVE_ONMESHANDMATERIALSUPDATED_OFFSET UNITYSDK_OFFSET(0x20ECEFE0)
#define SPINE_UNITY_SKELETONPARTSRENDERER_LAZYINTIALIZE_OFFSET UNITYSDK_OFFSET(0x20ECED30)
#define SPINE_UNITY_SKELETONPARTSRENDERER_CLEARMESH_OFFSET UNITYSDK_OFFSET(0x20ECF060)
#define SPINE_UNITY_SKELETONPARTSRENDERER_RENDERPARTS_OFFSET UNITYSDK_OFFSET(0x20ECF090)
#define SPINE_UNITY_SKELETONPARTSRENDERER_SETPROPERTYBLOCK_OFFSET UNITYSDK_OFFSET(0x20ECFB50)
#define SPINE_UNITY_SKELETONPARTSRENDERER_NEWPARTSRENDERERGAMEOBJECT_OFFSET UNITYSDK_OFFSET(0x20ECFB90)

namespace Spine::Unity {
namespace offsets {
struct SkeletonPartsRenderer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46945u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_meshGenerator = 0x18u;
    static constexpr ::std::size_t kField_meshRenderer = 0x20u;
    static constexpr ::std::size_t kField_meshFilter = 0x28u;
    static constexpr ::std::size_t kField_OnMeshAndMaterialsUpdated = 0x30u;
    static constexpr ::std::size_t kField_buffers = 0x38u;
    static constexpr ::std::size_t kField_currentInstructions = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20ECFDA0u;
    static constexpr ::std::uintptr_t kRva_get_MeshGenerator = 0x20ECED10u;
    static constexpr ::std::uintptr_t kRva_get_MeshRenderer = 0x20ECEF20u;
    static constexpr ::std::uintptr_t kRva_get_MeshFilter = 0x20ECEF40u;
    static constexpr ::std::uintptr_t kRva_add_OnMeshAndMaterialsUpdated = 0x20ECEF60u;
    static constexpr ::std::uintptr_t kRva_remove_OnMeshAndMaterialsUpdated = 0x20ECEFE0u;
    static constexpr ::std::uintptr_t kRva_LazyIntialize = 0x20ECED30u;
    static constexpr ::std::uintptr_t kRva_ClearMesh = 0x20ECF060u;
    static constexpr ::std::uintptr_t kRva_RenderParts = 0x20ECF090u;
    static constexpr ::std::uintptr_t kRva_SetPropertyBlock = 0x20ECFB50u;
    static constexpr ::std::uintptr_t kRva_NewPartsRendererGameObject = 0x20ECFB90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SkeletonPartsRenderer_TypeDefinitionIndex = 46945u;
#pragma pack(push, 1)
class SkeletonPartsRenderer : public ::UnityEngine::MonoBehaviour {
public:
    using SkeletonPartsRendererDelegate = ::Spine::Unity::SkeletonPartsRenderer__SkeletonPartsRendererDelegate;
    ::Spine::Unity::MeshGenerator* meshGenerator; // 0x18
    ::UnityEngine::MeshRenderer* meshRenderer; // 0x20
    ::UnityEngine::MeshFilter* meshFilter; // 0x28
    ::Spine::Unity::SkeletonPartsRenderer__SkeletonPartsRendererDelegate* OnMeshAndMaterialsUpdated; // 0x30
    ::Spine::Unity::MeshRendererBuffers* buffers; // 0x38
    ::Spine::Unity::SkeletonRendererInstruction* currentInstructions; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20ECFDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONPARTSRENDERER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONPARTSRENDERER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MeshGenerator = ::Spine::Unity::MeshGenerator* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MeshGenerator { static constexpr ::std::uintptr_t rva = 0x20ECED10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MeshGenerator"; using Fn = Fn_get_MeshGenerator; };
    ::Spine::Unity::MeshGenerator* get_MeshGenerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONPARTSRENDERER_GET_MESHGENERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::Unity::MeshGenerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONPARTSRENDERER_GET_MESHGENERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MeshRenderer = ::UnityEngine::MeshRenderer* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MeshRenderer { static constexpr ::std::uintptr_t rva = 0x20ECEF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MeshRenderer"; using Fn = Fn_get_MeshRenderer; };
    ::UnityEngine::MeshRenderer* get_MeshRenderer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONPARTSRENDERER_GET_MESHRENDERER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::MeshRenderer* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONPARTSRENDERER_GET_MESHRENDERER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MeshFilter = ::UnityEngine::MeshFilter* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MeshFilter { static constexpr ::std::uintptr_t rva = 0x20ECEF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MeshFilter"; using Fn = Fn_get_MeshFilter; };
    ::UnityEngine::MeshFilter* get_MeshFilter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONPARTSRENDERER_GET_MESHFILTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::MeshFilter* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONPARTSRENDERER_GET_MESHFILTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_add_OnMeshAndMaterialsUpdated = ::System::Void (*)(void*, ::Spine::Unity::SkeletonPartsRenderer__SkeletonPartsRendererDelegate*, const ::MethodInfo*);
    struct Hook_add_OnMeshAndMaterialsUpdated { static constexpr ::std::uintptr_t rva = 0x20ECEF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnMeshAndMaterialsUpdated"; using Fn = Fn_add_OnMeshAndMaterialsUpdated; };
    ::System::Void add_OnMeshAndMaterialsUpdated(::Spine::Unity::SkeletonPartsRenderer__SkeletonPartsRendererDelegate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONPARTSRENDERER_ADD_ONMESHANDMATERIALSUPDATED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Unity::SkeletonPartsRenderer__SkeletonPartsRendererDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONPARTSRENDERER_ADD_ONMESHANDMATERIALSUPDATED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnMeshAndMaterialsUpdated = ::System::Void (*)(void*, ::Spine::Unity::SkeletonPartsRenderer__SkeletonPartsRendererDelegate*, const ::MethodInfo*);
    struct Hook_remove_OnMeshAndMaterialsUpdated { static constexpr ::std::uintptr_t rva = 0x20ECEFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnMeshAndMaterialsUpdated"; using Fn = Fn_remove_OnMeshAndMaterialsUpdated; };
    ::System::Void remove_OnMeshAndMaterialsUpdated(::Spine::Unity::SkeletonPartsRenderer__SkeletonPartsRendererDelegate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONPARTSRENDERER_REMOVE_ONMESHANDMATERIALSUPDATED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Unity::SkeletonPartsRenderer__SkeletonPartsRendererDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONPARTSRENDERER_REMOVE_ONMESHANDMATERIALSUPDATED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LazyIntialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LazyIntialize { static constexpr ::std::uintptr_t rva = 0x20ECED30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LazyIntialize"; using Fn = Fn_LazyIntialize; };
    ::System::Void LazyIntialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONPARTSRENDERER_LAZYINTIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONPARTSRENDERER_LAZYINTIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClearMesh = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearMesh { static constexpr ::std::uintptr_t rva = 0x20ECF060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearMesh"; using Fn = Fn_ClearMesh; };
    ::System::Void ClearMesh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONPARTSRENDERER_CLEARMESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONPARTSRENDERER_CLEARMESH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RenderParts = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_RenderParts { static constexpr ::std::uintptr_t rva = 0x20ECF090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RenderParts"; using Fn = Fn_RenderParts; };
    ::System::Void RenderParts(::Il2CppObject* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONPARTSRENDERER_RENDERPARTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONPARTSRENDERER_RENDERPARTS_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetPropertyBlock = ::System::Void (*)(void*, ::UnityEngine::MaterialPropertyBlock*, const ::MethodInfo*);
    struct Hook_SetPropertyBlock { static constexpr ::std::uintptr_t rva = 0x20ECFB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPropertyBlock"; using Fn = Fn_SetPropertyBlock; };
    ::System::Void SetPropertyBlock(::UnityEngine::MaterialPropertyBlock* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONPARTSRENDERER_SETPROPERTYBLOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::MaterialPropertyBlock*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONPARTSRENDERER_SETPROPERTYBLOCK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NewPartsRendererGameObject = ::Spine::Unity::SkeletonPartsRenderer* (*)(::UnityEngine::Transform*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_NewPartsRendererGameObject { static constexpr ::std::uintptr_t rva = 0x20ECFB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NewPartsRendererGameObject"; using Fn = Fn_NewPartsRendererGameObject; };
    static ::Spine::Unity::SkeletonPartsRenderer* NewPartsRendererGameObject(::UnityEngine::Transform* a1, ::System::String* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONPARTSRENDERER_NEWPARTSRENDERERGAMEOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::Unity::SkeletonPartsRenderer* (*)(::UnityEngine::Transform*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONPARTSRENDERER_NEWPARTSRENDERERGAMEOBJECT_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SkeletonPartsRenderer) == 0x48, "SkeletonPartsRenderer size mismatch");
static_assert(offsetof(SkeletonPartsRenderer, meshGenerator) == 0x18, "SkeletonPartsRenderer.meshGenerator offset mismatch");
static_assert(offsetof(SkeletonPartsRenderer, meshRenderer) == 0x20, "SkeletonPartsRenderer.meshRenderer offset mismatch");
static_assert(offsetof(SkeletonPartsRenderer, meshFilter) == 0x28, "SkeletonPartsRenderer.meshFilter offset mismatch");
static_assert(offsetof(SkeletonPartsRenderer, OnMeshAndMaterialsUpdated) == 0x30, "SkeletonPartsRenderer.OnMeshAndMaterialsUpdated offset mismatch");
static_assert(offsetof(SkeletonPartsRenderer, buffers) == 0x38, "SkeletonPartsRenderer.buffers offset mismatch");
static_assert(offsetof(SkeletonPartsRenderer, currentInstructions) == 0x40, "SkeletonPartsRenderer.currentInstructions offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Spine::Unity
