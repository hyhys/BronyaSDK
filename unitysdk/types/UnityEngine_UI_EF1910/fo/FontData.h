#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_TextRenderingMod_08A514/FontStyle.h"
#include "unitysdk/types/UnityEngine_TextRenderingMod_08A514/HorizontalWrapMode.h"
#include "unitysdk/types/UnityEngine_TextRenderingMod_08A514/TextAnchor.h"
#include "unitysdk/types/UnityEngine_TextRenderingMod_08A514/TextFormattingTag.h"
#include "unitysdk/types/UnityEngine_TextRenderingMod_08A514/VerticalWrapMode.h"

#define UNITYENGINE_UI_FONTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0x2169AF80)
#define UNITYENGINE_UI_FONTDATA_GET_DEFAULTFONTDATA_OFFSET UNITYSDK_OFFSET(0x2169AF20)
#define UNITYENGINE_UI_FONTDATA_GET_FONT_OFFSET UNITYSDK_OFFSET(0x2169AF90)
#define UNITYENGINE_UI_FONTDATA_SET_FONT_OFFSET UNITYSDK_OFFSET(0x2169AFA0)
#define UNITYENGINE_UI_FONTDATA_GET_FONTSIZE_OFFSET UNITYSDK_OFFSET(0x2169AFB0)
#define UNITYENGINE_UI_FONTDATA_SET_FONTSIZE_OFFSET UNITYSDK_OFFSET(0x2169AFC0)
#define UNITYENGINE_UI_FONTDATA_GET_FONTSTYLE_OFFSET UNITYSDK_OFFSET(0x2169AFD0)
#define UNITYENGINE_UI_FONTDATA_SET_FONTSTYLE_OFFSET UNITYSDK_OFFSET(0x2169AFE0)
#define UNITYENGINE_UI_FONTDATA_GET_BESTFIT_OFFSET UNITYSDK_OFFSET(0x2169AFF0)
#define UNITYENGINE_UI_FONTDATA_SET_BESTFIT_OFFSET UNITYSDK_OFFSET(0x2169B000)
#define UNITYENGINE_UI_FONTDATA_GET_ALLOWHORIZONTALWRAP_OFFSET UNITYSDK_OFFSET(0x2169B010)
#define UNITYENGINE_UI_FONTDATA_SET_ALLOWHORIZONTALWRAP_OFFSET UNITYSDK_OFFSET(0x2169B020)
#define UNITYENGINE_UI_FONTDATA_GET_MINSIZE_OFFSET UNITYSDK_OFFSET(0x2169B030)
#define UNITYENGINE_UI_FONTDATA_SET_MINSIZE_OFFSET UNITYSDK_OFFSET(0x2169B040)
#define UNITYENGINE_UI_FONTDATA_GET_MAXSIZE_OFFSET UNITYSDK_OFFSET(0x2169B050)
#define UNITYENGINE_UI_FONTDATA_SET_MAXSIZE_OFFSET UNITYSDK_OFFSET(0x2169B060)
#define UNITYENGINE_UI_FONTDATA_GET_MAXHEIGHT_OFFSET UNITYSDK_OFFSET(0x2169B070)
#define UNITYENGINE_UI_FONTDATA_SET_MAXHEIGHT_OFFSET UNITYSDK_OFFSET(0x2169B080)
#define UNITYENGINE_UI_FONTDATA_GET_ALIGNMENT_OFFSET UNITYSDK_OFFSET(0x2169B090)
#define UNITYENGINE_UI_FONTDATA_SET_ALIGNMENT_OFFSET UNITYSDK_OFFSET(0x2169B0A0)
#define UNITYENGINE_UI_FONTDATA_GET_ALIGNBYGEOMETRY_OFFSET UNITYSDK_OFFSET(0x2169B0B0)
#define UNITYENGINE_UI_FONTDATA_SET_ALIGNBYGEOMETRY_OFFSET UNITYSDK_OFFSET(0x2169B0C0)
#define UNITYENGINE_UI_FONTDATA_GET_JUSTIFY_OFFSET UNITYSDK_OFFSET(0x2169B0D0)
#define UNITYENGINE_UI_FONTDATA_SET_JUSTIFY_OFFSET UNITYSDK_OFFSET(0x2169B0E0)
#define UNITYENGINE_UI_FONTDATA_GET_RICHTEXT_OFFSET UNITYSDK_OFFSET(0x2169B0F0)
#define UNITYENGINE_UI_FONTDATA_SET_RICHTEXT_OFFSET UNITYSDK_OFFSET(0x2169B100)
#define UNITYENGINE_UI_FONTDATA_GET_INVALIDTAG_OFFSET UNITYSDK_OFFSET(0x2169B110)
#define UNITYENGINE_UI_FONTDATA_SET_INVALIDTAG_OFFSET UNITYSDK_OFFSET(0x2169B120)
#define UNITYENGINE_UI_FONTDATA_GET_HORIZONTALOVERFLOW_OFFSET UNITYSDK_OFFSET(0x2169B130)
#define UNITYENGINE_UI_FONTDATA_SET_HORIZONTALOVERFLOW_OFFSET UNITYSDK_OFFSET(0x2169B140)
#define UNITYENGINE_UI_FONTDATA_GET_VERTICALOVERFLOW_OFFSET UNITYSDK_OFFSET(0x2169B150)
#define UNITYENGINE_UI_FONTDATA_SET_VERTICALOVERFLOW_OFFSET UNITYSDK_OFFSET(0x2169B160)
#define UNITYENGINE_UI_FONTDATA_GET_LINESPACING_OFFSET UNITYSDK_OFFSET(0x2169B170)
#define UNITYENGINE_UI_FONTDATA_SET_LINESPACING_OFFSET UNITYSDK_OFFSET(0x2169B180)
#define UNITYENGINE_UI_FONTDATA_UNITYENGINE_ISERIALIZATIONCALLBACKRECEIVER_ONBEFORESERIALIZE_OFFSET UNITYSDK_OFFSET(0x2169B190)
#define UNITYENGINE_UI_FONTDATA_UNITYENGINE_ISERIALIZATIONCALLBACKRECEIVER_ONAFTERDESERIALIZE_OFFSET UNITYSDK_OFFSET(0x2169B1A0)

namespace UnityEngine::UI {
namespace offsets {
struct FontData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6738u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Font = 0x10u;
    static constexpr ::std::size_t kField_m_FontSize = 0x18u;
    static constexpr ::std::size_t kField_m_FontStyle = 0x1Cu;
    static constexpr ::std::size_t kField_m_BestFit = 0x20u;
    static constexpr ::std::size_t kField_m_AllowHorizontalWrap = 0x21u;
    static constexpr ::std::size_t kField_m_MinSize = 0x24u;
    static constexpr ::std::size_t kField_m_MaxSize = 0x28u;
    static constexpr ::std::size_t kField_m_MaxHeight = 0x2Cu;
    static constexpr ::std::size_t kField_m_Alignment = 0x30u;
    static constexpr ::std::size_t kField_m_AlignByGeometry = 0x34u;
    static constexpr ::std::size_t kField_m_Justify = 0x35u;
    static constexpr ::std::size_t kField_m_RichText = 0x36u;
    static constexpr ::std::size_t kField_m_InvalidTag = 0x38u;
    static constexpr ::std::size_t kField_m_HorizontalOverflow = 0x3Cu;
    static constexpr ::std::size_t kField_m_VerticalOverflow = 0x40u;
    static constexpr ::std::size_t kField_m_LineSpacing = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2169AF80u;
    static constexpr ::std::uintptr_t kRva_get_defaultFontData = 0x2169AF20u;
    static constexpr ::std::uintptr_t kRva_get_font = 0x2169AF90u;
    static constexpr ::std::uintptr_t kRva_set_font = 0x2169AFA0u;
    static constexpr ::std::uintptr_t kRva_get_fontSize = 0x2169AFB0u;
    static constexpr ::std::uintptr_t kRva_set_fontSize = 0x2169AFC0u;
    static constexpr ::std::uintptr_t kRva_get_fontStyle = 0x2169AFD0u;
    static constexpr ::std::uintptr_t kRva_set_fontStyle = 0x2169AFE0u;
    static constexpr ::std::uintptr_t kRva_get_bestFit = 0x2169AFF0u;
    static constexpr ::std::uintptr_t kRva_set_bestFit = 0x2169B000u;
    static constexpr ::std::uintptr_t kRva_get_allowHorizontalWrap = 0x2169B010u;
    static constexpr ::std::uintptr_t kRva_set_allowHorizontalWrap = 0x2169B020u;
    static constexpr ::std::uintptr_t kRva_get_minSize = 0x2169B030u;
    static constexpr ::std::uintptr_t kRva_set_minSize = 0x2169B040u;
    static constexpr ::std::uintptr_t kRva_get_maxSize = 0x2169B050u;
    static constexpr ::std::uintptr_t kRva_set_maxSize = 0x2169B060u;
    static constexpr ::std::uintptr_t kRva_get_maxHeight = 0x2169B070u;
    static constexpr ::std::uintptr_t kRva_set_maxHeight = 0x2169B080u;
    static constexpr ::std::uintptr_t kRva_get_alignment = 0x2169B090u;
    static constexpr ::std::uintptr_t kRva_set_alignment = 0x2169B0A0u;
    static constexpr ::std::uintptr_t kRva_get_alignByGeometry = 0x2169B0B0u;
    static constexpr ::std::uintptr_t kRva_set_alignByGeometry = 0x2169B0C0u;
    static constexpr ::std::uintptr_t kRva_get_justify = 0x2169B0D0u;
    static constexpr ::std::uintptr_t kRva_set_justify = 0x2169B0E0u;
    static constexpr ::std::uintptr_t kRva_get_richText = 0x2169B0F0u;
    static constexpr ::std::uintptr_t kRva_set_richText = 0x2169B100u;
    static constexpr ::std::uintptr_t kRva_get_invalidTag = 0x2169B110u;
    static constexpr ::std::uintptr_t kRva_set_invalidTag = 0x2169B120u;
    static constexpr ::std::uintptr_t kRva_get_horizontalOverflow = 0x2169B130u;
    static constexpr ::std::uintptr_t kRva_set_horizontalOverflow = 0x2169B140u;
    static constexpr ::std::uintptr_t kRva_get_verticalOverflow = 0x2169B150u;
    static constexpr ::std::uintptr_t kRva_set_verticalOverflow = 0x2169B160u;
    static constexpr ::std::uintptr_t kRva_get_lineSpacing = 0x2169B170u;
    static constexpr ::std::uintptr_t kRva_set_lineSpacing = 0x2169B180u;
    static constexpr ::std::uintptr_t kRva_UnityEngine_ISerializationCallbackReceiver_OnBeforeSerialize = 0x2169B190u;
    static constexpr int kSlot_UnityEngine_ISerializationCallbackReceiver_OnBeforeSerialize = 4;
    static constexpr ::std::uintptr_t kRva_UnityEngine_ISerializationCallbackReceiver_OnAfterDeserialize = 0x2169B1A0u;
    static constexpr int kSlot_UnityEngine_ISerializationCallbackReceiver_OnAfterDeserialize = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FontData_TypeDefinitionIndex = 6738u;
#pragma pack(push, 1)
class FontData : public ::Il2CppObject {
public:
    ::UnityEngine::Font* m_Font; // 0x10
    ::System::Int32 m_FontSize; // 0x18
    ::UnityEngine::FontStyle m_FontStyle; // 0x1C
    ::System::Boolean m_BestFit; // 0x20
    ::System::Boolean m_AllowHorizontalWrap; // 0x21
    ::std::uint8_t _pad_0x22[0x2];
    ::System::Int32 m_MinSize; // 0x24
    ::System::Int32 m_MaxSize; // 0x28
    ::System::Single m_MaxHeight; // 0x2C
    ::UnityEngine::TextAnchor m_Alignment; // 0x30
    ::System::Boolean m_AlignByGeometry; // 0x34
    ::System::Boolean m_Justify; // 0x35
    ::System::Boolean m_RichText; // 0x36
    ::std::uint8_t _pad_0x37[0x1];
    ::UnityEngine::TextFormattingTag m_InvalidTag; // 0x38
    ::UnityEngine::HorizontalWrapMode m_HorizontalOverflow; // 0x3C
    ::UnityEngine::VerticalWrapMode m_VerticalOverflow; // 0x40
    ::System::Single m_LineSpacing; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2169AF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_FONTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_FONTDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_defaultFontData = ::UnityEngine::UI::FontData* (*)(const ::MethodInfo*);
    struct Hook_get_defaultFontData { static constexpr ::std::uintptr_t rva = 0x2169AF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_defaultFontData"; using Fn = Fn_get_defaultFontData; };
    static ::UnityEngine::UI::FontData* get_defaultFontData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_FONTDATA_GET_DEFAULTFONTDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::FontData* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_FONTDATA_GET_DEFAULTFONTDATA_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_font = ::UnityEngine::Font* (*)(void*, const ::MethodInfo*);
    struct Hook_get_font { static constexpr ::std::uintptr_t rva = 0x2169AF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_font"; using Fn = Fn_get_font; };
    ::UnityEngine::Font* get_font(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_FONTDATA_GET_FONT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Font* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_FONTDATA_GET_FONT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_font = ::System::Void (*)(void*, ::UnityEngine::Font*, const ::MethodInfo*);
    struct Hook_set_font { static constexpr ::std::uintptr_t rva = 0x2169AFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_font"; using Fn = Fn_set_font; };
    ::System::Void set_font(::UnityEngine::Font* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_FONTDATA_SET_FONT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Font*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_FONTDATA_SET_FONT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_fontSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_fontSize { static constexpr ::std::uintptr_t rva = 0x2169AFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_fontSize"; using Fn = Fn_get_fontSize; };
    ::System::Int32 get_fontSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_FONTDATA_GET_FONTSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_FONTDATA_GET_FONTSIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_fontSize = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_fontSize { static constexpr ::std::uintptr_t rva = 0x2169AFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_fontSize"; using Fn = Fn_set_fontSize; };
    ::System::Void set_fontSize(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_FONTDATA_SET_FONTSIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_FONTDATA_SET_FONTSIZE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_fontStyle = ::UnityEngine::FontStyle (*)(void*, const ::MethodInfo*);
    struct Hook_get_fontStyle { static constexpr ::std::uintptr_t rva = 0x2169AFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_fontStyle"; using Fn = Fn_get_fontStyle; };
    ::UnityEngine::FontStyle get_fontStyle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_FONTDATA_GET_FONTSTYLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::FontStyle (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_FONTDATA_GET_FONTSTYLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_fontStyle = ::System::Void (*)(void*, ::UnityEngine::FontStyle, const ::MethodInfo*);
    struct Hook_set_fontStyle { static constexpr ::std::uintptr_t rva = 0x2169AFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_fontStyle"; using Fn = Fn_set_fontStyle; };
    ::System::Void set_fontStyle(::UnityEngine::FontStyle a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_FONTDATA_SET_FONTSTYLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::FontStyle, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_FONTDATA_SET_FONTSTYLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_bestFit = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_bestFit { static constexpr ::std::uintptr_t rva = 0x2169AFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_bestFit"; using Fn = Fn_get_bestFit; };
    ::System::Boolean get_bestFit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_FONTDATA_GET_BESTFIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_FONTDATA_GET_BESTFIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_bestFit = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_bestFit { static constexpr ::std::uintptr_t rva = 0x2169B000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_bestFit"; using Fn = Fn_set_bestFit; };
    ::System::Void set_bestFit(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_FONTDATA_SET_BESTFIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_FONTDATA_SET_BESTFIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_allowHorizontalWrap = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_allowHorizontalWrap { static constexpr ::std::uintptr_t rva = 0x2169B010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_allowHorizontalWrap"; using Fn = Fn_get_allowHorizontalWrap; };
    ::System::Boolean get_allowHorizontalWrap(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_FONTDATA_GET_ALLOWHORIZONTALWRAP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_FONTDATA_GET_ALLOWHORIZONTALWRAP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_allowHorizontalWrap = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_allowHorizontalWrap { static constexpr ::std::uintptr_t rva = 0x2169B020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_allowHorizontalWrap"; using Fn = Fn_set_allowHorizontalWrap; };
    ::System::Void set_allowHorizontalWrap(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_FONTDATA_SET_ALLOWHORIZONTALWRAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_FONTDATA_SET_ALLOWHORIZONTALWRAP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_minSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_minSize { static constexpr ::std::uintptr_t rva = 0x2169B030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_minSize"; using Fn = Fn_get_minSize; };
    ::System::Int32 get_minSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_FONTDATA_GET_MINSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_FONTDATA_GET_MINSIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_minSize = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_minSize { static constexpr ::std::uintptr_t rva = 0x2169B040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_minSize"; using Fn = Fn_set_minSize; };
    ::System::Void set_minSize(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_FONTDATA_SET_MINSIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_FONTDATA_SET_MINSIZE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_maxSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_maxSize { static constexpr ::std::uintptr_t rva = 0x2169B050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_maxSize"; using Fn = Fn_get_maxSize; };
    ::System::Int32 get_maxSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_FONTDATA_GET_MAXSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_FONTDATA_GET_MAXSIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_maxSize = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_maxSize { static constexpr ::std::uintptr_t rva = 0x2169B060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_maxSize"; using Fn = Fn_set_maxSize; };
    ::System::Void set_maxSize(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_FONTDATA_SET_MAXSIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_FONTDATA_SET_MAXSIZE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_maxHeight = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_maxHeight { static constexpr ::std::uintptr_t rva = 0x2169B070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_maxHeight"; using Fn = Fn_get_maxHeight; };
    ::System::Single get_maxHeight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_FONTDATA_GET_MAXHEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_FONTDATA_GET_MAXHEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_maxHeight = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_maxHeight { static constexpr ::std::uintptr_t rva = 0x2169B080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_maxHeight"; using Fn = Fn_set_maxHeight; };
    ::System::Void set_maxHeight(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_FONTDATA_SET_MAXHEIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_FONTDATA_SET_MAXHEIGHT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_alignment = ::UnityEngine::TextAnchor (*)(void*, const ::MethodInfo*);
    struct Hook_get_alignment { static constexpr ::std::uintptr_t rva = 0x2169B090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_alignment"; using Fn = Fn_get_alignment; };
    ::UnityEngine::TextAnchor get_alignment(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_FONTDATA_GET_ALIGNMENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::TextAnchor (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_FONTDATA_GET_ALIGNMENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_alignment = ::System::Void (*)(void*, ::UnityEngine::TextAnchor, const ::MethodInfo*);
    struct Hook_set_alignment { static constexpr ::std::uintptr_t rva = 0x2169B0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_alignment"; using Fn = Fn_set_alignment; };
    ::System::Void set_alignment(::UnityEngine::TextAnchor a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_FONTDATA_SET_ALIGNMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::TextAnchor, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_FONTDATA_SET_ALIGNMENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_alignByGeometry = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_alignByGeometry { static constexpr ::std::uintptr_t rva = 0x2169B0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_alignByGeometry"; using Fn = Fn_get_alignByGeometry; };
    ::System::Boolean get_alignByGeometry(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_FONTDATA_GET_ALIGNBYGEOMETRY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_FONTDATA_GET_ALIGNBYGEOMETRY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_alignByGeometry = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_alignByGeometry { static constexpr ::std::uintptr_t rva = 0x2169B0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_alignByGeometry"; using Fn = Fn_set_alignByGeometry; };
    ::System::Void set_alignByGeometry(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_FONTDATA_SET_ALIGNBYGEOMETRY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_FONTDATA_SET_ALIGNBYGEOMETRY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_justify = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_justify { static constexpr ::std::uintptr_t rva = 0x2169B0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_justify"; using Fn = Fn_get_justify; };
    ::System::Boolean get_justify(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_FONTDATA_GET_JUSTIFY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_FONTDATA_GET_JUSTIFY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_justify = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_justify { static constexpr ::std::uintptr_t rva = 0x2169B0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_justify"; using Fn = Fn_set_justify; };
    ::System::Void set_justify(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_FONTDATA_SET_JUSTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_FONTDATA_SET_JUSTIFY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_richText = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_richText { static constexpr ::std::uintptr_t rva = 0x2169B0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_richText"; using Fn = Fn_get_richText; };
    ::System::Boolean get_richText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_FONTDATA_GET_RICHTEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_FONTDATA_GET_RICHTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_richText = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_richText { static constexpr ::std::uintptr_t rva = 0x2169B100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_richText"; using Fn = Fn_set_richText; };
    ::System::Void set_richText(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_FONTDATA_SET_RICHTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_FONTDATA_SET_RICHTEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_invalidTag = ::UnityEngine::TextFormattingTag (*)(void*, const ::MethodInfo*);
    struct Hook_get_invalidTag { static constexpr ::std::uintptr_t rva = 0x2169B110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_invalidTag"; using Fn = Fn_get_invalidTag; };
    ::UnityEngine::TextFormattingTag get_invalidTag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_FONTDATA_GET_INVALIDTAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::TextFormattingTag (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_FONTDATA_GET_INVALIDTAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_invalidTag = ::System::Void (*)(void*, ::UnityEngine::TextFormattingTag, const ::MethodInfo*);
    struct Hook_set_invalidTag { static constexpr ::std::uintptr_t rva = 0x2169B120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_invalidTag"; using Fn = Fn_set_invalidTag; };
    ::System::Void set_invalidTag(::UnityEngine::TextFormattingTag a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_FONTDATA_SET_INVALIDTAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::TextFormattingTag, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_FONTDATA_SET_INVALIDTAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_horizontalOverflow = ::UnityEngine::HorizontalWrapMode (*)(void*, const ::MethodInfo*);
    struct Hook_get_horizontalOverflow { static constexpr ::std::uintptr_t rva = 0x2169B130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_horizontalOverflow"; using Fn = Fn_get_horizontalOverflow; };
    ::UnityEngine::HorizontalWrapMode get_horizontalOverflow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_FONTDATA_GET_HORIZONTALOVERFLOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::HorizontalWrapMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_FONTDATA_GET_HORIZONTALOVERFLOW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_horizontalOverflow = ::System::Void (*)(void*, ::UnityEngine::HorizontalWrapMode, const ::MethodInfo*);
    struct Hook_set_horizontalOverflow { static constexpr ::std::uintptr_t rva = 0x2169B140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_horizontalOverflow"; using Fn = Fn_set_horizontalOverflow; };
    ::System::Void set_horizontalOverflow(::UnityEngine::HorizontalWrapMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_FONTDATA_SET_HORIZONTALOVERFLOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::HorizontalWrapMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_FONTDATA_SET_HORIZONTALOVERFLOW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_verticalOverflow = ::UnityEngine::VerticalWrapMode (*)(void*, const ::MethodInfo*);
    struct Hook_get_verticalOverflow { static constexpr ::std::uintptr_t rva = 0x2169B150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_verticalOverflow"; using Fn = Fn_get_verticalOverflow; };
    ::UnityEngine::VerticalWrapMode get_verticalOverflow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_FONTDATA_GET_VERTICALOVERFLOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::VerticalWrapMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_FONTDATA_GET_VERTICALOVERFLOW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_verticalOverflow = ::System::Void (*)(void*, ::UnityEngine::VerticalWrapMode, const ::MethodInfo*);
    struct Hook_set_verticalOverflow { static constexpr ::std::uintptr_t rva = 0x2169B160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_verticalOverflow"; using Fn = Fn_set_verticalOverflow; };
    ::System::Void set_verticalOverflow(::UnityEngine::VerticalWrapMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_FONTDATA_SET_VERTICALOVERFLOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::VerticalWrapMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_FONTDATA_SET_VERTICALOVERFLOW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_lineSpacing = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_lineSpacing { static constexpr ::std::uintptr_t rva = 0x2169B170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_lineSpacing"; using Fn = Fn_get_lineSpacing; };
    ::System::Single get_lineSpacing(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_FONTDATA_GET_LINESPACING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_FONTDATA_GET_LINESPACING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_lineSpacing = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_lineSpacing { static constexpr ::std::uintptr_t rva = 0x2169B180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_lineSpacing"; using Fn = Fn_set_lineSpacing; };
    ::System::Void set_lineSpacing(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_FONTDATA_SET_LINESPACING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_FONTDATA_SET_LINESPACING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UnityEngine_ISerializationCallbackReceiver_OnBeforeSerialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UnityEngine_ISerializationCallbackReceiver_OnBeforeSerialize { static constexpr ::std::uintptr_t rva = 0x2169B190u; static constexpr int slot = 4; static constexpr ::std::string_view name = "UnityEngine.ISerializationCallbackReceiver.OnBeforeSerialize"; using Fn = Fn_UnityEngine_ISerializationCallbackReceiver_OnBeforeSerialize; };
    ::System::Void UnityEngine_ISerializationCallbackReceiver_OnBeforeSerialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_FONTDATA_UNITYENGINE_ISERIALIZATIONCALLBACKRECEIVER_ONBEFORESERIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_FONTDATA_UNITYENGINE_ISERIALIZATIONCALLBACKRECEIVER_ONBEFORESERIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_UnityEngine_ISerializationCallbackReceiver_OnBeforeSerialize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_UnityEngine_ISerializationCallbackReceiver_OnAfterDeserialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UnityEngine_ISerializationCallbackReceiver_OnAfterDeserialize { static constexpr ::std::uintptr_t rva = 0x2169B1A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "UnityEngine.ISerializationCallbackReceiver.OnAfterDeserialize"; using Fn = Fn_UnityEngine_ISerializationCallbackReceiver_OnAfterDeserialize; };
    ::System::Void UnityEngine_ISerializationCallbackReceiver_OnAfterDeserialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_FONTDATA_UNITYENGINE_ISERIALIZATIONCALLBACKRECEIVER_ONAFTERDESERIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_FONTDATA_UNITYENGINE_ISERIALIZATIONCALLBACKRECEIVER_ONAFTERDESERIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_UnityEngine_ISerializationCallbackReceiver_OnAfterDeserialize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FontData) == 0x48, "FontData size mismatch");
static_assert(offsetof(FontData, m_Font) == 0x10, "FontData.m_Font offset mismatch");
static_assert(offsetof(FontData, m_FontSize) == 0x18, "FontData.m_FontSize offset mismatch");
static_assert(offsetof(FontData, m_FontStyle) == 0x1C, "FontData.m_FontStyle offset mismatch");
static_assert(offsetof(FontData, m_BestFit) == 0x20, "FontData.m_BestFit offset mismatch");
static_assert(offsetof(FontData, m_AllowHorizontalWrap) == 0x21, "FontData.m_AllowHorizontalWrap offset mismatch");
static_assert(offsetof(FontData, m_MinSize) == 0x24, "FontData.m_MinSize offset mismatch");
static_assert(offsetof(FontData, m_MaxSize) == 0x28, "FontData.m_MaxSize offset mismatch");
static_assert(offsetof(FontData, m_MaxHeight) == 0x2C, "FontData.m_MaxHeight offset mismatch");
static_assert(offsetof(FontData, m_Alignment) == 0x30, "FontData.m_Alignment offset mismatch");
static_assert(offsetof(FontData, m_AlignByGeometry) == 0x34, "FontData.m_AlignByGeometry offset mismatch");
static_assert(offsetof(FontData, m_Justify) == 0x35, "FontData.m_Justify offset mismatch");
static_assert(offsetof(FontData, m_RichText) == 0x36, "FontData.m_RichText offset mismatch");
static_assert(offsetof(FontData, m_InvalidTag) == 0x38, "FontData.m_InvalidTag offset mismatch");
static_assert(offsetof(FontData, m_HorizontalOverflow) == 0x3C, "FontData.m_HorizontalOverflow offset mismatch");
static_assert(offsetof(FontData, m_VerticalOverflow) == 0x40, "FontData.m_VerticalOverflow offset mismatch");
static_assert(offsetof(FontData, m_LineSpacing) == 0x44, "FontData.m_LineSpacing offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::UI
