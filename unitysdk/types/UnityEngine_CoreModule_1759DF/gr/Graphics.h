#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/Bounds.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ma/Matrix4x4.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/RenderBuffer.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define UNITYENGINE_GRAPHICS_CCTOR_OFFSET UNITYSDK_OFFSET(0x2159B7B0)
#define UNITYENGINE_GRAPHICS_INTERNAL_GETMAXDRAWMESHINSTANCECOUNT_OFFSET UNITYSDK_OFFSET(0x215988B0)
#define UNITYENGINE_GRAPHICS_GET_ACTIVETIER_OFFSET UNITYSDK_OFFSET(0x215988C0)
#define UNITYENGINE_GRAPHICS_INTERNAL_SETNULLRT_OFFSET UNITYSDK_OFFSET(0x215988D0)
#define UNITYENGINE_GRAPHICS_INTERNAL_SETRTSIMPLE_OFFSET UNITYSDK_OFFSET(0x215988E0)
#define UNITYENGINE_GRAPHICS_COPYTEXTURE_FULL_OFFSET UNITYSDK_OFFSET(0x21598940)
#define UNITYENGINE_GRAPHICS_COPYTEXTURE_SLICE_ALLMIPS_OFFSET UNITYSDK_OFFSET(0x21598950)
#define UNITYENGINE_GRAPHICS_COPYTEXTURE_SLICE_OFFSET UNITYSDK_OFFSET(0x21598960)
#define UNITYENGINE_GRAPHICS_COPYTEXTURE_REGION_OFFSET UNITYSDK_OFFSET(0x21598970)
#define UNITYENGINE_GRAPHICS_INTERNAL_DRAWMESHNOW2_OFFSET UNITYSDK_OFFSET(0x21598980)
#define UNITYENGINE_GRAPHICS_INTERNAL_DRAWTEXTURE_OFFSET UNITYSDK_OFFSET(0x215989D0)
#define UNITYENGINE_GRAPHICS_INTERNAL_DRAWMESH_OFFSET UNITYSDK_OFFSET(0x215989E0)
#define UNITYENGINE_GRAPHICS_INTERNAL_DRAWMESHINSTANCED_OFFSET UNITYSDK_OFFSET(0x21598A40)
#define UNITYENGINE_GRAPHICS_INTERNAL_DRAWMESHINSTANCED1_OFFSET UNITYSDK_OFFSET(0x21598A50)
#define UNITYENGINE_GRAPHICS_INTERNAL_DRAWMESHINSTANCEDPROCEDURAL_OFFSET UNITYSDK_OFFSET(0x21598AB0)
#define UNITYENGINE_GRAPHICS_INTERNAL_DRAWMESHINSTANCEDINDIRECT_OFFSET UNITYSDK_OFFSET(0x21598B10)
#define UNITYENGINE_GRAPHICS_INTERNAL_DRAWMESHINSTANCEDINDIRECT1_OFFSET UNITYSDK_OFFSET(0x21598B70)
#define UNITYENGINE_GRAPHICS_INTERNAL_DRAWPROCEDURAL_OFFSET UNITYSDK_OFFSET(0x21598BD0)
#define UNITYENGINE_GRAPHICS_INTERNAL_DRAWSKINNEDMESH_OFFSET UNITYSDK_OFFSET(0x21598C30)
#define UNITYENGINE_GRAPHICS_INTERNAL_DRAWSKINNEDMESH1_OFFSET UNITYSDK_OFFSET(0x21598C40)
#define UNITYENGINE_GRAPHICS_INTERNAL_BLITMATERIAL5_OFFSET UNITYSDK_OFFSET(0x21598C50)
#define UNITYENGINE_GRAPHICS_BLIT2_OFFSET UNITYSDK_OFFSET(0x21598C60)
#define UNITYENGINE_GRAPHICS_BLIT4_OFFSET UNITYSDK_OFFSET(0x21598C70)
#define UNITYENGINE_GRAPHICS_EXECUTECOMMANDBUFFER_OFFSET UNITYSDK_OFFSET(0x21598CD0)
#define UNITYENGINE_GRAPHICS_SETUSESREVERSEDZBUFFER_OFFSET UNITYSDK_OFFSET(0x21598CE0)
#define UNITYENGINE_GRAPHICS_SETGLCLIPCONTROL_OFFSET UNITYSDK_OFFSET(0x21598CF0)
#define UNITYENGINE_GRAPHICS_SETRENDERTARGETIMPL_OFFSET UNITYSDK_OFFSET(0x21598D00)
#define UNITYENGINE_GRAPHICS_SETRENDERTARGETIMPL_OFFSET_2 UNITYSDK_OFFSET(0x21598DA0)
#define UNITYENGINE_GRAPHICS_SETRENDERTARGET_OFFSET UNITYSDK_OFFSET(0x21598EE0)
#define UNITYENGINE_GRAPHICS_COPYTEXTURE_OFFSET UNITYSDK_OFFSET(0x21598F30)
#define UNITYENGINE_GRAPHICS_COPYTEXTURE_OFFSET_2 UNITYSDK_OFFSET(0x21598F70)
#define UNITYENGINE_GRAPHICS_COPYTEXTURE_OFFSET_3 UNITYSDK_OFFSET(0x21598FC0)
#define UNITYENGINE_GRAPHICS_COPYTEXTURE_OFFSET_4 UNITYSDK_OFFSET(0x21599010)
#define UNITYENGINE_GRAPHICS_DRAWMESHNOW_OFFSET UNITYSDK_OFFSET(0x21599060)
#define UNITYENGINE_GRAPHICS_DRAWMESH_OFFSET UNITYSDK_OFFSET(0x215991B0)
#define UNITYENGINE_GRAPHICS_DRAWMESH_OFFSET_2 UNITYSDK_OFFSET(0x215993D0)
#define UNITYENGINE_GRAPHICS_DRAWMESHINSTANCED_OFFSET UNITYSDK_OFFSET(0x21599530)
#define UNITYENGINE_GRAPHICS_DRAWMESHINSTANCED_OFFSET_2 UNITYSDK_OFFSET(0x215997E0)
#define UNITYENGINE_GRAPHICS_DRAWMESHINSTANCED_OFFSET_3 UNITYSDK_OFFSET(0x215998A0)
#define UNITYENGINE_GRAPHICS_DRAWMESHINSTANCED_OFFSET_4 UNITYSDK_OFFSET(0x215999F0)
#define UNITYENGINE_GRAPHICS_DRAWMESHINSTANCEDPROCEDURAL_OFFSET UNITYSDK_OFFSET(0x21599D20)
#define UNITYENGINE_GRAPHICS_DRAWMESHINSTANCEDINDIRECT_OFFSET UNITYSDK_OFFSET(0x21599FC0)
#define UNITYENGINE_GRAPHICS_DRAWMESHINSTANCEDINDIRECT_OFFSET_2 UNITYSDK_OFFSET(0x2159A260)
#define UNITYENGINE_GRAPHICS_DRAWMESHINSTANCEDINDIRECT_OFFSET_3 UNITYSDK_OFFSET(0x2159A5F0)
#define UNITYENGINE_GRAPHICS_DRAWPROCEDURAL_OFFSET UNITYSDK_OFFSET(0x2159A700)
#define UNITYENGINE_GRAPHICS_DRAWSKINNEDMESH_OFFSET UNITYSDK_OFFSET(0x2159A840)
#define UNITYENGINE_GRAPHICS_DRAWSKINNEDMESH_OFFSET_2 UNITYSDK_OFFSET(0x2159A890)
#define UNITYENGINE_GRAPHICS_BLIT_OFFSET UNITYSDK_OFFSET(0x2159A8E0)
#define UNITYENGINE_GRAPHICS_BLIT_OFFSET_2 UNITYSDK_OFFSET(0x2159A920)
#define UNITYENGINE_GRAPHICS_BLIT_OFFSET_3 UNITYSDK_OFFSET(0x2159A9A0)
#define UNITYENGINE_GRAPHICS_BLIT_OFFSET_4 UNITYSDK_OFFSET(0x2159A9F0)
#define UNITYENGINE_GRAPHICS_DRAWMESH_OFFSET_3 UNITYSDK_OFFSET(0x2159AA50)
#define UNITYENGINE_GRAPHICS_DRAWMESH_OFFSET_4 UNITYSDK_OFFSET(0x2159AC00)
#define UNITYENGINE_GRAPHICS_DRAWMESHINSTANCED_OFFSET_5 UNITYSDK_OFFSET(0x2159ADD0)
#define UNITYENGINE_GRAPHICS_DRAWMESHINSTANCED_OFFSET_6 UNITYSDK_OFFSET(0x2159AF60)
#define UNITYENGINE_GRAPHICS_DRAWMESHINSTANCED_OFFSET_7 UNITYSDK_OFFSET(0x2159B000)
#define UNITYENGINE_GRAPHICS_DRAWMESHINSTANCED_OFFSET_8 UNITYSDK_OFFSET(0x2159AE90)
#define UNITYENGINE_GRAPHICS_DRAWMESHINSTANCED_OFFSET_9 UNITYSDK_OFFSET(0x2159B0B0)
#define UNITYENGINE_GRAPHICS_DRAWMESHINSTANCED_OFFSET_10 UNITYSDK_OFFSET(0x2159B120)
#define UNITYENGINE_GRAPHICS_DRAWMESHINSTANCED_OFFSET_11 UNITYSDK_OFFSET(0x2159B1A0)
#define UNITYENGINE_GRAPHICS_DRAWMESHINSTANCED_OFFSET_12 UNITYSDK_OFFSET(0x2159B220)
#define UNITYENGINE_GRAPHICS_DRAWMESHINSTANCEDINDIRECT_OFFSET_4 UNITYSDK_OFFSET(0x2159B2B0)
#define UNITYENGINE_GRAPHICS_DRAWMESHINSTANCEDINDIRECT_OFFSET_5 UNITYSDK_OFFSET(0x2159B3C0)
#define UNITYENGINE_GRAPHICS_DRAWMESHINSTANCEDINDIRECT_OFFSET_6 UNITYSDK_OFFSET(0x2159B4E0)
#define UNITYENGINE_GRAPHICS_DRAWMESHINSTANCEDINDIRECT_OFFSET_7 UNITYSDK_OFFSET(0x2159B610)
#define UNITYENGINE_GRAPHICS_SETRENDERTARGET_OFFSET_2 UNITYSDK_OFFSET(0x2159B760)
#define UNITYENGINE_GRAPHICS_INTERNAL_SETRTSIMPLE_INJECTED_OFFSET UNITYSDK_OFFSET(0x21598930)
#define UNITYENGINE_GRAPHICS_INTERNAL_DRAWMESHNOW2_INJECTED_OFFSET UNITYSDK_OFFSET(0x215989C0)
#define UNITYENGINE_GRAPHICS_INTERNAL_DRAWMESH_INJECTED_OFFSET UNITYSDK_OFFSET(0x21598A30)
#define UNITYENGINE_GRAPHICS_INTERNAL_DRAWMESHINSTANCED1_INJECTED_OFFSET UNITYSDK_OFFSET(0x21598AA0)
#define UNITYENGINE_GRAPHICS_INTERNAL_DRAWMESHINSTANCEDPROCEDURAL_INJECTED_OFFSET UNITYSDK_OFFSET(0x21598B00)
#define UNITYENGINE_GRAPHICS_INTERNAL_DRAWMESHINSTANCEDINDIRECT_INJECTED_OFFSET UNITYSDK_OFFSET(0x21598B60)
#define UNITYENGINE_GRAPHICS_INTERNAL_DRAWMESHINSTANCEDINDIRECT1_INJECTED_OFFSET UNITYSDK_OFFSET(0x21598BC0)
#define UNITYENGINE_GRAPHICS_INTERNAL_DRAWPROCEDURAL_INJECTED_OFFSET UNITYSDK_OFFSET(0x21598C20)
#define UNITYENGINE_GRAPHICS_BLIT4_INJECTED_OFFSET UNITYSDK_OFFSET(0x21598CC0)

namespace UnityEngine {
namespace offsets {
struct Graphics_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4122u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_kMaxDrawMeshInstanceCount = 0x2F30u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2159B7B0u;
    static constexpr ::std::uintptr_t kRva_Internal_GetMaxDrawMeshInstanceCount = 0x215988B0u;
    static constexpr ::std::uintptr_t kRva_get_activeTier = 0x215988C0u;
    static constexpr ::std::uintptr_t kRva_Internal_SetNullRT = 0x215988D0u;
    static constexpr ::std::uintptr_t kRva_Internal_SetRTSimple = 0x215988E0u;
    static constexpr ::std::uintptr_t kRva_CopyTexture_Full = 0x21598940u;
    static constexpr ::std::uintptr_t kRva_CopyTexture_Slice_AllMips = 0x21598950u;
    static constexpr ::std::uintptr_t kRva_CopyTexture_Slice = 0x21598960u;
    static constexpr ::std::uintptr_t kRva_CopyTexture_Region = 0x21598970u;
    static constexpr ::std::uintptr_t kRva_Internal_DrawMeshNow2 = 0x21598980u;
    static constexpr ::std::uintptr_t kRva_Internal_DrawTexture = 0x215989D0u;
    static constexpr ::std::uintptr_t kRva_Internal_DrawMesh = 0x215989E0u;
    static constexpr ::std::uintptr_t kRva_Internal_DrawMeshInstanced = 0x21598A40u;
    static constexpr ::std::uintptr_t kRva_Internal_DrawMeshInstanced1 = 0x21598A50u;
    static constexpr ::std::uintptr_t kRva_Internal_DrawMeshInstancedProcedural = 0x21598AB0u;
    static constexpr ::std::uintptr_t kRva_Internal_DrawMeshInstancedIndirect = 0x21598B10u;
    static constexpr ::std::uintptr_t kRva_Internal_DrawMeshInstancedIndirect1 = 0x21598B70u;
    static constexpr ::std::uintptr_t kRva_Internal_DrawProcedural = 0x21598BD0u;
    static constexpr ::std::uintptr_t kRva_Internal_DrawSkinnedMesh = 0x21598C30u;
    static constexpr ::std::uintptr_t kRva_Internal_DrawSkinnedMesh1 = 0x21598C40u;
    static constexpr ::std::uintptr_t kRva_Internal_BlitMaterial5 = 0x21598C50u;
    static constexpr ::std::uintptr_t kRva_Blit2 = 0x21598C60u;
    static constexpr ::std::uintptr_t kRva_Blit4 = 0x21598C70u;
    static constexpr ::std::uintptr_t kRva_ExecuteCommandBuffer = 0x21598CD0u;
    static constexpr ::std::uintptr_t kRva_SetUsesReversedZBuffer = 0x21598CE0u;
    static constexpr ::std::uintptr_t kRva_SetGLClipControl = 0x21598CF0u;
    static constexpr ::std::uintptr_t kRva_SetRenderTargetImpl = 0x21598D00u;
    static constexpr ::std::uintptr_t kRva_SetRenderTargetImpl_2 = 0x21598DA0u;
    static constexpr ::std::uintptr_t kRva_SetRenderTarget = 0x21598EE0u;
    static constexpr ::std::uintptr_t kRva_CopyTexture = 0x21598F30u;
    static constexpr ::std::uintptr_t kRva_CopyTexture_2 = 0x21598F70u;
    static constexpr ::std::uintptr_t kRva_CopyTexture_3 = 0x21598FC0u;
    static constexpr ::std::uintptr_t kRva_CopyTexture_4 = 0x21599010u;
    static constexpr ::std::uintptr_t kRva_DrawMeshNow = 0x21599060u;
    static constexpr ::std::uintptr_t kRva_DrawMesh = 0x215991B0u;
    static constexpr ::std::uintptr_t kRva_DrawMesh_2 = 0x215993D0u;
    static constexpr ::std::uintptr_t kRva_DrawMeshInstanced = 0x21599530u;
    static constexpr ::std::uintptr_t kRva_DrawMeshInstanced_2 = 0x215997E0u;
    static constexpr ::std::uintptr_t kRva_DrawMeshInstanced_3 = 0x215998A0u;
    static constexpr ::std::uintptr_t kRva_DrawMeshInstanced_4 = 0x215999F0u;
    static constexpr ::std::uintptr_t kRva_DrawMeshInstancedProcedural = 0x21599D20u;
    static constexpr ::std::uintptr_t kRva_DrawMeshInstancedIndirect = 0x21599FC0u;
    static constexpr ::std::uintptr_t kRva_DrawMeshInstancedIndirect_2 = 0x2159A260u;
    static constexpr ::std::uintptr_t kRva_DrawMeshInstancedIndirect_3 = 0x2159A5F0u;
    static constexpr ::std::uintptr_t kRva_DrawProcedural = 0x2159A700u;
    static constexpr ::std::uintptr_t kRva_DrawSkinnedMesh = 0x2159A840u;
    static constexpr ::std::uintptr_t kRva_DrawSkinnedMesh_2 = 0x2159A890u;
    static constexpr ::std::uintptr_t kRva_Blit = 0x2159A8E0u;
    static constexpr ::std::uintptr_t kRva_Blit_2 = 0x2159A920u;
    static constexpr ::std::uintptr_t kRva_Blit_3 = 0x2159A9A0u;
    static constexpr ::std::uintptr_t kRva_Blit_4 = 0x2159A9F0u;
    static constexpr ::std::uintptr_t kRva_DrawMesh_3 = 0x2159AA50u;
    static constexpr ::std::uintptr_t kRva_DrawMesh_4 = 0x2159AC00u;
    static constexpr ::std::uintptr_t kRva_DrawMeshInstanced_5 = 0x2159ADD0u;
    static constexpr ::std::uintptr_t kRva_DrawMeshInstanced_6 = 0x2159AF60u;
    static constexpr ::std::uintptr_t kRva_DrawMeshInstanced_7 = 0x2159B000u;
    static constexpr ::std::uintptr_t kRva_DrawMeshInstanced_8 = 0x2159AE90u;
    static constexpr ::std::uintptr_t kRva_DrawMeshInstanced_9 = 0x2159B0B0u;
    static constexpr ::std::uintptr_t kRva_DrawMeshInstanced_10 = 0x2159B120u;
    static constexpr ::std::uintptr_t kRva_DrawMeshInstanced_11 = 0x2159B1A0u;
    static constexpr ::std::uintptr_t kRva_DrawMeshInstanced_12 = 0x2159B220u;
    static constexpr ::std::uintptr_t kRva_DrawMeshInstancedIndirect_4 = 0x2159B2B0u;
    static constexpr ::std::uintptr_t kRva_DrawMeshInstancedIndirect_5 = 0x2159B3C0u;
    static constexpr ::std::uintptr_t kRva_DrawMeshInstancedIndirect_6 = 0x2159B4E0u;
    static constexpr ::std::uintptr_t kRva_DrawMeshInstancedIndirect_7 = 0x2159B610u;
    static constexpr ::std::uintptr_t kRva_SetRenderTarget_2 = 0x2159B760u;
    static constexpr ::std::uintptr_t kRva_Internal_SetRTSimple_Injected = 0x21598930u;
    static constexpr ::std::uintptr_t kRva_Internal_DrawMeshNow2_Injected = 0x215989C0u;
    static constexpr ::std::uintptr_t kRva_Internal_DrawMesh_Injected = 0x21598A30u;
    static constexpr ::std::uintptr_t kRva_Internal_DrawMeshInstanced1_Injected = 0x21598AA0u;
    static constexpr ::std::uintptr_t kRva_Internal_DrawMeshInstancedProcedural_Injected = 0x21598B00u;
    static constexpr ::std::uintptr_t kRva_Internal_DrawMeshInstancedIndirect_Injected = 0x21598B60u;
    static constexpr ::std::uintptr_t kRva_Internal_DrawMeshInstancedIndirect1_Injected = 0x21598BC0u;
    static constexpr ::std::uintptr_t kRva_Internal_DrawProcedural_Injected = 0x21598C20u;
    static constexpr ::std::uintptr_t kRva_Blit4_Injected = 0x21598CC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Graphics_TypeDefinitionIndex = 4122u;
#pragma pack(push, 1)
class Graphics : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_kMaxDrawMeshInstanceCount() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(Graphics_TypeDefinitionIndex, 0x2F30u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2159B7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GRAPHICS_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GRAPHICS_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Internal_GetMaxDrawMeshInstanceCount = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_Internal_GetMaxDrawMeshInstanceCount { static constexpr ::std::uintptr_t rva = 0x215988B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_GetMaxDrawMeshInstanceCount"; using Fn = Fn_Internal_GetMaxDrawMeshInstanceCount; };
    static ::System::Int32 Internal_GetMaxDrawMeshInstanceCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GRAPHICS_INTERNAL_GETMAXDRAWMESHINSTANCECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GRAPHICS_INTERNAL_GETMAXDRAWMESHINSTANCECOUNT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_activeTier = ::UnityEngine::Rendering::GraphicsTier (*)(const ::MethodInfo*);
    struct Hook_get_activeTier { static constexpr ::std::uintptr_t rva = 0x215988C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_activeTier"; using Fn = Fn_get_activeTier; };
    static ::UnityEngine::Rendering::GraphicsTier get_activeTier(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GRAPHICS_GET_ACTIVETIER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::GraphicsTier (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GRAPHICS_GET_ACTIVETIER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Internal_SetNullRT = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Internal_SetNullRT { static constexpr ::std::uintptr_t rva = 0x215988D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_SetNullRT"; using Fn = Fn_Internal_SetNullRT; };
    static ::System::Void Internal_SetNullRT(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GRAPHICS_INTERNAL_SETNULLRT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GRAPHICS_INTERNAL_SETNULLRT_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Internal_SetRTSimple = ::System::Void (*)(::UnityEngine::RenderBuffer, ::UnityEngine::RenderBuffer, ::System::Int32, ::UnityEngine::CubemapFace, ::System::Int32, const ::MethodInfo*);
    struct Hook_Internal_SetRTSimple { static constexpr ::std::uintptr_t rva = 0x215988E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_SetRTSimple"; using Fn = Fn_Internal_SetRTSimple; };
    static ::System::Void Internal_SetRTSimple(::UnityEngine::RenderBuffer a1, ::UnityEngine::RenderBuffer a2, ::System::Int32 a3, ::UnityEngine::CubemapFace a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GRAPHICS_INTERNAL_SETRTSIMPLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::RenderBuffer, ::UnityEngine::RenderBuffer, ::System::Int32, ::UnityEngine::CubemapFace, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GRAPHICS_INTERNAL_SETRTSIMPLE_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_CopyTexture_Full = ::System::Void (*)(::UnityEngine::Texture*, ::UnityEngine::Texture*, const ::MethodInfo*);
    struct Hook_CopyTexture_Full { static constexpr ::std::uintptr_t rva = 0x21598940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CopyTexture_Full"; using Fn = Fn_CopyTexture_Full; };
    static ::System::Void CopyTexture_Full(::UnityEngine::Texture* a1, ::UnityEngine::Texture* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GRAPHICS_COPYTEXTURE_FULL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Texture*, ::UnityEngine::Texture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GRAPHICS_COPYTEXTURE_FULL_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CopyTexture_Slice_AllMips = ::System::Void (*)(::UnityEngine::Texture*, ::System::Int32, ::UnityEngine::Texture*, ::System::Int32, const ::MethodInfo*);
    struct Hook_CopyTexture_Slice_AllMips { static constexpr ::std::uintptr_t rva = 0x21598950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CopyTexture_Slice_AllMips"; using Fn = Fn_CopyTexture_Slice_AllMips; };
    static ::System::Void CopyTexture_Slice_AllMips(::UnityEngine::Texture* a1, ::System::Int32 a2, ::UnityEngine::Texture* a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GRAPHICS_COPYTEXTURE_SLICE_ALLMIPS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Texture*, ::System::Int32, ::UnityEngine::Texture*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GRAPHICS_COPYTEXTURE_SLICE_ALLMIPS_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CopyTexture_Slice = ::System::Void (*)(::UnityEngine::Texture*, ::System::Int32, ::System::Int32, ::UnityEngine::Texture*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_CopyTexture_Slice { static constexpr ::std::uintptr_t rva = 0x21598960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CopyTexture_Slice"; using Fn = Fn_CopyTexture_Slice; };
    static ::System::Void CopyTexture_Slice(::UnityEngine::Texture* a1, ::System::Int32 a2, ::System::Int32 a3, ::UnityEngine::Texture* a4, ::System::Int32 a5, ::System::Int32 a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GRAPHICS_COPYTEXTURE_SLICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Texture*, ::System::Int32, ::System::Int32, ::UnityEngine::Texture*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GRAPHICS_COPYTEXTURE_SLICE_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_CopyTexture_Region = ::System::Void (*)(::UnityEngine::Texture*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::UnityEngine::Texture*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_CopyTexture_Region { static constexpr ::std::uintptr_t rva = 0x21598970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CopyTexture_Region"; using Fn = Fn_CopyTexture_Region; };
    static ::System::Void CopyTexture_Region(::UnityEngine::Texture* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Int32 a5, ::System::Int32 a6, ::System::Int32 a7, ::UnityEngine::Texture* a8, ::System::Int32 a9, ::System::Int32 a10, ::System::Int32 a11, ::System::Int32 a12, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GRAPHICS_COPYTEXTURE_REGION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Texture*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::UnityEngine::Texture*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GRAPHICS_COPYTEXTURE_REGION_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, sdk_method_info);
    }
    using Fn_Internal_DrawMeshNow2 = ::System::Void (*)(::UnityEngine::Mesh*, ::System::Int32, ::UnityEngine::Matrix4x4, const ::MethodInfo*);
    struct Hook_Internal_DrawMeshNow2 { static constexpr ::std::uintptr_t rva = 0x21598980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_DrawMeshNow2"; using Fn = Fn_Internal_DrawMeshNow2; };
    static ::System::Void Internal_DrawMeshNow2(::UnityEngine::Mesh* a1, ::System::Int32 a2, ::UnityEngine::Matrix4x4 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GRAPHICS_INTERNAL_DRAWMESHNOW2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Mesh*, ::System::Int32, ::UnityEngine::Matrix4x4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GRAPHICS_INTERNAL_DRAWMESHNOW2_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Internal_DrawTexture = ::System::Void (*)(::UnityEngine::Internal_DrawTextureArguments*, const ::MethodInfo*);
    struct Hook_Internal_DrawTexture { static constexpr ::std::uintptr_t rva = 0x215989D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_DrawTexture"; using Fn = Fn_Internal_DrawTexture; };
    static ::System::Void Internal_DrawTexture(::UnityEngine::Internal_DrawTextureArguments* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GRAPHICS_INTERNAL_DRAWTEXTURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Internal_DrawTextureArguments*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GRAPHICS_INTERNAL_DRAWTEXTURE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Internal_DrawMesh = ::System::Void (*)(::UnityEngine::Mesh*, ::System::Int32, ::UnityEngine::Matrix4x4, ::UnityEngine::Material*, ::System::Int32, ::System::UInt32, ::UnityEngine::Camera*, ::UnityEngine::MaterialPropertyBlock*, ::UnityEngine::Rendering::ShadowCastingMode, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Internal_DrawMesh { static constexpr ::std::uintptr_t rva = 0x215989E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_DrawMesh"; using Fn = Fn_Internal_DrawMesh; };
    static ::System::Void Internal_DrawMesh(::UnityEngine::Mesh* a1, ::System::Int32 a2, ::UnityEngine::Matrix4x4 a3, ::UnityEngine::Material* a4, ::System::Int32 a5, ::System::UInt32 a6, ::UnityEngine::Camera* a7, ::UnityEngine::MaterialPropertyBlock* a8, ::UnityEngine::Rendering::ShadowCastingMode a9, ::System::Boolean a10, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GRAPHICS_INTERNAL_DRAWMESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Mesh*, ::System::Int32, ::UnityEngine::Matrix4x4, ::UnityEngine::Material*, ::System::Int32, ::System::UInt32, ::UnityEngine::Camera*, ::UnityEngine::MaterialPropertyBlock*, ::UnityEngine::Rendering::ShadowCastingMode, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GRAPHICS_INTERNAL_DRAWMESH_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, sdk_method_info);
    }
    using Fn_Internal_DrawMeshInstanced = ::System::Void (*)(::UnityEngine::Mesh*, ::System::Int32, ::UnityEngine::Material*, ::Il2CppArray<::UnityEngine::Matrix4x4>*, ::System::Int32, ::UnityEngine::MaterialPropertyBlock*, ::UnityEngine::Rendering::ShadowCastingMode, ::System::Boolean, ::System::Int32, ::System::UInt32, ::UnityEngine::Camera*, const ::MethodInfo*);
    struct Hook_Internal_DrawMeshInstanced { static constexpr ::std::uintptr_t rva = 0x21598A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_DrawMeshInstanced"; using Fn = Fn_Internal_DrawMeshInstanced; };
    static ::System::Void Internal_DrawMeshInstanced(::UnityEngine::Mesh* a1, ::System::Int32 a2, ::UnityEngine::Material* a3, ::Il2CppArray<::UnityEngine::Matrix4x4>* a4, ::System::Int32 a5, ::UnityEngine::MaterialPropertyBlock* a6, ::UnityEngine::Rendering::ShadowCastingMode a7, ::System::Boolean a8, ::System::Int32 a9, ::System::UInt32 a10, ::UnityEngine::Camera* a11, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GRAPHICS_INTERNAL_DRAWMESHINSTANCED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Mesh*, ::System::Int32, ::UnityEngine::Material*, ::Il2CppArray<::UnityEngine::Matrix4x4>*, ::System::Int32, ::UnityEngine::MaterialPropertyBlock*, ::UnityEngine::Rendering::ShadowCastingMode, ::System::Boolean, ::System::Int32, ::System::UInt32, ::UnityEngine::Camera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GRAPHICS_INTERNAL_DRAWMESHINSTANCED_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, sdk_method_info);
    }
    using Fn_Internal_DrawMeshInstanced1 = ::System::Void (*)(::UnityEngine::Mesh*, ::System::Int32, ::UnityEngine::Material*, ::UnityEngine::Bounds, ::Il2CppArray<::UnityEngine::Matrix4x4>*, ::System::Int32, ::UnityEngine::MaterialPropertyBlock*, ::UnityEngine::Rendering::ShadowCastingMode, ::System::Boolean, ::System::Int32, ::System::UInt32, ::UnityEngine::Camera*, const ::MethodInfo*);
    struct Hook_Internal_DrawMeshInstanced1 { static constexpr ::std::uintptr_t rva = 0x21598A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_DrawMeshInstanced1"; using Fn = Fn_Internal_DrawMeshInstanced1; };
    static ::System::Void Internal_DrawMeshInstanced1(::UnityEngine::Mesh* a1, ::System::Int32 a2, ::UnityEngine::Material* a3, ::UnityEngine::Bounds a4, ::Il2CppArray<::UnityEngine::Matrix4x4>* a5, ::System::Int32 a6, ::UnityEngine::MaterialPropertyBlock* a7, ::UnityEngine::Rendering::ShadowCastingMode a8, ::System::Boolean a9, ::System::Int32 a10, ::System::UInt32 a11, ::UnityEngine::Camera* a12, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GRAPHICS_INTERNAL_DRAWMESHINSTANCED1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Mesh*, ::System::Int32, ::UnityEngine::Material*, ::UnityEngine::Bounds, ::Il2CppArray<::UnityEngine::Matrix4x4>*, ::System::Int32, ::UnityEngine::MaterialPropertyBlock*, ::UnityEngine::Rendering::ShadowCastingMode, ::System::Boolean, ::System::Int32, ::System::UInt32, ::UnityEngine::Camera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GRAPHICS_INTERNAL_DRAWMESHINSTANCED1_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, sdk_method_info);
    }
    using Fn_Internal_DrawMeshInstancedProcedural = ::System::Void (*)(::UnityEngine::Mesh*, ::System::Int32, ::UnityEngine::Material*, ::UnityEngine::Bounds, ::System::Int32, ::UnityEngine::MaterialPropertyBlock*, ::UnityEngine::Rendering::ShadowCastingMode, ::System::Boolean, ::System::Int32, ::UnityEngine::Camera*, const ::MethodInfo*);
    struct Hook_Internal_DrawMeshInstancedProcedural { static constexpr ::std::uintptr_t rva = 0x21598AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_DrawMeshInstancedProcedural"; using Fn = Fn_Internal_DrawMeshInstancedProcedural; };
    static ::System::Void Internal_DrawMeshInstancedProcedural(::UnityEngine::Mesh* a1, ::System::Int32 a2, ::UnityEngine::Material* a3, ::UnityEngine::Bounds a4, ::System::Int32 a5, ::UnityEngine::MaterialPropertyBlock* a6, ::UnityEngine::Rendering::ShadowCastingMode a7, ::System::Boolean a8, ::System::Int32 a9, ::UnityEngine::Camera* a10, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GRAPHICS_INTERNAL_DRAWMESHINSTANCEDPROCEDURAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Mesh*, ::System::Int32, ::UnityEngine::Material*, ::UnityEngine::Bounds, ::System::Int32, ::UnityEngine::MaterialPropertyBlock*, ::UnityEngine::Rendering::ShadowCastingMode, ::System::Boolean, ::System::Int32, ::UnityEngine::Camera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GRAPHICS_INTERNAL_DRAWMESHINSTANCEDPROCEDURAL_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, sdk_method_info);
    }
    using Fn_Internal_DrawMeshInstancedIndirect = ::System::Void (*)(::UnityEngine::Mesh*, ::System::Int32, ::UnityEngine::Material*, ::UnityEngine::Bounds, ::UnityEngine::ComputeBuffer*, ::System::Int32, ::UnityEngine::MaterialPropertyBlock*, ::UnityEngine::Rendering::ShadowCastingMode, ::System::Boolean, ::System::Int32, ::System::UInt32, ::UnityEngine::Camera*, const ::MethodInfo*);
    struct Hook_Internal_DrawMeshInstancedIndirect { static constexpr ::std::uintptr_t rva = 0x21598B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_DrawMeshInstancedIndirect"; using Fn = Fn_Internal_DrawMeshInstancedIndirect; };
    static ::System::Void Internal_DrawMeshInstancedIndirect(::UnityEngine::Mesh* a1, ::System::Int32 a2, ::UnityEngine::Material* a3, ::UnityEngine::Bounds a4, ::UnityEngine::ComputeBuffer* a5, ::System::Int32 a6, ::UnityEngine::MaterialPropertyBlock* a7, ::UnityEngine::Rendering::ShadowCastingMode a8, ::System::Boolean a9, ::System::Int32 a10, ::System::UInt32 a11, ::UnityEngine::Camera* a12, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GRAPHICS_INTERNAL_DRAWMESHINSTANCEDINDIRECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Mesh*, ::System::Int32, ::UnityEngine::Material*, ::UnityEngine::Bounds, ::UnityEngine::ComputeBuffer*, ::System::Int32, ::UnityEngine::MaterialPropertyBlock*, ::UnityEngine::Rendering::ShadowCastingMode, ::System::Boolean, ::System::Int32, ::System::UInt32, ::UnityEngine::Camera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GRAPHICS_INTERNAL_DRAWMESHINSTANCEDINDIRECT_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, sdk_method_info);
    }
    using Fn_Internal_DrawMeshInstancedIndirect1 = ::System::Void (*)(::UnityEngine::Mesh*, ::System::Int32, ::UnityEngine::Matrix4x4, ::UnityEngine::Material*, ::UnityEngine::Bounds, ::UnityEngine::ComputeBuffer*, ::System::Int32, ::UnityEngine::MaterialPropertyBlock*, ::UnityEngine::Rendering::ShadowCastingMode, ::System::Boolean, ::System::Int32, ::System::UInt32, ::UnityEngine::Camera*, const ::MethodInfo*);
    struct Hook_Internal_DrawMeshInstancedIndirect1 { static constexpr ::std::uintptr_t rva = 0x21598B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_DrawMeshInstancedIndirect1"; using Fn = Fn_Internal_DrawMeshInstancedIndirect1; };
    static ::System::Void Internal_DrawMeshInstancedIndirect1(::UnityEngine::Mesh* a1, ::System::Int32 a2, ::UnityEngine::Matrix4x4 a3, ::UnityEngine::Material* a4, ::UnityEngine::Bounds a5, ::UnityEngine::ComputeBuffer* a6, ::System::Int32 a7, ::UnityEngine::MaterialPropertyBlock* a8, ::UnityEngine::Rendering::ShadowCastingMode a9, ::System::Boolean a10, ::System::Int32 a11, ::System::UInt32 a12, ::UnityEngine::Camera* a13, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GRAPHICS_INTERNAL_DRAWMESHINSTANCEDINDIRECT1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Mesh*, ::System::Int32, ::UnityEngine::Matrix4x4, ::UnityEngine::Material*, ::UnityEngine::Bounds, ::UnityEngine::ComputeBuffer*, ::System::Int32, ::UnityEngine::MaterialPropertyBlock*, ::UnityEngine::Rendering::ShadowCastingMode, ::System::Boolean, ::System::Int32, ::System::UInt32, ::UnityEngine::Camera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GRAPHICS_INTERNAL_DRAWMESHINSTANCEDINDIRECT1_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, sdk_method_info);
    }
    using Fn_Internal_DrawProcedural = ::System::Void (*)(::UnityEngine::Material*, ::UnityEngine::Bounds, ::UnityEngine::MeshTopology, ::System::Int32, ::System::Int32, ::UnityEngine::Camera*, ::UnityEngine::MaterialPropertyBlock*, ::UnityEngine::Rendering::ShadowCastingMode, ::System::Boolean, ::System::Int32, const ::MethodInfo*);
    struct Hook_Internal_DrawProcedural { static constexpr ::std::uintptr_t rva = 0x21598BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_DrawProcedural"; using Fn = Fn_Internal_DrawProcedural; };
    static ::System::Void Internal_DrawProcedural(::UnityEngine::Material* a1, ::UnityEngine::Bounds a2, ::UnityEngine::MeshTopology a3, ::System::Int32 a4, ::System::Int32 a5, ::UnityEngine::Camera* a6, ::UnityEngine::MaterialPropertyBlock* a7, ::UnityEngine::Rendering::ShadowCastingMode a8, ::System::Boolean a9, ::System::Int32 a10, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GRAPHICS_INTERNAL_DRAWPROCEDURAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Material*, ::UnityEngine::Bounds, ::UnityEngine::MeshTopology, ::System::Int32, ::System::Int32, ::UnityEngine::Camera*, ::UnityEngine::MaterialPropertyBlock*, ::UnityEngine::Rendering::ShadowCastingMode, ::System::Boolean, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GRAPHICS_INTERNAL_DRAWPROCEDURAL_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, sdk_method_info);
    }
    using Fn_Internal_DrawSkinnedMesh = ::System::Void (*)(::UnityEngine::SkinnedMeshRenderer*, ::Il2CppArray<::UnityEngine::Material*>*, ::UnityEngine::Camera*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Internal_DrawSkinnedMesh { static constexpr ::std::uintptr_t rva = 0x21598C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_DrawSkinnedMesh"; using Fn = Fn_Internal_DrawSkinnedMesh; };
    static ::System::Void Internal_DrawSkinnedMesh(::UnityEngine::SkinnedMeshRenderer* a1, ::Il2CppArray<::UnityEngine::Material*>* a2, ::UnityEngine::Camera* a3, ::System::UInt32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GRAPHICS_INTERNAL_DRAWSKINNEDMESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::SkinnedMeshRenderer*, ::Il2CppArray<::UnityEngine::Material*>*, ::UnityEngine::Camera*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GRAPHICS_INTERNAL_DRAWSKINNEDMESH_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Internal_DrawSkinnedMesh1 = ::System::Void (*)(::UnityEngine::SkinnedMeshRenderer*, ::UnityEngine::Material*, ::UnityEngine::Camera*, ::System::UInt32, ::System::Int32, const ::MethodInfo*);
    struct Hook_Internal_DrawSkinnedMesh1 { static constexpr ::std::uintptr_t rva = 0x21598C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_DrawSkinnedMesh1"; using Fn = Fn_Internal_DrawSkinnedMesh1; };
    static ::System::Void Internal_DrawSkinnedMesh1(::UnityEngine::SkinnedMeshRenderer* a1, ::UnityEngine::Material* a2, ::UnityEngine::Camera* a3, ::System::UInt32 a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GRAPHICS_INTERNAL_DRAWSKINNEDMESH1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::SkinnedMeshRenderer*, ::UnityEngine::Material*, ::UnityEngine::Camera*, ::System::UInt32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GRAPHICS_INTERNAL_DRAWSKINNEDMESH1_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_Internal_BlitMaterial5 = ::System::Void (*)(::UnityEngine::Texture*, ::UnityEngine::RenderTexture*, ::UnityEngine::Material*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Internal_BlitMaterial5 { static constexpr ::std::uintptr_t rva = 0x21598C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_BlitMaterial5"; using Fn = Fn_Internal_BlitMaterial5; };
    static ::System::Void Internal_BlitMaterial5(::UnityEngine::Texture* a1, ::UnityEngine::RenderTexture* a2, ::UnityEngine::Material* a3, ::System::Int32 a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GRAPHICS_INTERNAL_BLITMATERIAL5_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Texture*, ::UnityEngine::RenderTexture*, ::UnityEngine::Material*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GRAPHICS_INTERNAL_BLITMATERIAL5_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_Blit2 = ::System::Void (*)(::UnityEngine::Texture*, ::UnityEngine::RenderTexture*, const ::MethodInfo*);
    struct Hook_Blit2 { static constexpr ::std::uintptr_t rva = 0x21598C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Blit2"; using Fn = Fn_Blit2; };
    static ::System::Void Blit2(::UnityEngine::Texture* a1, ::UnityEngine::RenderTexture* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GRAPHICS_BLIT2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Texture*, ::UnityEngine::RenderTexture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GRAPHICS_BLIT2_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Blit4 = ::System::Void (*)(::UnityEngine::Texture*, ::UnityEngine::RenderTexture*, ::UnityEngine::Vector2, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_Blit4 { static constexpr ::std::uintptr_t rva = 0x21598C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Blit4"; using Fn = Fn_Blit4; };
    static ::System::Void Blit4(::UnityEngine::Texture* a1, ::UnityEngine::RenderTexture* a2, ::UnityEngine::Vector2 a3, ::UnityEngine::Vector2 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GRAPHICS_BLIT4_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Texture*, ::UnityEngine::RenderTexture*, ::UnityEngine::Vector2, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GRAPHICS_BLIT4_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ExecuteCommandBuffer = ::System::Void (*)(::UnityEngine::Rendering::CommandBuffer*, const ::MethodInfo*);
    struct Hook_ExecuteCommandBuffer { static constexpr ::std::uintptr_t rva = 0x21598CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExecuteCommandBuffer"; using Fn = Fn_ExecuteCommandBuffer; };
    static ::System::Void ExecuteCommandBuffer(::UnityEngine::Rendering::CommandBuffer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GRAPHICS_EXECUTECOMMANDBUFFER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Rendering::CommandBuffer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GRAPHICS_EXECUTECOMMANDBUFFER_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetUsesReversedZBuffer = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_SetUsesReversedZBuffer { static constexpr ::std::uintptr_t rva = 0x21598CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetUsesReversedZBuffer"; using Fn = Fn_SetUsesReversedZBuffer; };
    static ::System::Void SetUsesReversedZBuffer(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GRAPHICS_SETUSESREVERSEDZBUFFER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GRAPHICS_SETUSESREVERSEDZBUFFER_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetGLClipControl = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_SetGLClipControl { static constexpr ::std::uintptr_t rva = 0x21598CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetGLClipControl"; using Fn = Fn_SetGLClipControl; };
    static ::System::Void SetGLClipControl(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GRAPHICS_SETGLCLIPCONTROL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GRAPHICS_SETGLCLIPCONTROL_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetRenderTargetImpl = ::System::Void (*)(::UnityEngine::RenderBuffer, ::UnityEngine::RenderBuffer, ::System::Int32, ::UnityEngine::CubemapFace, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetRenderTargetImpl { static constexpr ::std::uintptr_t rva = 0x21598D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRenderTargetImpl"; using Fn = Fn_SetRenderTargetImpl; };
    static ::System::Void SetRenderTargetImpl(::UnityEngine::RenderBuffer a1, ::UnityEngine::RenderBuffer a2, ::System::Int32 a3, ::UnityEngine::CubemapFace a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GRAPHICS_SETRENDERTARGETIMPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::RenderBuffer, ::UnityEngine::RenderBuffer, ::System::Int32, ::UnityEngine::CubemapFace, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GRAPHICS_SETRENDERTARGETIMPL_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_SetRenderTargetImpl_2 = ::System::Void (*)(::UnityEngine::RenderTexture*, ::System::Int32, ::UnityEngine::CubemapFace, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetRenderTargetImpl_2 { static constexpr ::std::uintptr_t rva = 0x21598DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRenderTargetImpl"; using Fn = Fn_SetRenderTargetImpl_2; };
    static ::System::Void SetRenderTargetImpl_2(::UnityEngine::RenderTexture* a1, ::System::Int32 a2, ::UnityEngine::CubemapFace a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GRAPHICS_SETRENDERTARGETIMPL_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::RenderTexture*, ::System::Int32, ::UnityEngine::CubemapFace, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GRAPHICS_SETRENDERTARGETIMPL_OFFSET_2);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SetRenderTarget = ::System::Void (*)(::UnityEngine::RenderTexture*, ::System::Int32, ::UnityEngine::CubemapFace, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetRenderTarget { static constexpr ::std::uintptr_t rva = 0x21598EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRenderTarget"; using Fn = Fn_SetRenderTarget; };
    static ::System::Void SetRenderTarget(::UnityEngine::RenderTexture* a1, ::System::Int32 a2, ::UnityEngine::CubemapFace a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GRAPHICS_SETRENDERTARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::RenderTexture*, ::System::Int32, ::UnityEngine::CubemapFace, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GRAPHICS_SETRENDERTARGET_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CopyTexture = ::System::Void (*)(::UnityEngine::Texture*, ::UnityEngine::Texture*, const ::MethodInfo*);
    struct Hook_CopyTexture { static constexpr ::std::uintptr_t rva = 0x21598F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CopyTexture"; using Fn = Fn_CopyTexture; };
    static ::System::Void CopyTexture(::UnityEngine::Texture* a1, ::UnityEngine::Texture* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GRAPHICS_COPYTEXTURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Texture*, ::UnityEngine::Texture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GRAPHICS_COPYTEXTURE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CopyTexture_2 = ::System::Void (*)(::UnityEngine::Texture*, ::System::Int32, ::UnityEngine::Texture*, ::System::Int32, const ::MethodInfo*);
    struct Hook_CopyTexture_2 { static constexpr ::std::uintptr_t rva = 0x21598F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CopyTexture"; using Fn = Fn_CopyTexture_2; };
    static ::System::Void CopyTexture_2(::UnityEngine::Texture* a1, ::System::Int32 a2, ::UnityEngine::Texture* a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GRAPHICS_COPYTEXTURE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Texture*, ::System::Int32, ::UnityEngine::Texture*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GRAPHICS_COPYTEXTURE_OFFSET_2);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CopyTexture_3 = ::System::Void (*)(::UnityEngine::Texture*, ::System::Int32, ::System::Int32, ::UnityEngine::Texture*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_CopyTexture_3 { static constexpr ::std::uintptr_t rva = 0x21598FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CopyTexture"; using Fn = Fn_CopyTexture_3; };
    static ::System::Void CopyTexture_3(::UnityEngine::Texture* a1, ::System::Int32 a2, ::System::Int32 a3, ::UnityEngine::Texture* a4, ::System::Int32 a5, ::System::Int32 a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GRAPHICS_COPYTEXTURE_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Texture*, ::System::Int32, ::System::Int32, ::UnityEngine::Texture*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GRAPHICS_COPYTEXTURE_OFFSET_3);
        sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_CopyTexture_4 = ::System::Void (*)(::UnityEngine::Texture*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::UnityEngine::Texture*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_CopyTexture_4 { static constexpr ::std::uintptr_t rva = 0x21599010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CopyTexture"; using Fn = Fn_CopyTexture_4; };
    static ::System::Void CopyTexture_4(::UnityEngine::Texture* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Int32 a5, ::System::Int32 a6, ::System::Int32 a7, ::UnityEngine::Texture* a8, ::System::Int32 a9, ::System::Int32 a10, ::System::Int32 a11, ::System::Int32 a12, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GRAPHICS_COPYTEXTURE_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Texture*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::UnityEngine::Texture*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GRAPHICS_COPYTEXTURE_OFFSET_4);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, sdk_method_info);
    }
    using Fn_DrawMeshNow = ::System::Void (*)(::UnityEngine::Mesh*, ::UnityEngine::Matrix4x4, ::System::Int32, const ::MethodInfo*);
    struct Hook_DrawMeshNow { static constexpr ::std::uintptr_t rva = 0x21599060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DrawMeshNow"; using Fn = Fn_DrawMeshNow; };
    static ::System::Void DrawMeshNow(::UnityEngine::Mesh* a1, ::UnityEngine::Matrix4x4 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GRAPHICS_DRAWMESHNOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Mesh*, ::UnityEngine::Matrix4x4, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GRAPHICS_DRAWMESHNOW_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_DrawMesh = ::System::Void (*)(::UnityEngine::Mesh*, ::UnityEngine::Matrix4x4, ::UnityEngine::Material*, ::System::Int32, ::System::UInt32, ::UnityEngine::Camera*, ::System::Int32, ::UnityEngine::MaterialPropertyBlock*, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DrawMesh { static constexpr ::std::uintptr_t rva = 0x215991B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DrawMesh"; using Fn = Fn_DrawMesh; };
    static ::System::Void DrawMesh(::UnityEngine::Mesh* a1, ::UnityEngine::Matrix4x4 a2, ::UnityEngine::Material* a3, ::System::Int32 a4, ::System::UInt32 a5, ::UnityEngine::Camera* a6, ::System::Int32 a7, ::UnityEngine::MaterialPropertyBlock* a8, ::System::Boolean a9, ::System::Boolean a10, ::System::Boolean a11, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GRAPHICS_DRAWMESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Mesh*, ::UnityEngine::Matrix4x4, ::UnityEngine::Material*, ::System::Int32, ::System::UInt32, ::UnityEngine::Camera*, ::System::Int32, ::UnityEngine::MaterialPropertyBlock*, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GRAPHICS_DRAWMESH_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, sdk_method_info);
    }
    using Fn_DrawMesh_2 = ::System::Void (*)(::UnityEngine::Mesh*, ::UnityEngine::Matrix4x4, ::UnityEngine::Material*, ::System::Int32, ::System::UInt32, ::UnityEngine::Camera*, ::System::Int32, ::UnityEngine::MaterialPropertyBlock*, ::UnityEngine::Rendering::ShadowCastingMode, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DrawMesh_2 { static constexpr ::std::uintptr_t rva = 0x215993D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DrawMesh"; using Fn = Fn_DrawMesh_2; };
    static ::System::Void DrawMesh_2(::UnityEngine::Mesh* a1, ::UnityEngine::Matrix4x4 a2, ::UnityEngine::Material* a3, ::System::Int32 a4, ::System::UInt32 a5, ::UnityEngine::Camera* a6, ::System::Int32 a7, ::UnityEngine::MaterialPropertyBlock* a8, ::UnityEngine::Rendering::ShadowCastingMode a9, ::System::Boolean a10, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GRAPHICS_DRAWMESH_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Mesh*, ::UnityEngine::Matrix4x4, ::UnityEngine::Material*, ::System::Int32, ::System::UInt32, ::UnityEngine::Camera*, ::System::Int32, ::UnityEngine::MaterialPropertyBlock*, ::UnityEngine::Rendering::ShadowCastingMode, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GRAPHICS_DRAWMESH_OFFSET_2);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, sdk_method_info);
    }
    using Fn_DrawMeshInstanced = ::System::Void (*)(::UnityEngine::Mesh*, ::System::Int32, ::UnityEngine::Material*, ::Il2CppArray<::UnityEngine::Matrix4x4>*, ::System::Int32, ::UnityEngine::MaterialPropertyBlock*, ::UnityEngine::Rendering::ShadowCastingMode, ::System::Boolean, ::System::Int32, ::System::UInt32, ::UnityEngine::Camera*, const ::MethodInfo*);
    struct Hook_DrawMeshInstanced { static constexpr ::std::uintptr_t rva = 0x21599530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DrawMeshInstanced"; using Fn = Fn_DrawMeshInstanced; };
    static ::System::Void DrawMeshInstanced(::UnityEngine::Mesh* a1, ::System::Int32 a2, ::UnityEngine::Material* a3, ::Il2CppArray<::UnityEngine::Matrix4x4>* a4, ::System::Int32 a5, ::UnityEngine::MaterialPropertyBlock* a6, ::UnityEngine::Rendering::ShadowCastingMode a7, ::System::Boolean a8, ::System::Int32 a9, ::System::UInt32 a10, ::UnityEngine::Camera* a11, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GRAPHICS_DRAWMESHINSTANCED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Mesh*, ::System::Int32, ::UnityEngine::Material*, ::Il2CppArray<::UnityEngine::Matrix4x4>*, ::System::Int32, ::UnityEngine::MaterialPropertyBlock*, ::UnityEngine::Rendering::ShadowCastingMode, ::System::Boolean, ::System::Int32, ::System::UInt32, ::UnityEngine::Camera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GRAPHICS_DRAWMESHINSTANCED_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, sdk_method_info);
    }
    using Fn_DrawMeshInstanced_2 = ::System::Void (*)(::UnityEngine::Mesh*, ::System::Int32, ::UnityEngine::Material*, ::Il2CppArray<::UnityEngine::Matrix4x4>*, ::System::Int32, ::UnityEngine::MaterialPropertyBlock*, ::UnityEngine::Rendering::ShadowCastingMode, ::System::Boolean, ::System::Int32, ::UnityEngine::Camera*, const ::MethodInfo*);
    struct Hook_DrawMeshInstanced_2 { static constexpr ::std::uintptr_t rva = 0x215997E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DrawMeshInstanced"; using Fn = Fn_DrawMeshInstanced_2; };
    static ::System::Void DrawMeshInstanced_2(::UnityEngine::Mesh* a1, ::System::Int32 a2, ::UnityEngine::Material* a3, ::Il2CppArray<::UnityEngine::Matrix4x4>* a4, ::System::Int32 a5, ::UnityEngine::MaterialPropertyBlock* a6, ::UnityEngine::Rendering::ShadowCastingMode a7, ::System::Boolean a8, ::System::Int32 a9, ::UnityEngine::Camera* a10, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GRAPHICS_DRAWMESHINSTANCED_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Mesh*, ::System::Int32, ::UnityEngine::Material*, ::Il2CppArray<::UnityEngine::Matrix4x4>*, ::System::Int32, ::UnityEngine::MaterialPropertyBlock*, ::UnityEngine::Rendering::ShadowCastingMode, ::System::Boolean, ::System::Int32, ::UnityEngine::Camera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GRAPHICS_DRAWMESHINSTANCED_OFFSET_2);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, sdk_method_info);
    }
    using Fn_DrawMeshInstanced_3 = ::System::Void (*)(::UnityEngine::Mesh*, ::System::Int32, ::UnityEngine::Material*, ::Il2CppList<::UnityEngine::Matrix4x4>*, ::UnityEngine::MaterialPropertyBlock*, ::UnityEngine::Rendering::ShadowCastingMode, ::System::Boolean, ::System::Int32, ::UnityEngine::Camera*, const ::MethodInfo*);
    struct Hook_DrawMeshInstanced_3 { static constexpr ::std::uintptr_t rva = 0x215998A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DrawMeshInstanced"; using Fn = Fn_DrawMeshInstanced_3; };
    static ::System::Void DrawMeshInstanced_3(::UnityEngine::Mesh* a1, ::System::Int32 a2, ::UnityEngine::Material* a3, ::Il2CppList<::UnityEngine::Matrix4x4>* a4, ::UnityEngine::MaterialPropertyBlock* a5, ::UnityEngine::Rendering::ShadowCastingMode a6, ::System::Boolean a7, ::System::Int32 a8, ::UnityEngine::Camera* a9, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GRAPHICS_DRAWMESHINSTANCED_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Mesh*, ::System::Int32, ::UnityEngine::Material*, ::Il2CppList<::UnityEngine::Matrix4x4>*, ::UnityEngine::MaterialPropertyBlock*, ::UnityEngine::Rendering::ShadowCastingMode, ::System::Boolean, ::System::Int32, ::UnityEngine::Camera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GRAPHICS_DRAWMESHINSTANCED_OFFSET_3);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, sdk_method_info);
    }
    using Fn_DrawMeshInstanced_4 = ::System::Void (*)(::UnityEngine::Mesh*, ::System::Int32, ::UnityEngine::Material*, ::UnityEngine::Bounds, ::Il2CppList<::UnityEngine::Matrix4x4>*, ::UnityEngine::MaterialPropertyBlock*, ::UnityEngine::Rendering::ShadowCastingMode, ::System::Boolean, ::System::Int32, ::System::UInt32, ::UnityEngine::Camera*, const ::MethodInfo*);
    struct Hook_DrawMeshInstanced_4 { static constexpr ::std::uintptr_t rva = 0x215999F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DrawMeshInstanced"; using Fn = Fn_DrawMeshInstanced_4; };
    static ::System::Void DrawMeshInstanced_4(::UnityEngine::Mesh* a1, ::System::Int32 a2, ::UnityEngine::Material* a3, ::UnityEngine::Bounds a4, ::Il2CppList<::UnityEngine::Matrix4x4>* a5, ::UnityEngine::MaterialPropertyBlock* a6, ::UnityEngine::Rendering::ShadowCastingMode a7, ::System::Boolean a8, ::System::Int32 a9, ::System::UInt32 a10, ::UnityEngine::Camera* a11, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GRAPHICS_DRAWMESHINSTANCED_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Mesh*, ::System::Int32, ::UnityEngine::Material*, ::UnityEngine::Bounds, ::Il2CppList<::UnityEngine::Matrix4x4>*, ::UnityEngine::MaterialPropertyBlock*, ::UnityEngine::Rendering::ShadowCastingMode, ::System::Boolean, ::System::Int32, ::System::UInt32, ::UnityEngine::Camera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GRAPHICS_DRAWMESHINSTANCED_OFFSET_4);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, sdk_method_info);
    }
    using Fn_DrawMeshInstancedProcedural = ::System::Void (*)(::UnityEngine::Mesh*, ::System::Int32, ::UnityEngine::Material*, ::UnityEngine::Bounds, ::System::Int32, ::UnityEngine::MaterialPropertyBlock*, ::UnityEngine::Rendering::ShadowCastingMode, ::System::Boolean, ::System::Int32, ::UnityEngine::Camera*, const ::MethodInfo*);
    struct Hook_DrawMeshInstancedProcedural { static constexpr ::std::uintptr_t rva = 0x21599D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DrawMeshInstancedProcedural"; using Fn = Fn_DrawMeshInstancedProcedural; };
    static ::System::Void DrawMeshInstancedProcedural(::UnityEngine::Mesh* a1, ::System::Int32 a2, ::UnityEngine::Material* a3, ::UnityEngine::Bounds a4, ::System::Int32 a5, ::UnityEngine::MaterialPropertyBlock* a6, ::UnityEngine::Rendering::ShadowCastingMode a7, ::System::Boolean a8, ::System::Int32 a9, ::UnityEngine::Camera* a10, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GRAPHICS_DRAWMESHINSTANCEDPROCEDURAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Mesh*, ::System::Int32, ::UnityEngine::Material*, ::UnityEngine::Bounds, ::System::Int32, ::UnityEngine::MaterialPropertyBlock*, ::UnityEngine::Rendering::ShadowCastingMode, ::System::Boolean, ::System::Int32, ::UnityEngine::Camera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GRAPHICS_DRAWMESHINSTANCEDPROCEDURAL_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, sdk_method_info);
    }
    using Fn_DrawMeshInstancedIndirect = ::System::Void (*)(::UnityEngine::Mesh*, ::System::Int32, ::UnityEngine::Material*, ::UnityEngine::Bounds, ::UnityEngine::ComputeBuffer*, ::System::Int32, ::UnityEngine::MaterialPropertyBlock*, ::UnityEngine::Rendering::ShadowCastingMode, ::System::Boolean, ::System::Int32, ::System::UInt32, ::UnityEngine::Camera*, const ::MethodInfo*);
    struct Hook_DrawMeshInstancedIndirect { static constexpr ::std::uintptr_t rva = 0x21599FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DrawMeshInstancedIndirect"; using Fn = Fn_DrawMeshInstancedIndirect; };
    static ::System::Void DrawMeshInstancedIndirect(::UnityEngine::Mesh* a1, ::System::Int32 a2, ::UnityEngine::Material* a3, ::UnityEngine::Bounds a4, ::UnityEngine::ComputeBuffer* a5, ::System::Int32 a6, ::UnityEngine::MaterialPropertyBlock* a7, ::UnityEngine::Rendering::ShadowCastingMode a8, ::System::Boolean a9, ::System::Int32 a10, ::System::UInt32 a11, ::UnityEngine::Camera* a12, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GRAPHICS_DRAWMESHINSTANCEDINDIRECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Mesh*, ::System::Int32, ::UnityEngine::Material*, ::UnityEngine::Bounds, ::UnityEngine::ComputeBuffer*, ::System::Int32, ::UnityEngine::MaterialPropertyBlock*, ::UnityEngine::Rendering::ShadowCastingMode, ::System::Boolean, ::System::Int32, ::System::UInt32, ::UnityEngine::Camera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GRAPHICS_DRAWMESHINSTANCEDINDIRECT_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, sdk_method_info);
    }
    using Fn_DrawMeshInstancedIndirect_2 = ::System::Void (*)(::UnityEngine::Mesh*, ::System::Int32, ::UnityEngine::Matrix4x4, ::UnityEngine::Material*, ::UnityEngine::Bounds, ::UnityEngine::ComputeBuffer*, ::System::Int32, ::UnityEngine::MaterialPropertyBlock*, ::UnityEngine::Rendering::ShadowCastingMode, ::System::Boolean, ::System::Int32, ::System::UInt32, ::UnityEngine::Camera*, const ::MethodInfo*);
    struct Hook_DrawMeshInstancedIndirect_2 { static constexpr ::std::uintptr_t rva = 0x2159A260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DrawMeshInstancedIndirect"; using Fn = Fn_DrawMeshInstancedIndirect_2; };
    static ::System::Void DrawMeshInstancedIndirect_2(::UnityEngine::Mesh* a1, ::System::Int32 a2, ::UnityEngine::Matrix4x4 a3, ::UnityEngine::Material* a4, ::UnityEngine::Bounds a5, ::UnityEngine::ComputeBuffer* a6, ::System::Int32 a7, ::UnityEngine::MaterialPropertyBlock* a8, ::UnityEngine::Rendering::ShadowCastingMode a9, ::System::Boolean a10, ::System::Int32 a11, ::System::UInt32 a12, ::UnityEngine::Camera* a13, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GRAPHICS_DRAWMESHINSTANCEDINDIRECT_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Mesh*, ::System::Int32, ::UnityEngine::Matrix4x4, ::UnityEngine::Material*, ::UnityEngine::Bounds, ::UnityEngine::ComputeBuffer*, ::System::Int32, ::UnityEngine::MaterialPropertyBlock*, ::UnityEngine::Rendering::ShadowCastingMode, ::System::Boolean, ::System::Int32, ::System::UInt32, ::UnityEngine::Camera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GRAPHICS_DRAWMESHINSTANCEDINDIRECT_OFFSET_2);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, sdk_method_info);
    }
    using Fn_DrawMeshInstancedIndirect_3 = ::System::Void (*)(::UnityEngine::Mesh*, ::System::Int32, ::UnityEngine::Material*, ::UnityEngine::Bounds, ::UnityEngine::ComputeBuffer*, ::System::Int32, ::UnityEngine::MaterialPropertyBlock*, ::UnityEngine::Rendering::ShadowCastingMode, ::System::Boolean, ::System::Int32, ::UnityEngine::Camera*, const ::MethodInfo*);
    struct Hook_DrawMeshInstancedIndirect_3 { static constexpr ::std::uintptr_t rva = 0x2159A5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DrawMeshInstancedIndirect"; using Fn = Fn_DrawMeshInstancedIndirect_3; };
    static ::System::Void DrawMeshInstancedIndirect_3(::UnityEngine::Mesh* a1, ::System::Int32 a2, ::UnityEngine::Material* a3, ::UnityEngine::Bounds a4, ::UnityEngine::ComputeBuffer* a5, ::System::Int32 a6, ::UnityEngine::MaterialPropertyBlock* a7, ::UnityEngine::Rendering::ShadowCastingMode a8, ::System::Boolean a9, ::System::Int32 a10, ::UnityEngine::Camera* a11, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GRAPHICS_DRAWMESHINSTANCEDINDIRECT_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Mesh*, ::System::Int32, ::UnityEngine::Material*, ::UnityEngine::Bounds, ::UnityEngine::ComputeBuffer*, ::System::Int32, ::UnityEngine::MaterialPropertyBlock*, ::UnityEngine::Rendering::ShadowCastingMode, ::System::Boolean, ::System::Int32, ::UnityEngine::Camera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GRAPHICS_DRAWMESHINSTANCEDINDIRECT_OFFSET_3);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, sdk_method_info);
    }
    using Fn_DrawProcedural = ::System::Void (*)(::UnityEngine::Material*, ::UnityEngine::Bounds, ::UnityEngine::MeshTopology, ::System::Int32, ::System::Int32, ::UnityEngine::Camera*, ::UnityEngine::MaterialPropertyBlock*, ::UnityEngine::Rendering::ShadowCastingMode, ::System::Boolean, ::System::Int32, const ::MethodInfo*);
    struct Hook_DrawProcedural { static constexpr ::std::uintptr_t rva = 0x2159A700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DrawProcedural"; using Fn = Fn_DrawProcedural; };
    static ::System::Void DrawProcedural(::UnityEngine::Material* a1, ::UnityEngine::Bounds a2, ::UnityEngine::MeshTopology a3, ::System::Int32 a4, ::System::Int32 a5, ::UnityEngine::Camera* a6, ::UnityEngine::MaterialPropertyBlock* a7, ::UnityEngine::Rendering::ShadowCastingMode a8, ::System::Boolean a9, ::System::Int32 a10, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GRAPHICS_DRAWPROCEDURAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Material*, ::UnityEngine::Bounds, ::UnityEngine::MeshTopology, ::System::Int32, ::System::Int32, ::UnityEngine::Camera*, ::UnityEngine::MaterialPropertyBlock*, ::UnityEngine::Rendering::ShadowCastingMode, ::System::Boolean, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GRAPHICS_DRAWPROCEDURAL_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, sdk_method_info);
    }
    using Fn_DrawSkinnedMesh = ::System::Void (*)(::UnityEngine::SkinnedMeshRenderer*, ::UnityEngine::Material*, ::UnityEngine::Camera*, ::System::UInt32, ::System::Int32, const ::MethodInfo*);
    struct Hook_DrawSkinnedMesh { static constexpr ::std::uintptr_t rva = 0x2159A840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DrawSkinnedMesh"; using Fn = Fn_DrawSkinnedMesh; };
    static ::System::Void DrawSkinnedMesh(::UnityEngine::SkinnedMeshRenderer* a1, ::UnityEngine::Material* a2, ::UnityEngine::Camera* a3, ::System::UInt32 a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GRAPHICS_DRAWSKINNEDMESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::SkinnedMeshRenderer*, ::UnityEngine::Material*, ::UnityEngine::Camera*, ::System::UInt32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GRAPHICS_DRAWSKINNEDMESH_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_DrawSkinnedMesh_2 = ::System::Void (*)(::UnityEngine::SkinnedMeshRenderer*, ::Il2CppArray<::UnityEngine::Material*>*, ::UnityEngine::Camera*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_DrawSkinnedMesh_2 { static constexpr ::std::uintptr_t rva = 0x2159A890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DrawSkinnedMesh"; using Fn = Fn_DrawSkinnedMesh_2; };
    static ::System::Void DrawSkinnedMesh_2(::UnityEngine::SkinnedMeshRenderer* a1, ::Il2CppArray<::UnityEngine::Material*>* a2, ::UnityEngine::Camera* a3, ::System::UInt32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GRAPHICS_DRAWSKINNEDMESH_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::SkinnedMeshRenderer*, ::Il2CppArray<::UnityEngine::Material*>*, ::UnityEngine::Camera*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GRAPHICS_DRAWSKINNEDMESH_OFFSET_2);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Blit = ::System::Void (*)(::UnityEngine::Texture*, ::UnityEngine::RenderTexture*, const ::MethodInfo*);
    struct Hook_Blit { static constexpr ::std::uintptr_t rva = 0x2159A8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Blit"; using Fn = Fn_Blit; };
    static ::System::Void Blit(::UnityEngine::Texture* a1, ::UnityEngine::RenderTexture* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GRAPHICS_BLIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Texture*, ::UnityEngine::RenderTexture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GRAPHICS_BLIT_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Blit_2 = ::System::Void (*)(::UnityEngine::Texture*, ::UnityEngine::RenderTexture*, ::UnityEngine::Vector2, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_Blit_2 { static constexpr ::std::uintptr_t rva = 0x2159A920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Blit"; using Fn = Fn_Blit_2; };
    static ::System::Void Blit_2(::UnityEngine::Texture* a1, ::UnityEngine::RenderTexture* a2, ::UnityEngine::Vector2 a3, ::UnityEngine::Vector2 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GRAPHICS_BLIT_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Texture*, ::UnityEngine::RenderTexture*, ::UnityEngine::Vector2, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GRAPHICS_BLIT_OFFSET_2);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Blit_3 = ::System::Void (*)(::UnityEngine::Texture*, ::UnityEngine::RenderTexture*, ::UnityEngine::Material*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Blit_3 { static constexpr ::std::uintptr_t rva = 0x2159A9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Blit"; using Fn = Fn_Blit_3; };
    static ::System::Void Blit_3(::UnityEngine::Texture* a1, ::UnityEngine::RenderTexture* a2, ::UnityEngine::Material* a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GRAPHICS_BLIT_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Texture*, ::UnityEngine::RenderTexture*, ::UnityEngine::Material*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GRAPHICS_BLIT_OFFSET_3);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Blit_4 = ::System::Void (*)(::UnityEngine::Texture*, ::UnityEngine::RenderTexture*, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_Blit_4 { static constexpr ::std::uintptr_t rva = 0x2159A9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Blit"; using Fn = Fn_Blit_4; };
    static ::System::Void Blit_4(::UnityEngine::Texture* a1, ::UnityEngine::RenderTexture* a2, ::UnityEngine::Material* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GRAPHICS_BLIT_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Texture*, ::UnityEngine::RenderTexture*, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GRAPHICS_BLIT_OFFSET_4);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_DrawMesh_3 = ::System::Void (*)(::UnityEngine::Mesh*, ::UnityEngine::Matrix4x4, ::UnityEngine::Material*, ::System::Int32, const ::MethodInfo*);
    struct Hook_DrawMesh_3 { static constexpr ::std::uintptr_t rva = 0x2159AA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DrawMesh"; using Fn = Fn_DrawMesh_3; };
    static ::System::Void DrawMesh_3(::UnityEngine::Mesh* a1, ::UnityEngine::Matrix4x4 a2, ::UnityEngine::Material* a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GRAPHICS_DRAWMESH_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Mesh*, ::UnityEngine::Matrix4x4, ::UnityEngine::Material*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GRAPHICS_DRAWMESH_OFFSET_3);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_DrawMesh_4 = ::System::Void (*)(::UnityEngine::Mesh*, ::UnityEngine::Matrix4x4, ::UnityEngine::Material*, ::System::Int32, ::UnityEngine::Camera*, ::System::Int32, const ::MethodInfo*);
    struct Hook_DrawMesh_4 { static constexpr ::std::uintptr_t rva = 0x2159AC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DrawMesh"; using Fn = Fn_DrawMesh_4; };
    static ::System::Void DrawMesh_4(::UnityEngine::Mesh* a1, ::UnityEngine::Matrix4x4 a2, ::UnityEngine::Material* a3, ::System::Int32 a4, ::UnityEngine::Camera* a5, ::System::Int32 a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GRAPHICS_DRAWMESH_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Mesh*, ::UnityEngine::Matrix4x4, ::UnityEngine::Material*, ::System::Int32, ::UnityEngine::Camera*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GRAPHICS_DRAWMESH_OFFSET_4);
        sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_DrawMeshInstanced_5 = ::System::Void (*)(::UnityEngine::Mesh*, ::System::Int32, ::UnityEngine::Material*, ::Il2CppArray<::UnityEngine::Matrix4x4>*, const ::MethodInfo*);
    struct Hook_DrawMeshInstanced_5 { static constexpr ::std::uintptr_t rva = 0x2159ADD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DrawMeshInstanced"; using Fn = Fn_DrawMeshInstanced_5; };
    static ::System::Void DrawMeshInstanced_5(::UnityEngine::Mesh* a1, ::System::Int32 a2, ::UnityEngine::Material* a3, ::Il2CppArray<::UnityEngine::Matrix4x4>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GRAPHICS_DRAWMESHINSTANCED_OFFSET_5 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Mesh*, ::System::Int32, ::UnityEngine::Material*, ::Il2CppArray<::UnityEngine::Matrix4x4>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GRAPHICS_DRAWMESHINSTANCED_OFFSET_5);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_DrawMeshInstanced_6 = ::System::Void (*)(::UnityEngine::Mesh*, ::System::Int32, ::UnityEngine::Material*, ::Il2CppArray<::UnityEngine::Matrix4x4>*, ::System::Int32, ::UnityEngine::MaterialPropertyBlock*, const ::MethodInfo*);
    struct Hook_DrawMeshInstanced_6 { static constexpr ::std::uintptr_t rva = 0x2159AF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DrawMeshInstanced"; using Fn = Fn_DrawMeshInstanced_6; };
    static ::System::Void DrawMeshInstanced_6(::UnityEngine::Mesh* a1, ::System::Int32 a2, ::UnityEngine::Material* a3, ::Il2CppArray<::UnityEngine::Matrix4x4>* a4, ::System::Int32 a5, ::UnityEngine::MaterialPropertyBlock* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GRAPHICS_DRAWMESHINSTANCED_OFFSET_6 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Mesh*, ::System::Int32, ::UnityEngine::Material*, ::Il2CppArray<::UnityEngine::Matrix4x4>*, ::System::Int32, ::UnityEngine::MaterialPropertyBlock*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GRAPHICS_DRAWMESHINSTANCED_OFFSET_6);
        sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_DrawMeshInstanced_7 = ::System::Void (*)(::UnityEngine::Mesh*, ::System::Int32, ::UnityEngine::Material*, ::Il2CppArray<::UnityEngine::Matrix4x4>*, ::System::Int32, ::UnityEngine::MaterialPropertyBlock*, ::UnityEngine::Rendering::ShadowCastingMode, const ::MethodInfo*);
    struct Hook_DrawMeshInstanced_7 { static constexpr ::std::uintptr_t rva = 0x2159B000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DrawMeshInstanced"; using Fn = Fn_DrawMeshInstanced_7; };
    static ::System::Void DrawMeshInstanced_7(::UnityEngine::Mesh* a1, ::System::Int32 a2, ::UnityEngine::Material* a3, ::Il2CppArray<::UnityEngine::Matrix4x4>* a4, ::System::Int32 a5, ::UnityEngine::MaterialPropertyBlock* a6, ::UnityEngine::Rendering::ShadowCastingMode a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GRAPHICS_DRAWMESHINSTANCED_OFFSET_7 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Mesh*, ::System::Int32, ::UnityEngine::Material*, ::Il2CppArray<::UnityEngine::Matrix4x4>*, ::System::Int32, ::UnityEngine::MaterialPropertyBlock*, ::UnityEngine::Rendering::ShadowCastingMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GRAPHICS_DRAWMESHINSTANCED_OFFSET_7);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_DrawMeshInstanced_8 = ::System::Void (*)(::UnityEngine::Mesh*, ::System::Int32, ::UnityEngine::Material*, ::Il2CppArray<::UnityEngine::Matrix4x4>*, ::System::Int32, ::UnityEngine::MaterialPropertyBlock*, ::UnityEngine::Rendering::ShadowCastingMode, ::System::Boolean, ::System::Int32, const ::MethodInfo*);
    struct Hook_DrawMeshInstanced_8 { static constexpr ::std::uintptr_t rva = 0x2159AE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DrawMeshInstanced"; using Fn = Fn_DrawMeshInstanced_8; };
    static ::System::Void DrawMeshInstanced_8(::UnityEngine::Mesh* a1, ::System::Int32 a2, ::UnityEngine::Material* a3, ::Il2CppArray<::UnityEngine::Matrix4x4>* a4, ::System::Int32 a5, ::UnityEngine::MaterialPropertyBlock* a6, ::UnityEngine::Rendering::ShadowCastingMode a7, ::System::Boolean a8, ::System::Int32 a9, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GRAPHICS_DRAWMESHINSTANCED_OFFSET_8 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Mesh*, ::System::Int32, ::UnityEngine::Material*, ::Il2CppArray<::UnityEngine::Matrix4x4>*, ::System::Int32, ::UnityEngine::MaterialPropertyBlock*, ::UnityEngine::Rendering::ShadowCastingMode, ::System::Boolean, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GRAPHICS_DRAWMESHINSTANCED_OFFSET_8);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, sdk_method_info);
    }
    using Fn_DrawMeshInstanced_9 = ::System::Void (*)(::UnityEngine::Mesh*, ::System::Int32, ::UnityEngine::Material*, ::Il2CppList<::UnityEngine::Matrix4x4>*, const ::MethodInfo*);
    struct Hook_DrawMeshInstanced_9 { static constexpr ::std::uintptr_t rva = 0x2159B0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DrawMeshInstanced"; using Fn = Fn_DrawMeshInstanced_9; };
    static ::System::Void DrawMeshInstanced_9(::UnityEngine::Mesh* a1, ::System::Int32 a2, ::UnityEngine::Material* a3, ::Il2CppList<::UnityEngine::Matrix4x4>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GRAPHICS_DRAWMESHINSTANCED_OFFSET_9 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Mesh*, ::System::Int32, ::UnityEngine::Material*, ::Il2CppList<::UnityEngine::Matrix4x4>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GRAPHICS_DRAWMESHINSTANCED_OFFSET_9);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_DrawMeshInstanced_10 = ::System::Void (*)(::UnityEngine::Mesh*, ::System::Int32, ::UnityEngine::Material*, ::Il2CppList<::UnityEngine::Matrix4x4>*, ::UnityEngine::MaterialPropertyBlock*, const ::MethodInfo*);
    struct Hook_DrawMeshInstanced_10 { static constexpr ::std::uintptr_t rva = 0x2159B120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DrawMeshInstanced"; using Fn = Fn_DrawMeshInstanced_10; };
    static ::System::Void DrawMeshInstanced_10(::UnityEngine::Mesh* a1, ::System::Int32 a2, ::UnityEngine::Material* a3, ::Il2CppList<::UnityEngine::Matrix4x4>* a4, ::UnityEngine::MaterialPropertyBlock* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GRAPHICS_DRAWMESHINSTANCED_OFFSET_10 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Mesh*, ::System::Int32, ::UnityEngine::Material*, ::Il2CppList<::UnityEngine::Matrix4x4>*, ::UnityEngine::MaterialPropertyBlock*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GRAPHICS_DRAWMESHINSTANCED_OFFSET_10);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_DrawMeshInstanced_11 = ::System::Void (*)(::UnityEngine::Mesh*, ::System::Int32, ::UnityEngine::Material*, ::Il2CppList<::UnityEngine::Matrix4x4>*, ::UnityEngine::MaterialPropertyBlock*, ::UnityEngine::Rendering::ShadowCastingMode, const ::MethodInfo*);
    struct Hook_DrawMeshInstanced_11 { static constexpr ::std::uintptr_t rva = 0x2159B1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DrawMeshInstanced"; using Fn = Fn_DrawMeshInstanced_11; };
    static ::System::Void DrawMeshInstanced_11(::UnityEngine::Mesh* a1, ::System::Int32 a2, ::UnityEngine::Material* a3, ::Il2CppList<::UnityEngine::Matrix4x4>* a4, ::UnityEngine::MaterialPropertyBlock* a5, ::UnityEngine::Rendering::ShadowCastingMode a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GRAPHICS_DRAWMESHINSTANCED_OFFSET_11 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Mesh*, ::System::Int32, ::UnityEngine::Material*, ::Il2CppList<::UnityEngine::Matrix4x4>*, ::UnityEngine::MaterialPropertyBlock*, ::UnityEngine::Rendering::ShadowCastingMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GRAPHICS_DRAWMESHINSTANCED_OFFSET_11);
        sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_DrawMeshInstanced_12 = ::System::Void (*)(::UnityEngine::Mesh*, ::System::Int32, ::UnityEngine::Material*, ::Il2CppList<::UnityEngine::Matrix4x4>*, ::UnityEngine::MaterialPropertyBlock*, ::UnityEngine::Rendering::ShadowCastingMode, ::System::Boolean, ::System::Int32, const ::MethodInfo*);
    struct Hook_DrawMeshInstanced_12 { static constexpr ::std::uintptr_t rva = 0x2159B220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DrawMeshInstanced"; using Fn = Fn_DrawMeshInstanced_12; };
    static ::System::Void DrawMeshInstanced_12(::UnityEngine::Mesh* a1, ::System::Int32 a2, ::UnityEngine::Material* a3, ::Il2CppList<::UnityEngine::Matrix4x4>* a4, ::UnityEngine::MaterialPropertyBlock* a5, ::UnityEngine::Rendering::ShadowCastingMode a6, ::System::Boolean a7, ::System::Int32 a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GRAPHICS_DRAWMESHINSTANCED_OFFSET_12 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Mesh*, ::System::Int32, ::UnityEngine::Material*, ::Il2CppList<::UnityEngine::Matrix4x4>*, ::UnityEngine::MaterialPropertyBlock*, ::UnityEngine::Rendering::ShadowCastingMode, ::System::Boolean, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GRAPHICS_DRAWMESHINSTANCED_OFFSET_12);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_DrawMeshInstancedIndirect_4 = ::System::Void (*)(::UnityEngine::Mesh*, ::System::Int32, ::UnityEngine::Material*, ::UnityEngine::Bounds, ::UnityEngine::ComputeBuffer*, const ::MethodInfo*);
    struct Hook_DrawMeshInstancedIndirect_4 { static constexpr ::std::uintptr_t rva = 0x2159B2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DrawMeshInstancedIndirect"; using Fn = Fn_DrawMeshInstancedIndirect_4; };
    static ::System::Void DrawMeshInstancedIndirect_4(::UnityEngine::Mesh* a1, ::System::Int32 a2, ::UnityEngine::Material* a3, ::UnityEngine::Bounds a4, ::UnityEngine::ComputeBuffer* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GRAPHICS_DRAWMESHINSTANCEDINDIRECT_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Mesh*, ::System::Int32, ::UnityEngine::Material*, ::UnityEngine::Bounds, ::UnityEngine::ComputeBuffer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GRAPHICS_DRAWMESHINSTANCEDINDIRECT_OFFSET_4);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_DrawMeshInstancedIndirect_5 = ::System::Void (*)(::UnityEngine::Mesh*, ::System::Int32, ::UnityEngine::Material*, ::UnityEngine::Bounds, ::UnityEngine::ComputeBuffer*, ::System::Int32, ::UnityEngine::MaterialPropertyBlock*, const ::MethodInfo*);
    struct Hook_DrawMeshInstancedIndirect_5 { static constexpr ::std::uintptr_t rva = 0x2159B3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DrawMeshInstancedIndirect"; using Fn = Fn_DrawMeshInstancedIndirect_5; };
    static ::System::Void DrawMeshInstancedIndirect_5(::UnityEngine::Mesh* a1, ::System::Int32 a2, ::UnityEngine::Material* a3, ::UnityEngine::Bounds a4, ::UnityEngine::ComputeBuffer* a5, ::System::Int32 a6, ::UnityEngine::MaterialPropertyBlock* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GRAPHICS_DRAWMESHINSTANCEDINDIRECT_OFFSET_5 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Mesh*, ::System::Int32, ::UnityEngine::Material*, ::UnityEngine::Bounds, ::UnityEngine::ComputeBuffer*, ::System::Int32, ::UnityEngine::MaterialPropertyBlock*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GRAPHICS_DRAWMESHINSTANCEDINDIRECT_OFFSET_5);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_DrawMeshInstancedIndirect_6 = ::System::Void (*)(::UnityEngine::Mesh*, ::System::Int32, ::UnityEngine::Material*, ::UnityEngine::Bounds, ::UnityEngine::ComputeBuffer*, ::System::Int32, ::UnityEngine::MaterialPropertyBlock*, ::UnityEngine::Rendering::ShadowCastingMode, const ::MethodInfo*);
    struct Hook_DrawMeshInstancedIndirect_6 { static constexpr ::std::uintptr_t rva = 0x2159B4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DrawMeshInstancedIndirect"; using Fn = Fn_DrawMeshInstancedIndirect_6; };
    static ::System::Void DrawMeshInstancedIndirect_6(::UnityEngine::Mesh* a1, ::System::Int32 a2, ::UnityEngine::Material* a3, ::UnityEngine::Bounds a4, ::UnityEngine::ComputeBuffer* a5, ::System::Int32 a6, ::UnityEngine::MaterialPropertyBlock* a7, ::UnityEngine::Rendering::ShadowCastingMode a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GRAPHICS_DRAWMESHINSTANCEDINDIRECT_OFFSET_6 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Mesh*, ::System::Int32, ::UnityEngine::Material*, ::UnityEngine::Bounds, ::UnityEngine::ComputeBuffer*, ::System::Int32, ::UnityEngine::MaterialPropertyBlock*, ::UnityEngine::Rendering::ShadowCastingMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GRAPHICS_DRAWMESHINSTANCEDINDIRECT_OFFSET_6);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_DrawMeshInstancedIndirect_7 = ::System::Void (*)(::UnityEngine::Mesh*, ::System::Int32, ::UnityEngine::Material*, ::UnityEngine::Bounds, ::UnityEngine::ComputeBuffer*, ::System::Int32, ::UnityEngine::MaterialPropertyBlock*, ::UnityEngine::Rendering::ShadowCastingMode, ::System::Boolean, ::System::Int32, const ::MethodInfo*);
    struct Hook_DrawMeshInstancedIndirect_7 { static constexpr ::std::uintptr_t rva = 0x2159B610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DrawMeshInstancedIndirect"; using Fn = Fn_DrawMeshInstancedIndirect_7; };
    static ::System::Void DrawMeshInstancedIndirect_7(::UnityEngine::Mesh* a1, ::System::Int32 a2, ::UnityEngine::Material* a3, ::UnityEngine::Bounds a4, ::UnityEngine::ComputeBuffer* a5, ::System::Int32 a6, ::UnityEngine::MaterialPropertyBlock* a7, ::UnityEngine::Rendering::ShadowCastingMode a8, ::System::Boolean a9, ::System::Int32 a10, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GRAPHICS_DRAWMESHINSTANCEDINDIRECT_OFFSET_7 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Mesh*, ::System::Int32, ::UnityEngine::Material*, ::UnityEngine::Bounds, ::UnityEngine::ComputeBuffer*, ::System::Int32, ::UnityEngine::MaterialPropertyBlock*, ::UnityEngine::Rendering::ShadowCastingMode, ::System::Boolean, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GRAPHICS_DRAWMESHINSTANCEDINDIRECT_OFFSET_7);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, sdk_method_info);
    }
    using Fn_SetRenderTarget_2 = ::System::Void (*)(::UnityEngine::RenderTexture*, const ::MethodInfo*);
    struct Hook_SetRenderTarget_2 { static constexpr ::std::uintptr_t rva = 0x2159B760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRenderTarget"; using Fn = Fn_SetRenderTarget_2; };
    static ::System::Void SetRenderTarget_2(::UnityEngine::RenderTexture* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GRAPHICS_SETRENDERTARGET_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::RenderTexture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GRAPHICS_SETRENDERTARGET_OFFSET_2);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Internal_SetRTSimple_Injected = ::System::Void (*)(::UnityEngine::RenderBuffer*, ::UnityEngine::RenderBuffer*, ::System::Int32, ::UnityEngine::CubemapFace, ::System::Int32, const ::MethodInfo*);
    struct Hook_Internal_SetRTSimple_Injected { static constexpr ::std::uintptr_t rva = 0x21598930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_SetRTSimple_Injected"; using Fn = Fn_Internal_SetRTSimple_Injected; };
    static ::System::Void Internal_SetRTSimple_Injected(::UnityEngine::RenderBuffer* a1, ::UnityEngine::RenderBuffer* a2, ::System::Int32 a3, ::UnityEngine::CubemapFace a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GRAPHICS_INTERNAL_SETRTSIMPLE_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::RenderBuffer*, ::UnityEngine::RenderBuffer*, ::System::Int32, ::UnityEngine::CubemapFace, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GRAPHICS_INTERNAL_SETRTSIMPLE_INJECTED_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_Internal_DrawMeshNow2_Injected = ::System::Void (*)(::UnityEngine::Mesh*, ::System::Int32, ::UnityEngine::Matrix4x4*, const ::MethodInfo*);
    struct Hook_Internal_DrawMeshNow2_Injected { static constexpr ::std::uintptr_t rva = 0x215989C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_DrawMeshNow2_Injected"; using Fn = Fn_Internal_DrawMeshNow2_Injected; };
    static ::System::Void Internal_DrawMeshNow2_Injected(::UnityEngine::Mesh* a1, ::System::Int32 a2, ::UnityEngine::Matrix4x4* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GRAPHICS_INTERNAL_DRAWMESHNOW2_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Mesh*, ::System::Int32, ::UnityEngine::Matrix4x4*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GRAPHICS_INTERNAL_DRAWMESHNOW2_INJECTED_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Internal_DrawMesh_Injected = ::System::Void (*)(::UnityEngine::Mesh*, ::System::Int32, ::UnityEngine::Matrix4x4*, ::UnityEngine::Material*, ::System::Int32, ::System::UInt32, ::UnityEngine::Camera*, ::UnityEngine::MaterialPropertyBlock*, ::UnityEngine::Rendering::ShadowCastingMode, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Internal_DrawMesh_Injected { static constexpr ::std::uintptr_t rva = 0x21598A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_DrawMesh_Injected"; using Fn = Fn_Internal_DrawMesh_Injected; };
    static ::System::Void Internal_DrawMesh_Injected(::UnityEngine::Mesh* a1, ::System::Int32 a2, ::UnityEngine::Matrix4x4* a3, ::UnityEngine::Material* a4, ::System::Int32 a5, ::System::UInt32 a6, ::UnityEngine::Camera* a7, ::UnityEngine::MaterialPropertyBlock* a8, ::UnityEngine::Rendering::ShadowCastingMode a9, ::System::Boolean a10, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GRAPHICS_INTERNAL_DRAWMESH_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Mesh*, ::System::Int32, ::UnityEngine::Matrix4x4*, ::UnityEngine::Material*, ::System::Int32, ::System::UInt32, ::UnityEngine::Camera*, ::UnityEngine::MaterialPropertyBlock*, ::UnityEngine::Rendering::ShadowCastingMode, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GRAPHICS_INTERNAL_DRAWMESH_INJECTED_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, sdk_method_info);
    }
    using Fn_Internal_DrawMeshInstanced1_Injected = ::System::Void (*)(::UnityEngine::Mesh*, ::System::Int32, ::UnityEngine::Material*, ::UnityEngine::Bounds*, ::Il2CppArray<::UnityEngine::Matrix4x4>*, ::System::Int32, ::UnityEngine::MaterialPropertyBlock*, ::UnityEngine::Rendering::ShadowCastingMode, ::System::Boolean, ::System::Int32, ::System::UInt32, ::UnityEngine::Camera*, const ::MethodInfo*);
    struct Hook_Internal_DrawMeshInstanced1_Injected { static constexpr ::std::uintptr_t rva = 0x21598AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_DrawMeshInstanced1_Injected"; using Fn = Fn_Internal_DrawMeshInstanced1_Injected; };
    static ::System::Void Internal_DrawMeshInstanced1_Injected(::UnityEngine::Mesh* a1, ::System::Int32 a2, ::UnityEngine::Material* a3, ::UnityEngine::Bounds* a4, ::Il2CppArray<::UnityEngine::Matrix4x4>* a5, ::System::Int32 a6, ::UnityEngine::MaterialPropertyBlock* a7, ::UnityEngine::Rendering::ShadowCastingMode a8, ::System::Boolean a9, ::System::Int32 a10, ::System::UInt32 a11, ::UnityEngine::Camera* a12, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GRAPHICS_INTERNAL_DRAWMESHINSTANCED1_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Mesh*, ::System::Int32, ::UnityEngine::Material*, ::UnityEngine::Bounds*, ::Il2CppArray<::UnityEngine::Matrix4x4>*, ::System::Int32, ::UnityEngine::MaterialPropertyBlock*, ::UnityEngine::Rendering::ShadowCastingMode, ::System::Boolean, ::System::Int32, ::System::UInt32, ::UnityEngine::Camera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GRAPHICS_INTERNAL_DRAWMESHINSTANCED1_INJECTED_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, sdk_method_info);
    }
    using Fn_Internal_DrawMeshInstancedProcedural_Injected = ::System::Void (*)(::UnityEngine::Mesh*, ::System::Int32, ::UnityEngine::Material*, ::UnityEngine::Bounds*, ::System::Int32, ::UnityEngine::MaterialPropertyBlock*, ::UnityEngine::Rendering::ShadowCastingMode, ::System::Boolean, ::System::Int32, ::UnityEngine::Camera*, const ::MethodInfo*);
    struct Hook_Internal_DrawMeshInstancedProcedural_Injected { static constexpr ::std::uintptr_t rva = 0x21598B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_DrawMeshInstancedProcedural_Injected"; using Fn = Fn_Internal_DrawMeshInstancedProcedural_Injected; };
    static ::System::Void Internal_DrawMeshInstancedProcedural_Injected(::UnityEngine::Mesh* a1, ::System::Int32 a2, ::UnityEngine::Material* a3, ::UnityEngine::Bounds* a4, ::System::Int32 a5, ::UnityEngine::MaterialPropertyBlock* a6, ::UnityEngine::Rendering::ShadowCastingMode a7, ::System::Boolean a8, ::System::Int32 a9, ::UnityEngine::Camera* a10, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GRAPHICS_INTERNAL_DRAWMESHINSTANCEDPROCEDURAL_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Mesh*, ::System::Int32, ::UnityEngine::Material*, ::UnityEngine::Bounds*, ::System::Int32, ::UnityEngine::MaterialPropertyBlock*, ::UnityEngine::Rendering::ShadowCastingMode, ::System::Boolean, ::System::Int32, ::UnityEngine::Camera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GRAPHICS_INTERNAL_DRAWMESHINSTANCEDPROCEDURAL_INJECTED_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, sdk_method_info);
    }
    using Fn_Internal_DrawMeshInstancedIndirect_Injected = ::System::Void (*)(::UnityEngine::Mesh*, ::System::Int32, ::UnityEngine::Material*, ::UnityEngine::Bounds*, ::UnityEngine::ComputeBuffer*, ::System::Int32, ::UnityEngine::MaterialPropertyBlock*, ::UnityEngine::Rendering::ShadowCastingMode, ::System::Boolean, ::System::Int32, ::System::UInt32, ::UnityEngine::Camera*, const ::MethodInfo*);
    struct Hook_Internal_DrawMeshInstancedIndirect_Injected { static constexpr ::std::uintptr_t rva = 0x21598B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_DrawMeshInstancedIndirect_Injected"; using Fn = Fn_Internal_DrawMeshInstancedIndirect_Injected; };
    static ::System::Void Internal_DrawMeshInstancedIndirect_Injected(::UnityEngine::Mesh* a1, ::System::Int32 a2, ::UnityEngine::Material* a3, ::UnityEngine::Bounds* a4, ::UnityEngine::ComputeBuffer* a5, ::System::Int32 a6, ::UnityEngine::MaterialPropertyBlock* a7, ::UnityEngine::Rendering::ShadowCastingMode a8, ::System::Boolean a9, ::System::Int32 a10, ::System::UInt32 a11, ::UnityEngine::Camera* a12, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GRAPHICS_INTERNAL_DRAWMESHINSTANCEDINDIRECT_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Mesh*, ::System::Int32, ::UnityEngine::Material*, ::UnityEngine::Bounds*, ::UnityEngine::ComputeBuffer*, ::System::Int32, ::UnityEngine::MaterialPropertyBlock*, ::UnityEngine::Rendering::ShadowCastingMode, ::System::Boolean, ::System::Int32, ::System::UInt32, ::UnityEngine::Camera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GRAPHICS_INTERNAL_DRAWMESHINSTANCEDINDIRECT_INJECTED_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, sdk_method_info);
    }
    using Fn_Internal_DrawMeshInstancedIndirect1_Injected = ::System::Void (*)(::UnityEngine::Mesh*, ::System::Int32, ::UnityEngine::Matrix4x4*, ::UnityEngine::Material*, ::UnityEngine::Bounds*, ::UnityEngine::ComputeBuffer*, ::System::Int32, ::UnityEngine::MaterialPropertyBlock*, ::UnityEngine::Rendering::ShadowCastingMode, ::System::Boolean, ::System::Int32, ::System::UInt32, ::UnityEngine::Camera*, const ::MethodInfo*);
    struct Hook_Internal_DrawMeshInstancedIndirect1_Injected { static constexpr ::std::uintptr_t rva = 0x21598BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_DrawMeshInstancedIndirect1_Injected"; using Fn = Fn_Internal_DrawMeshInstancedIndirect1_Injected; };
    static ::System::Void Internal_DrawMeshInstancedIndirect1_Injected(::UnityEngine::Mesh* a1, ::System::Int32 a2, ::UnityEngine::Matrix4x4* a3, ::UnityEngine::Material* a4, ::UnityEngine::Bounds* a5, ::UnityEngine::ComputeBuffer* a6, ::System::Int32 a7, ::UnityEngine::MaterialPropertyBlock* a8, ::UnityEngine::Rendering::ShadowCastingMode a9, ::System::Boolean a10, ::System::Int32 a11, ::System::UInt32 a12, ::UnityEngine::Camera* a13, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GRAPHICS_INTERNAL_DRAWMESHINSTANCEDINDIRECT1_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Mesh*, ::System::Int32, ::UnityEngine::Matrix4x4*, ::UnityEngine::Material*, ::UnityEngine::Bounds*, ::UnityEngine::ComputeBuffer*, ::System::Int32, ::UnityEngine::MaterialPropertyBlock*, ::UnityEngine::Rendering::ShadowCastingMode, ::System::Boolean, ::System::Int32, ::System::UInt32, ::UnityEngine::Camera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GRAPHICS_INTERNAL_DRAWMESHINSTANCEDINDIRECT1_INJECTED_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, sdk_method_info);
    }
    using Fn_Internal_DrawProcedural_Injected = ::System::Void (*)(::UnityEngine::Material*, ::UnityEngine::Bounds*, ::UnityEngine::MeshTopology, ::System::Int32, ::System::Int32, ::UnityEngine::Camera*, ::UnityEngine::MaterialPropertyBlock*, ::UnityEngine::Rendering::ShadowCastingMode, ::System::Boolean, ::System::Int32, const ::MethodInfo*);
    struct Hook_Internal_DrawProcedural_Injected { static constexpr ::std::uintptr_t rva = 0x21598C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_DrawProcedural_Injected"; using Fn = Fn_Internal_DrawProcedural_Injected; };
    static ::System::Void Internal_DrawProcedural_Injected(::UnityEngine::Material* a1, ::UnityEngine::Bounds* a2, ::UnityEngine::MeshTopology a3, ::System::Int32 a4, ::System::Int32 a5, ::UnityEngine::Camera* a6, ::UnityEngine::MaterialPropertyBlock* a7, ::UnityEngine::Rendering::ShadowCastingMode a8, ::System::Boolean a9, ::System::Int32 a10, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GRAPHICS_INTERNAL_DRAWPROCEDURAL_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Material*, ::UnityEngine::Bounds*, ::UnityEngine::MeshTopology, ::System::Int32, ::System::Int32, ::UnityEngine::Camera*, ::UnityEngine::MaterialPropertyBlock*, ::UnityEngine::Rendering::ShadowCastingMode, ::System::Boolean, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GRAPHICS_INTERNAL_DRAWPROCEDURAL_INJECTED_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, sdk_method_info);
    }
    using Fn_Blit4_Injected = ::System::Void (*)(::UnityEngine::Texture*, ::UnityEngine::RenderTexture*, ::UnityEngine::Vector2*, ::UnityEngine::Vector2*, const ::MethodInfo*);
    struct Hook_Blit4_Injected { static constexpr ::std::uintptr_t rva = 0x21598CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Blit4_Injected"; using Fn = Fn_Blit4_Injected; };
    static ::System::Void Blit4_Injected(::UnityEngine::Texture* a1, ::UnityEngine::RenderTexture* a2, ::UnityEngine::Vector2* a3, ::UnityEngine::Vector2* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GRAPHICS_BLIT4_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Texture*, ::UnityEngine::RenderTexture*, ::UnityEngine::Vector2*, ::UnityEngine::Vector2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GRAPHICS_BLIT4_INJECTED_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Graphics) == 0x10, "Graphics size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
