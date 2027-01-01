#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/Rect.h"

#define UNITYENGINE_GUILAYOUTENTRY_CTOR_OFFSET UNITYSDK_OFFSET(0x215FA160)
#define UNITYENGINE_GUILAYOUTENTRY_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x215FDBE0)
#define UNITYENGINE_GUILAYOUTENTRY_CCTOR_OFFSET UNITYSDK_OFFSET(0x215FE370)
#define UNITYENGINE_GUILAYOUTENTRY_GET_STYLE_OFFSET UNITYSDK_OFFSET(0x215FD7E0)
#define UNITYENGINE_GUILAYOUTENTRY_SET_STYLE_OFFSET UNITYSDK_OFFSET(0x215FD7F0)
#define UNITYENGINE_GUILAYOUTENTRY_GET_MARGINLEFT_OFFSET UNITYSDK_OFFSET(0x215FD880)
#define UNITYENGINE_GUILAYOUTENTRY_GET_MARGINRIGHT_OFFSET UNITYSDK_OFFSET(0x215FD8E0)
#define UNITYENGINE_GUILAYOUTENTRY_GET_MARGINTOP_OFFSET UNITYSDK_OFFSET(0x215FD940)
#define UNITYENGINE_GUILAYOUTENTRY_GET_MARGINBOTTOM_OFFSET UNITYSDK_OFFSET(0x215FD9A0)
#define UNITYENGINE_GUILAYOUTENTRY_GET_MARGINHORIZONTAL_OFFSET UNITYSDK_OFFSET(0x215FDA00)
#define UNITYENGINE_GUILAYOUTENTRY_GET_MARGINVERTICAL_OFFSET UNITYSDK_OFFSET(0x215FDAF0)
#define UNITYENGINE_GUILAYOUTENTRY_CALCWIDTH_OFFSET UNITYSDK_OFFSET(0x215FDE10)
#define UNITYENGINE_GUILAYOUTENTRY_CALCHEIGHT_OFFSET UNITYSDK_OFFSET(0x215FDE20)
#define UNITYENGINE_GUILAYOUTENTRY_SETHORIZONTAL_OFFSET UNITYSDK_OFFSET(0x215FDE30)
#define UNITYENGINE_GUILAYOUTENTRY_SETVERTICAL_OFFSET UNITYSDK_OFFSET(0x215FDE40)
#define UNITYENGINE_GUILAYOUTENTRY_APPLYSTYLESETTINGS_OFFSET UNITYSDK_OFFSET(0x215FA3C0)
#define UNITYENGINE_GUILAYOUTENTRY_APPLYOPTIONS_OFFSET UNITYSDK_OFFSET(0x215FA440)
#define UNITYENGINE_GUILAYOUTENTRY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x215FDE70)

namespace UnityEngine {
namespace offsets {
struct GUILayoutEntry_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5206u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_minWidth = 0x10u;
    static constexpr ::std::size_t kField_maxWidth = 0x14u;
    static constexpr ::std::size_t kField_minHeight = 0x18u;
    static constexpr ::std::size_t kField_maxHeight = 0x1Cu;
    static constexpr ::std::size_t kField_rect = 0x20u;
    static constexpr ::std::size_t kField_stretchWidth = 0x30u;
    static constexpr ::std::size_t kField_stretchHeight = 0x34u;
    static constexpr ::std::size_t kField_consideredForMargin = 0x38u;
    static constexpr ::std::size_t kField_m_Style = 0x40u;
    static constexpr ::std::uint32_t kStatic_indent = 0x5330u;
    static constexpr ::std::uint32_t kStatic_kDummyRect = 0x5334u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x215FA160u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x215FDBE0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x215FE370u;
    static constexpr ::std::uintptr_t kRva_get_style = 0x215FD7E0u;
    static constexpr ::std::uintptr_t kRva_set_style = 0x215FD7F0u;
    static constexpr ::std::uintptr_t kRva_get_marginLeft = 0x215FD880u;
    static constexpr int kSlot_get_marginLeft = 4;
    static constexpr ::std::uintptr_t kRva_get_marginRight = 0x215FD8E0u;
    static constexpr int kSlot_get_marginRight = 5;
    static constexpr ::std::uintptr_t kRva_get_marginTop = 0x215FD940u;
    static constexpr int kSlot_get_marginTop = 6;
    static constexpr ::std::uintptr_t kRva_get_marginBottom = 0x215FD9A0u;
    static constexpr int kSlot_get_marginBottom = 7;
    static constexpr ::std::uintptr_t kRva_get_marginHorizontal = 0x215FDA00u;
    static constexpr ::std::uintptr_t kRva_get_marginVertical = 0x215FDAF0u;
    static constexpr ::std::uintptr_t kRva_CalcWidth = 0x215FDE10u;
    static constexpr int kSlot_CalcWidth = 8;
    static constexpr ::std::uintptr_t kRva_CalcHeight = 0x215FDE20u;
    static constexpr int kSlot_CalcHeight = 9;
    static constexpr ::std::uintptr_t kRva_SetHorizontal = 0x215FDE30u;
    static constexpr int kSlot_SetHorizontal = 10;
    static constexpr ::std::uintptr_t kRva_SetVertical = 0x215FDE40u;
    static constexpr int kSlot_SetVertical = 11;
    static constexpr ::std::uintptr_t kRva_ApplyStyleSettings = 0x215FA3C0u;
    static constexpr int kSlot_ApplyStyleSettings = 12;
    static constexpr ::std::uintptr_t kRva_ApplyOptions = 0x215FA440u;
    static constexpr int kSlot_ApplyOptions = 13;
    static constexpr ::std::uintptr_t kRva_ToString = 0x215FDE70u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GUILayoutEntry_TypeDefinitionIndex = 5206u;
#pragma pack(push, 1)
class GUILayoutEntry : public ::Il2CppObject {
public:
    ::System::Single minWidth; // 0x10
    ::System::Single maxWidth; // 0x14
    ::System::Single minHeight; // 0x18
    ::System::Single maxHeight; // 0x1C
    ::UnityEngine::Rect rect; // 0x20
    ::System::Int32 stretchWidth; // 0x30
    ::System::Int32 stretchHeight; // 0x34
    ::System::Boolean consideredForMargin; // 0x38
    ::std::uint8_t _pad_0x39[0x7];
    ::UnityEngine::GUIStyle* m_Style; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_indent() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(GUILayoutEntry_TypeDefinitionIndex, 0x5330u));
    }
    [[nodiscard]] static ::UnityEngine::Rect* StaticGet_kDummyRect() noexcept {
        return reinterpret_cast<::UnityEngine::Rect*>(::Il2CppClass::GetStaticFieldFromIndex(GUILayoutEntry_TypeDefinitionIndex, 0x5334u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::UnityEngine::GUIStyle*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x215FA160u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, ::UnityEngine::GUIStyle* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUILAYOUTENTRY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::UnityEngine::GUIStyle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUILAYOUTENTRY_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::UnityEngine::GUIStyle*, ::Il2CppArray<::UnityEngine::GUILayoutOption*>*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x215FDBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, ::UnityEngine::GUIStyle* a5, ::Il2CppArray<::UnityEngine::GUILayoutOption*>* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUILAYOUTENTRY_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::UnityEngine::GUIStyle*, ::Il2CppArray<::UnityEngine::GUILayoutOption*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUILAYOUTENTRY_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x215FE370u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUILAYOUTENTRY_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUILAYOUTENTRY_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_style = ::UnityEngine::GUIStyle* (*)(void*, const ::MethodInfo*);
    struct Hook_get_style { static constexpr ::std::uintptr_t rva = 0x215FD7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_style"; using Fn = Fn_get_style; };
    ::UnityEngine::GUIStyle* get_style(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUILAYOUTENTRY_GET_STYLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GUIStyle* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUILAYOUTENTRY_GET_STYLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_style = ::System::Void (*)(void*, ::UnityEngine::GUIStyle*, const ::MethodInfo*);
    struct Hook_set_style { static constexpr ::std::uintptr_t rva = 0x215FD7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_style"; using Fn = Fn_set_style; };
    ::System::Void set_style(::UnityEngine::GUIStyle* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUILAYOUTENTRY_SET_STYLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GUIStyle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUILAYOUTENTRY_SET_STYLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_marginLeft = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_marginLeft { static constexpr ::std::uintptr_t rva = 0x215FD880u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_marginLeft"; using Fn = Fn_get_marginLeft; };
    ::System::Int32 get_marginLeft(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUILAYOUTENTRY_GET_MARGINLEFT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUILAYOUTENTRY_GET_MARGINLEFT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_marginLeft() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_marginRight = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_marginRight { static constexpr ::std::uintptr_t rva = 0x215FD8E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_marginRight"; using Fn = Fn_get_marginRight; };
    ::System::Int32 get_marginRight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUILAYOUTENTRY_GET_MARGINRIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUILAYOUTENTRY_GET_MARGINRIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_marginRight() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_marginTop = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_marginTop { static constexpr ::std::uintptr_t rva = 0x215FD940u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_marginTop"; using Fn = Fn_get_marginTop; };
    ::System::Int32 get_marginTop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUILAYOUTENTRY_GET_MARGINTOP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUILAYOUTENTRY_GET_MARGINTOP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_marginTop() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_marginBottom = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_marginBottom { static constexpr ::std::uintptr_t rva = 0x215FD9A0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_marginBottom"; using Fn = Fn_get_marginBottom; };
    ::System::Int32 get_marginBottom(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUILAYOUTENTRY_GET_MARGINBOTTOM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUILAYOUTENTRY_GET_MARGINBOTTOM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_marginBottom() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_marginHorizontal = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_marginHorizontal { static constexpr ::std::uintptr_t rva = 0x215FDA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_marginHorizontal"; using Fn = Fn_get_marginHorizontal; };
    ::System::Int32 get_marginHorizontal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUILAYOUTENTRY_GET_MARGINHORIZONTAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUILAYOUTENTRY_GET_MARGINHORIZONTAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_marginVertical = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_marginVertical { static constexpr ::std::uintptr_t rva = 0x215FDAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_marginVertical"; using Fn = Fn_get_marginVertical; };
    ::System::Int32 get_marginVertical(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUILAYOUTENTRY_GET_MARGINVERTICAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUILAYOUTENTRY_GET_MARGINVERTICAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CalcWidth = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CalcWidth { static constexpr ::std::uintptr_t rva = 0x215FDE10u; static constexpr int slot = 8; static constexpr ::std::string_view name = "CalcWidth"; using Fn = Fn_CalcWidth; };
    ::System::Void CalcWidth(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUILAYOUTENTRY_CALCWIDTH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUILAYOUTENTRY_CALCWIDTH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CalcWidth() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_CalcHeight = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CalcHeight { static constexpr ::std::uintptr_t rva = 0x215FDE20u; static constexpr int slot = 9; static constexpr ::std::string_view name = "CalcHeight"; using Fn = Fn_CalcHeight; };
    ::System::Void CalcHeight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUILAYOUTENTRY_CALCHEIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUILAYOUTENTRY_CALCHEIGHT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CalcHeight() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_SetHorizontal = ::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_SetHorizontal { static constexpr ::std::uintptr_t rva = 0x215FDE30u; static constexpr int slot = 10; static constexpr ::std::string_view name = "SetHorizontal"; using Fn = Fn_SetHorizontal; };
    ::System::Void SetHorizontal(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUILAYOUTENTRY_SETHORIZONTAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUILAYOUTENTRY_SETHORIZONTAL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_SetHorizontal(::System::Single a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1, a2);
    }
    using Fn_SetVertical = ::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_SetVertical { static constexpr ::std::uintptr_t rva = 0x215FDE40u; static constexpr int slot = 11; static constexpr ::std::string_view name = "SetVertical"; using Fn = Fn_SetVertical; };
    ::System::Void SetVertical(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUILAYOUTENTRY_SETVERTICAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUILAYOUTENTRY_SETVERTICAL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_SetVertical(::System::Single a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1, a2);
    }
    using Fn_ApplyStyleSettings = ::System::Void (*)(void*, ::UnityEngine::GUIStyle*, const ::MethodInfo*);
    struct Hook_ApplyStyleSettings { static constexpr ::std::uintptr_t rva = 0x215FA3C0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "ApplyStyleSettings"; using Fn = Fn_ApplyStyleSettings; };
    ::System::Void ApplyStyleSettings(::UnityEngine::GUIStyle* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUILAYOUTENTRY_APPLYSTYLESETTINGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GUIStyle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUILAYOUTENTRY_APPLYSTYLESETTINGS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_ApplyStyleSettings(::UnityEngine::GUIStyle* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_ApplyOptions = ::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::GUILayoutOption*>*, const ::MethodInfo*);
    struct Hook_ApplyOptions { static constexpr ::std::uintptr_t rva = 0x215FA440u; static constexpr int slot = 13; static constexpr ::std::string_view name = "ApplyOptions"; using Fn = Fn_ApplyOptions; };
    ::System::Void ApplyOptions(::Il2CppArray<::UnityEngine::GUILayoutOption*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUILAYOUTENTRY_APPLYOPTIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::GUILayoutOption*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUILAYOUTENTRY_APPLYOPTIONS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_ApplyOptions(::Il2CppArray<::UnityEngine::GUILayoutOption*>* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x215FDE70u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUILAYOUTENTRY_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUILAYOUTENTRY_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GUILayoutEntry) == 0x48, "GUILayoutEntry size mismatch");
static_assert(offsetof(GUILayoutEntry, minWidth) == 0x10, "GUILayoutEntry.minWidth offset mismatch");
static_assert(offsetof(GUILayoutEntry, maxWidth) == 0x14, "GUILayoutEntry.maxWidth offset mismatch");
static_assert(offsetof(GUILayoutEntry, minHeight) == 0x18, "GUILayoutEntry.minHeight offset mismatch");
static_assert(offsetof(GUILayoutEntry, maxHeight) == 0x1C, "GUILayoutEntry.maxHeight offset mismatch");
static_assert(offsetof(GUILayoutEntry, rect) == 0x20, "GUILayoutEntry.rect offset mismatch");
static_assert(offsetof(GUILayoutEntry, stretchWidth) == 0x30, "GUILayoutEntry.stretchWidth offset mismatch");
static_assert(offsetof(GUILayoutEntry, stretchHeight) == 0x34, "GUILayoutEntry.stretchHeight offset mismatch");
static_assert(offsetof(GUILayoutEntry, consideredForMargin) == 0x38, "GUILayoutEntry.consideredForMargin offset mismatch");
static_assert(offsetof(GUILayoutEntry, m_Style) == 0x40, "GUILayoutEntry.m_Style offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
