#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/RenderBufferLoadAction.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/RenderBufferStoreAction.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/RenderTargetIdentifier.h"

#define UNITYENGINE_RENDERING_RENDERTARGETBINDING_GET_COLORRENDERTARGETS_OFFSET UNITYSDK_OFFSET(0x1D30)
#define UNITYENGINE_RENDERING_RENDERTARGETBINDING_SET_COLORRENDERTARGETS_OFFSET UNITYSDK_OFFSET(0x9AB0)
#define UNITYENGINE_RENDERING_RENDERTARGETBINDING_GET_DEPTHRENDERTARGET_OFFSET UNITYSDK_OFFSET(0x30B04D0)
#define UNITYENGINE_RENDERING_RENDERTARGETBINDING_SET_DEPTHRENDERTARGET_OFFSET UNITYSDK_OFFSET(0x3F163B0)
#define UNITYENGINE_RENDERING_RENDERTARGETBINDING_GET_COLORLOADACTIONS_OFFSET UNITYSDK_OFFSET(0x2080)
#define UNITYENGINE_RENDERING_RENDERTARGETBINDING_SET_COLORLOADACTIONS_OFFSET UNITYSDK_OFFSET(0xB340)
#define UNITYENGINE_RENDERING_RENDERTARGETBINDING_GET_COLORSTOREACTIONS_OFFSET UNITYSDK_OFFSET(0x2090)
#define UNITYENGINE_RENDERING_RENDERTARGETBINDING_SET_COLORSTOREACTIONS_OFFSET UNITYSDK_OFFSET(0x24709D0)
#define UNITYENGINE_RENDERING_RENDERTARGETBINDING_GET_DEPTHLOADACTION_OFFSET UNITYSDK_OFFSET(0x3F163D0)
#define UNITYENGINE_RENDERING_RENDERTARGETBINDING_SET_DEPTHLOADACTION_OFFSET UNITYSDK_OFFSET(0x3F163E0)
#define UNITYENGINE_RENDERING_RENDERTARGETBINDING_GET_DEPTHSTOREACTION_OFFSET UNITYSDK_OFFSET(0x3F163F0)
#define UNITYENGINE_RENDERING_RENDERTARGETBINDING_SET_DEPTHSTOREACTION_OFFSET UNITYSDK_OFFSET(0x3F16400)

namespace UnityEngine::Rendering {
namespace offsets {
struct RenderTargetBinding_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4717u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ColorRenderTargets = 0x0u;
    static constexpr ::std::size_t kField_m_DepthRenderTarget = 0x8u;
    static constexpr ::std::size_t kField_m_ColorLoadActions = 0x30u;
    static constexpr ::std::size_t kField_m_ColorStoreActions = 0x38u;
    static constexpr ::std::size_t kField_m_DepthLoadAction = 0x40u;
    static constexpr ::std::size_t kField_m_DepthStoreAction = 0x44u;
    static constexpr ::std::uintptr_t kRva_get_colorRenderTargets = 0x1D30u;
    static constexpr ::std::uintptr_t kRva_set_colorRenderTargets = 0x9AB0u;
    static constexpr ::std::uintptr_t kRva_get_depthRenderTarget = 0x30B04D0u;
    static constexpr ::std::uintptr_t kRva_set_depthRenderTarget = 0x3F163B0u;
    static constexpr ::std::uintptr_t kRva_get_colorLoadActions = 0x2080u;
    static constexpr ::std::uintptr_t kRva_set_colorLoadActions = 0xB340u;
    static constexpr ::std::uintptr_t kRva_get_colorStoreActions = 0x2090u;
    static constexpr ::std::uintptr_t kRva_set_colorStoreActions = 0x24709D0u;
    static constexpr ::std::uintptr_t kRva_get_depthLoadAction = 0x3F163D0u;
    static constexpr ::std::uintptr_t kRva_set_depthLoadAction = 0x3F163E0u;
    static constexpr ::std::uintptr_t kRva_get_depthStoreAction = 0x3F163F0u;
    static constexpr ::std::uintptr_t kRva_set_depthStoreAction = 0x3F16400u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RenderTargetBinding_TypeDefinitionIndex = 4717u;
#pragma pack(push, 1)
struct RenderTargetBinding {
    ::Il2CppArray<::UnityEngine::Rendering::RenderTargetIdentifier>* m_ColorRenderTargets; // 0x0
    ::UnityEngine::Rendering::RenderTargetIdentifier m_DepthRenderTarget; // 0x8
    ::Il2CppArray<::UnityEngine::Rendering::RenderBufferLoadAction>* m_ColorLoadActions; // 0x30
    ::Il2CppArray<::UnityEngine::Rendering::RenderBufferStoreAction>* m_ColorStoreActions; // 0x38
    ::UnityEngine::Rendering::RenderBufferLoadAction m_DepthLoadAction; // 0x40
    ::UnityEngine::Rendering::RenderBufferStoreAction m_DepthStoreAction; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_colorRenderTargets = ::Il2CppArray<::UnityEngine::Rendering::RenderTargetIdentifier>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_colorRenderTargets { static constexpr ::std::uintptr_t rva = 0x1D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_colorRenderTargets"; using Fn = Fn_get_colorRenderTargets; };
    ::Il2CppArray<::UnityEngine::Rendering::RenderTargetIdentifier>* get_colorRenderTargets(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_RENDERTARGETBINDING_GET_COLORRENDERTARGETS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Rendering::RenderTargetIdentifier>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_RENDERTARGETBINDING_GET_COLORRENDERTARGETS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_colorRenderTargets = ::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Rendering::RenderTargetIdentifier>*, const ::MethodInfo*);
    struct Hook_set_colorRenderTargets { static constexpr ::std::uintptr_t rva = 0x9AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_colorRenderTargets"; using Fn = Fn_set_colorRenderTargets; };
    ::System::Void set_colorRenderTargets(::Il2CppArray<::UnityEngine::Rendering::RenderTargetIdentifier>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_RENDERTARGETBINDING_SET_COLORRENDERTARGETS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Rendering::RenderTargetIdentifier>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_RENDERTARGETBINDING_SET_COLORRENDERTARGETS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_depthRenderTarget = ::UnityEngine::Rendering::RenderTargetIdentifier (*)(void*, const ::MethodInfo*);
    struct Hook_get_depthRenderTarget { static constexpr ::std::uintptr_t rva = 0x30B04D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_depthRenderTarget"; using Fn = Fn_get_depthRenderTarget; };
    ::UnityEngine::Rendering::RenderTargetIdentifier get_depthRenderTarget(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_RENDERTARGETBINDING_GET_DEPTHRENDERTARGET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::RenderTargetIdentifier (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_RENDERTARGETBINDING_GET_DEPTHRENDERTARGET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_depthRenderTarget = ::System::Void (*)(void*, ::UnityEngine::Rendering::RenderTargetIdentifier, const ::MethodInfo*);
    struct Hook_set_depthRenderTarget { static constexpr ::std::uintptr_t rva = 0x3F163B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_depthRenderTarget"; using Fn = Fn_set_depthRenderTarget; };
    ::System::Void set_depthRenderTarget(::UnityEngine::Rendering::RenderTargetIdentifier a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_RENDERTARGETBINDING_SET_DEPTHRENDERTARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::RenderTargetIdentifier, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_RENDERTARGETBINDING_SET_DEPTHRENDERTARGET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_colorLoadActions = ::Il2CppArray<::UnityEngine::Rendering::RenderBufferLoadAction>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_colorLoadActions { static constexpr ::std::uintptr_t rva = 0x2080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_colorLoadActions"; using Fn = Fn_get_colorLoadActions; };
    ::Il2CppArray<::UnityEngine::Rendering::RenderBufferLoadAction>* get_colorLoadActions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_RENDERTARGETBINDING_GET_COLORLOADACTIONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Rendering::RenderBufferLoadAction>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_RENDERTARGETBINDING_GET_COLORLOADACTIONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_colorLoadActions = ::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Rendering::RenderBufferLoadAction>*, const ::MethodInfo*);
    struct Hook_set_colorLoadActions { static constexpr ::std::uintptr_t rva = 0xB340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_colorLoadActions"; using Fn = Fn_set_colorLoadActions; };
    ::System::Void set_colorLoadActions(::Il2CppArray<::UnityEngine::Rendering::RenderBufferLoadAction>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_RENDERTARGETBINDING_SET_COLORLOADACTIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Rendering::RenderBufferLoadAction>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_RENDERTARGETBINDING_SET_COLORLOADACTIONS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_colorStoreActions = ::Il2CppArray<::UnityEngine::Rendering::RenderBufferStoreAction>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_colorStoreActions { static constexpr ::std::uintptr_t rva = 0x2090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_colorStoreActions"; using Fn = Fn_get_colorStoreActions; };
    ::Il2CppArray<::UnityEngine::Rendering::RenderBufferStoreAction>* get_colorStoreActions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_RENDERTARGETBINDING_GET_COLORSTOREACTIONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Rendering::RenderBufferStoreAction>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_RENDERTARGETBINDING_GET_COLORSTOREACTIONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_colorStoreActions = ::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Rendering::RenderBufferStoreAction>*, const ::MethodInfo*);
    struct Hook_set_colorStoreActions { static constexpr ::std::uintptr_t rva = 0x24709D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_colorStoreActions"; using Fn = Fn_set_colorStoreActions; };
    ::System::Void set_colorStoreActions(::Il2CppArray<::UnityEngine::Rendering::RenderBufferStoreAction>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_RENDERTARGETBINDING_SET_COLORSTOREACTIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Rendering::RenderBufferStoreAction>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_RENDERTARGETBINDING_SET_COLORSTOREACTIONS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_depthLoadAction = ::UnityEngine::Rendering::RenderBufferLoadAction (*)(void*, const ::MethodInfo*);
    struct Hook_get_depthLoadAction { static constexpr ::std::uintptr_t rva = 0x3F163D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_depthLoadAction"; using Fn = Fn_get_depthLoadAction; };
    ::UnityEngine::Rendering::RenderBufferLoadAction get_depthLoadAction(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_RENDERTARGETBINDING_GET_DEPTHLOADACTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::RenderBufferLoadAction (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_RENDERTARGETBINDING_GET_DEPTHLOADACTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_depthLoadAction = ::System::Void (*)(void*, ::UnityEngine::Rendering::RenderBufferLoadAction, const ::MethodInfo*);
    struct Hook_set_depthLoadAction { static constexpr ::std::uintptr_t rva = 0x3F163E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_depthLoadAction"; using Fn = Fn_set_depthLoadAction; };
    ::System::Void set_depthLoadAction(::UnityEngine::Rendering::RenderBufferLoadAction a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_RENDERTARGETBINDING_SET_DEPTHLOADACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::RenderBufferLoadAction, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_RENDERTARGETBINDING_SET_DEPTHLOADACTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_depthStoreAction = ::UnityEngine::Rendering::RenderBufferStoreAction (*)(void*, const ::MethodInfo*);
    struct Hook_get_depthStoreAction { static constexpr ::std::uintptr_t rva = 0x3F163F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_depthStoreAction"; using Fn = Fn_get_depthStoreAction; };
    ::UnityEngine::Rendering::RenderBufferStoreAction get_depthStoreAction(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_RENDERTARGETBINDING_GET_DEPTHSTOREACTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::RenderBufferStoreAction (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_RENDERTARGETBINDING_GET_DEPTHSTOREACTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_depthStoreAction = ::System::Void (*)(void*, ::UnityEngine::Rendering::RenderBufferStoreAction, const ::MethodInfo*);
    struct Hook_set_depthStoreAction { static constexpr ::std::uintptr_t rva = 0x3F16400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_depthStoreAction"; using Fn = Fn_set_depthStoreAction; };
    ::System::Void set_depthStoreAction(::UnityEngine::Rendering::RenderBufferStoreAction a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_RENDERTARGETBINDING_SET_DEPTHSTOREACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::RenderBufferStoreAction, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_RENDERTARGETBINDING_SET_DEPTHSTOREACTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RenderTargetBinding) == 0x48, "RenderTargetBinding size mismatch");
static_assert(offsetof(RenderTargetBinding, m_ColorRenderTargets) == 0x0, "RenderTargetBinding.m_ColorRenderTargets offset mismatch");
static_assert(offsetof(RenderTargetBinding, m_DepthRenderTarget) == 0x8, "RenderTargetBinding.m_DepthRenderTarget offset mismatch");
static_assert(offsetof(RenderTargetBinding, m_ColorLoadActions) == 0x30, "RenderTargetBinding.m_ColorLoadActions offset mismatch");
static_assert(offsetof(RenderTargetBinding, m_ColorStoreActions) == 0x38, "RenderTargetBinding.m_ColorStoreActions offset mismatch");
static_assert(offsetof(RenderTargetBinding, m_DepthLoadAction) == 0x40, "RenderTargetBinding.m_DepthLoadAction offset mismatch");
static_assert(offsetof(RenderTargetBinding, m_DepthStoreAction) == 0x44, "RenderTargetBinding.m_DepthStoreAction offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
