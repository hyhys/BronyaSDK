#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Unity_TextMeshPro_9BD50B/TextElementType.h"

#define TMPRO_TMP_TEXTELEMENT_CTOR_OFFSET UNITYSDK_OFFSET(0x214ED480)
#define TMPRO_TMP_TEXTELEMENT_GET_ELEMENTTYPE_OFFSET UNITYSDK_OFFSET(0x214ED3D0)
#define TMPRO_TMP_TEXTELEMENT_GET_UNICODE_OFFSET UNITYSDK_OFFSET(0x214ED3E0)
#define TMPRO_TMP_TEXTELEMENT_SET_UNICODE_OFFSET UNITYSDK_OFFSET(0x214ED3F0)
#define TMPRO_TMP_TEXTELEMENT_GET_TEXTASSET_OFFSET UNITYSDK_OFFSET(0x214ED400)
#define TMPRO_TMP_TEXTELEMENT_SET_TEXTASSET_OFFSET UNITYSDK_OFFSET(0x214ED410)
#define TMPRO_TMP_TEXTELEMENT_GET_GLYPH_OFFSET UNITYSDK_OFFSET(0x214ED420)
#define TMPRO_TMP_TEXTELEMENT_SET_GLYPH_OFFSET UNITYSDK_OFFSET(0x214ED430)
#define TMPRO_TMP_TEXTELEMENT_GET_GLYPHINDEX_OFFSET UNITYSDK_OFFSET(0x214ED440)
#define TMPRO_TMP_TEXTELEMENT_SET_GLYPHINDEX_OFFSET UNITYSDK_OFFSET(0x214ED450)
#define TMPRO_TMP_TEXTELEMENT_GET_SCALE_OFFSET UNITYSDK_OFFSET(0x214ED460)
#define TMPRO_TMP_TEXTELEMENT_SET_SCALE_OFFSET UNITYSDK_OFFSET(0x214ED470)

namespace TMPro {
namespace offsets {
struct TMP_TextElement_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46566u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ElementType = 0x10u;
    static constexpr ::std::size_t kField_m_Unicode = 0x14u;
    static constexpr ::std::size_t kField_m_TextAsset = 0x18u;
    static constexpr ::std::size_t kField_m_Glyph = 0x20u;
    static constexpr ::std::size_t kField_m_GlyphIndex = 0x28u;
    static constexpr ::std::size_t kField_m_Scale = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x214ED480u;
    static constexpr ::std::uintptr_t kRva_get_elementType = 0x214ED3D0u;
    static constexpr ::std::uintptr_t kRva_get_unicode = 0x214ED3E0u;
    static constexpr ::std::uintptr_t kRva_set_unicode = 0x214ED3F0u;
    static constexpr ::std::uintptr_t kRva_get_textAsset = 0x214ED400u;
    static constexpr ::std::uintptr_t kRva_set_textAsset = 0x214ED410u;
    static constexpr ::std::uintptr_t kRva_get_glyph = 0x214ED420u;
    static constexpr ::std::uintptr_t kRva_set_glyph = 0x214ED430u;
    static constexpr ::std::uintptr_t kRva_get_glyphIndex = 0x214ED440u;
    static constexpr ::std::uintptr_t kRva_set_glyphIndex = 0x214ED450u;
    static constexpr ::std::uintptr_t kRva_get_scale = 0x214ED460u;
    static constexpr ::std::uintptr_t kRva_set_scale = 0x214ED470u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TMP_TextElement_TypeDefinitionIndex = 46566u;
#pragma pack(push, 1)
class TMP_TextElement : public ::Il2CppObject {
public:
    ::TMPro::TextElementType m_ElementType; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::System::UInt32 m_Unicode; // 0x14
    ::TMPro::TMP_Asset* m_TextAsset; // 0x18
    ::UnityEngine::TextCore::Glyph* m_Glyph; // 0x20
    ::System::UInt32 m_GlyphIndex; // 0x28
    ::System::Single m_Scale; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x214ED480u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXTELEMENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXTELEMENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_elementType = ::TMPro::TextElementType (*)(void*, const ::MethodInfo*);
    struct Hook_get_elementType { static constexpr ::std::uintptr_t rva = 0x214ED3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_elementType"; using Fn = Fn_get_elementType; };
    ::TMPro::TextElementType get_elementType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXTELEMENT_GET_ELEMENTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::TMPro::TextElementType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXTELEMENT_GET_ELEMENTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_unicode = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_unicode { static constexpr ::std::uintptr_t rva = 0x214ED3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_unicode"; using Fn = Fn_get_unicode; };
    ::System::UInt32 get_unicode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXTELEMENT_GET_UNICODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXTELEMENT_GET_UNICODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_unicode = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_unicode { static constexpr ::std::uintptr_t rva = 0x214ED3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_unicode"; using Fn = Fn_set_unicode; };
    ::System::Void set_unicode(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXTELEMENT_SET_UNICODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXTELEMENT_SET_UNICODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_textAsset = ::TMPro::TMP_Asset* (*)(void*, const ::MethodInfo*);
    struct Hook_get_textAsset { static constexpr ::std::uintptr_t rva = 0x214ED400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_textAsset"; using Fn = Fn_get_textAsset; };
    ::TMPro::TMP_Asset* get_textAsset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXTELEMENT_GET_TEXTASSET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::TMPro::TMP_Asset* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXTELEMENT_GET_TEXTASSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_textAsset = ::System::Void (*)(void*, ::TMPro::TMP_Asset*, const ::MethodInfo*);
    struct Hook_set_textAsset { static constexpr ::std::uintptr_t rva = 0x214ED410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_textAsset"; using Fn = Fn_set_textAsset; };
    ::System::Void set_textAsset(::TMPro::TMP_Asset* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXTELEMENT_SET_TEXTASSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::TMPro::TMP_Asset*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXTELEMENT_SET_TEXTASSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_glyph = ::UnityEngine::TextCore::Glyph* (*)(void*, const ::MethodInfo*);
    struct Hook_get_glyph { static constexpr ::std::uintptr_t rva = 0x214ED420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_glyph"; using Fn = Fn_get_glyph; };
    ::UnityEngine::TextCore::Glyph* get_glyph(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXTELEMENT_GET_GLYPH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::TextCore::Glyph* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXTELEMENT_GET_GLYPH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_glyph = ::System::Void (*)(void*, ::UnityEngine::TextCore::Glyph*, const ::MethodInfo*);
    struct Hook_set_glyph { static constexpr ::std::uintptr_t rva = 0x214ED430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_glyph"; using Fn = Fn_set_glyph; };
    ::System::Void set_glyph(::UnityEngine::TextCore::Glyph* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXTELEMENT_SET_GLYPH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::TextCore::Glyph*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXTELEMENT_SET_GLYPH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_glyphIndex = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_glyphIndex { static constexpr ::std::uintptr_t rva = 0x214ED440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_glyphIndex"; using Fn = Fn_get_glyphIndex; };
    ::System::UInt32 get_glyphIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXTELEMENT_GET_GLYPHINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXTELEMENT_GET_GLYPHINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_glyphIndex = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_glyphIndex { static constexpr ::std::uintptr_t rva = 0x214ED450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_glyphIndex"; using Fn = Fn_set_glyphIndex; };
    ::System::Void set_glyphIndex(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXTELEMENT_SET_GLYPHINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXTELEMENT_SET_GLYPHINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_scale = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_scale { static constexpr ::std::uintptr_t rva = 0x214ED460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_scale"; using Fn = Fn_get_scale; };
    ::System::Single get_scale(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXTELEMENT_GET_SCALE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXTELEMENT_GET_SCALE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_scale = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_scale { static constexpr ::std::uintptr_t rva = 0x214ED470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_scale"; using Fn = Fn_set_scale; };
    ::System::Void set_scale(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXTELEMENT_SET_SCALE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXTELEMENT_SET_SCALE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TMP_TextElement) == 0x30, "TMP_TextElement size mismatch");
static_assert(offsetof(TMP_TextElement, m_ElementType) == 0x10, "TMP_TextElement.m_ElementType offset mismatch");
static_assert(offsetof(TMP_TextElement, m_Unicode) == 0x14, "TMP_TextElement.m_Unicode offset mismatch");
static_assert(offsetof(TMP_TextElement, m_TextAsset) == 0x18, "TMP_TextElement.m_TextAsset offset mismatch");
static_assert(offsetof(TMP_TextElement, m_Glyph) == 0x20, "TMP_TextElement.m_Glyph offset mismatch");
static_assert(offsetof(TMP_TextElement, m_GlyphIndex) == 0x28, "TMP_TextElement.m_GlyphIndex offset mismatch");
static_assert(offsetof(TMP_TextElement, m_Scale) == 0x2C, "TMP_TextElement.m_Scale offset mismatch");
UNITYSDK_DIAG_POP
} // namespace TMPro
