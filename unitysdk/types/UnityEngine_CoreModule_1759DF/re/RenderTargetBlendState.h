#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_RENDERING_RENDERTARGETBLENDSTATE_GET_WRITEMASK_OFFSET UNITYSDK_OFFSET(0xC800)
#define UNITYENGINE_RENDERING_RENDERTARGETBLENDSTATE_SET_WRITEMASK_OFFSET UNITYSDK_OFFSET(0x2A020)
#define UNITYENGINE_RENDERING_RENDERTARGETBLENDSTATE_GET_SOURCECOLORBLENDMODE_OFFSET UNITYSDK_OFFSET(0x2A030)
#define UNITYENGINE_RENDERING_RENDERTARGETBLENDSTATE_SET_SOURCECOLORBLENDMODE_OFFSET UNITYSDK_OFFSET(0x2A040)
#define UNITYENGINE_RENDERING_RENDERTARGETBLENDSTATE_GET_DESTINATIONCOLORBLENDMODE_OFFSET UNITYSDK_OFFSET(0xF8C30)
#define UNITYENGINE_RENDERING_RENDERTARGETBLENDSTATE_SET_DESTINATIONCOLORBLENDMODE_OFFSET UNITYSDK_OFFSET(0xF8C40)
#define UNITYENGINE_RENDERING_RENDERTARGETBLENDSTATE_GET_SOURCEALPHABLENDMODE_OFFSET UNITYSDK_OFFSET(0xF8C50)
#define UNITYENGINE_RENDERING_RENDERTARGETBLENDSTATE_SET_SOURCEALPHABLENDMODE_OFFSET UNITYSDK_OFFSET(0xF8C60)
#define UNITYENGINE_RENDERING_RENDERTARGETBLENDSTATE_GET_DESTINATIONALPHABLENDMODE_OFFSET UNITYSDK_OFFSET(0x173A0)
#define UNITYENGINE_RENDERING_RENDERTARGETBLENDSTATE_SET_DESTINATIONALPHABLENDMODE_OFFSET UNITYSDK_OFFSET(0x1C4F0)
#define UNITYENGINE_RENDERING_RENDERTARGETBLENDSTATE_GET_COLORBLENDOPERATION_OFFSET UNITYSDK_OFFSET(0xF1CF0)
#define UNITYENGINE_RENDERING_RENDERTARGETBLENDSTATE_SET_COLORBLENDOPERATION_OFFSET UNITYSDK_OFFSET(0xF1D00)
#define UNITYENGINE_RENDERING_RENDERTARGETBLENDSTATE_GET_ALPHABLENDOPERATION_OFFSET UNITYSDK_OFFSET(0x3EBFF90)
#define UNITYENGINE_RENDERING_RENDERTARGETBLENDSTATE_SET_ALPHABLENDOPERATION_OFFSET UNITYSDK_OFFSET(0x3EFF650)
#define UNITYENGINE_RENDERING_RENDERTARGETBLENDSTATE_EQUALS_OFFSET UNITYSDK_OFFSET(0x3F16410)
#define UNITYENGINE_RENDERING_RENDERTARGETBLENDSTATE_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x3F16470)
#define UNITYENGINE_RENDERING_RENDERTARGETBLENDSTATE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x3F16510)

namespace UnityEngine::Rendering {
namespace offsets {
struct RenderTargetBlendState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4771u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_WriteMask = 0x0u;
    static constexpr ::std::size_t kField_m_SourceColorBlendMode = 0x1u;
    static constexpr ::std::size_t kField_m_DestinationColorBlendMode = 0x2u;
    static constexpr ::std::size_t kField_m_SourceAlphaBlendMode = 0x3u;
    static constexpr ::std::size_t kField_m_DestinationAlphaBlendMode = 0x4u;
    static constexpr ::std::size_t kField_m_ColorBlendOperation = 0x5u;
    static constexpr ::std::size_t kField_m_AlphaBlendOperation = 0x6u;
    static constexpr ::std::size_t kField_m_Padding = 0x7u;
    static constexpr ::std::uintptr_t kRva_get_writeMask = 0xC800u;
    static constexpr ::std::uintptr_t kRva_set_writeMask = 0x2A020u;
    static constexpr ::std::uintptr_t kRva_get_sourceColorBlendMode = 0x2A030u;
    static constexpr ::std::uintptr_t kRva_set_sourceColorBlendMode = 0x2A040u;
    static constexpr ::std::uintptr_t kRva_get_destinationColorBlendMode = 0xF8C30u;
    static constexpr ::std::uintptr_t kRva_set_destinationColorBlendMode = 0xF8C40u;
    static constexpr ::std::uintptr_t kRva_get_sourceAlphaBlendMode = 0xF8C50u;
    static constexpr ::std::uintptr_t kRva_set_sourceAlphaBlendMode = 0xF8C60u;
    static constexpr ::std::uintptr_t kRva_get_destinationAlphaBlendMode = 0x173A0u;
    static constexpr ::std::uintptr_t kRva_set_destinationAlphaBlendMode = 0x1C4F0u;
    static constexpr ::std::uintptr_t kRva_get_colorBlendOperation = 0xF1CF0u;
    static constexpr ::std::uintptr_t kRva_set_colorBlendOperation = 0xF1D00u;
    static constexpr ::std::uintptr_t kRva_get_alphaBlendOperation = 0x3EBFF90u;
    static constexpr ::std::uintptr_t kRva_set_alphaBlendOperation = 0x3EFF650u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x3F16410u;
    static constexpr int kSlot_Equals = 4;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x3F16470u;
    static constexpr int kSlot_Equals_2 = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x3F16510u;
    static constexpr int kSlot_GetHashCode = 2;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RenderTargetBlendState_TypeDefinitionIndex = 4771u;
#pragma pack(push, 1)
struct RenderTargetBlendState {
    ::System::Byte m_WriteMask; // 0x0
    ::System::Byte m_SourceColorBlendMode; // 0x1
    ::System::Byte m_DestinationColorBlendMode; // 0x2
    ::System::Byte m_SourceAlphaBlendMode; // 0x3
    ::System::Byte m_DestinationAlphaBlendMode; // 0x4
    ::System::Byte m_ColorBlendOperation; // 0x5
    ::System::Byte m_AlphaBlendOperation; // 0x6
    ::System::Byte m_Padding; // 0x7
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_writeMask = ::UnityEngine::Rendering::ColorWriteMask (*)(void*, const ::MethodInfo*);
    struct Hook_get_writeMask { static constexpr ::std::uintptr_t rva = 0xC800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_writeMask"; using Fn = Fn_get_writeMask; };
    ::UnityEngine::Rendering::ColorWriteMask get_writeMask(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_RENDERTARGETBLENDSTATE_GET_WRITEMASK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::ColorWriteMask (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_RENDERTARGETBLENDSTATE_GET_WRITEMASK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_writeMask = ::System::Void (*)(void*, ::UnityEngine::Rendering::ColorWriteMask, const ::MethodInfo*);
    struct Hook_set_writeMask { static constexpr ::std::uintptr_t rva = 0x2A020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_writeMask"; using Fn = Fn_set_writeMask; };
    ::System::Void set_writeMask(::UnityEngine::Rendering::ColorWriteMask a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_RENDERTARGETBLENDSTATE_SET_WRITEMASK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::ColorWriteMask, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_RENDERTARGETBLENDSTATE_SET_WRITEMASK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_sourceColorBlendMode = ::UnityEngine::Rendering::BlendMode (*)(void*, const ::MethodInfo*);
    struct Hook_get_sourceColorBlendMode { static constexpr ::std::uintptr_t rva = 0x2A030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_sourceColorBlendMode"; using Fn = Fn_get_sourceColorBlendMode; };
    ::UnityEngine::Rendering::BlendMode get_sourceColorBlendMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_RENDERTARGETBLENDSTATE_GET_SOURCECOLORBLENDMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::BlendMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_RENDERTARGETBLENDSTATE_GET_SOURCECOLORBLENDMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_sourceColorBlendMode = ::System::Void (*)(void*, ::UnityEngine::Rendering::BlendMode, const ::MethodInfo*);
    struct Hook_set_sourceColorBlendMode { static constexpr ::std::uintptr_t rva = 0x2A040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_sourceColorBlendMode"; using Fn = Fn_set_sourceColorBlendMode; };
    ::System::Void set_sourceColorBlendMode(::UnityEngine::Rendering::BlendMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_RENDERTARGETBLENDSTATE_SET_SOURCECOLORBLENDMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::BlendMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_RENDERTARGETBLENDSTATE_SET_SOURCECOLORBLENDMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_destinationColorBlendMode = ::UnityEngine::Rendering::BlendMode (*)(void*, const ::MethodInfo*);
    struct Hook_get_destinationColorBlendMode { static constexpr ::std::uintptr_t rva = 0xF8C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_destinationColorBlendMode"; using Fn = Fn_get_destinationColorBlendMode; };
    ::UnityEngine::Rendering::BlendMode get_destinationColorBlendMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_RENDERTARGETBLENDSTATE_GET_DESTINATIONCOLORBLENDMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::BlendMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_RENDERTARGETBLENDSTATE_GET_DESTINATIONCOLORBLENDMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_destinationColorBlendMode = ::System::Void (*)(void*, ::UnityEngine::Rendering::BlendMode, const ::MethodInfo*);
    struct Hook_set_destinationColorBlendMode { static constexpr ::std::uintptr_t rva = 0xF8C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_destinationColorBlendMode"; using Fn = Fn_set_destinationColorBlendMode; };
    ::System::Void set_destinationColorBlendMode(::UnityEngine::Rendering::BlendMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_RENDERTARGETBLENDSTATE_SET_DESTINATIONCOLORBLENDMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::BlendMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_RENDERTARGETBLENDSTATE_SET_DESTINATIONCOLORBLENDMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_sourceAlphaBlendMode = ::UnityEngine::Rendering::BlendMode (*)(void*, const ::MethodInfo*);
    struct Hook_get_sourceAlphaBlendMode { static constexpr ::std::uintptr_t rva = 0xF8C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_sourceAlphaBlendMode"; using Fn = Fn_get_sourceAlphaBlendMode; };
    ::UnityEngine::Rendering::BlendMode get_sourceAlphaBlendMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_RENDERTARGETBLENDSTATE_GET_SOURCEALPHABLENDMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::BlendMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_RENDERTARGETBLENDSTATE_GET_SOURCEALPHABLENDMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_sourceAlphaBlendMode = ::System::Void (*)(void*, ::UnityEngine::Rendering::BlendMode, const ::MethodInfo*);
    struct Hook_set_sourceAlphaBlendMode { static constexpr ::std::uintptr_t rva = 0xF8C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_sourceAlphaBlendMode"; using Fn = Fn_set_sourceAlphaBlendMode; };
    ::System::Void set_sourceAlphaBlendMode(::UnityEngine::Rendering::BlendMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_RENDERTARGETBLENDSTATE_SET_SOURCEALPHABLENDMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::BlendMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_RENDERTARGETBLENDSTATE_SET_SOURCEALPHABLENDMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_destinationAlphaBlendMode = ::UnityEngine::Rendering::BlendMode (*)(void*, const ::MethodInfo*);
    struct Hook_get_destinationAlphaBlendMode { static constexpr ::std::uintptr_t rva = 0x173A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_destinationAlphaBlendMode"; using Fn = Fn_get_destinationAlphaBlendMode; };
    ::UnityEngine::Rendering::BlendMode get_destinationAlphaBlendMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_RENDERTARGETBLENDSTATE_GET_DESTINATIONALPHABLENDMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::BlendMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_RENDERTARGETBLENDSTATE_GET_DESTINATIONALPHABLENDMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_destinationAlphaBlendMode = ::System::Void (*)(void*, ::UnityEngine::Rendering::BlendMode, const ::MethodInfo*);
    struct Hook_set_destinationAlphaBlendMode { static constexpr ::std::uintptr_t rva = 0x1C4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_destinationAlphaBlendMode"; using Fn = Fn_set_destinationAlphaBlendMode; };
    ::System::Void set_destinationAlphaBlendMode(::UnityEngine::Rendering::BlendMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_RENDERTARGETBLENDSTATE_SET_DESTINATIONALPHABLENDMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::BlendMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_RENDERTARGETBLENDSTATE_SET_DESTINATIONALPHABLENDMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_colorBlendOperation = ::UnityEngine::Rendering::BlendOp (*)(void*, const ::MethodInfo*);
    struct Hook_get_colorBlendOperation { static constexpr ::std::uintptr_t rva = 0xF1CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_colorBlendOperation"; using Fn = Fn_get_colorBlendOperation; };
    ::UnityEngine::Rendering::BlendOp get_colorBlendOperation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_RENDERTARGETBLENDSTATE_GET_COLORBLENDOPERATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::BlendOp (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_RENDERTARGETBLENDSTATE_GET_COLORBLENDOPERATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_colorBlendOperation = ::System::Void (*)(void*, ::UnityEngine::Rendering::BlendOp, const ::MethodInfo*);
    struct Hook_set_colorBlendOperation { static constexpr ::std::uintptr_t rva = 0xF1D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_colorBlendOperation"; using Fn = Fn_set_colorBlendOperation; };
    ::System::Void set_colorBlendOperation(::UnityEngine::Rendering::BlendOp a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_RENDERTARGETBLENDSTATE_SET_COLORBLENDOPERATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::BlendOp, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_RENDERTARGETBLENDSTATE_SET_COLORBLENDOPERATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_alphaBlendOperation = ::UnityEngine::Rendering::BlendOp (*)(void*, const ::MethodInfo*);
    struct Hook_get_alphaBlendOperation { static constexpr ::std::uintptr_t rva = 0x3EBFF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_alphaBlendOperation"; using Fn = Fn_get_alphaBlendOperation; };
    ::UnityEngine::Rendering::BlendOp get_alphaBlendOperation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_RENDERTARGETBLENDSTATE_GET_ALPHABLENDOPERATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::BlendOp (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_RENDERTARGETBLENDSTATE_GET_ALPHABLENDOPERATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_alphaBlendOperation = ::System::Void (*)(void*, ::UnityEngine::Rendering::BlendOp, const ::MethodInfo*);
    struct Hook_set_alphaBlendOperation { static constexpr ::std::uintptr_t rva = 0x3EFF650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_alphaBlendOperation"; using Fn = Fn_set_alphaBlendOperation; };
    ::System::Void set_alphaBlendOperation(::UnityEngine::Rendering::BlendOp a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_RENDERTARGETBLENDSTATE_SET_ALPHABLENDOPERATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::BlendOp, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_RENDERTARGETBLENDSTATE_SET_ALPHABLENDOPERATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::UnityEngine::Rendering::RenderTargetBlendState, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x3F16410u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::UnityEngine::Rendering::RenderTargetBlendState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_RENDERTARGETBLENDSTATE_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Rendering::RenderTargetBlendState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_RENDERTARGETBLENDSTATE_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::UnityEngine::Rendering::RenderTargetBlendState a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x3F16470u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_RENDERTARGETBLENDSTATE_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_RENDERTARGETBLENDSTATE_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x3F16510u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_RENDERTARGETBLENDSTATE_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_RENDERTARGETBLENDSTATE_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RenderTargetBlendState) == 0x8, "RenderTargetBlendState size mismatch");
static_assert(offsetof(RenderTargetBlendState, m_WriteMask) == 0x0, "RenderTargetBlendState.m_WriteMask offset mismatch");
static_assert(offsetof(RenderTargetBlendState, m_SourceColorBlendMode) == 0x1, "RenderTargetBlendState.m_SourceColorBlendMode offset mismatch");
static_assert(offsetof(RenderTargetBlendState, m_DestinationColorBlendMode) == 0x2, "RenderTargetBlendState.m_DestinationColorBlendMode offset mismatch");
static_assert(offsetof(RenderTargetBlendState, m_SourceAlphaBlendMode) == 0x3, "RenderTargetBlendState.m_SourceAlphaBlendMode offset mismatch");
static_assert(offsetof(RenderTargetBlendState, m_DestinationAlphaBlendMode) == 0x4, "RenderTargetBlendState.m_DestinationAlphaBlendMode offset mismatch");
static_assert(offsetof(RenderTargetBlendState, m_ColorBlendOperation) == 0x5, "RenderTargetBlendState.m_ColorBlendOperation offset mismatch");
static_assert(offsetof(RenderTargetBlendState, m_AlphaBlendOperation) == 0x6, "RenderTargetBlendState.m_AlphaBlendOperation offset mismatch");
static_assert(offsetof(RenderTargetBlendState, m_Padding) == 0x7, "RenderTargetBlendState.m_Padding offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
