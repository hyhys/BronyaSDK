#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_RENDERING_STENCILSTATE_GET_ENABLED_OFFSET UNITYSDK_OFFSET(0x3EB1990)
#define UNITYENGINE_RENDERING_STENCILSTATE_SET_ENABLED_OFFSET UNITYSDK_OFFSET(0x2A020)
#define UNITYENGINE_RENDERING_STENCILSTATE_GET_READMASK_OFFSET UNITYSDK_OFFSET(0x2A030)
#define UNITYENGINE_RENDERING_STENCILSTATE_SET_READMASK_OFFSET UNITYSDK_OFFSET(0x2A040)
#define UNITYENGINE_RENDERING_STENCILSTATE_GET_WRITEMASK_OFFSET UNITYSDK_OFFSET(0xF8C30)
#define UNITYENGINE_RENDERING_STENCILSTATE_SET_WRITEMASK_OFFSET UNITYSDK_OFFSET(0xF8C40)
#define UNITYENGINE_RENDERING_STENCILSTATE_GET_COMPAREFUNCTIONFRONT_OFFSET UNITYSDK_OFFSET(0x173A0)
#define UNITYENGINE_RENDERING_STENCILSTATE_SET_COMPAREFUNCTIONFRONT_OFFSET UNITYSDK_OFFSET(0x1C4F0)
#define UNITYENGINE_RENDERING_STENCILSTATE_GET_PASSOPERATIONFRONT_OFFSET UNITYSDK_OFFSET(0xF1CF0)
#define UNITYENGINE_RENDERING_STENCILSTATE_SET_PASSOPERATIONFRONT_OFFSET UNITYSDK_OFFSET(0xF1D00)
#define UNITYENGINE_RENDERING_STENCILSTATE_GET_FAILOPERATIONFRONT_OFFSET UNITYSDK_OFFSET(0x3EBFF90)
#define UNITYENGINE_RENDERING_STENCILSTATE_SET_FAILOPERATIONFRONT_OFFSET UNITYSDK_OFFSET(0x3EFF650)
#define UNITYENGINE_RENDERING_STENCILSTATE_GET_ZFAILOPERATIONFRONT_OFFSET UNITYSDK_OFFSET(0x3EFF660)
#define UNITYENGINE_RENDERING_STENCILSTATE_SET_ZFAILOPERATIONFRONT_OFFSET UNITYSDK_OFFSET(0x3EFF670)
#define UNITYENGINE_RENDERING_STENCILSTATE_GET_COMPAREFUNCTIONBACK_OFFSET UNITYSDK_OFFSET(0x2A380)
#define UNITYENGINE_RENDERING_STENCILSTATE_SET_COMPAREFUNCTIONBACK_OFFSET UNITYSDK_OFFSET(0x3EC5950)
#define UNITYENGINE_RENDERING_STENCILSTATE_GET_PASSOPERATIONBACK_OFFSET UNITYSDK_OFFSET(0x2CD30)
#define UNITYENGINE_RENDERING_STENCILSTATE_SET_PASSOPERATIONBACK_OFFSET UNITYSDK_OFFSET(0x3EFF680)
#define UNITYENGINE_RENDERING_STENCILSTATE_GET_FAILOPERATIONBACK_OFFSET UNITYSDK_OFFSET(0x30730B0)
#define UNITYENGINE_RENDERING_STENCILSTATE_SET_FAILOPERATIONBACK_OFFSET UNITYSDK_OFFSET(0x3EFF690)
#define UNITYENGINE_RENDERING_STENCILSTATE_GET_ZFAILOPERATIONBACK_OFFSET UNITYSDK_OFFSET(0x30730C0)
#define UNITYENGINE_RENDERING_STENCILSTATE_SET_ZFAILOPERATIONBACK_OFFSET UNITYSDK_OFFSET(0x3EFF6A0)
#define UNITYENGINE_RENDERING_STENCILSTATE_EQUALS_OFFSET UNITYSDK_OFFSET(0x3F176C0)
#define UNITYENGINE_RENDERING_STENCILSTATE_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x3F17730)
#define UNITYENGINE_RENDERING_STENCILSTATE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x3F17740)

namespace UnityEngine::Rendering {
namespace offsets {
struct StencilState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4778u;
    static constexpr ::std::size_t kSize = 0xCu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Enabled = 0x0u;
    static constexpr ::std::size_t kField_m_ReadMask = 0x1u;
    static constexpr ::std::size_t kField_m_WriteMask = 0x2u;
    static constexpr ::std::size_t kField_m_Padding = 0x3u;
    static constexpr ::std::size_t kField_m_CompareFunctionFront = 0x4u;
    static constexpr ::std::size_t kField_m_PassOperationFront = 0x5u;
    static constexpr ::std::size_t kField_m_FailOperationFront = 0x6u;
    static constexpr ::std::size_t kField_m_ZFailOperationFront = 0x7u;
    static constexpr ::std::size_t kField_m_CompareFunctionBack = 0x8u;
    static constexpr ::std::size_t kField_m_PassOperationBack = 0x9u;
    static constexpr ::std::size_t kField_m_FailOperationBack = 0xAu;
    static constexpr ::std::size_t kField_m_ZFailOperationBack = 0xBu;
    static constexpr ::std::uintptr_t kRva_get_enabled = 0x3EB1990u;
    static constexpr ::std::uintptr_t kRva_set_enabled = 0x2A020u;
    static constexpr ::std::uintptr_t kRva_get_readMask = 0x2A030u;
    static constexpr ::std::uintptr_t kRva_set_readMask = 0x2A040u;
    static constexpr ::std::uintptr_t kRva_get_writeMask = 0xF8C30u;
    static constexpr ::std::uintptr_t kRva_set_writeMask = 0xF8C40u;
    static constexpr ::std::uintptr_t kRva_get_compareFunctionFront = 0x173A0u;
    static constexpr ::std::uintptr_t kRva_set_compareFunctionFront = 0x1C4F0u;
    static constexpr ::std::uintptr_t kRva_get_passOperationFront = 0xF1CF0u;
    static constexpr ::std::uintptr_t kRva_set_passOperationFront = 0xF1D00u;
    static constexpr ::std::uintptr_t kRva_get_failOperationFront = 0x3EBFF90u;
    static constexpr ::std::uintptr_t kRva_set_failOperationFront = 0x3EFF650u;
    static constexpr ::std::uintptr_t kRva_get_zFailOperationFront = 0x3EFF660u;
    static constexpr ::std::uintptr_t kRva_set_zFailOperationFront = 0x3EFF670u;
    static constexpr ::std::uintptr_t kRva_get_compareFunctionBack = 0x2A380u;
    static constexpr ::std::uintptr_t kRva_set_compareFunctionBack = 0x3EC5950u;
    static constexpr ::std::uintptr_t kRva_get_passOperationBack = 0x2CD30u;
    static constexpr ::std::uintptr_t kRva_set_passOperationBack = 0x3EFF680u;
    static constexpr ::std::uintptr_t kRva_get_failOperationBack = 0x30730B0u;
    static constexpr ::std::uintptr_t kRva_set_failOperationBack = 0x3EFF690u;
    static constexpr ::std::uintptr_t kRva_get_zFailOperationBack = 0x30730C0u;
    static constexpr ::std::uintptr_t kRva_set_zFailOperationBack = 0x3EFF6A0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x3F176C0u;
    static constexpr int kSlot_Equals = 4;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x3F17730u;
    static constexpr int kSlot_Equals_2 = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x3F17740u;
    static constexpr int kSlot_GetHashCode = 2;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StencilState_TypeDefinitionIndex = 4778u;
#pragma pack(push, 1)
struct StencilState {
    ::System::Byte m_Enabled; // 0x0
    ::System::Byte m_ReadMask; // 0x1
    ::System::Byte m_WriteMask; // 0x2
    ::System::Byte m_Padding; // 0x3
    ::System::Byte m_CompareFunctionFront; // 0x4
    ::System::Byte m_PassOperationFront; // 0x5
    ::System::Byte m_FailOperationFront; // 0x6
    ::System::Byte m_ZFailOperationFront; // 0x7
    ::System::Byte m_CompareFunctionBack; // 0x8
    ::System::Byte m_PassOperationBack; // 0x9
    ::System::Byte m_FailOperationBack; // 0xA
    ::System::Byte m_ZFailOperationBack; // 0xB
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_enabled = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_enabled { static constexpr ::std::uintptr_t rva = 0x3EB1990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_enabled"; using Fn = Fn_get_enabled; };
    ::System::Boolean get_enabled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_STENCILSTATE_GET_ENABLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_STENCILSTATE_GET_ENABLED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_enabled = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_enabled { static constexpr ::std::uintptr_t rva = 0x2A020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_enabled"; using Fn = Fn_set_enabled; };
    ::System::Void set_enabled(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_STENCILSTATE_SET_ENABLED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_STENCILSTATE_SET_ENABLED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_readMask = ::System::Byte (*)(void*, const ::MethodInfo*);
    struct Hook_get_readMask { static constexpr ::std::uintptr_t rva = 0x2A030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_readMask"; using Fn = Fn_get_readMask; };
    ::System::Byte get_readMask(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_STENCILSTATE_GET_READMASK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Byte (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_STENCILSTATE_GET_READMASK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_readMask = ::System::Void (*)(void*, ::System::Byte, const ::MethodInfo*);
    struct Hook_set_readMask { static constexpr ::std::uintptr_t rva = 0x2A040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_readMask"; using Fn = Fn_set_readMask; };
    ::System::Void set_readMask(::System::Byte a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_STENCILSTATE_SET_READMASK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Byte, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_STENCILSTATE_SET_READMASK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_writeMask = ::System::Byte (*)(void*, const ::MethodInfo*);
    struct Hook_get_writeMask { static constexpr ::std::uintptr_t rva = 0xF8C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_writeMask"; using Fn = Fn_get_writeMask; };
    ::System::Byte get_writeMask(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_STENCILSTATE_GET_WRITEMASK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Byte (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_STENCILSTATE_GET_WRITEMASK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_writeMask = ::System::Void (*)(void*, ::System::Byte, const ::MethodInfo*);
    struct Hook_set_writeMask { static constexpr ::std::uintptr_t rva = 0xF8C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_writeMask"; using Fn = Fn_set_writeMask; };
    ::System::Void set_writeMask(::System::Byte a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_STENCILSTATE_SET_WRITEMASK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Byte, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_STENCILSTATE_SET_WRITEMASK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_compareFunctionFront = ::UnityEngine::Rendering::CompareFunction (*)(void*, const ::MethodInfo*);
    struct Hook_get_compareFunctionFront { static constexpr ::std::uintptr_t rva = 0x173A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_compareFunctionFront"; using Fn = Fn_get_compareFunctionFront; };
    ::UnityEngine::Rendering::CompareFunction get_compareFunctionFront(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_STENCILSTATE_GET_COMPAREFUNCTIONFRONT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::CompareFunction (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_STENCILSTATE_GET_COMPAREFUNCTIONFRONT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_compareFunctionFront = ::System::Void (*)(void*, ::UnityEngine::Rendering::CompareFunction, const ::MethodInfo*);
    struct Hook_set_compareFunctionFront { static constexpr ::std::uintptr_t rva = 0x1C4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_compareFunctionFront"; using Fn = Fn_set_compareFunctionFront; };
    ::System::Void set_compareFunctionFront(::UnityEngine::Rendering::CompareFunction a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_STENCILSTATE_SET_COMPAREFUNCTIONFRONT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::CompareFunction, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_STENCILSTATE_SET_COMPAREFUNCTIONFRONT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_passOperationFront = ::UnityEngine::Rendering::StencilOp (*)(void*, const ::MethodInfo*);
    struct Hook_get_passOperationFront { static constexpr ::std::uintptr_t rva = 0xF1CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_passOperationFront"; using Fn = Fn_get_passOperationFront; };
    ::UnityEngine::Rendering::StencilOp get_passOperationFront(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_STENCILSTATE_GET_PASSOPERATIONFRONT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::StencilOp (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_STENCILSTATE_GET_PASSOPERATIONFRONT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_passOperationFront = ::System::Void (*)(void*, ::UnityEngine::Rendering::StencilOp, const ::MethodInfo*);
    struct Hook_set_passOperationFront { static constexpr ::std::uintptr_t rva = 0xF1D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_passOperationFront"; using Fn = Fn_set_passOperationFront; };
    ::System::Void set_passOperationFront(::UnityEngine::Rendering::StencilOp a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_STENCILSTATE_SET_PASSOPERATIONFRONT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::StencilOp, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_STENCILSTATE_SET_PASSOPERATIONFRONT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_failOperationFront = ::UnityEngine::Rendering::StencilOp (*)(void*, const ::MethodInfo*);
    struct Hook_get_failOperationFront { static constexpr ::std::uintptr_t rva = 0x3EBFF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_failOperationFront"; using Fn = Fn_get_failOperationFront; };
    ::UnityEngine::Rendering::StencilOp get_failOperationFront(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_STENCILSTATE_GET_FAILOPERATIONFRONT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::StencilOp (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_STENCILSTATE_GET_FAILOPERATIONFRONT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_failOperationFront = ::System::Void (*)(void*, ::UnityEngine::Rendering::StencilOp, const ::MethodInfo*);
    struct Hook_set_failOperationFront { static constexpr ::std::uintptr_t rva = 0x3EFF650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_failOperationFront"; using Fn = Fn_set_failOperationFront; };
    ::System::Void set_failOperationFront(::UnityEngine::Rendering::StencilOp a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_STENCILSTATE_SET_FAILOPERATIONFRONT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::StencilOp, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_STENCILSTATE_SET_FAILOPERATIONFRONT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_zFailOperationFront = ::UnityEngine::Rendering::StencilOp (*)(void*, const ::MethodInfo*);
    struct Hook_get_zFailOperationFront { static constexpr ::std::uintptr_t rva = 0x3EFF660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_zFailOperationFront"; using Fn = Fn_get_zFailOperationFront; };
    ::UnityEngine::Rendering::StencilOp get_zFailOperationFront(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_STENCILSTATE_GET_ZFAILOPERATIONFRONT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::StencilOp (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_STENCILSTATE_GET_ZFAILOPERATIONFRONT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_zFailOperationFront = ::System::Void (*)(void*, ::UnityEngine::Rendering::StencilOp, const ::MethodInfo*);
    struct Hook_set_zFailOperationFront { static constexpr ::std::uintptr_t rva = 0x3EFF670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_zFailOperationFront"; using Fn = Fn_set_zFailOperationFront; };
    ::System::Void set_zFailOperationFront(::UnityEngine::Rendering::StencilOp a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_STENCILSTATE_SET_ZFAILOPERATIONFRONT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::StencilOp, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_STENCILSTATE_SET_ZFAILOPERATIONFRONT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_compareFunctionBack = ::UnityEngine::Rendering::CompareFunction (*)(void*, const ::MethodInfo*);
    struct Hook_get_compareFunctionBack { static constexpr ::std::uintptr_t rva = 0x2A380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_compareFunctionBack"; using Fn = Fn_get_compareFunctionBack; };
    ::UnityEngine::Rendering::CompareFunction get_compareFunctionBack(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_STENCILSTATE_GET_COMPAREFUNCTIONBACK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::CompareFunction (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_STENCILSTATE_GET_COMPAREFUNCTIONBACK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_compareFunctionBack = ::System::Void (*)(void*, ::UnityEngine::Rendering::CompareFunction, const ::MethodInfo*);
    struct Hook_set_compareFunctionBack { static constexpr ::std::uintptr_t rva = 0x3EC5950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_compareFunctionBack"; using Fn = Fn_set_compareFunctionBack; };
    ::System::Void set_compareFunctionBack(::UnityEngine::Rendering::CompareFunction a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_STENCILSTATE_SET_COMPAREFUNCTIONBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::CompareFunction, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_STENCILSTATE_SET_COMPAREFUNCTIONBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_passOperationBack = ::UnityEngine::Rendering::StencilOp (*)(void*, const ::MethodInfo*);
    struct Hook_get_passOperationBack { static constexpr ::std::uintptr_t rva = 0x2CD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_passOperationBack"; using Fn = Fn_get_passOperationBack; };
    ::UnityEngine::Rendering::StencilOp get_passOperationBack(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_STENCILSTATE_GET_PASSOPERATIONBACK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::StencilOp (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_STENCILSTATE_GET_PASSOPERATIONBACK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_passOperationBack = ::System::Void (*)(void*, ::UnityEngine::Rendering::StencilOp, const ::MethodInfo*);
    struct Hook_set_passOperationBack { static constexpr ::std::uintptr_t rva = 0x3EFF680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_passOperationBack"; using Fn = Fn_set_passOperationBack; };
    ::System::Void set_passOperationBack(::UnityEngine::Rendering::StencilOp a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_STENCILSTATE_SET_PASSOPERATIONBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::StencilOp, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_STENCILSTATE_SET_PASSOPERATIONBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_failOperationBack = ::UnityEngine::Rendering::StencilOp (*)(void*, const ::MethodInfo*);
    struct Hook_get_failOperationBack { static constexpr ::std::uintptr_t rva = 0x30730B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_failOperationBack"; using Fn = Fn_get_failOperationBack; };
    ::UnityEngine::Rendering::StencilOp get_failOperationBack(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_STENCILSTATE_GET_FAILOPERATIONBACK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::StencilOp (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_STENCILSTATE_GET_FAILOPERATIONBACK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_failOperationBack = ::System::Void (*)(void*, ::UnityEngine::Rendering::StencilOp, const ::MethodInfo*);
    struct Hook_set_failOperationBack { static constexpr ::std::uintptr_t rva = 0x3EFF690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_failOperationBack"; using Fn = Fn_set_failOperationBack; };
    ::System::Void set_failOperationBack(::UnityEngine::Rendering::StencilOp a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_STENCILSTATE_SET_FAILOPERATIONBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::StencilOp, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_STENCILSTATE_SET_FAILOPERATIONBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_zFailOperationBack = ::UnityEngine::Rendering::StencilOp (*)(void*, const ::MethodInfo*);
    struct Hook_get_zFailOperationBack { static constexpr ::std::uintptr_t rva = 0x30730C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_zFailOperationBack"; using Fn = Fn_get_zFailOperationBack; };
    ::UnityEngine::Rendering::StencilOp get_zFailOperationBack(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_STENCILSTATE_GET_ZFAILOPERATIONBACK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::StencilOp (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_STENCILSTATE_GET_ZFAILOPERATIONBACK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_zFailOperationBack = ::System::Void (*)(void*, ::UnityEngine::Rendering::StencilOp, const ::MethodInfo*);
    struct Hook_set_zFailOperationBack { static constexpr ::std::uintptr_t rva = 0x3EFF6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_zFailOperationBack"; using Fn = Fn_set_zFailOperationBack; };
    ::System::Void set_zFailOperationBack(::UnityEngine::Rendering::StencilOp a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_STENCILSTATE_SET_ZFAILOPERATIONBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::StencilOp, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_STENCILSTATE_SET_ZFAILOPERATIONBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::UnityEngine::Rendering::StencilState, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x3F176C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::UnityEngine::Rendering::StencilState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_STENCILSTATE_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Rendering::StencilState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_STENCILSTATE_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::UnityEngine::Rendering::StencilState a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x3F17730u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_STENCILSTATE_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_STENCILSTATE_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x3F17740u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_STENCILSTATE_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_STENCILSTATE_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StencilState) == 0xC, "StencilState size mismatch");
static_assert(offsetof(StencilState, m_Enabled) == 0x0, "StencilState.m_Enabled offset mismatch");
static_assert(offsetof(StencilState, m_ReadMask) == 0x1, "StencilState.m_ReadMask offset mismatch");
static_assert(offsetof(StencilState, m_WriteMask) == 0x2, "StencilState.m_WriteMask offset mismatch");
static_assert(offsetof(StencilState, m_Padding) == 0x3, "StencilState.m_Padding offset mismatch");
static_assert(offsetof(StencilState, m_CompareFunctionFront) == 0x4, "StencilState.m_CompareFunctionFront offset mismatch");
static_assert(offsetof(StencilState, m_PassOperationFront) == 0x5, "StencilState.m_PassOperationFront offset mismatch");
static_assert(offsetof(StencilState, m_FailOperationFront) == 0x6, "StencilState.m_FailOperationFront offset mismatch");
static_assert(offsetof(StencilState, m_ZFailOperationFront) == 0x7, "StencilState.m_ZFailOperationFront offset mismatch");
static_assert(offsetof(StencilState, m_CompareFunctionBack) == 0x8, "StencilState.m_CompareFunctionBack offset mismatch");
static_assert(offsetof(StencilState, m_PassOperationBack) == 0x9, "StencilState.m_PassOperationBack offset mismatch");
static_assert(offsetof(StencilState, m_FailOperationBack) == 0xA, "StencilState.m_FailOperationBack offset mismatch");
static_assert(offsetof(StencilState, m_ZFailOperationBack) == 0xB, "StencilState.m_ZFailOperationBack offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
