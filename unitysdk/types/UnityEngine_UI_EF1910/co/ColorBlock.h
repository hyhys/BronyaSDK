#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"

#define UNITYENGINE_UI_COLORBLOCK_GET_NORMALCOLOR_OFFSET UNITYSDK_OFFSET(0xEF1E0)
#define UNITYENGINE_UI_COLORBLOCK_SET_NORMALCOLOR_OFFSET UNITYSDK_OFFSET(0xEF1F0)
#define UNITYENGINE_UI_COLORBLOCK_GET_HIGHLIGHTEDCOLOR_OFFSET UNITYSDK_OFFSET(0xEF7C0)
#define UNITYENGINE_UI_COLORBLOCK_SET_HIGHLIGHTEDCOLOR_OFFSET UNITYSDK_OFFSET(0xEF7D0)
#define UNITYENGINE_UI_COLORBLOCK_GET_PRESSEDCOLOR_OFFSET UNITYSDK_OFFSET(0x31B5540)
#define UNITYENGINE_UI_COLORBLOCK_SET_PRESSEDCOLOR_OFFSET UNITYSDK_OFFSET(0x31B5550)
#define UNITYENGINE_UI_COLORBLOCK_GET_SELECTEDCOLOR_OFFSET UNITYSDK_OFFSET(0xEF7F0)
#define UNITYENGINE_UI_COLORBLOCK_SET_SELECTEDCOLOR_OFFSET UNITYSDK_OFFSET(0xEF800)
#define UNITYENGINE_UI_COLORBLOCK_GET_DISABLEDCOLOR_OFFSET UNITYSDK_OFFSET(0x3EA98C0)
#define UNITYENGINE_UI_COLORBLOCK_SET_DISABLEDCOLOR_OFFSET UNITYSDK_OFFSET(0x3F26940)
#define UNITYENGINE_UI_COLORBLOCK_GET_COLORMULTIPLIER_OFFSET UNITYSDK_OFFSET(0x3080880)
#define UNITYENGINE_UI_COLORBLOCK_SET_COLORMULTIPLIER_OFFSET UNITYSDK_OFFSET(0x3F24320)
#define UNITYENGINE_UI_COLORBLOCK_GET_FADEDURATION_OFFSET UNITYSDK_OFFSET(0x3080890)
#define UNITYENGINE_UI_COLORBLOCK_SET_FADEDURATION_OFFSET UNITYSDK_OFFSET(0x3F24330)
#define UNITYENGINE_UI_COLORBLOCK_GET_DEFAULTCOLORBLOCK_OFFSET UNITYSDK_OFFSET(0x2168D450)
#define UNITYENGINE_UI_COLORBLOCK_EQUALS_OFFSET UNITYSDK_OFFSET(0x3F26950)
#define UNITYENGINE_UI_COLORBLOCK_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x3F269F0)
#define UNITYENGINE_UI_COLORBLOCK_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x2168D680)
#define UNITYENGINE_UI_COLORBLOCK_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x2168D6D0)
#define UNITYENGINE_UI_COLORBLOCK_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x3F26A40)

namespace UnityEngine::UI {
namespace offsets {
struct ColorBlock_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6721u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_NormalColor = 0x0u;
    static constexpr ::std::size_t kField_m_HighlightedColor = 0x10u;
    static constexpr ::std::size_t kField_m_PressedColor = 0x20u;
    static constexpr ::std::size_t kField_m_SelectedColor = 0x30u;
    static constexpr ::std::size_t kField_m_DisabledColor = 0x40u;
    static constexpr ::std::size_t kField_m_ColorMultiplier = 0x50u;
    static constexpr ::std::size_t kField_m_FadeDuration = 0x54u;
    static constexpr ::std::uintptr_t kRva_get_normalColor = 0xEF1E0u;
    static constexpr ::std::uintptr_t kRva_set_normalColor = 0xEF1F0u;
    static constexpr ::std::uintptr_t kRva_get_highlightedColor = 0xEF7C0u;
    static constexpr ::std::uintptr_t kRva_set_highlightedColor = 0xEF7D0u;
    static constexpr ::std::uintptr_t kRva_get_pressedColor = 0x31B5540u;
    static constexpr ::std::uintptr_t kRva_set_pressedColor = 0x31B5550u;
    static constexpr ::std::uintptr_t kRva_get_selectedColor = 0xEF7F0u;
    static constexpr ::std::uintptr_t kRva_set_selectedColor = 0xEF800u;
    static constexpr ::std::uintptr_t kRva_get_disabledColor = 0x3EA98C0u;
    static constexpr ::std::uintptr_t kRva_set_disabledColor = 0x3F26940u;
    static constexpr ::std::uintptr_t kRva_get_colorMultiplier = 0x3080880u;
    static constexpr ::std::uintptr_t kRva_set_colorMultiplier = 0x3F24320u;
    static constexpr ::std::uintptr_t kRva_get_fadeDuration = 0x3080890u;
    static constexpr ::std::uintptr_t kRva_set_fadeDuration = 0x3F24330u;
    static constexpr ::std::uintptr_t kRva_get_defaultColorBlock = 0x2168D450u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x3F26950u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x3F269F0u;
    static constexpr int kSlot_Equals_2 = 4;
    static constexpr ::std::uintptr_t kRva_op_Equality = 0x2168D680u;
    static constexpr ::std::uintptr_t kRva_op_Inequality = 0x2168D6D0u;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x3F26A40u;
    static constexpr int kSlot_GetHashCode = 2;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ColorBlock_TypeDefinitionIndex = 6721u;
#pragma pack(push, 1)
struct ColorBlock {
    ::UnityEngine::Color m_NormalColor; // 0x0
    ::UnityEngine::Color m_HighlightedColor; // 0x10
    ::UnityEngine::Color m_PressedColor; // 0x20
    ::UnityEngine::Color m_SelectedColor; // 0x30
    ::UnityEngine::Color m_DisabledColor; // 0x40
    ::System::Single m_ColorMultiplier; // 0x50
    ::System::Single m_FadeDuration; // 0x54
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_normalColor = ::UnityEngine::Color (*)(void*, const ::MethodInfo*);
    struct Hook_get_normalColor { static constexpr ::std::uintptr_t rva = 0xEF1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_normalColor"; using Fn = Fn_get_normalColor; };
    ::UnityEngine::Color get_normalColor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_COLORBLOCK_GET_NORMALCOLOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_COLORBLOCK_GET_NORMALCOLOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_normalColor = ::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_set_normalColor { static constexpr ::std::uintptr_t rva = 0xEF1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_normalColor"; using Fn = Fn_set_normalColor; };
    ::System::Void set_normalColor(::UnityEngine::Color a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_COLORBLOCK_SET_NORMALCOLOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_COLORBLOCK_SET_NORMALCOLOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_highlightedColor = ::UnityEngine::Color (*)(void*, const ::MethodInfo*);
    struct Hook_get_highlightedColor { static constexpr ::std::uintptr_t rva = 0xEF7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_highlightedColor"; using Fn = Fn_get_highlightedColor; };
    ::UnityEngine::Color get_highlightedColor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_COLORBLOCK_GET_HIGHLIGHTEDCOLOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_COLORBLOCK_GET_HIGHLIGHTEDCOLOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_highlightedColor = ::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_set_highlightedColor { static constexpr ::std::uintptr_t rva = 0xEF7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_highlightedColor"; using Fn = Fn_set_highlightedColor; };
    ::System::Void set_highlightedColor(::UnityEngine::Color a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_COLORBLOCK_SET_HIGHLIGHTEDCOLOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_COLORBLOCK_SET_HIGHLIGHTEDCOLOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_pressedColor = ::UnityEngine::Color (*)(void*, const ::MethodInfo*);
    struct Hook_get_pressedColor { static constexpr ::std::uintptr_t rva = 0x31B5540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_pressedColor"; using Fn = Fn_get_pressedColor; };
    ::UnityEngine::Color get_pressedColor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_COLORBLOCK_GET_PRESSEDCOLOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_COLORBLOCK_GET_PRESSEDCOLOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_pressedColor = ::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_set_pressedColor { static constexpr ::std::uintptr_t rva = 0x31B5550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_pressedColor"; using Fn = Fn_set_pressedColor; };
    ::System::Void set_pressedColor(::UnityEngine::Color a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_COLORBLOCK_SET_PRESSEDCOLOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_COLORBLOCK_SET_PRESSEDCOLOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_selectedColor = ::UnityEngine::Color (*)(void*, const ::MethodInfo*);
    struct Hook_get_selectedColor { static constexpr ::std::uintptr_t rva = 0xEF7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_selectedColor"; using Fn = Fn_get_selectedColor; };
    ::UnityEngine::Color get_selectedColor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_COLORBLOCK_GET_SELECTEDCOLOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_COLORBLOCK_GET_SELECTEDCOLOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_selectedColor = ::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_set_selectedColor { static constexpr ::std::uintptr_t rva = 0xEF800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_selectedColor"; using Fn = Fn_set_selectedColor; };
    ::System::Void set_selectedColor(::UnityEngine::Color a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_COLORBLOCK_SET_SELECTEDCOLOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_COLORBLOCK_SET_SELECTEDCOLOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_disabledColor = ::UnityEngine::Color (*)(void*, const ::MethodInfo*);
    struct Hook_get_disabledColor { static constexpr ::std::uintptr_t rva = 0x3EA98C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_disabledColor"; using Fn = Fn_get_disabledColor; };
    ::UnityEngine::Color get_disabledColor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_COLORBLOCK_GET_DISABLEDCOLOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_COLORBLOCK_GET_DISABLEDCOLOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_disabledColor = ::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_set_disabledColor { static constexpr ::std::uintptr_t rva = 0x3F26940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_disabledColor"; using Fn = Fn_set_disabledColor; };
    ::System::Void set_disabledColor(::UnityEngine::Color a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_COLORBLOCK_SET_DISABLEDCOLOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_COLORBLOCK_SET_DISABLEDCOLOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_colorMultiplier = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_colorMultiplier { static constexpr ::std::uintptr_t rva = 0x3080880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_colorMultiplier"; using Fn = Fn_get_colorMultiplier; };
    ::System::Single get_colorMultiplier(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_COLORBLOCK_GET_COLORMULTIPLIER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_COLORBLOCK_GET_COLORMULTIPLIER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_colorMultiplier = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_colorMultiplier { static constexpr ::std::uintptr_t rva = 0x3F24320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_colorMultiplier"; using Fn = Fn_set_colorMultiplier; };
    ::System::Void set_colorMultiplier(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_COLORBLOCK_SET_COLORMULTIPLIER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_COLORBLOCK_SET_COLORMULTIPLIER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_fadeDuration = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_fadeDuration { static constexpr ::std::uintptr_t rva = 0x3080890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_fadeDuration"; using Fn = Fn_get_fadeDuration; };
    ::System::Single get_fadeDuration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_COLORBLOCK_GET_FADEDURATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_COLORBLOCK_GET_FADEDURATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_fadeDuration = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_fadeDuration { static constexpr ::std::uintptr_t rva = 0x3F24330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_fadeDuration"; using Fn = Fn_set_fadeDuration; };
    ::System::Void set_fadeDuration(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_COLORBLOCK_SET_FADEDURATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_COLORBLOCK_SET_FADEDURATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_defaultColorBlock = ::UnityEngine::UI::ColorBlock (*)(const ::MethodInfo*);
    struct Hook_get_defaultColorBlock { static constexpr ::std::uintptr_t rva = 0x2168D450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_defaultColorBlock"; using Fn = Fn_get_defaultColorBlock; };
    static ::UnityEngine::UI::ColorBlock get_defaultColorBlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_COLORBLOCK_GET_DEFAULTCOLORBLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::ColorBlock (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_COLORBLOCK_GET_DEFAULTCOLORBLOCK_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x3F26950u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_COLORBLOCK_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_COLORBLOCK_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::UnityEngine::UI::ColorBlock, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x3F269F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::UnityEngine::UI::ColorBlock a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_COLORBLOCK_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::UI::ColorBlock, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_COLORBLOCK_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::UnityEngine::UI::ColorBlock a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_op_Equality = ::System::Boolean (*)(::UnityEngine::UI::ColorBlock, ::UnityEngine::UI::ColorBlock, const ::MethodInfo*);
    struct Hook_op_Equality { static constexpr ::std::uintptr_t rva = 0x2168D680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Equality"; using Fn = Fn_op_Equality; };
    static ::System::Boolean op_Equality(::UnityEngine::UI::ColorBlock a1, ::UnityEngine::UI::ColorBlock a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_COLORBLOCK_OP_EQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::UI::ColorBlock, ::UnityEngine::UI::ColorBlock, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_COLORBLOCK_OP_EQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Inequality = ::System::Boolean (*)(::UnityEngine::UI::ColorBlock, ::UnityEngine::UI::ColorBlock, const ::MethodInfo*);
    struct Hook_op_Inequality { static constexpr ::std::uintptr_t rva = 0x2168D6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Inequality"; using Fn = Fn_op_Inequality; };
    static ::System::Boolean op_Inequality(::UnityEngine::UI::ColorBlock a1, ::UnityEngine::UI::ColorBlock a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_COLORBLOCK_OP_INEQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::UI::ColorBlock, ::UnityEngine::UI::ColorBlock, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_COLORBLOCK_OP_INEQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x3F26A40u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_COLORBLOCK_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_COLORBLOCK_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ColorBlock) == 0x58, "ColorBlock size mismatch");
static_assert(offsetof(ColorBlock, m_NormalColor) == 0x0, "ColorBlock.m_NormalColor offset mismatch");
static_assert(offsetof(ColorBlock, m_HighlightedColor) == 0x10, "ColorBlock.m_HighlightedColor offset mismatch");
static_assert(offsetof(ColorBlock, m_PressedColor) == 0x20, "ColorBlock.m_PressedColor offset mismatch");
static_assert(offsetof(ColorBlock, m_SelectedColor) == 0x30, "ColorBlock.m_SelectedColor offset mismatch");
static_assert(offsetof(ColorBlock, m_DisabledColor) == 0x40, "ColorBlock.m_DisabledColor offset mismatch");
static_assert(offsetof(ColorBlock, m_ColorMultiplier) == 0x50, "ColorBlock.m_ColorMultiplier offset mismatch");
static_assert(offsetof(ColorBlock, m_FadeDuration) == 0x54, "ColorBlock.m_FadeDuration offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::UI
