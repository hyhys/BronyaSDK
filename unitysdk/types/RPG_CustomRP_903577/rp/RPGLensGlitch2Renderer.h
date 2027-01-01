#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_CustomRP_903577/cr/CRPPostprocessSubPass2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/RenderTextureDescriptor.h"

#define RPG_CUSTOMRP_RPGLENSGLITCH2RENDERER_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC694C0)
#define RPG_CUSTOMRP_RPGLENSGLITCH2RENDERER_UPDATE_OFFSET UNITYSDK_OFFSET(0x1EC694F0)
#define RPG_CUSTOMRP_RPGLENSGLITCH2RENDERER_FRAMECLEANUP_OFFSET UNITYSDK_OFFSET(0x1EC69530)
#define RPG_CUSTOMRP_RPGLENSGLITCH2RENDERER_SETRENDERTARGET_OFFSET UNITYSDK_OFFSET(0x1EC69540)
#define RPG_CUSTOMRP_RPGLENSGLITCH2RENDERER_SETRENDERSOURCE_OFFSET UNITYSDK_OFFSET(0x1EC69550)
#define RPG_CUSTOMRP_RPGLENSGLITCH2RENDERER_SETPARAM_OFFSET UNITYSDK_OFFSET(0x1EC69560)
#define RPG_CUSTOMRP_RPGLENSGLITCH2RENDERER_INNEREXECUTE_OFFSET UNITYSDK_OFFSET(0x1EC69C00)

namespace RPG::CustomRP {
namespace offsets {
struct RPGLensGlitch2Renderer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39416u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_settings = 0x28u;
    static constexpr ::std::size_t kField_m_GlitchMat = 0x30u;
    static constexpr ::std::size_t kField_m_RenderTarget = 0x38u;
    static constexpr ::std::size_t kField_m_RenderSource = 0x3Cu;
    static constexpr ::std::size_t kField_glitch2CopyDesc = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC694C0u;
    static constexpr ::std::uintptr_t kRva_Update = 0x1EC694F0u;
    static constexpr int kSlot_Update = 6;
    static constexpr ::std::uintptr_t kRva_FrameCleanup = 0x1EC69530u;
    static constexpr int kSlot_FrameCleanup = 7;
    static constexpr ::std::uintptr_t kRva_setRenderTarget = 0x1EC69540u;
    static constexpr ::std::uintptr_t kRva_setRenderSource = 0x1EC69550u;
    static constexpr ::std::uintptr_t kRva_setParam = 0x1EC69560u;
    static constexpr ::std::uintptr_t kRva_InnerExecute = 0x1EC69C00u;
    static constexpr int kSlot_InnerExecute = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RPGLensGlitch2Renderer_TypeDefinitionIndex = 39416u;
#pragma pack(push, 1)
class RPGLensGlitch2Renderer : public ::RPG::CustomRP::CRPPostprocessSubPass2 {
public:
    ::RPG::CustomRP::RPGLensGlitch2* settings; // 0x28
    ::UnityEngine::Material* m_GlitchMat; // 0x30
    ::System::Int32 m_RenderTarget; // 0x38
    ::System::Int32 m_RenderSource; // 0x3C
    ::UnityEngine::RenderTextureDescriptor glitch2CopyDesc; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::CustomRP::MaterialLibrary*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC694C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::CustomRP::MaterialLibrary* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPGLENSGLITCH2RENDERER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::CustomRP::MaterialLibrary*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPGLENSGLITCH2RENDERER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Update = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x1EC694F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Boolean Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPGLENSGLITCH2RENDERER_UPDATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPGLENSGLITCH2RENDERER_UPDATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Update() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_FrameCleanup = ::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, const ::MethodInfo*);
    struct Hook_FrameCleanup { static constexpr ::std::uintptr_t rva = 0x1EC69530u; static constexpr int slot = 7; static constexpr ::std::string_view name = "FrameCleanup"; using Fn = Fn_FrameCleanup; };
    ::System::Void FrameCleanup(::UnityEngine::Rendering::CommandBuffer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPGLENSGLITCH2RENDERER_FRAMECLEANUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPGLENSGLITCH2RENDERER_FRAMECLEANUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_FrameCleanup(::UnityEngine::Rendering::CommandBuffer* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_setRenderTarget = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_setRenderTarget { static constexpr ::std::uintptr_t rva = 0x1EC69540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "setRenderTarget"; using Fn = Fn_setRenderTarget; };
    ::System::Void setRenderTarget(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPGLENSGLITCH2RENDERER_SETRENDERTARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPGLENSGLITCH2RENDERER_SETRENDERTARGET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_setRenderSource = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_setRenderSource { static constexpr ::std::uintptr_t rva = 0x1EC69550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "setRenderSource"; using Fn = Fn_setRenderSource; };
    ::System::Void setRenderSource(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPGLENSGLITCH2RENDERER_SETRENDERSOURCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPGLENSGLITCH2RENDERER_SETRENDERSOURCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_setParam = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_setParam { static constexpr ::std::uintptr_t rva = 0x1EC69560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "setParam"; using Fn = Fn_setParam; };
    ::System::Void setParam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPGLENSGLITCH2RENDERER_SETPARAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPGLENSGLITCH2RENDERER_SETPARAM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InnerExecute = ::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, const ::MethodInfo*);
    struct Hook_InnerExecute { static constexpr ::std::uintptr_t rva = 0x1EC69C00u; static constexpr int slot = 9; static constexpr ::std::string_view name = "InnerExecute"; using Fn = Fn_InnerExecute; };
    ::System::Void InnerExecute(::UnityEngine::Rendering::CommandBuffer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPGLENSGLITCH2RENDERER_INNEREXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPGLENSGLITCH2RENDERER_INNEREXECUTE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_InnerExecute(::UnityEngine::Rendering::CommandBuffer* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RPGLensGlitch2Renderer) == 0x70, "RPGLensGlitch2Renderer size mismatch");
static_assert(offsetof(RPGLensGlitch2Renderer, settings) == 0x28, "RPGLensGlitch2Renderer.settings offset mismatch");
static_assert(offsetof(RPGLensGlitch2Renderer, m_GlitchMat) == 0x30, "RPGLensGlitch2Renderer.m_GlitchMat offset mismatch");
static_assert(offsetof(RPGLensGlitch2Renderer, m_RenderTarget) == 0x38, "RPGLensGlitch2Renderer.m_RenderTarget offset mismatch");
static_assert(offsetof(RPGLensGlitch2Renderer, m_RenderSource) == 0x3C, "RPGLensGlitch2Renderer.m_RenderSource offset mismatch");
static_assert(offsetof(RPGLensGlitch2Renderer, glitch2CopyDesc) == 0x40, "RPGLensGlitch2Renderer.glitch2CopyDesc offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
