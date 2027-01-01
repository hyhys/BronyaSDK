#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_CustomRP_903577/cr/CRPPostprocessSubPass2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/RenderTextureDescriptor.h"

#define RPG_CUSTOMRP_RPGLENSGLITCHRENDERER_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC69CD0)
#define RPG_CUSTOMRP_RPGLENSGLITCHRENDERER_UPDATE_OFFSET UNITYSDK_OFFSET(0x1EC69D40)
#define RPG_CUSTOMRP_RPGLENSGLITCHRENDERER_FRAMECLEANUP_OFFSET UNITYSDK_OFFSET(0x1EC69D80)
#define RPG_CUSTOMRP_RPGLENSGLITCHRENDERER_SETRENDERTARGET_OFFSET UNITYSDK_OFFSET(0x1EC69E40)
#define RPG_CUSTOMRP_RPGLENSGLITCHRENDERER_SETPARAM_OFFSET UNITYSDK_OFFSET(0x1EC69E50)
#define RPG_CUSTOMRP_RPGLENSGLITCHRENDERER_INNEREXECUTE_OFFSET UNITYSDK_OFFSET(0x1EC6A440)

namespace RPG::CustomRP {
namespace offsets {
struct RPGLensGlitchRenderer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39414u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_settings = 0x28u;
    static constexpr ::std::size_t kField_m_GlitchMat = 0x30u;
    static constexpr ::std::size_t kField_m_RenderTarget = 0x38u;
    static constexpr ::std::size_t kField_glitchCopyDesc = 0x3Cu;
    static constexpr ::std::size_t kField_m_PPGlitchCopy = 0x6Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC69CD0u;
    static constexpr ::std::uintptr_t kRva_Update = 0x1EC69D40u;
    static constexpr int kSlot_Update = 6;
    static constexpr ::std::uintptr_t kRva_FrameCleanup = 0x1EC69D80u;
    static constexpr int kSlot_FrameCleanup = 7;
    static constexpr ::std::uintptr_t kRva_setRenderTarget = 0x1EC69E40u;
    static constexpr ::std::uintptr_t kRva_setParam = 0x1EC69E50u;
    static constexpr ::std::uintptr_t kRva_InnerExecute = 0x1EC6A440u;
    static constexpr int kSlot_InnerExecute = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RPGLensGlitchRenderer_TypeDefinitionIndex = 39414u;
#pragma pack(push, 1)
class RPGLensGlitchRenderer : public ::RPG::CustomRP::CRPPostprocessSubPass2 {
public:
    ::RPG::CustomRP::RPGLensGlitch* settings; // 0x28
    ::UnityEngine::Material* m_GlitchMat; // 0x30
    ::System::Int32 m_RenderTarget; // 0x38
    ::UnityEngine::RenderTextureDescriptor glitchCopyDesc; // 0x3C
    ::System::Int32 m_PPGlitchCopy; // 0x6C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::CustomRP::MaterialLibrary*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC69CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::CustomRP::MaterialLibrary* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPGLENSGLITCHRENDERER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::CustomRP::MaterialLibrary*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPGLENSGLITCHRENDERER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Update = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x1EC69D40u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Boolean Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPGLENSGLITCHRENDERER_UPDATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPGLENSGLITCHRENDERER_UPDATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Update() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_FrameCleanup = ::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, const ::MethodInfo*);
    struct Hook_FrameCleanup { static constexpr ::std::uintptr_t rva = 0x1EC69D80u; static constexpr int slot = 7; static constexpr ::std::string_view name = "FrameCleanup"; using Fn = Fn_FrameCleanup; };
    ::System::Void FrameCleanup(::UnityEngine::Rendering::CommandBuffer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPGLENSGLITCHRENDERER_FRAMECLEANUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPGLENSGLITCHRENDERER_FRAMECLEANUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_FrameCleanup(::UnityEngine::Rendering::CommandBuffer* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_setRenderTarget = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_setRenderTarget { static constexpr ::std::uintptr_t rva = 0x1EC69E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "setRenderTarget"; using Fn = Fn_setRenderTarget; };
    ::System::Void setRenderTarget(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPGLENSGLITCHRENDERER_SETRENDERTARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPGLENSGLITCHRENDERER_SETRENDERTARGET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_setParam = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_setParam { static constexpr ::std::uintptr_t rva = 0x1EC69E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "setParam"; using Fn = Fn_setParam; };
    ::System::Void setParam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPGLENSGLITCHRENDERER_SETPARAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPGLENSGLITCHRENDERER_SETPARAM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InnerExecute = ::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, const ::MethodInfo*);
    struct Hook_InnerExecute { static constexpr ::std::uintptr_t rva = 0x1EC6A440u; static constexpr int slot = 9; static constexpr ::std::string_view name = "InnerExecute"; using Fn = Fn_InnerExecute; };
    ::System::Void InnerExecute(::UnityEngine::Rendering::CommandBuffer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPGLENSGLITCHRENDERER_INNEREXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPGLENSGLITCHRENDERER_INNEREXECUTE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_InnerExecute(::UnityEngine::Rendering::CommandBuffer* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RPGLensGlitchRenderer) == 0x70, "RPGLensGlitchRenderer size mismatch");
static_assert(offsetof(RPGLensGlitchRenderer, settings) == 0x28, "RPGLensGlitchRenderer.settings offset mismatch");
static_assert(offsetof(RPGLensGlitchRenderer, m_GlitchMat) == 0x30, "RPGLensGlitchRenderer.m_GlitchMat offset mismatch");
static_assert(offsetof(RPGLensGlitchRenderer, m_RenderTarget) == 0x38, "RPGLensGlitchRenderer.m_RenderTarget offset mismatch");
static_assert(offsetof(RPGLensGlitchRenderer, glitchCopyDesc) == 0x3C, "RPGLensGlitchRenderer.glitchCopyDesc offset mismatch");
static_assert(offsetof(RPGLensGlitchRenderer, m_PPGlitchCopy) == 0x6C, "RPGLensGlitchRenderer.m_PPGlitchCopy offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
