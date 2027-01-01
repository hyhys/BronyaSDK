#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/Bounds.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/Renderer.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define UNITYENGINE_SKINNEDMESHRENDERER_CTOR_OFFSET UNITYSDK_OFFSET(0x215D4380)
#define UNITYENGINE_SKINNEDMESHRENDERER_GET_QUALITY_OFFSET UNITYSDK_OFFSET(0x215D3E50)
#define UNITYENGINE_SKINNEDMESHRENDERER_SET_QUALITY_OFFSET UNITYSDK_OFFSET(0x215D3E60)
#define UNITYENGINE_SKINNEDMESHRENDERER_GET_UPDATEWHENOFFSCREEN_OFFSET UNITYSDK_OFFSET(0x215D3E70)
#define UNITYENGINE_SKINNEDMESHRENDERER_SET_UPDATEWHENOFFSCREEN_OFFSET UNITYSDK_OFFSET(0x215D3E80)
#define UNITYENGINE_SKINNEDMESHRENDERER_GET_FORCEMATRIXRECALCULATIONPERRENDER_OFFSET UNITYSDK_OFFSET(0x215D3E90)
#define UNITYENGINE_SKINNEDMESHRENDERER_SET_FORCEMATRIXRECALCULATIONPERRENDER_OFFSET UNITYSDK_OFFSET(0x215D3EA0)
#define UNITYENGINE_SKINNEDMESHRENDERER_GET_ROOTBONE_OFFSET UNITYSDK_OFFSET(0x215D3EB0)
#define UNITYENGINE_SKINNEDMESHRENDERER_SET_ROOTBONE_OFFSET UNITYSDK_OFFSET(0x215D3EC0)
#define UNITYENGINE_SKINNEDMESHRENDERER_GET_BONES_OFFSET UNITYSDK_OFFSET(0x215D3ED0)
#define UNITYENGINE_SKINNEDMESHRENDERER_SET_BONES_OFFSET UNITYSDK_OFFSET(0x215D3EE0)
#define UNITYENGINE_SKINNEDMESHRENDERER_GET_SHAREDMESH_OFFSET UNITYSDK_OFFSET(0x215D3EF0)
#define UNITYENGINE_SKINNEDMESHRENDERER_SET_SHAREDMESH_OFFSET UNITYSDK_OFFSET(0x215D3F00)
#define UNITYENGINE_SKINNEDMESHRENDERER_GET_SKINNEDMOTIONVECTORS_OFFSET UNITYSDK_OFFSET(0x215D3F10)
#define UNITYENGINE_SKINNEDMESHRENDERER_SET_SKINNEDMOTIONVECTORS_OFFSET UNITYSDK_OFFSET(0x215D3F20)
#define UNITYENGINE_SKINNEDMESHRENDERER_GETBLENDSHAPEWEIGHT_OFFSET UNITYSDK_OFFSET(0x215D3F30)
#define UNITYENGINE_SKINNEDMESHRENDERER_SETBLENDSHAPEWEIGHT_OFFSET UNITYSDK_OFFSET(0x215D3F40)
#define UNITYENGINE_SKINNEDMESHRENDERER_BAKEMESH_OFFSET UNITYSDK_OFFSET(0x215D3F50)
#define UNITYENGINE_SKINNEDMESHRENDERER_CLEARANDRESERVEBONES_OFFSET UNITYSDK_OFFSET(0x215D3F60)
#define UNITYENGINE_SKINNEDMESHRENDERER_SETBONESATINDEX_OFFSET UNITYSDK_OFFSET(0x215D3F70)
#define UNITYENGINE_SKINNEDMESHRENDERER_GETLOCALAABB_OFFSET UNITYSDK_OFFSET(0x215D3F80)
#define UNITYENGINE_SKINNEDMESHRENDERER_SETLOCALAABB_OFFSET UNITYSDK_OFFSET(0x215D3FE0)
#define UNITYENGINE_SKINNEDMESHRENDERER_GET_LOCALBOUNDS_OFFSET UNITYSDK_OFFSET(0x215D4000)
#define UNITYENGINE_SKINNEDMESHRENDERER_SET_LOCALBOUNDS_OFFSET UNITYSDK_OFFSET(0x215D4050)
#define UNITYENGINE_SKINNEDMESHRENDERER_GETVERTEXBUFFERID_OFFSET UNITYSDK_OFFSET(0x215D4080)
#define UNITYENGINE_SKINNEDMESHRENDERER_GETPREVIOUSVERTEXBUFFERID_OFFSET UNITYSDK_OFFSET(0x215D4100)
#define UNITYENGINE_SKINNEDMESHRENDERER_GETVERTEXBUFFERIDIMPL_OFFSET UNITYSDK_OFFSET(0x215D40F0)
#define UNITYENGINE_SKINNEDMESHRENDERER_GETPREVIOUSVERTEXBUFFERIDIMPL_OFFSET UNITYSDK_OFFSET(0x215D4170)
#define UNITYENGINE_SKINNEDMESHRENDERER_MARKALLSKINNEDMESHVERTEXDIRTY_OFFSET UNITYSDK_OFFSET(0x215D4180)
#define UNITYENGINE_SKINNEDMESHRENDERER_SETOVERRIDEWORLDAABB_OFFSET UNITYSDK_OFFSET(0x215D4190)
#define UNITYENGINE_SKINNEDMESHRENDERER_SETOVERRIDEBOUNDS_OFFSET UNITYSDK_OFFSET(0x215D41B0)
#define UNITYENGINE_SKINNEDMESHRENDERER_SETMATERIALENABLED_OFFSET UNITYSDK_OFFSET(0x215D41E0)
#define UNITYENGINE_SKINNEDMESHRENDERER_GETMATERIALENABLED_OFFSET UNITYSDK_OFFSET(0x215D41F0)
#define UNITYENGINE_SKINNEDMESHRENDERER_GET_VERTEXBUFFERTARGET_OFFSET UNITYSDK_OFFSET(0x215D4200)
#define UNITYENGINE_SKINNEDMESHRENDERER_SET_VERTEXBUFFERTARGET_OFFSET UNITYSDK_OFFSET(0x215D4210)
#define UNITYENGINE_SKINNEDMESHRENDERER_GET_ENABLESKINNING_OFFSET UNITYSDK_OFFSET(0x215D4220)
#define UNITYENGINE_SKINNEDMESHRENDERER_SET_ENABLESKINNING_OFFSET UNITYSDK_OFFSET(0x215D4230)
#define UNITYENGINE_SKINNEDMESHRENDERER_GET_LAZYUPDATE_OFFSET UNITYSDK_OFFSET(0x215D4240)
#define UNITYENGINE_SKINNEDMESHRENDERER_SET_LAZYUPDATE_OFFSET UNITYSDK_OFFSET(0x215D4250)
#define UNITYENGINE_SKINNEDMESHRENDERER_GET_ROOTBONELOCOPTIMIZETHRESHOLD_OFFSET UNITYSDK_OFFSET(0x215D4260)
#define UNITYENGINE_SKINNEDMESHRENDERER_SET_ROOTBONELOCOPTIMIZETHRESHOLD_OFFSET UNITYSDK_OFFSET(0x215D4270)
#define UNITYENGINE_SKINNEDMESHRENDERER_GET_USEOPTIMIZEDANIMATIONSKINNINGROOT_OFFSET UNITYSDK_OFFSET(0x215D4280)
#define UNITYENGINE_SKINNEDMESHRENDERER_SET_USEOPTIMIZEDANIMATIONSKINNINGROOT_OFFSET UNITYSDK_OFFSET(0x215D4290)
#define UNITYENGINE_SKINNEDMESHRENDERER_GET_ENABLEGPUSKINNINGMAXCOUNT_OFFSET UNITYSDK_OFFSET(0x215D42A0)
#define UNITYENGINE_SKINNEDMESHRENDERER_SET_ENABLEGPUSKINNINGMAXCOUNT_OFFSET UNITYSDK_OFFSET(0x215D42B0)
#define UNITYENGINE_SKINNEDMESHRENDERER_GET_GPUSKINNINGMAXCOUNT_OFFSET UNITYSDK_OFFSET(0x215D42C0)
#define UNITYENGINE_SKINNEDMESHRENDERER_SET_GPUSKINNINGMAXCOUNT_OFFSET UNITYSDK_OFFSET(0x215D42D0)
#define UNITYENGINE_SKINNEDMESHRENDERER_GET_BOUNDEXPANDINGSCALE_OFFSET UNITYSDK_OFFSET(0x215D42E0)
#define UNITYENGINE_SKINNEDMESHRENDERER_SET_BOUNDEXPANDINGSCALE_OFFSET UNITYSDK_OFFSET(0x215D4340)
#define UNITYENGINE_SKINNEDMESHRENDERER_GET_DISABLEGPUSKIN_OFFSET UNITYSDK_OFFSET(0x215D4360)
#define UNITYENGINE_SKINNEDMESHRENDERER_SET_DISABLEGPUSKIN_OFFSET UNITYSDK_OFFSET(0x215D4370)
#define UNITYENGINE_SKINNEDMESHRENDERER_GETLOCALAABB_INJECTED_OFFSET UNITYSDK_OFFSET(0x215D3FD0)
#define UNITYENGINE_SKINNEDMESHRENDERER_SETLOCALAABB_INJECTED_OFFSET UNITYSDK_OFFSET(0x215D3FF0)
#define UNITYENGINE_SKINNEDMESHRENDERER_SETOVERRIDEWORLDAABB_INJECTED_OFFSET UNITYSDK_OFFSET(0x215D41A0)
#define UNITYENGINE_SKINNEDMESHRENDERER_GET_BOUNDEXPANDINGSCALE_INJECTED_OFFSET UNITYSDK_OFFSET(0x215D4330)
#define UNITYENGINE_SKINNEDMESHRENDERER_SET_BOUNDEXPANDINGSCALE_INJECTED_OFFSET UNITYSDK_OFFSET(0x215D4350)

namespace UnityEngine {
namespace offsets {
struct SkinnedMeshRenderer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4184u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x215D4380u;
    static constexpr ::std::uintptr_t kRva_get_quality = 0x215D3E50u;
    static constexpr ::std::uintptr_t kRva_set_quality = 0x215D3E60u;
    static constexpr ::std::uintptr_t kRva_get_updateWhenOffscreen = 0x215D3E70u;
    static constexpr ::std::uintptr_t kRva_set_updateWhenOffscreen = 0x215D3E80u;
    static constexpr ::std::uintptr_t kRva_get_forceMatrixRecalculationPerRender = 0x215D3E90u;
    static constexpr ::std::uintptr_t kRva_set_forceMatrixRecalculationPerRender = 0x215D3EA0u;
    static constexpr ::std::uintptr_t kRva_get_rootBone = 0x215D3EB0u;
    static constexpr ::std::uintptr_t kRva_set_rootBone = 0x215D3EC0u;
    static constexpr ::std::uintptr_t kRva_get_bones = 0x215D3ED0u;
    static constexpr ::std::uintptr_t kRva_set_bones = 0x215D3EE0u;
    static constexpr ::std::uintptr_t kRva_get_sharedMesh = 0x215D3EF0u;
    static constexpr ::std::uintptr_t kRva_set_sharedMesh = 0x215D3F00u;
    static constexpr ::std::uintptr_t kRva_get_skinnedMotionVectors = 0x215D3F10u;
    static constexpr ::std::uintptr_t kRva_set_skinnedMotionVectors = 0x215D3F20u;
    static constexpr ::std::uintptr_t kRva_GetBlendShapeWeight = 0x215D3F30u;
    static constexpr ::std::uintptr_t kRva_SetBlendShapeWeight = 0x215D3F40u;
    static constexpr ::std::uintptr_t kRva_BakeMesh = 0x215D3F50u;
    static constexpr ::std::uintptr_t kRva_ClearAndReserveBones = 0x215D3F60u;
    static constexpr ::std::uintptr_t kRva_SetBonesAtIndex = 0x215D3F70u;
    static constexpr ::std::uintptr_t kRva_GetLocalAABB = 0x215D3F80u;
    static constexpr ::std::uintptr_t kRva_SetLocalAABB = 0x215D3FE0u;
    static constexpr ::std::uintptr_t kRva_get_localBounds = 0x215D4000u;
    static constexpr ::std::uintptr_t kRva_set_localBounds = 0x215D4050u;
    static constexpr ::std::uintptr_t kRva_GetVertexBufferID = 0x215D4080u;
    static constexpr ::std::uintptr_t kRva_GetPreviousVertexBufferID = 0x215D4100u;
    static constexpr ::std::uintptr_t kRva_GetVertexBufferIDImpl = 0x215D40F0u;
    static constexpr ::std::uintptr_t kRva_GetPreviousVertexBufferIDImpl = 0x215D4170u;
    static constexpr ::std::uintptr_t kRva_MarkAllSkinnedMeshVertexDirty = 0x215D4180u;
    static constexpr ::std::uintptr_t kRva_SetOverrideWorldAABB = 0x215D4190u;
    static constexpr ::std::uintptr_t kRva_SetOverrideBounds = 0x215D41B0u;
    static constexpr int kSlot_SetOverrideBounds = 4;
    static constexpr ::std::uintptr_t kRva_SetMaterialEnabled = 0x215D41E0u;
    static constexpr ::std::uintptr_t kRva_GetMaterialEnabled = 0x215D41F0u;
    static constexpr ::std::uintptr_t kRva_get_vertexBufferTarget = 0x215D4200u;
    static constexpr ::std::uintptr_t kRva_set_vertexBufferTarget = 0x215D4210u;
    static constexpr ::std::uintptr_t kRva_get_enableSkinning = 0x215D4220u;
    static constexpr ::std::uintptr_t kRva_set_enableSkinning = 0x215D4230u;
    static constexpr ::std::uintptr_t kRva_get_lazyUpdate = 0x215D4240u;
    static constexpr ::std::uintptr_t kRva_set_lazyUpdate = 0x215D4250u;
    static constexpr ::std::uintptr_t kRva_get_rootBoneLocOptimizeThreshold = 0x215D4260u;
    static constexpr ::std::uintptr_t kRva_set_rootBoneLocOptimizeThreshold = 0x215D4270u;
    static constexpr ::std::uintptr_t kRva_get_useOptimizedAnimationSkinningRoot = 0x215D4280u;
    static constexpr ::std::uintptr_t kRva_set_useOptimizedAnimationSkinningRoot = 0x215D4290u;
    static constexpr ::std::uintptr_t kRva_get_enableGpuSkinningMaxCount = 0x215D42A0u;
    static constexpr ::std::uintptr_t kRva_set_enableGpuSkinningMaxCount = 0x215D42B0u;
    static constexpr ::std::uintptr_t kRva_get_gpuSkinningMaxCount = 0x215D42C0u;
    static constexpr ::std::uintptr_t kRva_set_gpuSkinningMaxCount = 0x215D42D0u;
    static constexpr ::std::uintptr_t kRva_get_boundExpandingScale = 0x215D42E0u;
    static constexpr ::std::uintptr_t kRva_set_boundExpandingScale = 0x215D4340u;
    static constexpr ::std::uintptr_t kRva_get_disableGPUSkin = 0x215D4360u;
    static constexpr ::std::uintptr_t kRva_set_disableGPUSkin = 0x215D4370u;
    static constexpr ::std::uintptr_t kRva_GetLocalAABB_Injected = 0x215D3FD0u;
    static constexpr ::std::uintptr_t kRva_SetLocalAABB_Injected = 0x215D3FF0u;
    static constexpr ::std::uintptr_t kRva_SetOverrideWorldAABB_Injected = 0x215D41A0u;
    static constexpr ::std::uintptr_t kRva_get_boundExpandingScale_Injected = 0x215D4330u;
    static constexpr ::std::uintptr_t kRva_set_boundExpandingScale_Injected = 0x215D4350u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SkinnedMeshRenderer_TypeDefinitionIndex = 4184u;
#pragma pack(push, 1)
class SkinnedMeshRenderer : public ::UnityEngine::Renderer {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x215D4380u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SKINNEDMESHRENDERER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SKINNEDMESHRENDERER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_quality = ::UnityEngine::SkinQuality (*)(void*, const ::MethodInfo*);
    struct Hook_get_quality { static constexpr ::std::uintptr_t rva = 0x215D3E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_quality"; using Fn = Fn_get_quality; };
    ::UnityEngine::SkinQuality get_quality(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SKINNEDMESHRENDERER_GET_QUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::SkinQuality (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SKINNEDMESHRENDERER_GET_QUALITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_quality = ::System::Void (*)(void*, ::UnityEngine::SkinQuality, const ::MethodInfo*);
    struct Hook_set_quality { static constexpr ::std::uintptr_t rva = 0x215D3E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_quality"; using Fn = Fn_set_quality; };
    ::System::Void set_quality(::UnityEngine::SkinQuality a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SKINNEDMESHRENDERER_SET_QUALITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::SkinQuality, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SKINNEDMESHRENDERER_SET_QUALITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_updateWhenOffscreen = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_updateWhenOffscreen { static constexpr ::std::uintptr_t rva = 0x215D3E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_updateWhenOffscreen"; using Fn = Fn_get_updateWhenOffscreen; };
    ::System::Boolean get_updateWhenOffscreen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SKINNEDMESHRENDERER_GET_UPDATEWHENOFFSCREEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SKINNEDMESHRENDERER_GET_UPDATEWHENOFFSCREEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_updateWhenOffscreen = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_updateWhenOffscreen { static constexpr ::std::uintptr_t rva = 0x215D3E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_updateWhenOffscreen"; using Fn = Fn_set_updateWhenOffscreen; };
    ::System::Void set_updateWhenOffscreen(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SKINNEDMESHRENDERER_SET_UPDATEWHENOFFSCREEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SKINNEDMESHRENDERER_SET_UPDATEWHENOFFSCREEN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_forceMatrixRecalculationPerRender = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_forceMatrixRecalculationPerRender { static constexpr ::std::uintptr_t rva = 0x215D3E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_forceMatrixRecalculationPerRender"; using Fn = Fn_get_forceMatrixRecalculationPerRender; };
    ::System::Boolean get_forceMatrixRecalculationPerRender(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SKINNEDMESHRENDERER_GET_FORCEMATRIXRECALCULATIONPERRENDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SKINNEDMESHRENDERER_GET_FORCEMATRIXRECALCULATIONPERRENDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_forceMatrixRecalculationPerRender = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_forceMatrixRecalculationPerRender { static constexpr ::std::uintptr_t rva = 0x215D3EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_forceMatrixRecalculationPerRender"; using Fn = Fn_set_forceMatrixRecalculationPerRender; };
    ::System::Void set_forceMatrixRecalculationPerRender(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SKINNEDMESHRENDERER_SET_FORCEMATRIXRECALCULATIONPERRENDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SKINNEDMESHRENDERER_SET_FORCEMATRIXRECALCULATIONPERRENDER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_rootBone = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_rootBone { static constexpr ::std::uintptr_t rva = 0x215D3EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_rootBone"; using Fn = Fn_get_rootBone; };
    ::UnityEngine::Transform* get_rootBone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SKINNEDMESHRENDERER_GET_ROOTBONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SKINNEDMESHRENDERER_GET_ROOTBONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_rootBone = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_set_rootBone { static constexpr ::std::uintptr_t rva = 0x215D3EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_rootBone"; using Fn = Fn_set_rootBone; };
    ::System::Void set_rootBone(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SKINNEDMESHRENDERER_SET_ROOTBONE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SKINNEDMESHRENDERER_SET_ROOTBONE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_bones = ::Il2CppArray<::UnityEngine::Transform*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_bones { static constexpr ::std::uintptr_t rva = 0x215D3ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_bones"; using Fn = Fn_get_bones; };
    ::Il2CppArray<::UnityEngine::Transform*>* get_bones(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SKINNEDMESHRENDERER_GET_BONES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Transform*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SKINNEDMESHRENDERER_GET_BONES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_bones = ::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Transform*>*, const ::MethodInfo*);
    struct Hook_set_bones { static constexpr ::std::uintptr_t rva = 0x215D3EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_bones"; using Fn = Fn_set_bones; };
    ::System::Void set_bones(::Il2CppArray<::UnityEngine::Transform*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SKINNEDMESHRENDERER_SET_BONES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Transform*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SKINNEDMESHRENDERER_SET_BONES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_sharedMesh = ::UnityEngine::Mesh* (*)(void*, const ::MethodInfo*);
    struct Hook_get_sharedMesh { static constexpr ::std::uintptr_t rva = 0x215D3EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_sharedMesh"; using Fn = Fn_get_sharedMesh; };
    ::UnityEngine::Mesh* get_sharedMesh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SKINNEDMESHRENDERER_GET_SHAREDMESH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Mesh* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SKINNEDMESHRENDERER_GET_SHAREDMESH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_sharedMesh = ::System::Void (*)(void*, ::UnityEngine::Mesh*, const ::MethodInfo*);
    struct Hook_set_sharedMesh { static constexpr ::std::uintptr_t rva = 0x215D3F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_sharedMesh"; using Fn = Fn_set_sharedMesh; };
    ::System::Void set_sharedMesh(::UnityEngine::Mesh* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SKINNEDMESHRENDERER_SET_SHAREDMESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Mesh*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SKINNEDMESHRENDERER_SET_SHAREDMESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_skinnedMotionVectors = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_skinnedMotionVectors { static constexpr ::std::uintptr_t rva = 0x215D3F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_skinnedMotionVectors"; using Fn = Fn_get_skinnedMotionVectors; };
    ::System::Boolean get_skinnedMotionVectors(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SKINNEDMESHRENDERER_GET_SKINNEDMOTIONVECTORS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SKINNEDMESHRENDERER_GET_SKINNEDMOTIONVECTORS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_skinnedMotionVectors = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_skinnedMotionVectors { static constexpr ::std::uintptr_t rva = 0x215D3F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_skinnedMotionVectors"; using Fn = Fn_set_skinnedMotionVectors; };
    ::System::Void set_skinnedMotionVectors(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SKINNEDMESHRENDERER_SET_SKINNEDMOTIONVECTORS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SKINNEDMESHRENDERER_SET_SKINNEDMOTIONVECTORS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetBlendShapeWeight = ::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetBlendShapeWeight { static constexpr ::std::uintptr_t rva = 0x215D3F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBlendShapeWeight"; using Fn = Fn_GetBlendShapeWeight; };
    ::System::Single GetBlendShapeWeight(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SKINNEDMESHRENDERER_GETBLENDSHAPEWEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SKINNEDMESHRENDERER_GETBLENDSHAPEWEIGHT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetBlendShapeWeight = ::System::Void (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_SetBlendShapeWeight { static constexpr ::std::uintptr_t rva = 0x215D3F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetBlendShapeWeight"; using Fn = Fn_SetBlendShapeWeight; };
    ::System::Void SetBlendShapeWeight(::System::Int32 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SKINNEDMESHRENDERER_SETBLENDSHAPEWEIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SKINNEDMESHRENDERER_SETBLENDSHAPEWEIGHT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BakeMesh = ::System::Void (*)(void*, ::UnityEngine::Mesh*, const ::MethodInfo*);
    struct Hook_BakeMesh { static constexpr ::std::uintptr_t rva = 0x215D3F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BakeMesh"; using Fn = Fn_BakeMesh; };
    ::System::Void BakeMesh(::UnityEngine::Mesh* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SKINNEDMESHRENDERER_BAKEMESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Mesh*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SKINNEDMESHRENDERER_BAKEMESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearAndReserveBones = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ClearAndReserveBones { static constexpr ::std::uintptr_t rva = 0x215D3F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearAndReserveBones"; using Fn = Fn_ClearAndReserveBones; };
    ::System::Void ClearAndReserveBones(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SKINNEDMESHRENDERER_CLEARANDRESERVEBONES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SKINNEDMESHRENDERER_CLEARANDRESERVEBONES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetBonesAtIndex = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Transform*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetBonesAtIndex { static constexpr ::std::uintptr_t rva = 0x215D3F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetBonesAtIndex"; using Fn = Fn_SetBonesAtIndex; };
    ::System::Void SetBonesAtIndex(::System::Int32 a1, ::UnityEngine::Transform* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SKINNEDMESHRENDERER_SETBONESATINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Transform*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SKINNEDMESHRENDERER_SETBONESATINDEX_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetLocalAABB = ::UnityEngine::Bounds (*)(void*, const ::MethodInfo*);
    struct Hook_GetLocalAABB { static constexpr ::std::uintptr_t rva = 0x215D3F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLocalAABB"; using Fn = Fn_GetLocalAABB; };
    ::UnityEngine::Bounds GetLocalAABB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SKINNEDMESHRENDERER_GETLOCALAABB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Bounds (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SKINNEDMESHRENDERER_GETLOCALAABB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetLocalAABB = ::System::Void (*)(void*, ::UnityEngine::Bounds, const ::MethodInfo*);
    struct Hook_SetLocalAABB { static constexpr ::std::uintptr_t rva = 0x215D3FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLocalAABB"; using Fn = Fn_SetLocalAABB; };
    ::System::Void SetLocalAABB(::UnityEngine::Bounds a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SKINNEDMESHRENDERER_SETLOCALAABB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Bounds, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SKINNEDMESHRENDERER_SETLOCALAABB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_localBounds = ::UnityEngine::Bounds (*)(void*, const ::MethodInfo*);
    struct Hook_get_localBounds { static constexpr ::std::uintptr_t rva = 0x215D4000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_localBounds"; using Fn = Fn_get_localBounds; };
    ::UnityEngine::Bounds get_localBounds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SKINNEDMESHRENDERER_GET_LOCALBOUNDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Bounds (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SKINNEDMESHRENDERER_GET_LOCALBOUNDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_localBounds = ::System::Void (*)(void*, ::UnityEngine::Bounds, const ::MethodInfo*);
    struct Hook_set_localBounds { static constexpr ::std::uintptr_t rva = 0x215D4050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_localBounds"; using Fn = Fn_set_localBounds; };
    ::System::Void set_localBounds(::UnityEngine::Bounds a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SKINNEDMESHRENDERER_SET_LOCALBOUNDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Bounds, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SKINNEDMESHRENDERER_SET_LOCALBOUNDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetVertexBufferID = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_GetVertexBufferID { static constexpr ::std::uintptr_t rva = 0x215D4080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetVertexBufferID"; using Fn = Fn_GetVertexBufferID; };
    ::System::UInt64 GetVertexBufferID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SKINNEDMESHRENDERER_GETVERTEXBUFFERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SKINNEDMESHRENDERER_GETVERTEXBUFFERID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetPreviousVertexBufferID = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_GetPreviousVertexBufferID { static constexpr ::std::uintptr_t rva = 0x215D4100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPreviousVertexBufferID"; using Fn = Fn_GetPreviousVertexBufferID; };
    ::System::UInt64 GetPreviousVertexBufferID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SKINNEDMESHRENDERER_GETPREVIOUSVERTEXBUFFERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SKINNEDMESHRENDERER_GETPREVIOUSVERTEXBUFFERID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetVertexBufferIDImpl = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_GetVertexBufferIDImpl { static constexpr ::std::uintptr_t rva = 0x215D40F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetVertexBufferIDImpl"; using Fn = Fn_GetVertexBufferIDImpl; };
    ::System::UInt64 GetVertexBufferIDImpl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SKINNEDMESHRENDERER_GETVERTEXBUFFERIDIMPL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SKINNEDMESHRENDERER_GETVERTEXBUFFERIDIMPL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetPreviousVertexBufferIDImpl = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_GetPreviousVertexBufferIDImpl { static constexpr ::std::uintptr_t rva = 0x215D4170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPreviousVertexBufferIDImpl"; using Fn = Fn_GetPreviousVertexBufferIDImpl; };
    ::System::UInt64 GetPreviousVertexBufferIDImpl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SKINNEDMESHRENDERER_GETPREVIOUSVERTEXBUFFERIDIMPL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SKINNEDMESHRENDERER_GETPREVIOUSVERTEXBUFFERIDIMPL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MarkAllSkinnedMeshVertexDirty = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_MarkAllSkinnedMeshVertexDirty { static constexpr ::std::uintptr_t rva = 0x215D4180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MarkAllSkinnedMeshVertexDirty"; using Fn = Fn_MarkAllSkinnedMeshVertexDirty; };
    static ::System::Void MarkAllSkinnedMeshVertexDirty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SKINNEDMESHRENDERER_MARKALLSKINNEDMESHVERTEXDIRTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SKINNEDMESHRENDERER_MARKALLSKINNEDMESHVERTEXDIRTY_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_SetOverrideWorldAABB = ::System::Void (*)(void*, ::System::Boolean, ::UnityEngine::Bounds, const ::MethodInfo*);
    struct Hook_SetOverrideWorldAABB { static constexpr ::std::uintptr_t rva = 0x215D4190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetOverrideWorldAABB"; using Fn = Fn_SetOverrideWorldAABB; };
    ::System::Void SetOverrideWorldAABB(::System::Boolean a1, ::UnityEngine::Bounds a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SKINNEDMESHRENDERER_SETOVERRIDEWORLDAABB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::UnityEngine::Bounds, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SKINNEDMESHRENDERER_SETOVERRIDEWORLDAABB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetOverrideBounds = ::System::Void (*)(void*, ::System::Boolean, ::UnityEngine::Bounds, const ::MethodInfo*);
    struct Hook_SetOverrideBounds { static constexpr ::std::uintptr_t rva = 0x215D41B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "SetOverrideBounds"; using Fn = Fn_SetOverrideBounds; };
    ::System::Void SetOverrideBounds(::System::Boolean a1, ::UnityEngine::Bounds a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SKINNEDMESHRENDERER_SETOVERRIDEBOUNDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::UnityEngine::Bounds, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SKINNEDMESHRENDERER_SETOVERRIDEBOUNDS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_SetOverrideBounds(::System::Boolean a1, ::UnityEngine::Bounds a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_SetMaterialEnabled = ::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetMaterialEnabled { static constexpr ::std::uintptr_t rva = 0x215D41E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMaterialEnabled"; using Fn = Fn_SetMaterialEnabled; };
    ::System::Void SetMaterialEnabled(::System::Int32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SKINNEDMESHRENDERER_SETMATERIALENABLED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SKINNEDMESHRENDERER_SETMATERIALENABLED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetMaterialEnabled = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetMaterialEnabled { static constexpr ::std::uintptr_t rva = 0x215D41F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMaterialEnabled"; using Fn = Fn_GetMaterialEnabled; };
    ::System::Boolean GetMaterialEnabled(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SKINNEDMESHRENDERER_GETMATERIALENABLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SKINNEDMESHRENDERER_GETMATERIALENABLED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_vertexBufferTarget = ::UnityEngine::GfxBufferTarget (*)(void*, const ::MethodInfo*);
    struct Hook_get_vertexBufferTarget { static constexpr ::std::uintptr_t rva = 0x215D4200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_vertexBufferTarget"; using Fn = Fn_get_vertexBufferTarget; };
    ::UnityEngine::GfxBufferTarget get_vertexBufferTarget(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SKINNEDMESHRENDERER_GET_VERTEXBUFFERTARGET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GfxBufferTarget (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SKINNEDMESHRENDERER_GET_VERTEXBUFFERTARGET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_vertexBufferTarget = ::System::Void (*)(void*, ::UnityEngine::GfxBufferTarget, const ::MethodInfo*);
    struct Hook_set_vertexBufferTarget { static constexpr ::std::uintptr_t rva = 0x215D4210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_vertexBufferTarget"; using Fn = Fn_set_vertexBufferTarget; };
    ::System::Void set_vertexBufferTarget(::UnityEngine::GfxBufferTarget a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SKINNEDMESHRENDERER_SET_VERTEXBUFFERTARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GfxBufferTarget, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SKINNEDMESHRENDERER_SET_VERTEXBUFFERTARGET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_enableSkinning = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_enableSkinning { static constexpr ::std::uintptr_t rva = 0x215D4220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_enableSkinning"; using Fn = Fn_get_enableSkinning; };
    ::System::Boolean get_enableSkinning(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SKINNEDMESHRENDERER_GET_ENABLESKINNING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SKINNEDMESHRENDERER_GET_ENABLESKINNING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_enableSkinning = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_enableSkinning { static constexpr ::std::uintptr_t rva = 0x215D4230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_enableSkinning"; using Fn = Fn_set_enableSkinning; };
    ::System::Void set_enableSkinning(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SKINNEDMESHRENDERER_SET_ENABLESKINNING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SKINNEDMESHRENDERER_SET_ENABLESKINNING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_lazyUpdate = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_lazyUpdate { static constexpr ::std::uintptr_t rva = 0x215D4240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_lazyUpdate"; using Fn = Fn_get_lazyUpdate; };
    ::System::Boolean get_lazyUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SKINNEDMESHRENDERER_GET_LAZYUPDATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SKINNEDMESHRENDERER_GET_LAZYUPDATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_lazyUpdate = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_lazyUpdate { static constexpr ::std::uintptr_t rva = 0x215D4250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_lazyUpdate"; using Fn = Fn_set_lazyUpdate; };
    ::System::Void set_lazyUpdate(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SKINNEDMESHRENDERER_SET_LAZYUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SKINNEDMESHRENDERER_SET_LAZYUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_rootBoneLocOptimizeThreshold = ::System::Single (*)(const ::MethodInfo*);
    struct Hook_get_rootBoneLocOptimizeThreshold { static constexpr ::std::uintptr_t rva = 0x215D4260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_rootBoneLocOptimizeThreshold"; using Fn = Fn_get_rootBoneLocOptimizeThreshold; };
    static ::System::Single get_rootBoneLocOptimizeThreshold(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SKINNEDMESHRENDERER_GET_ROOTBONELOCOPTIMIZETHRESHOLD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SKINNEDMESHRENDERER_GET_ROOTBONELOCOPTIMIZETHRESHOLD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_rootBoneLocOptimizeThreshold = ::System::Void (*)(::System::Single, const ::MethodInfo*);
    struct Hook_set_rootBoneLocOptimizeThreshold { static constexpr ::std::uintptr_t rva = 0x215D4270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_rootBoneLocOptimizeThreshold"; using Fn = Fn_set_rootBoneLocOptimizeThreshold; };
    static ::System::Void set_rootBoneLocOptimizeThreshold(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SKINNEDMESHRENDERER_SET_ROOTBONELOCOPTIMIZETHRESHOLD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SKINNEDMESHRENDERER_SET_ROOTBONELOCOPTIMIZETHRESHOLD_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_useOptimizedAnimationSkinningRoot = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_useOptimizedAnimationSkinningRoot { static constexpr ::std::uintptr_t rva = 0x215D4280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_useOptimizedAnimationSkinningRoot"; using Fn = Fn_get_useOptimizedAnimationSkinningRoot; };
    static ::System::Boolean get_useOptimizedAnimationSkinningRoot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SKINNEDMESHRENDERER_GET_USEOPTIMIZEDANIMATIONSKINNINGROOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SKINNEDMESHRENDERER_GET_USEOPTIMIZEDANIMATIONSKINNINGROOT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_useOptimizedAnimationSkinningRoot = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_set_useOptimizedAnimationSkinningRoot { static constexpr ::std::uintptr_t rva = 0x215D4290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_useOptimizedAnimationSkinningRoot"; using Fn = Fn_set_useOptimizedAnimationSkinningRoot; };
    static ::System::Void set_useOptimizedAnimationSkinningRoot(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SKINNEDMESHRENDERER_SET_USEOPTIMIZEDANIMATIONSKINNINGROOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SKINNEDMESHRENDERER_SET_USEOPTIMIZEDANIMATIONSKINNINGROOT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_enableGpuSkinningMaxCount = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_enableGpuSkinningMaxCount { static constexpr ::std::uintptr_t rva = 0x215D42A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_enableGpuSkinningMaxCount"; using Fn = Fn_get_enableGpuSkinningMaxCount; };
    static ::System::Boolean get_enableGpuSkinningMaxCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SKINNEDMESHRENDERER_GET_ENABLEGPUSKINNINGMAXCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SKINNEDMESHRENDERER_GET_ENABLEGPUSKINNINGMAXCOUNT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_enableGpuSkinningMaxCount = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_set_enableGpuSkinningMaxCount { static constexpr ::std::uintptr_t rva = 0x215D42B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_enableGpuSkinningMaxCount"; using Fn = Fn_set_enableGpuSkinningMaxCount; };
    static ::System::Void set_enableGpuSkinningMaxCount(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SKINNEDMESHRENDERER_SET_ENABLEGPUSKINNINGMAXCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SKINNEDMESHRENDERER_SET_ENABLEGPUSKINNINGMAXCOUNT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_gpuSkinningMaxCount = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_get_gpuSkinningMaxCount { static constexpr ::std::uintptr_t rva = 0x215D42C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_gpuSkinningMaxCount"; using Fn = Fn_get_gpuSkinningMaxCount; };
    static ::System::UInt32 get_gpuSkinningMaxCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SKINNEDMESHRENDERER_GET_GPUSKINNINGMAXCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SKINNEDMESHRENDERER_GET_GPUSKINNINGMAXCOUNT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_gpuSkinningMaxCount = ::System::Void (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_set_gpuSkinningMaxCount { static constexpr ::std::uintptr_t rva = 0x215D42D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_gpuSkinningMaxCount"; using Fn = Fn_set_gpuSkinningMaxCount; };
    static ::System::Void set_gpuSkinningMaxCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SKINNEDMESHRENDERER_SET_GPUSKINNINGMAXCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SKINNEDMESHRENDERER_SET_GPUSKINNINGMAXCOUNT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_boundExpandingScale = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_boundExpandingScale { static constexpr ::std::uintptr_t rva = 0x215D42E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_boundExpandingScale"; using Fn = Fn_get_boundExpandingScale; };
    ::UnityEngine::Vector3 get_boundExpandingScale(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SKINNEDMESHRENDERER_GET_BOUNDEXPANDINGSCALE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SKINNEDMESHRENDERER_GET_BOUNDEXPANDINGSCALE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_boundExpandingScale = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_boundExpandingScale { static constexpr ::std::uintptr_t rva = 0x215D4340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_boundExpandingScale"; using Fn = Fn_set_boundExpandingScale; };
    ::System::Void set_boundExpandingScale(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SKINNEDMESHRENDERER_SET_BOUNDEXPANDINGSCALE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SKINNEDMESHRENDERER_SET_BOUNDEXPANDINGSCALE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_disableGPUSkin = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_disableGPUSkin { static constexpr ::std::uintptr_t rva = 0x215D4360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_disableGPUSkin"; using Fn = Fn_get_disableGPUSkin; };
    ::System::Boolean get_disableGPUSkin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SKINNEDMESHRENDERER_GET_DISABLEGPUSKIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SKINNEDMESHRENDERER_GET_DISABLEGPUSKIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_disableGPUSkin = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_disableGPUSkin { static constexpr ::std::uintptr_t rva = 0x215D4370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_disableGPUSkin"; using Fn = Fn_set_disableGPUSkin; };
    ::System::Void set_disableGPUSkin(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SKINNEDMESHRENDERER_SET_DISABLEGPUSKIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SKINNEDMESHRENDERER_SET_DISABLEGPUSKIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetLocalAABB_Injected = ::System::Void (*)(void*, ::UnityEngine::Bounds*, const ::MethodInfo*);
    struct Hook_GetLocalAABB_Injected { static constexpr ::std::uintptr_t rva = 0x215D3FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLocalAABB_Injected"; using Fn = Fn_GetLocalAABB_Injected; };
    ::System::Void GetLocalAABB_Injected(::UnityEngine::Bounds* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SKINNEDMESHRENDERER_GETLOCALAABB_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Bounds*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SKINNEDMESHRENDERER_GETLOCALAABB_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetLocalAABB_Injected = ::System::Void (*)(void*, ::UnityEngine::Bounds*, const ::MethodInfo*);
    struct Hook_SetLocalAABB_Injected { static constexpr ::std::uintptr_t rva = 0x215D3FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLocalAABB_Injected"; using Fn = Fn_SetLocalAABB_Injected; };
    ::System::Void SetLocalAABB_Injected(::UnityEngine::Bounds* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SKINNEDMESHRENDERER_SETLOCALAABB_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Bounds*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SKINNEDMESHRENDERER_SETLOCALAABB_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetOverrideWorldAABB_Injected = ::System::Void (*)(void*, ::System::Boolean, ::UnityEngine::Bounds*, const ::MethodInfo*);
    struct Hook_SetOverrideWorldAABB_Injected { static constexpr ::std::uintptr_t rva = 0x215D41A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetOverrideWorldAABB_Injected"; using Fn = Fn_SetOverrideWorldAABB_Injected; };
    ::System::Void SetOverrideWorldAABB_Injected(::System::Boolean a1, ::UnityEngine::Bounds* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SKINNEDMESHRENDERER_SETOVERRIDEWORLDAABB_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::UnityEngine::Bounds*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SKINNEDMESHRENDERER_SETOVERRIDEWORLDAABB_INJECTED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_boundExpandingScale_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_get_boundExpandingScale_Injected { static constexpr ::std::uintptr_t rva = 0x215D4330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_boundExpandingScale_Injected"; using Fn = Fn_get_boundExpandingScale_Injected; };
    ::System::Void get_boundExpandingScale_Injected(::UnityEngine::Vector3* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SKINNEDMESHRENDERER_GET_BOUNDEXPANDINGSCALE_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SKINNEDMESHRENDERER_GET_BOUNDEXPANDINGSCALE_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_boundExpandingScale_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_set_boundExpandingScale_Injected { static constexpr ::std::uintptr_t rva = 0x215D4350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_boundExpandingScale_Injected"; using Fn = Fn_set_boundExpandingScale_Injected; };
    ::System::Void set_boundExpandingScale_Injected(::UnityEngine::Vector3* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SKINNEDMESHRENDERER_SET_BOUNDEXPANDINGSCALE_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SKINNEDMESHRENDERER_SET_BOUNDEXPANDINGSCALE_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SkinnedMeshRenderer) == 0x18, "SkinnedMeshRenderer size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
