#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/Bounds.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/Renderer.h"

#define UNITYENGINE_GPUPARTICLESRENDERER_SET_AABBMODE_OFFSET UNITYSDK_OFFSET(0x21597820)
#define UNITYENGINE_GPUPARTICLESRENDERER_SETLOCALAABB_OFFSET UNITYSDK_OFFSET(0x21597830)
#define UNITYENGINE_GPUPARTICLESRENDERER_SET_LOCALBOUNDS_OFFSET UNITYSDK_OFFSET(0x21597850)
#define UNITYENGINE_GPUPARTICLESRENDERER_SET_SKINNEDMESHRENDERER_OFFSET UNITYSDK_OFFSET(0x21597880)
#define UNITYENGINE_GPUPARTICLESRENDERER_GET_SHAREDMESH_OFFSET UNITYSDK_OFFSET(0x21597890)
#define UNITYENGINE_GPUPARTICLESRENDERER_GET_PARTICLESASSET_OFFSET UNITYSDK_OFFSET(0x215978A0)
#define UNITYENGINE_GPUPARTICLESRENDERER_SET_PARTICLESASSET_OFFSET UNITYSDK_OFFSET(0x215978B0)
#define UNITYENGINE_GPUPARTICLESRENDERER_SETOVERRIDEWORLDAABB_OFFSET UNITYSDK_OFFSET(0x215978C0)
#define UNITYENGINE_GPUPARTICLESRENDERER_SETOVERRIDEBOUNDS_OFFSET UNITYSDK_OFFSET(0x215978E0)
#define UNITYENGINE_GPUPARTICLESRENDERER_SETLOCALAABB_INJECTED_OFFSET UNITYSDK_OFFSET(0x21597840)
#define UNITYENGINE_GPUPARTICLESRENDERER_SETOVERRIDEWORLDAABB_INJECTED_OFFSET UNITYSDK_OFFSET(0x215978D0)

namespace UnityEngine {
namespace offsets {
struct GPUParticlesRenderer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4186u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_set_aabbMode = 0x21597820u;
    static constexpr ::std::uintptr_t kRva_SetLocalAABB = 0x21597830u;
    static constexpr ::std::uintptr_t kRva_set_localBounds = 0x21597850u;
    static constexpr ::std::uintptr_t kRva_set_skinnedMeshRenderer = 0x21597880u;
    static constexpr ::std::uintptr_t kRva_get_sharedMesh = 0x21597890u;
    static constexpr ::std::uintptr_t kRva_get_particlesAsset = 0x215978A0u;
    static constexpr ::std::uintptr_t kRva_set_particlesAsset = 0x215978B0u;
    static constexpr ::std::uintptr_t kRva_SetOverrideWorldAABB = 0x215978C0u;
    static constexpr ::std::uintptr_t kRva_SetOverrideBounds = 0x215978E0u;
    static constexpr int kSlot_SetOverrideBounds = 4;
    static constexpr ::std::uintptr_t kRva_SetLocalAABB_Injected = 0x21597840u;
    static constexpr ::std::uintptr_t kRva_SetOverrideWorldAABB_Injected = 0x215978D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GPUParticlesRenderer_TypeDefinitionIndex = 4186u;
#pragma pack(push, 1)
class GPUParticlesRenderer : public ::UnityEngine::Renderer {
public:
    using AABBMode = ::UnityEngine::GPUParticlesRenderer__AABBMode;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_set_aabbMode = ::System::Void (*)(void*, ::UnityEngine::GPUParticlesRenderer__AABBMode, const ::MethodInfo*);
    struct Hook_set_aabbMode { static constexpr ::std::uintptr_t rva = 0x21597820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_aabbMode"; using Fn = Fn_set_aabbMode; };
    ::System::Void set_aabbMode(::UnityEngine::GPUParticlesRenderer__AABBMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GPUPARTICLESRENDERER_SET_AABBMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GPUParticlesRenderer__AABBMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GPUPARTICLESRENDERER_SET_AABBMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetLocalAABB = ::System::Void (*)(void*, ::UnityEngine::Bounds, const ::MethodInfo*);
    struct Hook_SetLocalAABB { static constexpr ::std::uintptr_t rva = 0x21597830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLocalAABB"; using Fn = Fn_SetLocalAABB; };
    ::System::Void SetLocalAABB(::UnityEngine::Bounds a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GPUPARTICLESRENDERER_SETLOCALAABB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Bounds, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GPUPARTICLESRENDERER_SETLOCALAABB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_localBounds = ::System::Void (*)(void*, ::UnityEngine::Bounds, const ::MethodInfo*);
    struct Hook_set_localBounds { static constexpr ::std::uintptr_t rva = 0x21597850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_localBounds"; using Fn = Fn_set_localBounds; };
    ::System::Void set_localBounds(::UnityEngine::Bounds a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GPUPARTICLESRENDERER_SET_LOCALBOUNDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Bounds, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GPUPARTICLESRENDERER_SET_LOCALBOUNDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_skinnedMeshRenderer = ::System::Void (*)(void*, ::UnityEngine::SkinnedMeshRenderer*, const ::MethodInfo*);
    struct Hook_set_skinnedMeshRenderer { static constexpr ::std::uintptr_t rva = 0x21597880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_skinnedMeshRenderer"; using Fn = Fn_set_skinnedMeshRenderer; };
    ::System::Void set_skinnedMeshRenderer(::UnityEngine::SkinnedMeshRenderer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GPUPARTICLESRENDERER_SET_SKINNEDMESHRENDERER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::SkinnedMeshRenderer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GPUPARTICLESRENDERER_SET_SKINNEDMESHRENDERER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_sharedMesh = ::UnityEngine::Mesh* (*)(void*, const ::MethodInfo*);
    struct Hook_get_sharedMesh { static constexpr ::std::uintptr_t rva = 0x21597890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_sharedMesh"; using Fn = Fn_get_sharedMesh; };
    ::UnityEngine::Mesh* get_sharedMesh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GPUPARTICLESRENDERER_GET_SHAREDMESH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Mesh* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GPUPARTICLESRENDERER_GET_SHAREDMESH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_particlesAsset = ::UnityEngine::GPUParticlesAsset* (*)(void*, const ::MethodInfo*);
    struct Hook_get_particlesAsset { static constexpr ::std::uintptr_t rva = 0x215978A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_particlesAsset"; using Fn = Fn_get_particlesAsset; };
    ::UnityEngine::GPUParticlesAsset* get_particlesAsset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GPUPARTICLESRENDERER_GET_PARTICLESASSET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GPUParticlesAsset* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GPUPARTICLESRENDERER_GET_PARTICLESASSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_particlesAsset = ::System::Void (*)(void*, ::UnityEngine::GPUParticlesAsset*, const ::MethodInfo*);
    struct Hook_set_particlesAsset { static constexpr ::std::uintptr_t rva = 0x215978B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_particlesAsset"; using Fn = Fn_set_particlesAsset; };
    ::System::Void set_particlesAsset(::UnityEngine::GPUParticlesAsset* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GPUPARTICLESRENDERER_SET_PARTICLESASSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GPUParticlesAsset*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GPUPARTICLESRENDERER_SET_PARTICLESASSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetOverrideWorldAABB = ::System::Void (*)(void*, ::System::Boolean, ::UnityEngine::Bounds, const ::MethodInfo*);
    struct Hook_SetOverrideWorldAABB { static constexpr ::std::uintptr_t rva = 0x215978C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetOverrideWorldAABB"; using Fn = Fn_SetOverrideWorldAABB; };
    ::System::Void SetOverrideWorldAABB(::System::Boolean a1, ::UnityEngine::Bounds a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GPUPARTICLESRENDERER_SETOVERRIDEWORLDAABB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::UnityEngine::Bounds, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GPUPARTICLESRENDERER_SETOVERRIDEWORLDAABB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetOverrideBounds = ::System::Void (*)(void*, ::System::Boolean, ::UnityEngine::Bounds, const ::MethodInfo*);
    struct Hook_SetOverrideBounds { static constexpr ::std::uintptr_t rva = 0x215978E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "SetOverrideBounds"; using Fn = Fn_SetOverrideBounds; };
    ::System::Void SetOverrideBounds(::System::Boolean a1, ::UnityEngine::Bounds a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GPUPARTICLESRENDERER_SETOVERRIDEBOUNDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::UnityEngine::Bounds, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GPUPARTICLESRENDERER_SETOVERRIDEBOUNDS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_SetOverrideBounds(::System::Boolean a1, ::UnityEngine::Bounds a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_SetLocalAABB_Injected = ::System::Void (*)(void*, ::UnityEngine::Bounds*, const ::MethodInfo*);
    struct Hook_SetLocalAABB_Injected { static constexpr ::std::uintptr_t rva = 0x21597840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLocalAABB_Injected"; using Fn = Fn_SetLocalAABB_Injected; };
    ::System::Void SetLocalAABB_Injected(::UnityEngine::Bounds* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GPUPARTICLESRENDERER_SETLOCALAABB_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Bounds*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GPUPARTICLESRENDERER_SETLOCALAABB_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetOverrideWorldAABB_Injected = ::System::Void (*)(void*, ::System::Boolean, ::UnityEngine::Bounds*, const ::MethodInfo*);
    struct Hook_SetOverrideWorldAABB_Injected { static constexpr ::std::uintptr_t rva = 0x215978D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetOverrideWorldAABB_Injected"; using Fn = Fn_SetOverrideWorldAABB_Injected; };
    ::System::Void SetOverrideWorldAABB_Injected(::System::Boolean a1, ::UnityEngine::Bounds* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GPUPARTICLESRENDERER_SETOVERRIDEWORLDAABB_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::UnityEngine::Bounds*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GPUPARTICLESRENDERER_SETOVERRIDEWORLDAABB_INJECTED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GPUParticlesRenderer) == 0x18, "GPUParticlesRenderer size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
