#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/Unity_ProBuilder_D8188B/AutoUnwrapSettings__Anchor.h"
#include "unitysdk/types/Unity_ProBuilder_D8188B/AutoUnwrapSettings__Fill.h"

#define UNITYENGINE_PROBUILDER_AUTOUNWRAPSETTINGS_CTOR_OFFSET UNITYSDK_OFFSET(0x3F00AA0)
#define UNITYENGINE_PROBUILDER_AUTOUNWRAPSETTINGS_GET_DEFAULTAUTOUNWRAPSETTINGS_OFFSET UNITYSDK_OFFSET(0x2133AB00)
#define UNITYENGINE_PROBUILDER_AUTOUNWRAPSETTINGS_GET_USEWORLDSPACE_OFFSET UNITYSDK_OFFSET(0xC800)
#define UNITYENGINE_PROBUILDER_AUTOUNWRAPSETTINGS_SET_USEWORLDSPACE_OFFSET UNITYSDK_OFFSET(0x2A020)
#define UNITYENGINE_PROBUILDER_AUTOUNWRAPSETTINGS_GET_FLIPU_OFFSET UNITYSDK_OFFSET(0x2A030)
#define UNITYENGINE_PROBUILDER_AUTOUNWRAPSETTINGS_SET_FLIPU_OFFSET UNITYSDK_OFFSET(0x2A040)
#define UNITYENGINE_PROBUILDER_AUTOUNWRAPSETTINGS_GET_FLIPV_OFFSET UNITYSDK_OFFSET(0xF8C30)
#define UNITYENGINE_PROBUILDER_AUTOUNWRAPSETTINGS_SET_FLIPV_OFFSET UNITYSDK_OFFSET(0xF8C40)
#define UNITYENGINE_PROBUILDER_AUTOUNWRAPSETTINGS_GET_SWAPUV_OFFSET UNITYSDK_OFFSET(0xF8C50)
#define UNITYENGINE_PROBUILDER_AUTOUNWRAPSETTINGS_SET_SWAPUV_OFFSET UNITYSDK_OFFSET(0xF8C60)
#define UNITYENGINE_PROBUILDER_AUTOUNWRAPSETTINGS_GET_FILL_OFFSET UNITYSDK_OFFSET(0xEE50)
#define UNITYENGINE_PROBUILDER_AUTOUNWRAPSETTINGS_SET_FILL_OFFSET UNITYSDK_OFFSET(0xFF70)
#define UNITYENGINE_PROBUILDER_AUTOUNWRAPSETTINGS_GET_SCALE_OFFSET UNITYSDK_OFFSET(0x1D40)
#define UNITYENGINE_PROBUILDER_AUTOUNWRAPSETTINGS_SET_SCALE_OFFSET UNITYSDK_OFFSET(0x9AC0)
#define UNITYENGINE_PROBUILDER_AUTOUNWRAPSETTINGS_GET_OFFSET_OFFSET UNITYSDK_OFFSET(0x9AD0)
#define UNITYENGINE_PROBUILDER_AUTOUNWRAPSETTINGS_SET_OFFSET_OFFSET UNITYSDK_OFFSET(0x9AE0)
#define UNITYENGINE_PROBUILDER_AUTOUNWRAPSETTINGS_GET_ROTATION_OFFSET UNITYSDK_OFFSET(0x29C20)
#define UNITYENGINE_PROBUILDER_AUTOUNWRAPSETTINGS_SET_ROTATION_OFFSET UNITYSDK_OFFSET(0x29C30)
#define UNITYENGINE_PROBUILDER_AUTOUNWRAPSETTINGS_GET_ANCHOR_OFFSET UNITYSDK_OFFSET(0x15E40)
#define UNITYENGINE_PROBUILDER_AUTOUNWRAPSETTINGS_SET_ANCHOR_OFFSET UNITYSDK_OFFSET(0x30EC0)
#define UNITYENGINE_PROBUILDER_AUTOUNWRAPSETTINGS_GET_TILE_OFFSET UNITYSDK_OFFSET(0x2133ACD0)
#define UNITYENGINE_PROBUILDER_AUTOUNWRAPSETTINGS_GET_FIT_OFFSET UNITYSDK_OFFSET(0x2133AD00)
#define UNITYENGINE_PROBUILDER_AUTOUNWRAPSETTINGS_GET_STRETCH_OFFSET UNITYSDK_OFFSET(0x2133AD30)
#define UNITYENGINE_PROBUILDER_AUTOUNWRAPSETTINGS_RESET_OFFSET UNITYSDK_OFFSET(0x3F00AD0)
#define UNITYENGINE_PROBUILDER_AUTOUNWRAPSETTINGS_TOSTRING_OFFSET UNITYSDK_OFFSET(0x3F00B00)

namespace UnityEngine::ProBuilder {
namespace offsets {
struct AutoUnwrapSettings_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46235u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_UseWorldSpace = 0x0u;
    static constexpr ::std::size_t kField_m_FlipU = 0x1u;
    static constexpr ::std::size_t kField_m_FlipV = 0x2u;
    static constexpr ::std::size_t kField_m_SwapUV = 0x3u;
    static constexpr ::std::size_t kField_m_Fill = 0x4u;
    static constexpr ::std::size_t kField_m_Scale = 0x8u;
    static constexpr ::std::size_t kField_m_Offset = 0x10u;
    static constexpr ::std::size_t kField_m_Rotation = 0x18u;
    static constexpr ::std::size_t kField_m_Anchor = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3F00AA0u;
    static constexpr ::std::uintptr_t kRva_get_defaultAutoUnwrapSettings = 0x2133AB00u;
    static constexpr ::std::uintptr_t kRva_get_useWorldSpace = 0xC800u;
    static constexpr ::std::uintptr_t kRva_set_useWorldSpace = 0x2A020u;
    static constexpr ::std::uintptr_t kRva_get_flipU = 0x2A030u;
    static constexpr ::std::uintptr_t kRva_set_flipU = 0x2A040u;
    static constexpr ::std::uintptr_t kRva_get_flipV = 0xF8C30u;
    static constexpr ::std::uintptr_t kRva_set_flipV = 0xF8C40u;
    static constexpr ::std::uintptr_t kRva_get_swapUV = 0xF8C50u;
    static constexpr ::std::uintptr_t kRva_set_swapUV = 0xF8C60u;
    static constexpr ::std::uintptr_t kRva_get_fill = 0xEE50u;
    static constexpr ::std::uintptr_t kRva_set_fill = 0xFF70u;
    static constexpr ::std::uintptr_t kRva_get_scale = 0x1D40u;
    static constexpr ::std::uintptr_t kRva_set_scale = 0x9AC0u;
    static constexpr ::std::uintptr_t kRva_get_offset = 0x9AD0u;
    static constexpr ::std::uintptr_t kRva_set_offset = 0x9AE0u;
    static constexpr ::std::uintptr_t kRva_get_rotation = 0x29C20u;
    static constexpr ::std::uintptr_t kRva_set_rotation = 0x29C30u;
    static constexpr ::std::uintptr_t kRva_get_anchor = 0x15E40u;
    static constexpr ::std::uintptr_t kRva_set_anchor = 0x30EC0u;
    static constexpr ::std::uintptr_t kRva_get_tile = 0x2133ACD0u;
    static constexpr ::std::uintptr_t kRva_get_fit = 0x2133AD00u;
    static constexpr ::std::uintptr_t kRva_get_stretch = 0x2133AD30u;
    static constexpr ::std::uintptr_t kRva_Reset = 0x3F00AD0u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x3F00B00u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AutoUnwrapSettings_TypeDefinitionIndex = 46235u;
#pragma pack(push, 1)
struct AutoUnwrapSettings {
    using Anchor = ::UnityEngine::ProBuilder::AutoUnwrapSettings__Anchor;
    using Fill = ::UnityEngine::ProBuilder::AutoUnwrapSettings__Fill;
    ::System::Boolean m_UseWorldSpace; // 0x0
    ::System::Boolean m_FlipU; // 0x1
    ::System::Boolean m_FlipV; // 0x2
    ::System::Boolean m_SwapUV; // 0x3
    ::UnityEngine::ProBuilder::AutoUnwrapSettings__Fill m_Fill; // 0x4
    ::UnityEngine::Vector2 m_Scale; // 0x8
    ::UnityEngine::Vector2 m_Offset; // 0x10
    ::System::Single m_Rotation; // 0x18
    ::UnityEngine::ProBuilder::AutoUnwrapSettings__Anchor m_Anchor; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::ProBuilder::AutoUnwrapSettings, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3F00AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::ProBuilder::AutoUnwrapSettings a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_AUTOUNWRAPSETTINGS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ProBuilder::AutoUnwrapSettings, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_AUTOUNWRAPSETTINGS_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_defaultAutoUnwrapSettings = ::UnityEngine::ProBuilder::AutoUnwrapSettings (*)(const ::MethodInfo*);
    struct Hook_get_defaultAutoUnwrapSettings { static constexpr ::std::uintptr_t rva = 0x2133AB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_defaultAutoUnwrapSettings"; using Fn = Fn_get_defaultAutoUnwrapSettings; };
    static ::UnityEngine::ProBuilder::AutoUnwrapSettings get_defaultAutoUnwrapSettings(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_AUTOUNWRAPSETTINGS_GET_DEFAULTAUTOUNWRAPSETTINGS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ProBuilder::AutoUnwrapSettings (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_AUTOUNWRAPSETTINGS_GET_DEFAULTAUTOUNWRAPSETTINGS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_useWorldSpace = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_useWorldSpace { static constexpr ::std::uintptr_t rva = 0xC800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_useWorldSpace"; using Fn = Fn_get_useWorldSpace; };
    ::System::Boolean get_useWorldSpace(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_AUTOUNWRAPSETTINGS_GET_USEWORLDSPACE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_AUTOUNWRAPSETTINGS_GET_USEWORLDSPACE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_useWorldSpace = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_useWorldSpace { static constexpr ::std::uintptr_t rva = 0x2A020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_useWorldSpace"; using Fn = Fn_set_useWorldSpace; };
    ::System::Void set_useWorldSpace(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_AUTOUNWRAPSETTINGS_SET_USEWORLDSPACE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_AUTOUNWRAPSETTINGS_SET_USEWORLDSPACE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_flipU = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_flipU { static constexpr ::std::uintptr_t rva = 0x2A030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_flipU"; using Fn = Fn_get_flipU; };
    ::System::Boolean get_flipU(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_AUTOUNWRAPSETTINGS_GET_FLIPU_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_AUTOUNWRAPSETTINGS_GET_FLIPU_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_flipU = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_flipU { static constexpr ::std::uintptr_t rva = 0x2A040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_flipU"; using Fn = Fn_set_flipU; };
    ::System::Void set_flipU(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_AUTOUNWRAPSETTINGS_SET_FLIPU_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_AUTOUNWRAPSETTINGS_SET_FLIPU_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_flipV = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_flipV { static constexpr ::std::uintptr_t rva = 0xF8C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_flipV"; using Fn = Fn_get_flipV; };
    ::System::Boolean get_flipV(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_AUTOUNWRAPSETTINGS_GET_FLIPV_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_AUTOUNWRAPSETTINGS_GET_FLIPV_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_flipV = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_flipV { static constexpr ::std::uintptr_t rva = 0xF8C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_flipV"; using Fn = Fn_set_flipV; };
    ::System::Void set_flipV(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_AUTOUNWRAPSETTINGS_SET_FLIPV_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_AUTOUNWRAPSETTINGS_SET_FLIPV_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_swapUV = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_swapUV { static constexpr ::std::uintptr_t rva = 0xF8C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_swapUV"; using Fn = Fn_get_swapUV; };
    ::System::Boolean get_swapUV(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_AUTOUNWRAPSETTINGS_GET_SWAPUV_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_AUTOUNWRAPSETTINGS_GET_SWAPUV_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_swapUV = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_swapUV { static constexpr ::std::uintptr_t rva = 0xF8C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_swapUV"; using Fn = Fn_set_swapUV; };
    ::System::Void set_swapUV(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_AUTOUNWRAPSETTINGS_SET_SWAPUV_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_AUTOUNWRAPSETTINGS_SET_SWAPUV_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_fill = ::UnityEngine::ProBuilder::AutoUnwrapSettings__Fill (*)(void*, const ::MethodInfo*);
    struct Hook_get_fill { static constexpr ::std::uintptr_t rva = 0xEE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_fill"; using Fn = Fn_get_fill; };
    ::UnityEngine::ProBuilder::AutoUnwrapSettings__Fill get_fill(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_AUTOUNWRAPSETTINGS_GET_FILL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ProBuilder::AutoUnwrapSettings__Fill (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_AUTOUNWRAPSETTINGS_GET_FILL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_fill = ::System::Void (*)(void*, ::UnityEngine::ProBuilder::AutoUnwrapSettings__Fill, const ::MethodInfo*);
    struct Hook_set_fill { static constexpr ::std::uintptr_t rva = 0xFF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_fill"; using Fn = Fn_set_fill; };
    ::System::Void set_fill(::UnityEngine::ProBuilder::AutoUnwrapSettings__Fill a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_AUTOUNWRAPSETTINGS_SET_FILL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ProBuilder::AutoUnwrapSettings__Fill, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_AUTOUNWRAPSETTINGS_SET_FILL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_scale = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_scale { static constexpr ::std::uintptr_t rva = 0x1D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_scale"; using Fn = Fn_get_scale; };
    ::UnityEngine::Vector2 get_scale(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_AUTOUNWRAPSETTINGS_GET_SCALE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_AUTOUNWRAPSETTINGS_GET_SCALE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_scale = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_set_scale { static constexpr ::std::uintptr_t rva = 0x9AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_scale"; using Fn = Fn_set_scale; };
    ::System::Void set_scale(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_AUTOUNWRAPSETTINGS_SET_SCALE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_AUTOUNWRAPSETTINGS_SET_SCALE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_offset = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_offset { static constexpr ::std::uintptr_t rva = 0x9AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_offset"; using Fn = Fn_get_offset; };
    ::UnityEngine::Vector2 get_offset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_AUTOUNWRAPSETTINGS_GET_OFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_AUTOUNWRAPSETTINGS_GET_OFFSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_offset = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_set_offset { static constexpr ::std::uintptr_t rva = 0x9AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_offset"; using Fn = Fn_set_offset; };
    ::System::Void set_offset(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_AUTOUNWRAPSETTINGS_SET_OFFSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_AUTOUNWRAPSETTINGS_SET_OFFSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_rotation = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_rotation { static constexpr ::std::uintptr_t rva = 0x29C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_rotation"; using Fn = Fn_get_rotation; };
    ::System::Single get_rotation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_AUTOUNWRAPSETTINGS_GET_ROTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_AUTOUNWRAPSETTINGS_GET_ROTATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_rotation = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_rotation { static constexpr ::std::uintptr_t rva = 0x29C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_rotation"; using Fn = Fn_set_rotation; };
    ::System::Void set_rotation(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_AUTOUNWRAPSETTINGS_SET_ROTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_AUTOUNWRAPSETTINGS_SET_ROTATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_anchor = ::UnityEngine::ProBuilder::AutoUnwrapSettings__Anchor (*)(void*, const ::MethodInfo*);
    struct Hook_get_anchor { static constexpr ::std::uintptr_t rva = 0x15E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_anchor"; using Fn = Fn_get_anchor; };
    ::UnityEngine::ProBuilder::AutoUnwrapSettings__Anchor get_anchor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_AUTOUNWRAPSETTINGS_GET_ANCHOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ProBuilder::AutoUnwrapSettings__Anchor (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_AUTOUNWRAPSETTINGS_GET_ANCHOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_anchor = ::System::Void (*)(void*, ::UnityEngine::ProBuilder::AutoUnwrapSettings__Anchor, const ::MethodInfo*);
    struct Hook_set_anchor { static constexpr ::std::uintptr_t rva = 0x30EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_anchor"; using Fn = Fn_set_anchor; };
    ::System::Void set_anchor(::UnityEngine::ProBuilder::AutoUnwrapSettings__Anchor a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_AUTOUNWRAPSETTINGS_SET_ANCHOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ProBuilder::AutoUnwrapSettings__Anchor, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_AUTOUNWRAPSETTINGS_SET_ANCHOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_tile = ::UnityEngine::ProBuilder::AutoUnwrapSettings (*)(const ::MethodInfo*);
    struct Hook_get_tile { static constexpr ::std::uintptr_t rva = 0x2133ACD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_tile"; using Fn = Fn_get_tile; };
    static ::UnityEngine::ProBuilder::AutoUnwrapSettings get_tile(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_AUTOUNWRAPSETTINGS_GET_TILE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ProBuilder::AutoUnwrapSettings (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_AUTOUNWRAPSETTINGS_GET_TILE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_fit = ::UnityEngine::ProBuilder::AutoUnwrapSettings (*)(const ::MethodInfo*);
    struct Hook_get_fit { static constexpr ::std::uintptr_t rva = 0x2133AD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_fit"; using Fn = Fn_get_fit; };
    static ::UnityEngine::ProBuilder::AutoUnwrapSettings get_fit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_AUTOUNWRAPSETTINGS_GET_FIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ProBuilder::AutoUnwrapSettings (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_AUTOUNWRAPSETTINGS_GET_FIT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_stretch = ::UnityEngine::ProBuilder::AutoUnwrapSettings (*)(const ::MethodInfo*);
    struct Hook_get_stretch { static constexpr ::std::uintptr_t rva = 0x2133AD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_stretch"; using Fn = Fn_get_stretch; };
    static ::UnityEngine::ProBuilder::AutoUnwrapSettings get_stretch(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_AUTOUNWRAPSETTINGS_GET_STRETCH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ProBuilder::AutoUnwrapSettings (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_AUTOUNWRAPSETTINGS_GET_STRETCH_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0x3F00AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_AUTOUNWRAPSETTINGS_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_AUTOUNWRAPSETTINGS_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x3F00B00u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_AUTOUNWRAPSETTINGS_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_AUTOUNWRAPSETTINGS_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AutoUnwrapSettings) == 0x20, "AutoUnwrapSettings size mismatch");
static_assert(offsetof(AutoUnwrapSettings, m_UseWorldSpace) == 0x0, "AutoUnwrapSettings.m_UseWorldSpace offset mismatch");
static_assert(offsetof(AutoUnwrapSettings, m_FlipU) == 0x1, "AutoUnwrapSettings.m_FlipU offset mismatch");
static_assert(offsetof(AutoUnwrapSettings, m_FlipV) == 0x2, "AutoUnwrapSettings.m_FlipV offset mismatch");
static_assert(offsetof(AutoUnwrapSettings, m_SwapUV) == 0x3, "AutoUnwrapSettings.m_SwapUV offset mismatch");
static_assert(offsetof(AutoUnwrapSettings, m_Fill) == 0x4, "AutoUnwrapSettings.m_Fill offset mismatch");
static_assert(offsetof(AutoUnwrapSettings, m_Scale) == 0x8, "AutoUnwrapSettings.m_Scale offset mismatch");
static_assert(offsetof(AutoUnwrapSettings, m_Offset) == 0x10, "AutoUnwrapSettings.m_Offset offset mismatch");
static_assert(offsetof(AutoUnwrapSettings, m_Rotation) == 0x18, "AutoUnwrapSettings.m_Rotation offset mismatch");
static_assert(offsetof(AutoUnwrapSettings, m_Anchor) == 0x1C, "AutoUnwrapSettings.m_Anchor offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::ProBuilder
