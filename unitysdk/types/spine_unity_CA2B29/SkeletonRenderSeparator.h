#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define SPINE_UNITY_SKELETONRENDERSEPARATOR_CTOR_OFFSET UNITYSDK_OFFSET(0x20ED11F0)
#define SPINE_UNITY_SKELETONRENDERSEPARATOR_GET_SKELETONRENDERER_OFFSET UNITYSDK_OFFSET(0x20ECFF70)
#define SPINE_UNITY_SKELETONRENDERSEPARATOR_SET_SKELETONRENDERER_OFFSET UNITYSDK_OFFSET(0x20ECFF80)
#define SPINE_UNITY_SKELETONRENDERSEPARATOR_ADD_ONMESHANDMATERIALSUPDATED_OFFSET UNITYSDK_OFFSET(0x20ED0160)
#define SPINE_UNITY_SKELETONRENDERSEPARATOR_REMOVE_ONMESHANDMATERIALSUPDATED_OFFSET UNITYSDK_OFFSET(0x20ED01E0)
#define SPINE_UNITY_SKELETONRENDERSEPARATOR_ADDTOSKELETONRENDERER_OFFSET UNITYSDK_OFFSET(0x20ED0260)
#define SPINE_UNITY_SKELETONRENDERSEPARATOR_ADDPARTSRENDERER_OFFSET UNITYSDK_OFFSET(0x20ED0970)
#define SPINE_UNITY_SKELETONRENDERSEPARATOR_ONENABLE_OFFSET UNITYSDK_OFFSET(0x20ED0590)
#define SPINE_UNITY_SKELETONRENDERSEPARATOR_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x20ED0C70)
#define SPINE_UNITY_SKELETONRENDERSEPARATOR_HANDLERENDER_OFFSET UNITYSDK_OFFSET(0x20ED0EB0)
#define SPINE_UNITY_SKELETONRENDERSEPARATOR_CLEARPARTSRENDERERMESHES_OFFSET UNITYSDK_OFFSET(0x20ED0D90)

namespace Spine::Unity {
namespace offsets {
struct SkeletonRenderSeparator_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46947u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_skeletonRenderer = 0x18u;
    static constexpr ::std::size_t kField_mainMeshRenderer = 0x20u;
    static constexpr ::std::size_t kField_copyPropertyBlock = 0x28u;
    static constexpr ::std::size_t kField_copyMeshRendererFlags = 0x29u;
    static constexpr ::std::size_t kField_partsRenderers = 0x30u;
    static constexpr ::std::size_t kField_OnMeshAndMaterialsUpdated = 0x38u;
    static constexpr ::std::size_t kField_copiedBlock = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20ED11F0u;
    static constexpr ::std::uintptr_t kRva_get_SkeletonRenderer = 0x20ECFF70u;
    static constexpr ::std::uintptr_t kRva_set_SkeletonRenderer = 0x20ECFF80u;
    static constexpr ::std::uintptr_t kRva_add_OnMeshAndMaterialsUpdated = 0x20ED0160u;
    static constexpr ::std::uintptr_t kRva_remove_OnMeshAndMaterialsUpdated = 0x20ED01E0u;
    static constexpr ::std::uintptr_t kRva_AddToSkeletonRenderer = 0x20ED0260u;
    static constexpr ::std::uintptr_t kRva_AddPartsRenderer = 0x20ED0970u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x20ED0590u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0x20ED0C70u;
    static constexpr ::std::uintptr_t kRva_HandleRender = 0x20ED0EB0u;
    static constexpr ::std::uintptr_t kRva_ClearPartsRendererMeshes = 0x20ED0D90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SkeletonRenderSeparator_TypeDefinitionIndex = 46947u;
#pragma pack(push, 1)
class SkeletonRenderSeparator : public ::UnityEngine::MonoBehaviour {
public:
    ::Spine::Unity::SkeletonRenderer* skeletonRenderer; // 0x18
    ::UnityEngine::MeshRenderer* mainMeshRenderer; // 0x20
    ::System::Boolean copyPropertyBlock; // 0x28
    ::System::Boolean copyMeshRendererFlags; // 0x29
    ::std::uint8_t _pad_0x2A[0x6];
    ::Il2CppList<::Spine::Unity::SkeletonPartsRenderer*>* partsRenderers; // 0x30
    ::Spine::Unity::SkeletonRenderer__SkeletonRendererDelegate* OnMeshAndMaterialsUpdated; // 0x38
    ::UnityEngine::MaterialPropertyBlock* copiedBlock; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20ED11F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONRENDERSEPARATOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONRENDERSEPARATOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SkeletonRenderer = ::Spine::Unity::SkeletonRenderer* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkeletonRenderer { static constexpr ::std::uintptr_t rva = 0x20ECFF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkeletonRenderer"; using Fn = Fn_get_SkeletonRenderer; };
    ::Spine::Unity::SkeletonRenderer* get_SkeletonRenderer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONRENDERSEPARATOR_GET_SKELETONRENDERER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::Unity::SkeletonRenderer* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONRENDERSEPARATOR_GET_SKELETONRENDERER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SkeletonRenderer = ::System::Void (*)(void*, ::Spine::Unity::SkeletonRenderer*, const ::MethodInfo*);
    struct Hook_set_SkeletonRenderer { static constexpr ::std::uintptr_t rva = 0x20ECFF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SkeletonRenderer"; using Fn = Fn_set_SkeletonRenderer; };
    ::System::Void set_SkeletonRenderer(::Spine::Unity::SkeletonRenderer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONRENDERSEPARATOR_SET_SKELETONRENDERER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Unity::SkeletonRenderer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONRENDERSEPARATOR_SET_SKELETONRENDERER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_OnMeshAndMaterialsUpdated = ::System::Void (*)(void*, ::Spine::Unity::SkeletonRenderer__SkeletonRendererDelegate*, const ::MethodInfo*);
    struct Hook_add_OnMeshAndMaterialsUpdated { static constexpr ::std::uintptr_t rva = 0x20ED0160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnMeshAndMaterialsUpdated"; using Fn = Fn_add_OnMeshAndMaterialsUpdated; };
    ::System::Void add_OnMeshAndMaterialsUpdated(::Spine::Unity::SkeletonRenderer__SkeletonRendererDelegate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONRENDERSEPARATOR_ADD_ONMESHANDMATERIALSUPDATED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Unity::SkeletonRenderer__SkeletonRendererDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONRENDERSEPARATOR_ADD_ONMESHANDMATERIALSUPDATED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnMeshAndMaterialsUpdated = ::System::Void (*)(void*, ::Spine::Unity::SkeletonRenderer__SkeletonRendererDelegate*, const ::MethodInfo*);
    struct Hook_remove_OnMeshAndMaterialsUpdated { static constexpr ::std::uintptr_t rva = 0x20ED01E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnMeshAndMaterialsUpdated"; using Fn = Fn_remove_OnMeshAndMaterialsUpdated; };
    ::System::Void remove_OnMeshAndMaterialsUpdated(::Spine::Unity::SkeletonRenderer__SkeletonRendererDelegate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONRENDERSEPARATOR_REMOVE_ONMESHANDMATERIALSUPDATED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Unity::SkeletonRenderer__SkeletonRendererDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONRENDERSEPARATOR_REMOVE_ONMESHANDMATERIALSUPDATED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddToSkeletonRenderer = ::Spine::Unity::SkeletonRenderSeparator* (*)(::Spine::Unity::SkeletonRenderer*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_AddToSkeletonRenderer { static constexpr ::std::uintptr_t rva = 0x20ED0260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddToSkeletonRenderer"; using Fn = Fn_AddToSkeletonRenderer; };
    static ::Spine::Unity::SkeletonRenderSeparator* AddToSkeletonRenderer(::Spine::Unity::SkeletonRenderer* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Int32 a5, ::System::Boolean a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONRENDERSEPARATOR_ADDTOSKELETONRENDERER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::Unity::SkeletonRenderSeparator* (*)(::Spine::Unity::SkeletonRenderer*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONRENDERSEPARATOR_ADDTOSKELETONRENDERER_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_AddPartsRenderer = ::Spine::Unity::SkeletonPartsRenderer* (*)(void*, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_AddPartsRenderer { static constexpr ::std::uintptr_t rva = 0x20ED0970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddPartsRenderer"; using Fn = Fn_AddPartsRenderer; };
    ::Spine::Unity::SkeletonPartsRenderer* AddPartsRenderer(::System::Int32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONRENDERSEPARATOR_ADDPARTSRENDERER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::Unity::SkeletonPartsRenderer* (*)(void*, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONRENDERSEPARATOR_ADDPARTSRENDERER_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x20ED0590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONRENDERSEPARATOR_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONRENDERSEPARATOR_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0x20ED0C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONRENDERSEPARATOR_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONRENDERSEPARATOR_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HandleRender = ::System::Void (*)(void*, ::Spine::Unity::SkeletonRendererInstruction*, const ::MethodInfo*);
    struct Hook_HandleRender { static constexpr ::std::uintptr_t rva = 0x20ED0EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HandleRender"; using Fn = Fn_HandleRender; };
    ::System::Void HandleRender(::Spine::Unity::SkeletonRendererInstruction* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONRENDERSEPARATOR_HANDLERENDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Unity::SkeletonRendererInstruction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONRENDERSEPARATOR_HANDLERENDER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearPartsRendererMeshes = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearPartsRendererMeshes { static constexpr ::std::uintptr_t rva = 0x20ED0D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearPartsRendererMeshes"; using Fn = Fn_ClearPartsRendererMeshes; };
    ::System::Void ClearPartsRendererMeshes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONRENDERSEPARATOR_CLEARPARTSRENDERERMESHES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONRENDERSEPARATOR_CLEARPARTSRENDERERMESHES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SkeletonRenderSeparator) == 0x48, "SkeletonRenderSeparator size mismatch");
static_assert(offsetof(SkeletonRenderSeparator, skeletonRenderer) == 0x18, "SkeletonRenderSeparator.skeletonRenderer offset mismatch");
static_assert(offsetof(SkeletonRenderSeparator, mainMeshRenderer) == 0x20, "SkeletonRenderSeparator.mainMeshRenderer offset mismatch");
static_assert(offsetof(SkeletonRenderSeparator, copyPropertyBlock) == 0x28, "SkeletonRenderSeparator.copyPropertyBlock offset mismatch");
static_assert(offsetof(SkeletonRenderSeparator, copyMeshRendererFlags) == 0x29, "SkeletonRenderSeparator.copyMeshRendererFlags offset mismatch");
static_assert(offsetof(SkeletonRenderSeparator, partsRenderers) == 0x30, "SkeletonRenderSeparator.partsRenderers offset mismatch");
static_assert(offsetof(SkeletonRenderSeparator, OnMeshAndMaterialsUpdated) == 0x38, "SkeletonRenderSeparator.OnMeshAndMaterialsUpdated offset mismatch");
static_assert(offsetof(SkeletonRenderSeparator, copiedBlock) == 0x40, "SkeletonRenderSeparator.copiedBlock offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Spine::Unity
