#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Unity_RenderPipelines_Core_R_5779A5/di/DisposeUtility.h"

#define UNITYENGINE_RENDERING_COMMANDBUFFEREXT_CTOR_OFFSET UNITYSDK_OFFSET(0x21453E10)
#define UNITYENGINE_RENDERING_COMMANDBUFFEREXT_FINALIZE_OFFSET UNITYSDK_OFFSET(0x21454050)
#define UNITYENGINE_RENDERING_COMMANDBUFFEREXT_DISPOSE_OFFSET UNITYSDK_OFFSET(0x21454070)
#define UNITYENGINE_RENDERING_COMMANDBUFFEREXT_RELEASE_OFFSET UNITYSDK_OFFSET(0x21454450)
#define UNITYENGINE_RENDERING_COMMANDBUFFEREXT_CLEAR_OFFSET UNITYSDK_OFFSET(0x21454460)
#define UNITYENGINE_RENDERING_COMMANDBUFFEREXT_EXECUTE_OFFSET UNITYSDK_OFFSET(0x214544F0)
#define UNITYENGINE_RENDERING_COMMANDBUFFEREXT_GETRAWBUFFER_OFFSET UNITYSDK_OFFSET(0x214545A0)
#define UNITYENGINE_RENDERING_COMMANDBUFFEREXT_SETGLOBALFLOAT_OFFSET UNITYSDK_OFFSET(0x214545C0)
#define UNITYENGINE_RENDERING_COMMANDBUFFEREXT_SETGLOBALVECTOR_OFFSET UNITYSDK_OFFSET(0x214546F0)
#define UNITYENGINE_RENDERING_COMMANDBUFFEREXT_SETGLOBALCOLOR_OFFSET UNITYSDK_OFFSET(0x21454850)
#define UNITYENGINE_RENDERING_COMMANDBUFFEREXT_SETGLOBALMATRIX_OFFSET UNITYSDK_OFFSET(0x214549B0)
#define UNITYENGINE_RENDERING_COMMANDBUFFEREXT_SETGLOBALVECTORARRAY_OFFSET UNITYSDK_OFFSET(0x21454BA0)
#define UNITYENGINE_RENDERING_COMMANDBUFFEREXT_SETGLOBALTEXTURE_OFFSET UNITYSDK_OFFSET(0x21454C00)
#define UNITYENGINE_RENDERING_COMMANDBUFFEREXT_SETGLOBALTEXTURE_OFFSET_2 UNITYSDK_OFFSET(0x21454CF0)
#define UNITYENGINE_RENDERING_COMMANDBUFFEREXT_GETTEMPORARYRT_OFFSET UNITYSDK_OFFSET(0x21454EA0)
#define UNITYENGINE_RENDERING_COMMANDBUFFEREXT_GETTEMPORARYRT_OFFSET_2 UNITYSDK_OFFSET(0x214552A0)
#define UNITYENGINE_RENDERING_COMMANDBUFFEREXT_SETRENDERTARGET_OFFSET UNITYSDK_OFFSET(0x21455420)
#define UNITYENGINE_RENDERING_COMMANDBUFFEREXT_SETRENDERTARGET_OFFSET_2 UNITYSDK_OFFSET(0x21455720)
#define UNITYENGINE_RENDERING_COMMANDBUFFEREXT_SETRENDERTARGET_OFFSET_3 UNITYSDK_OFFSET(0x21455740)
#define UNITYENGINE_RENDERING_COMMANDBUFFEREXT_SETRENDERTARGET_OFFSET_4 UNITYSDK_OFFSET(0x21455750)
#define UNITYENGINE_RENDERING_COMMANDBUFFEREXT_SETRENDERTARGET_OFFSET_5 UNITYSDK_OFFSET(0x21455C90)
#define UNITYENGINE_RENDERING_COMMANDBUFFEREXT_CLEARRENDERTARGET_OFFSET UNITYSDK_OFFSET(0x21456150)
#define UNITYENGINE_RENDERING_COMMANDBUFFEREXT_COPYTEXTURE_OFFSET UNITYSDK_OFFSET(0x214561C0)
#define UNITYENGINE_RENDERING_COMMANDBUFFEREXT_DRAWMESH_OFFSET UNITYSDK_OFFSET(0x214562A0)
#define UNITYENGINE_RENDERING_COMMANDBUFFEREXT_PREPAREDRAWRENDERERS_OFFSET UNITYSDK_OFFSET(0x21456390)
#define UNITYENGINE_RENDERING_COMMANDBUFFEREXT_DRAWRENDERERS_OFFSET UNITYSDK_OFFSET(0x21456510)
#define UNITYENGINE_RENDERING_COMMANDBUFFEREXT_ENABLESHADERKEYWORD_OFFSET UNITYSDK_OFFSET(0x21456580)
#define UNITYENGINE_RENDERING_COMMANDBUFFEREXT_DISABLESHADERKEYWORD_OFFSET UNITYSDK_OFFSET(0x214565A0)
#define UNITYENGINE_RENDERING_COMMANDBUFFEREXT_BEGINSAMPLE_OFFSET UNITYSDK_OFFSET(0x214565C0)
#define UNITYENGINE_RENDERING_COMMANDBUFFEREXT_ENDSAMPLE_OFFSET UNITYSDK_OFFSET(0x214565E0)
#define UNITYENGINE_RENDERING_COMMANDBUFFEREXT_SET_CMDINTERNAL_OFFSET UNITYSDK_OFFSET(0x21456600)
#define UNITYENGINE_RENDERING_COMMANDBUFFEREXT_GET_CMDINTERNAL_OFFSET UNITYSDK_OFFSET(0x21456610)
#define UNITYENGINE_RENDERING_COMMANDBUFFEREXT_GET_SIZEINBYTES_OFFSET UNITYSDK_OFFSET(0x21456620)
#define UNITYENGINE_RENDERING_COMMANDBUFFEREXT_GET_USECUSTOMCMD_OFFSET UNITYSDK_OFFSET(0x21456660)
#define UNITYENGINE_RENDERING_COMMANDBUFFEREXT_SET_USECUSTOMCMD_OFFSET UNITYSDK_OFFSET(0x21456680)
#define UNITYENGINE_RENDERING_COMMANDBUFFEREXT_GET_ISSYSTEMCMDVALID_OFFSET UNITYSDK_OFFSET(0x214544C0)
#define UNITYENGINE_RENDERING_COMMANDBUFFEREXT_DEPTHBUFFERFORMATFROMBITS_OFFSET UNITYSDK_OFFSET(0x21455160)
#define UNITYENGINE_RENDERING_COMMANDBUFFEREXT_SETORCLEARFLAGS_OFFSET UNITYSDK_OFFSET(0x21455180)
#define UNITYENGINE_RENDERING_COMMANDBUFFEREXT_PUTRT_OFFSET UNITYSDK_OFFSET(0x21454E50)
#define UNITYENGINE_RENDERING_COMMANDBUFFEREXT_PUTRT_OFFSET_2 UNITYSDK_OFFSET(0x21456690)
#define UNITYENGINE_RENDERING_COMMANDBUFFEREXT_GETTEXTYPE_OFFSET UNITYSDK_OFFSET(0x214566E0)
#define UNITYENGINE_RENDERING_COMMANDBUFFEREXT_GETTEMPORARYRT_OFFSET_3 UNITYSDK_OFFSET(0x214551A0)
#define UNITYENGINE_RENDERING_COMMANDBUFFEREXT_SETRENDERTARGET_OFFSET_6 UNITYSDK_OFFSET(0x21455450)
#define UNITYENGINE_RENDERING_COMMANDBUFFEREXT_ADDSETRENDERTARGET_OFFSET UNITYSDK_OFFSET(0x21455EF0)

namespace UnityEngine::Rendering {
namespace offsets {
struct CommandBufferExt_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37245u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CmdInternal_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Buffer = 0x18u;
    static constexpr ::std::size_t kField_m_RTIndex = 0x20u;
    static constexpr ::std::size_t kField_m_UseCustomCmd = 0x28u;
    static constexpr ::std::size_t kField_m_Dispose = 0x29u;
    static constexpr ::std::uint32_t kStatic_m_RTBuffersCmd = 0x3A8F0u;
    static constexpr ::std::uint32_t kStatic_m_TmpRTDesc = 0xDD60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21453E10u;
    static constexpr ::std::uintptr_t kRva_Finalize = 0x21454050u;
    static constexpr int kSlot_Finalize = 1;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x21454070u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_Release = 0x21454450u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x21454460u;
    static constexpr ::std::uintptr_t kRva_Execute = 0x214544F0u;
    static constexpr ::std::uintptr_t kRva_GetRawBuffer = 0x214545A0u;
    static constexpr ::std::uintptr_t kRva_SetGlobalFloat = 0x214545C0u;
    static constexpr ::std::uintptr_t kRva_SetGlobalVector = 0x214546F0u;
    static constexpr ::std::uintptr_t kRva_SetGlobalColor = 0x21454850u;
    static constexpr ::std::uintptr_t kRva_SetGlobalMatrix = 0x214549B0u;
    static constexpr ::std::uintptr_t kRva_SetGlobalVectorArray = 0x21454BA0u;
    static constexpr ::std::uintptr_t kRva_SetGlobalTexture = 0x21454C00u;
    static constexpr ::std::uintptr_t kRva_SetGlobalTexture_2 = 0x21454CF0u;
    static constexpr ::std::uintptr_t kRva_GetTemporaryRT = 0x21454EA0u;
    static constexpr ::std::uintptr_t kRva_GetTemporaryRT_2 = 0x214552A0u;
    static constexpr ::std::uintptr_t kRva_SetRenderTarget = 0x21455420u;
    static constexpr ::std::uintptr_t kRva_SetRenderTarget_2 = 0x21455720u;
    static constexpr ::std::uintptr_t kRva_SetRenderTarget_3 = 0x21455740u;
    static constexpr ::std::uintptr_t kRva_SetRenderTarget_4 = 0x21455750u;
    static constexpr ::std::uintptr_t kRva_SetRenderTarget_5 = 0x21455C90u;
    static constexpr ::std::uintptr_t kRva_ClearRenderTarget = 0x21456150u;
    static constexpr ::std::uintptr_t kRva_CopyTexture = 0x214561C0u;
    static constexpr ::std::uintptr_t kRva_DrawMesh = 0x214562A0u;
    static constexpr ::std::uintptr_t kRva_PrepareDrawRenderers = 0x21456390u;
    static constexpr ::std::uintptr_t kRva_DrawRenderers = 0x21456510u;
    static constexpr ::std::uintptr_t kRva_EnableShaderKeyword = 0x21456580u;
    static constexpr ::std::uintptr_t kRva_DisableShaderKeyword = 0x214565A0u;
    static constexpr ::std::uintptr_t kRva_BeginSample = 0x214565C0u;
    static constexpr ::std::uintptr_t kRva_EndSample = 0x214565E0u;
    static constexpr ::std::uintptr_t kRva_set_CmdInternal = 0x21456600u;
    static constexpr ::std::uintptr_t kRva_get_CmdInternal = 0x21456610u;
    static constexpr ::std::uintptr_t kRva_get_sizeInBytes = 0x21456620u;
    static constexpr ::std::uintptr_t kRva_get_UseCustomCmd = 0x21456660u;
    static constexpr ::std::uintptr_t kRva_set_UseCustomCmd = 0x21456680u;
    static constexpr ::std::uintptr_t kRva_get_IsSystemCmdValid = 0x214544C0u;
    static constexpr ::std::uintptr_t kRva_m_DepthBufferFormatFromBits = 0x21455160u;
    static constexpr ::std::uintptr_t kRva_m_SetOrClearFlags = 0x21455180u;
    static constexpr ::std::uintptr_t kRva_m_PutRT = 0x21454E50u;
    static constexpr ::std::uintptr_t kRva_m_PutRT_2 = 0x21456690u;
    static constexpr ::std::uintptr_t kRva_m_GetTexType = 0x214566E0u;
    static constexpr ::std::uintptr_t kRva_m_GetTemporaryRT = 0x214551A0u;
    static constexpr ::std::uintptr_t kRva_m_SetRenderTarget = 0x21455450u;
    static constexpr ::std::uintptr_t kRva_m_AddSetRenderTarget = 0x21455EF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CommandBufferExt_TypeDefinitionIndex = 37245u;
#pragma pack(push, 1)
class CommandBufferExt : public ::Il2CppObject {
public:
    using RenderTextureDesc = ::UnityEngine::Rendering::CommandBufferExt__RenderTextureDesc;
    using RenderCommandSetRTBuffers = ::UnityEngine::Rendering::CommandBufferExt__RenderCommandSetRTBuffers;
    ::UnityEngine::Rendering::CommandBuffer* m_CmdInternal_k_u_BackingField; // 0x10
    ::UnityEngine::Rendering::GrowableBuffer* m_Buffer; // 0x18
    ::Il2CppList<::System::Int32>* m_RTIndex; // 0x20
    ::System::Boolean m_UseCustomCmd; // 0x28
    ::UnityEngine::Rendering::DisposeUtility m_Dispose; // 0x29
    ::std::uint8_t _tail_pad_0x2A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::Rendering::CommandBufferExt__RenderCommandSetRTBuffers* StaticGet_m_RTBuffersCmd() noexcept {
        return reinterpret_cast<::UnityEngine::Rendering::CommandBufferExt__RenderCommandSetRTBuffers*>(::Il2CppClass::GetStaticFieldFromIndex(CommandBufferExt_TypeDefinitionIndex, 0x3A8F0u));
    }
    [[nodiscard]] static ::UnityEngine::Rendering::CommandBufferExt__RenderTextureDesc* StaticGet_m_TmpRTDesc() noexcept {
        return reinterpret_cast<::UnityEngine::Rendering::CommandBufferExt__RenderTextureDesc*>(::Il2CppClass::GetStaticFieldFromIndex(CommandBufferExt_TypeDefinitionIndex, 0xDD60u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21453E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFEREXT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFEREXT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Finalize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Finalize { static constexpr ::std::uintptr_t rva = 0x21454050u; static constexpr int slot = 1; static constexpr ::std::string_view name = "Finalize"; using Fn = Fn_Finalize; };
    ::System::Void Finalize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFEREXT_FINALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFEREXT_FINALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Finalize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x21454070u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFEREXT_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFEREXT_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Release = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Release { static constexpr ::std::uintptr_t rva = 0x21454450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Release"; using Fn = Fn_Release; };
    ::System::Void Release(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFEREXT_RELEASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFEREXT_RELEASE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x21454460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFEREXT_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFEREXT_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(void*, ::UnityEngine::Rendering::ScriptableRenderContext*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0x214544F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(::UnityEngine::Rendering::ScriptableRenderContext* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFEREXT_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::ScriptableRenderContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFEREXT_EXECUTE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetRawBuffer = void* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRawBuffer { static constexpr ::std::uintptr_t rva = 0x214545A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRawBuffer"; using Fn = Fn_GetRawBuffer; };
    void* GetRawBuffer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFEREXT_GETRAWBUFFER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<void* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFEREXT_GETRAWBUFFER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetGlobalFloat = ::System::Void (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_SetGlobalFloat { static constexpr ::std::uintptr_t rva = 0x214545C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetGlobalFloat"; using Fn = Fn_SetGlobalFloat; };
    ::System::Void SetGlobalFloat(::System::Int32 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFEREXT_SETGLOBALFLOAT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFEREXT_SETGLOBALFLOAT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetGlobalVector = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Vector4*, const ::MethodInfo*);
    struct Hook_SetGlobalVector { static constexpr ::std::uintptr_t rva = 0x214546F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetGlobalVector"; using Fn = Fn_SetGlobalVector; };
    ::System::Void SetGlobalVector(::System::Int32 a1, ::UnityEngine::Vector4* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFEREXT_SETGLOBALVECTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Vector4*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFEREXT_SETGLOBALVECTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetGlobalColor = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Color*, const ::MethodInfo*);
    struct Hook_SetGlobalColor { static constexpr ::std::uintptr_t rva = 0x21454850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetGlobalColor"; using Fn = Fn_SetGlobalColor; };
    ::System::Void SetGlobalColor(::System::Int32 a1, ::UnityEngine::Color* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFEREXT_SETGLOBALCOLOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Color*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFEREXT_SETGLOBALCOLOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetGlobalMatrix = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Matrix4x4*, const ::MethodInfo*);
    struct Hook_SetGlobalMatrix { static constexpr ::std::uintptr_t rva = 0x214549B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetGlobalMatrix"; using Fn = Fn_SetGlobalMatrix; };
    ::System::Void SetGlobalMatrix(::System::Int32 a1, ::UnityEngine::Matrix4x4* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFEREXT_SETGLOBALMATRIX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Matrix4x4*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFEREXT_SETGLOBALMATRIX_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetGlobalVectorArray = ::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::UnityEngine::Vector4>*, const ::MethodInfo*);
    struct Hook_SetGlobalVectorArray { static constexpr ::std::uintptr_t rva = 0x21454BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetGlobalVectorArray"; using Fn = Fn_SetGlobalVectorArray; };
    ::System::Void SetGlobalVectorArray(::System::Int32 a1, ::Il2CppArray<::UnityEngine::Vector4>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFEREXT_SETGLOBALVECTORARRAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::UnityEngine::Vector4>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFEREXT_SETGLOBALVECTORARRAY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetGlobalTexture = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Texture*, ::System::Int16, const ::MethodInfo*);
    struct Hook_SetGlobalTexture { static constexpr ::std::uintptr_t rva = 0x21454C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetGlobalTexture"; using Fn = Fn_SetGlobalTexture; };
    ::System::Void SetGlobalTexture(::System::Int32 a1, ::UnityEngine::Texture* a2, ::System::Int16 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFEREXT_SETGLOBALTEXTURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Texture*, ::System::Int16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFEREXT_SETGLOBALTEXTURE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetGlobalTexture_2 = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Rendering::RenderTargetIdentifier*, ::System::Int16, const ::MethodInfo*);
    struct Hook_SetGlobalTexture_2 { static constexpr ::std::uintptr_t rva = 0x21454CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetGlobalTexture"; using Fn = Fn_SetGlobalTexture_2; };
    ::System::Void SetGlobalTexture_2(::System::Int32 a1, ::UnityEngine::Rendering::RenderTargetIdentifier* a2, ::System::Int16 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFEREXT_SETGLOBALTEXTURE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Rendering::RenderTargetIdentifier*, ::System::Int16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFEREXT_SETGLOBALTEXTURE_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetTemporaryRT = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::UnityEngine::FilterMode, ::UnityEngine::RenderTextureFormat, const ::MethodInfo*);
    struct Hook_GetTemporaryRT { static constexpr ::std::uintptr_t rva = 0x21454EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTemporaryRT"; using Fn = Fn_GetTemporaryRT; };
    ::System::Void GetTemporaryRT(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::UnityEngine::FilterMode a5, ::UnityEngine::RenderTextureFormat a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFEREXT_GETTEMPORARYRT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::UnityEngine::FilterMode, ::UnityEngine::RenderTextureFormat, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFEREXT_GETTEMPORARYRT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_GetTemporaryRT_2 = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::RenderTextureDescriptor*, ::UnityEngine::FilterMode, const ::MethodInfo*);
    struct Hook_GetTemporaryRT_2 { static constexpr ::std::uintptr_t rva = 0x214552A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTemporaryRT"; using Fn = Fn_GetTemporaryRT_2; };
    ::System::Void GetTemporaryRT_2(::System::Int32 a1, ::UnityEngine::RenderTextureDescriptor* a2, ::UnityEngine::FilterMode a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFEREXT_GETTEMPORARYRT_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::RenderTextureDescriptor*, ::UnityEngine::FilterMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFEREXT_GETTEMPORARYRT_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetRenderTarget = ::System::Void (*)(void*, ::UnityEngine::Rendering::RenderTargetIdentifier*, const ::MethodInfo*);
    struct Hook_SetRenderTarget { static constexpr ::std::uintptr_t rva = 0x21455420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRenderTarget"; using Fn = Fn_SetRenderTarget; };
    ::System::Void SetRenderTarget(::UnityEngine::Rendering::RenderTargetIdentifier* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFEREXT_SETRENDERTARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::RenderTargetIdentifier*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFEREXT_SETRENDERTARGET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetRenderTarget_2 = ::System::Void (*)(void*, ::UnityEngine::Rendering::RenderTargetIdentifier*, ::UnityEngine::Rendering::RenderBufferLoadAction, ::UnityEngine::Rendering::RenderBufferStoreAction, const ::MethodInfo*);
    struct Hook_SetRenderTarget_2 { static constexpr ::std::uintptr_t rva = 0x21455720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRenderTarget"; using Fn = Fn_SetRenderTarget_2; };
    ::System::Void SetRenderTarget_2(::UnityEngine::Rendering::RenderTargetIdentifier* a1, ::UnityEngine::Rendering::RenderBufferLoadAction a2, ::UnityEngine::Rendering::RenderBufferStoreAction a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFEREXT_SETRENDERTARGET_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::RenderTargetIdentifier*, ::UnityEngine::Rendering::RenderBufferLoadAction, ::UnityEngine::Rendering::RenderBufferStoreAction, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFEREXT_SETRENDERTARGET_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetRenderTarget_3 = ::System::Void (*)(void*, ::UnityEngine::Rendering::RenderTargetIdentifier*, ::UnityEngine::Rendering::RenderBufferLoadAction, ::UnityEngine::Rendering::RenderBufferStoreAction, ::UnityEngine::Rendering::RenderBufferLoadAction, ::UnityEngine::Rendering::RenderBufferStoreAction, const ::MethodInfo*);
    struct Hook_SetRenderTarget_3 { static constexpr ::std::uintptr_t rva = 0x21455740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRenderTarget"; using Fn = Fn_SetRenderTarget_3; };
    ::System::Void SetRenderTarget_3(::UnityEngine::Rendering::RenderTargetIdentifier* a1, ::UnityEngine::Rendering::RenderBufferLoadAction a2, ::UnityEngine::Rendering::RenderBufferStoreAction a3, ::UnityEngine::Rendering::RenderBufferLoadAction a4, ::UnityEngine::Rendering::RenderBufferStoreAction a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFEREXT_SETRENDERTARGET_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::RenderTargetIdentifier*, ::UnityEngine::Rendering::RenderBufferLoadAction, ::UnityEngine::Rendering::RenderBufferStoreAction, ::UnityEngine::Rendering::RenderBufferLoadAction, ::UnityEngine::Rendering::RenderBufferStoreAction, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFEREXT_SETRENDERTARGET_OFFSET_3);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_SetRenderTarget_4 = ::System::Void (*)(void*, ::UnityEngine::Rendering::RenderTargetIdentifier*, ::UnityEngine::Rendering::RenderBufferLoadAction, ::UnityEngine::Rendering::RenderBufferStoreAction, ::UnityEngine::Rendering::RenderTargetIdentifier*, ::UnityEngine::Rendering::RenderBufferLoadAction, ::UnityEngine::Rendering::RenderBufferStoreAction, const ::MethodInfo*);
    struct Hook_SetRenderTarget_4 { static constexpr ::std::uintptr_t rva = 0x21455750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRenderTarget"; using Fn = Fn_SetRenderTarget_4; };
    ::System::Void SetRenderTarget_4(::UnityEngine::Rendering::RenderTargetIdentifier* a1, ::UnityEngine::Rendering::RenderBufferLoadAction a2, ::UnityEngine::Rendering::RenderBufferStoreAction a3, ::UnityEngine::Rendering::RenderTargetIdentifier* a4, ::UnityEngine::Rendering::RenderBufferLoadAction a5, ::UnityEngine::Rendering::RenderBufferStoreAction a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFEREXT_SETRENDERTARGET_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::RenderTargetIdentifier*, ::UnityEngine::Rendering::RenderBufferLoadAction, ::UnityEngine::Rendering::RenderBufferStoreAction, ::UnityEngine::Rendering::RenderTargetIdentifier*, ::UnityEngine::Rendering::RenderBufferLoadAction, ::UnityEngine::Rendering::RenderBufferStoreAction, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFEREXT_SETRENDERTARGET_OFFSET_4);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_SetRenderTarget_5 = ::System::Void (*)(void*, ::UnityEngine::Rendering::RenderTargetBinding*, const ::MethodInfo*);
    struct Hook_SetRenderTarget_5 { static constexpr ::std::uintptr_t rva = 0x21455C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRenderTarget"; using Fn = Fn_SetRenderTarget_5; };
    ::System::Void SetRenderTarget_5(::UnityEngine::Rendering::RenderTargetBinding* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFEREXT_SETRENDERTARGET_OFFSET_5 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::RenderTargetBinding*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFEREXT_SETRENDERTARGET_OFFSET_5);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearRenderTarget = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, ::UnityEngine::Color*, const ::MethodInfo*);
    struct Hook_ClearRenderTarget { static constexpr ::std::uintptr_t rva = 0x21456150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearRenderTarget"; using Fn = Fn_ClearRenderTarget; };
    ::System::Void ClearRenderTarget(::System::Boolean a1, ::System::Boolean a2, ::UnityEngine::Color* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFEREXT_CLEARRENDERTARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, ::UnityEngine::Color*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFEREXT_CLEARRENDERTARGET_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_CopyTexture = ::System::Void (*)(void*, ::UnityEngine::Rendering::RenderTargetIdentifier*, ::UnityEngine::Rendering::RenderTargetIdentifier*, const ::MethodInfo*);
    struct Hook_CopyTexture { static constexpr ::std::uintptr_t rva = 0x214561C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CopyTexture"; using Fn = Fn_CopyTexture; };
    ::System::Void CopyTexture(::UnityEngine::Rendering::RenderTargetIdentifier* a1, ::UnityEngine::Rendering::RenderTargetIdentifier* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFEREXT_COPYTEXTURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::RenderTargetIdentifier*, ::UnityEngine::Rendering::RenderTargetIdentifier*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFEREXT_COPYTEXTURE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DrawMesh = ::System::Void (*)(void*, ::UnityEngine::Mesh*, ::UnityEngine::Matrix4x4*, ::UnityEngine::Material*, ::System::Int32, ::System::Int32, ::UnityEngine::MaterialPropertyBlock*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*);
    struct Hook_DrawMesh { static constexpr ::std::uintptr_t rva = 0x214562A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DrawMesh"; using Fn = Fn_DrawMesh; };
    ::System::Void DrawMesh(::UnityEngine::Mesh* a1, ::UnityEngine::Matrix4x4* a2, ::UnityEngine::Material* a3, ::System::Int32 a4, ::System::Int32 a5, ::UnityEngine::MaterialPropertyBlock* a6, ::Il2CppArray<::System::String*>* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFEREXT_DRAWMESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Mesh*, ::UnityEngine::Matrix4x4*, ::UnityEngine::Material*, ::System::Int32, ::System::Int32, ::UnityEngine::MaterialPropertyBlock*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFEREXT_DRAWMESH_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_PrepareDrawRenderers = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::UnityEngine::Rendering::SortingCriteria, ::UnityEngine::Rendering::FilteringSettings*, const ::MethodInfo*);
    struct Hook_PrepareDrawRenderers { static constexpr ::std::uintptr_t rva = 0x21456390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrepareDrawRenderers"; using Fn = Fn_PrepareDrawRenderers; };
    ::System::Void PrepareDrawRenderers(::System::Int32 a1, ::System::Int32 a2, ::UnityEngine::Rendering::SortingCriteria a3, ::UnityEngine::Rendering::FilteringSettings* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFEREXT_PREPAREDRAWRENDERERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::UnityEngine::Rendering::SortingCriteria, ::UnityEngine::Rendering::FilteringSettings*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFEREXT_PREPAREDRAWRENDERERS_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_DrawRenderers = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_DrawRenderers { static constexpr ::std::uintptr_t rva = 0x21456510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DrawRenderers"; using Fn = Fn_DrawRenderers; };
    ::System::Void DrawRenderers(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFEREXT_DRAWRENDERERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFEREXT_DRAWRENDERERS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EnableShaderKeyword = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_EnableShaderKeyword { static constexpr ::std::uintptr_t rva = 0x21456580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnableShaderKeyword"; using Fn = Fn_EnableShaderKeyword; };
    ::System::Void EnableShaderKeyword(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFEREXT_ENABLESHADERKEYWORD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFEREXT_ENABLESHADERKEYWORD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DisableShaderKeyword = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_DisableShaderKeyword { static constexpr ::std::uintptr_t rva = 0x214565A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DisableShaderKeyword"; using Fn = Fn_DisableShaderKeyword; };
    ::System::Void DisableShaderKeyword(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFEREXT_DISABLESHADERKEYWORD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFEREXT_DISABLESHADERKEYWORD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BeginSample = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_BeginSample { static constexpr ::std::uintptr_t rva = 0x214565C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BeginSample"; using Fn = Fn_BeginSample; };
    ::System::Void BeginSample(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFEREXT_BEGINSAMPLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFEREXT_BEGINSAMPLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EndSample = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_EndSample { static constexpr ::std::uintptr_t rva = 0x214565E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EndSample"; using Fn = Fn_EndSample; };
    ::System::Void EndSample(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFEREXT_ENDSAMPLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFEREXT_ENDSAMPLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_CmdInternal = ::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, const ::MethodInfo*);
    struct Hook_set_CmdInternal { static constexpr ::std::uintptr_t rva = 0x21456600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CmdInternal"; using Fn = Fn_set_CmdInternal; };
    ::System::Void set_CmdInternal(::UnityEngine::Rendering::CommandBuffer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFEREXT_SET_CMDINTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFEREXT_SET_CMDINTERNAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CmdInternal = ::UnityEngine::Rendering::CommandBuffer* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CmdInternal { static constexpr ::std::uintptr_t rva = 0x21456610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CmdInternal"; using Fn = Fn_get_CmdInternal; };
    ::UnityEngine::Rendering::CommandBuffer* get_CmdInternal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFEREXT_GET_CMDINTERNAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::CommandBuffer* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFEREXT_GET_CMDINTERNAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_sizeInBytes = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_sizeInBytes { static constexpr ::std::uintptr_t rva = 0x21456620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_sizeInBytes"; using Fn = Fn_get_sizeInBytes; };
    ::System::Int32 get_sizeInBytes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFEREXT_GET_SIZEINBYTES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFEREXT_GET_SIZEINBYTES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UseCustomCmd = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_UseCustomCmd { static constexpr ::std::uintptr_t rva = 0x21456660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UseCustomCmd"; using Fn = Fn_get_UseCustomCmd; };
    ::System::Boolean get_UseCustomCmd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFEREXT_GET_USECUSTOMCMD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFEREXT_GET_USECUSTOMCMD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UseCustomCmd = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_UseCustomCmd { static constexpr ::std::uintptr_t rva = 0x21456680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UseCustomCmd"; using Fn = Fn_set_UseCustomCmd; };
    ::System::Void set_UseCustomCmd(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFEREXT_SET_USECUSTOMCMD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFEREXT_SET_USECUSTOMCMD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsSystemCmdValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSystemCmdValid { static constexpr ::std::uintptr_t rva = 0x214544C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSystemCmdValid"; using Fn = Fn_get_IsSystemCmdValid; };
    ::System::Boolean get_IsSystemCmdValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFEREXT_GET_ISSYSTEMCMDVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFEREXT_GET_ISSYSTEMCMDVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_DepthBufferFormatFromBits = ::UnityEngine::Rendering::DepthBufferFormat (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_DepthBufferFormatFromBits { static constexpr ::std::uintptr_t rva = 0x21455160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DepthBufferFormatFromBits"; using Fn = Fn_m_DepthBufferFormatFromBits; };
    ::UnityEngine::Rendering::DepthBufferFormat m_DepthBufferFormatFromBits(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFEREXT_DEPTHBUFFERFORMATFROMBITS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::DepthBufferFormat (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFEREXT_DEPTHBUFFERFORMATFROMBITS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetOrClearFlags = ::UnityEngine::Rendering::RenderTextureFlags (*)(void*, ::UnityEngine::Rendering::RenderTextureFlags, ::UnityEngine::Rendering::RenderTextureFlags, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_SetOrClearFlags { static constexpr ::std::uintptr_t rva = 0x21455180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetOrClearFlags"; using Fn = Fn_m_SetOrClearFlags; };
    ::UnityEngine::Rendering::RenderTextureFlags m_SetOrClearFlags(::UnityEngine::Rendering::RenderTextureFlags a1, ::UnityEngine::Rendering::RenderTextureFlags a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFEREXT_SETORCLEARFLAGS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::RenderTextureFlags (*)(void*, ::UnityEngine::Rendering::RenderTextureFlags, ::UnityEngine::Rendering::RenderTextureFlags, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFEREXT_SETORCLEARFLAGS_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_PutRT = ::System::UInt32 (*)(void*, ::UnityEngine::Rendering::RenderTargetIdentifier*, const ::MethodInfo*);
    struct Hook_m_PutRT { static constexpr ::std::uintptr_t rva = 0x21454E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PutRT"; using Fn = Fn_m_PutRT; };
    ::System::UInt32 m_PutRT(::UnityEngine::Rendering::RenderTargetIdentifier* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFEREXT_PUTRT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::UnityEngine::Rendering::RenderTargetIdentifier*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFEREXT_PUTRT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_PutRT_2 = ::System::UInt32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_PutRT_2 { static constexpr ::std::uintptr_t rva = 0x21456690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PutRT"; using Fn = Fn_m_PutRT_2; };
    ::System::UInt32 m_PutRT_2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFEREXT_PUTRT_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFEREXT_PUTRT_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetTexType = ::UnityEngine::Rendering::BuiltinRenderTextureType (*)(void*, ::UnityEngine::Texture*, const ::MethodInfo*);
    struct Hook_m_GetTexType { static constexpr ::std::uintptr_t rva = 0x214566E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetTexType"; using Fn = Fn_m_GetTexType; };
    ::UnityEngine::Rendering::BuiltinRenderTextureType m_GetTexType(::UnityEngine::Texture* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFEREXT_GETTEXTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::BuiltinRenderTextureType (*)(void*, ::UnityEngine::Texture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFEREXT_GETTEXTYPE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetTemporaryRT = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::FilterMode, const ::MethodInfo*);
    struct Hook_m_GetTemporaryRT { static constexpr ::std::uintptr_t rva = 0x214551A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetTemporaryRT"; using Fn = Fn_m_GetTemporaryRT; };
    ::System::Void m_GetTemporaryRT(::System::Int32 a1, ::UnityEngine::FilterMode a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFEREXT_GETTEMPORARYRT_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::FilterMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFEREXT_GETTEMPORARYRT_OFFSET_3);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_SetRenderTarget = ::System::Void (*)(void*, ::UnityEngine::Rendering::RenderTargetIdentifier*, ::UnityEngine::Rendering::RenderBufferLoadAction, ::UnityEngine::Rendering::RenderBufferStoreAction, ::UnityEngine::Rendering::RenderBufferLoadAction, ::UnityEngine::Rendering::RenderBufferStoreAction, const ::MethodInfo*);
    struct Hook_m_SetRenderTarget { static constexpr ::std::uintptr_t rva = 0x21455450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetRenderTarget"; using Fn = Fn_m_SetRenderTarget; };
    ::System::Void m_SetRenderTarget(::UnityEngine::Rendering::RenderTargetIdentifier* a1, ::UnityEngine::Rendering::RenderBufferLoadAction a2, ::UnityEngine::Rendering::RenderBufferStoreAction a3, ::UnityEngine::Rendering::RenderBufferLoadAction a4, ::UnityEngine::Rendering::RenderBufferStoreAction a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFEREXT_SETRENDERTARGET_OFFSET_6 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::RenderTargetIdentifier*, ::UnityEngine::Rendering::RenderBufferLoadAction, ::UnityEngine::Rendering::RenderBufferStoreAction, ::UnityEngine::Rendering::RenderBufferLoadAction, ::UnityEngine::Rendering::RenderBufferStoreAction, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFEREXT_SETRENDERTARGET_OFFSET_6);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_m_AddSetRenderTarget = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Rendering::RenderTargetIdentifier*, ::UnityEngine::Rendering::RenderBufferLoadAction, ::UnityEngine::Rendering::RenderBufferStoreAction, ::System::Int32, ::UnityEngine::CubemapFace, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_AddSetRenderTarget { static constexpr ::std::uintptr_t rva = 0x21455EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddSetRenderTarget"; using Fn = Fn_m_AddSetRenderTarget; };
    ::System::Void m_AddSetRenderTarget(::System::Int32 a1, ::UnityEngine::Rendering::RenderTargetIdentifier* a2, ::UnityEngine::Rendering::RenderBufferLoadAction a3, ::UnityEngine::Rendering::RenderBufferStoreAction a4, ::System::Int32 a5, ::UnityEngine::CubemapFace a6, ::System::Int32 a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFEREXT_ADDSETRENDERTARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Rendering::RenderTargetIdentifier*, ::UnityEngine::Rendering::RenderBufferLoadAction, ::UnityEngine::Rendering::RenderBufferStoreAction, ::System::Int32, ::UnityEngine::CubemapFace, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFEREXT_ADDSETRENDERTARGET_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CommandBufferExt) == 0x30, "CommandBufferExt size mismatch");
static_assert(offsetof(CommandBufferExt, m_CmdInternal_k_u_BackingField) == 0x10, "CommandBufferExt.m_CmdInternal_k_u_BackingField offset mismatch");
static_assert(offsetof(CommandBufferExt, m_Buffer) == 0x18, "CommandBufferExt.m_Buffer offset mismatch");
static_assert(offsetof(CommandBufferExt, m_RTIndex) == 0x20, "CommandBufferExt.m_RTIndex offset mismatch");
static_assert(offsetof(CommandBufferExt, m_UseCustomCmd) == 0x28, "CommandBufferExt.m_UseCustomCmd offset mismatch");
static_assert(offsetof(CommandBufferExt, m_Dispose) == 0x29, "CommandBufferExt.m_Dispose offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
