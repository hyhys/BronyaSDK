#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_DEBUGGING_DEBUGHUDTEXT_CTOR_OFFSET UNITYSDK_OFFSET(0xDEA2240)
#define RPG_CLIENT_DEBUGGING_DEBUGHUDTEXT_GET_OFFSETX_OFFSET UNITYSDK_OFFSET(0xDEA2180)
#define RPG_CLIENT_DEBUGGING_DEBUGHUDTEXT_SET_OFFSETX_OFFSET UNITYSDK_OFFSET(0xDEA2190)
#define RPG_CLIENT_DEBUGGING_DEBUGHUDTEXT_GET_OFFSETY_OFFSET UNITYSDK_OFFSET(0xDEA21A0)
#define RPG_CLIENT_DEBUGGING_DEBUGHUDTEXT_SET_OFFSETY_OFFSET UNITYSDK_OFFSET(0xDEA21B0)
#define RPG_CLIENT_DEBUGGING_DEBUGHUDTEXT_GET_TEXTCOLOR_OFFSET UNITYSDK_OFFSET(0xDEA21C0)
#define RPG_CLIENT_DEBUGGING_DEBUGHUDTEXT_SET_TEXTCOLOR_OFFSET UNITYSDK_OFFSET(0xDEA21D0)
#define RPG_CLIENT_DEBUGGING_DEBUGHUDTEXT_SHOWTEXT_OFFSET UNITYSDK_OFFSET(0xDEA21E0)
#define RPG_CLIENT_DEBUGGING_DEBUGHUDTEXT_ONDRAWGIZMOS_OFFSET UNITYSDK_OFFSET(0xDEA21F0)

namespace RPG::Client::Debugging {
namespace offsets {
struct DebugHudText_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88363u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_OffsetX_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_OffsetY_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_TextColor_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_LCCEPHKEEJF = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDEA2240u;
    static constexpr ::std::uintptr_t kRva_get_OffsetX = 0xDEA2180u;
    static constexpr ::std::uintptr_t kRva_set_OffsetX = 0xDEA2190u;
    static constexpr ::std::uintptr_t kRva_get_OffsetY = 0xDEA21A0u;
    static constexpr ::std::uintptr_t kRva_set_OffsetY = 0xDEA21B0u;
    static constexpr ::std::uintptr_t kRva_get_TextColor = 0xDEA21C0u;
    static constexpr ::std::uintptr_t kRva_set_TextColor = 0xDEA21D0u;
    static constexpr ::std::uintptr_t kRva_ShowText = 0xDEA21E0u;
    static constexpr ::std::uintptr_t kRva_OnDrawGizmos = 0xDEA21F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DebugHudText_TypeDefinitionIndex = 88363u;
#pragma pack(push, 1)
class DebugHudText : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Int32 m_OffsetX_k_u_BackingField; // 0x18
    ::System::Int32 m_OffsetY_k_u_BackingField; // 0x1C
    ::UnityEngine::Color m_TextColor_k_u_BackingField; // 0x20
    ::System::String* LCCEPHKEEJF; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDEA2240u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEBUGGING_DEBUGHUDTEXT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEBUGGING_DEBUGHUDTEXT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OffsetX = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_OffsetX { static constexpr ::std::uintptr_t rva = 0xDEA2180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OffsetX"; using Fn = Fn_get_OffsetX; };
    ::System::Int32 get_OffsetX(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEBUGGING_DEBUGHUDTEXT_GET_OFFSETX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEBUGGING_DEBUGHUDTEXT_GET_OFFSETX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OffsetX = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_OffsetX { static constexpr ::std::uintptr_t rva = 0xDEA2190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OffsetX"; using Fn = Fn_set_OffsetX; };
    ::System::Void set_OffsetX(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEBUGGING_DEBUGHUDTEXT_SET_OFFSETX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEBUGGING_DEBUGHUDTEXT_SET_OFFSETX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OffsetY = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_OffsetY { static constexpr ::std::uintptr_t rva = 0xDEA21A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OffsetY"; using Fn = Fn_get_OffsetY; };
    ::System::Int32 get_OffsetY(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEBUGGING_DEBUGHUDTEXT_GET_OFFSETY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEBUGGING_DEBUGHUDTEXT_GET_OFFSETY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OffsetY = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_OffsetY { static constexpr ::std::uintptr_t rva = 0xDEA21B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OffsetY"; using Fn = Fn_set_OffsetY; };
    ::System::Void set_OffsetY(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEBUGGING_DEBUGHUDTEXT_SET_OFFSETY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEBUGGING_DEBUGHUDTEXT_SET_OFFSETY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TextColor = ::UnityEngine::Color (*)(void*, const ::MethodInfo*);
    struct Hook_get_TextColor { static constexpr ::std::uintptr_t rva = 0xDEA21C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TextColor"; using Fn = Fn_get_TextColor; };
    ::UnityEngine::Color get_TextColor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEBUGGING_DEBUGHUDTEXT_GET_TEXTCOLOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEBUGGING_DEBUGHUDTEXT_GET_TEXTCOLOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TextColor = ::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_set_TextColor { static constexpr ::std::uintptr_t rva = 0xDEA21D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TextColor"; using Fn = Fn_set_TextColor; };
    ::System::Void set_TextColor(::UnityEngine::Color a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEBUGGING_DEBUGHUDTEXT_SET_TEXTCOLOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEBUGGING_DEBUGHUDTEXT_SET_TEXTCOLOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ShowText = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ShowText { static constexpr ::std::uintptr_t rva = 0xDEA21E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowText"; using Fn = Fn_ShowText; };
    ::System::Void ShowText(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEBUGGING_DEBUGHUDTEXT_SHOWTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEBUGGING_DEBUGHUDTEXT_SHOWTEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnDrawGizmos = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDrawGizmos { static constexpr ::std::uintptr_t rva = 0xDEA21F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDrawGizmos"; using Fn = Fn_OnDrawGizmos; };
    ::System::Void OnDrawGizmos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEBUGGING_DEBUGHUDTEXT_ONDRAWGIZMOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEBUGGING_DEBUGHUDTEXT_ONDRAWGIZMOS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DebugHudText) == 0x38, "DebugHudText size mismatch");
static_assert(offsetof(DebugHudText, m_OffsetX_k_u_BackingField) == 0x18, "DebugHudText.m_OffsetX_k_u_BackingField offset mismatch");
static_assert(offsetof(DebugHudText, m_OffsetY_k_u_BackingField) == 0x1C, "DebugHudText.m_OffsetY_k_u_BackingField offset mismatch");
static_assert(offsetof(DebugHudText, m_TextColor_k_u_BackingField) == 0x20, "DebugHudText.m_TextColor_k_u_BackingField offset mismatch");
static_assert(offsetof(DebugHudText, LCCEPHKEEJF) == 0x30, "DebugHudText.LCCEPHKEEJF offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Debugging
