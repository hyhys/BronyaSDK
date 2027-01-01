#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_TextCoreModule_708CF1/FaceInfo.h"

#define UNITYENGINE_TEXTCORE_LOWLEVEL_FONTENGINE_CCTOR_OFFSET UNITYSDK_OFFSET(0x2164CB30)
#define UNITYENGINE_TEXTCORE_LOWLEVEL_FONTENGINE_INITIALIZEFONTENGINE_OFFSET UNITYSDK_OFFSET(0x21649E60)
#define UNITYENGINE_TEXTCORE_LOWLEVEL_FONTENGINE_INITIALIZEFONTENGINE_INTERNAL_OFFSET UNITYSDK_OFFSET(0x21649E90)
#define UNITYENGINE_TEXTCORE_LOWLEVEL_FONTENGINE_LOADFONTFACE_OFFSET UNITYSDK_OFFSET(0x21649EA0)
#define UNITYENGINE_TEXTCORE_LOWLEVEL_FONTENGINE_LOADFONTFACE_WITH_SIZE_FROMFONT_INTERNAL_OFFSET UNITYSDK_OFFSET(0x21649EE0)
#define UNITYENGINE_TEXTCORE_LOWLEVEL_FONTENGINE_SETFACESIZE_OFFSET UNITYSDK_OFFSET(0x21649EF0)
#define UNITYENGINE_TEXTCORE_LOWLEVEL_FONTENGINE_SETFACESIZE_INTERNAL_OFFSET UNITYSDK_OFFSET(0x21649F20)
#define UNITYENGINE_TEXTCORE_LOWLEVEL_FONTENGINE_GETFACEINFO_OFFSET UNITYSDK_OFFSET(0x21649F30)
#define UNITYENGINE_TEXTCORE_LOWLEVEL_FONTENGINE_GETFACEINFO_INTERNAL_OFFSET UNITYSDK_OFFSET(0x21649FC0)
#define UNITYENGINE_TEXTCORE_LOWLEVEL_FONTENGINE_GETGLYPHINDEX_OFFSET UNITYSDK_OFFSET(0x21649FD0)
#define UNITYENGINE_TEXTCORE_LOWLEVEL_FONTENGINE_TRYGETGLYPHINDEX_OFFSET UNITYSDK_OFFSET(0x21649FE0)
#define UNITYENGINE_TEXTCORE_LOWLEVEL_FONTENGINE_TRYGETGLYPHWITHUNICODEVALUE_OFFSET UNITYSDK_OFFSET(0x21649FF0)
#define UNITYENGINE_TEXTCORE_LOWLEVEL_FONTENGINE_TRYGETGLYPHWITHUNICODEVALUE_INTERNAL_OFFSET UNITYSDK_OFFSET(0x2164A110)
#define UNITYENGINE_TEXTCORE_LOWLEVEL_FONTENGINE_TRYGETGLYPHWITHINDEXVALUE_OFFSET UNITYSDK_OFFSET(0x2164A120)
#define UNITYENGINE_TEXTCORE_LOWLEVEL_FONTENGINE_TRYGETGLYPHWITHINDEXVALUE_INTERNAL_OFFSET UNITYSDK_OFFSET(0x2164A240)
#define UNITYENGINE_TEXTCORE_LOWLEVEL_FONTENGINE_TRYPACKGLYPHSINATLAS_OFFSET UNITYSDK_OFFSET(0x2164A250)
#define UNITYENGINE_TEXTCORE_LOWLEVEL_FONTENGINE_TRYPACKGLYPHSINATLAS_INTERNAL_OFFSET UNITYSDK_OFFSET(0x2164B390)
#define UNITYENGINE_TEXTCORE_LOWLEVEL_FONTENGINE_RENDERGLYPHSTOTEXTURE_OFFSET UNITYSDK_OFFSET(0x2164B3A0)
#define UNITYENGINE_TEXTCORE_LOWLEVEL_FONTENGINE_RENDERGLYPHSTOTEXTUREBUFFER_INTERNAL_OFFSET UNITYSDK_OFFSET(0x2164B620)
#define UNITYENGINE_TEXTCORE_LOWLEVEL_FONTENGINE_TRYADDGLYPHTOTEXTURE_OFFSET UNITYSDK_OFFSET(0x2164B630)
#define UNITYENGINE_TEXTCORE_LOWLEVEL_FONTENGINE_TRYADDGLYPHTOTEXTURE_INTERNAL_OFFSET UNITYSDK_OFFSET(0x2164BCE0)
#define UNITYENGINE_TEXTCORE_LOWLEVEL_FONTENGINE_TRYADDGLYPHSTOTEXTURE_OFFSET UNITYSDK_OFFSET(0x2164BCF0)
#define UNITYENGINE_TEXTCORE_LOWLEVEL_FONTENGINE_TRYADDGLYPHSTOTEXTURE_INTERNAL_OFFSET UNITYSDK_OFFSET(0x2164C810)
#define UNITYENGINE_TEXTCORE_LOWLEVEL_FONTENGINE_GETGLYPHPAIRADJUSTMENTTABLE_OFFSET UNITYSDK_OFFSET(0x2164C820)
#define UNITYENGINE_TEXTCORE_LOWLEVEL_FONTENGINE_GETGLYPHPAIRADJUSTMENTRECORDS_OFFSET UNITYSDK_OFFSET(0x2164C9A0)
#define UNITYENGINE_TEXTCORE_LOWLEVEL_FONTENGINE_POPULATEPAIRADJUSTMENTRECORDMARSHALLINGARRAY_FROM_GLYPHINDEXES_OFFSET UNITYSDK_OFFSET(0x2164C980)
#define UNITYENGINE_TEXTCORE_LOWLEVEL_FONTENGINE_GETGLYPHPAIRADJUSTMENTRECORDSFROMMARSHALLINGARRAY_OFFSET UNITYSDK_OFFSET(0x2164C990)
#define UNITYENGINE_TEXTCORE_LOWLEVEL_FONTENGINE_RESETATLASTEXTURE_OFFSET UNITYSDK_OFFSET(0x2164CB20)

namespace UnityEngine::TextCore::LowLevel {
namespace offsets {
struct FontEngine_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5871u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_s_PairAdjustmentRecords_MarshallingArray = 0x3E0u;
    static constexpr ::std::uint32_t kStatic_s_UsedGlyphRects = 0x3E8u;
    static constexpr ::std::uint32_t kStatic_s_GlyphMarshallingStruct_IN = 0x3F0u;
    static constexpr ::std::uint32_t kStatic_s_Glyphs = 0x3F8u;
    static constexpr ::std::uint32_t kStatic_s_GlyphLookupDictionary = 0x400u;
    static constexpr ::std::uint32_t kStatic_s_GlyphMarshallingStruct_OUT = 0x408u;
    static constexpr ::std::uint32_t kStatic_s_FreeGlyphRects = 0x410u;
    static constexpr ::std::uint32_t kStatic_s_GlyphIndexes_MarshallingArray_A = 0x418u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2164CB30u;
    static constexpr ::std::uintptr_t kRva_InitializeFontEngine = 0x21649E60u;
    static constexpr ::std::uintptr_t kRva_InitializeFontEngine_Internal = 0x21649E90u;
    static constexpr ::std::uintptr_t kRva_LoadFontFace = 0x21649EA0u;
    static constexpr ::std::uintptr_t kRva_LoadFontFace_With_Size_FromFont_Internal = 0x21649EE0u;
    static constexpr ::std::uintptr_t kRva_SetFaceSize = 0x21649EF0u;
    static constexpr ::std::uintptr_t kRva_SetFaceSize_Internal = 0x21649F20u;
    static constexpr ::std::uintptr_t kRva_GetFaceInfo = 0x21649F30u;
    static constexpr ::std::uintptr_t kRva_GetFaceInfo_Internal = 0x21649FC0u;
    static constexpr ::std::uintptr_t kRva_GetGlyphIndex = 0x21649FD0u;
    static constexpr ::std::uintptr_t kRva_TryGetGlyphIndex = 0x21649FE0u;
    static constexpr ::std::uintptr_t kRva_TryGetGlyphWithUnicodeValue = 0x21649FF0u;
    static constexpr ::std::uintptr_t kRva_TryGetGlyphWithUnicodeValue_Internal = 0x2164A110u;
    static constexpr ::std::uintptr_t kRva_TryGetGlyphWithIndexValue = 0x2164A120u;
    static constexpr ::std::uintptr_t kRva_TryGetGlyphWithIndexValue_Internal = 0x2164A240u;
    static constexpr ::std::uintptr_t kRva_TryPackGlyphsInAtlas = 0x2164A250u;
    static constexpr ::std::uintptr_t kRva_TryPackGlyphsInAtlas_Internal = 0x2164B390u;
    static constexpr ::std::uintptr_t kRva_RenderGlyphsToTexture = 0x2164B3A0u;
    static constexpr ::std::uintptr_t kRva_RenderGlyphsToTextureBuffer_Internal = 0x2164B620u;
    static constexpr ::std::uintptr_t kRva_TryAddGlyphToTexture = 0x2164B630u;
    static constexpr ::std::uintptr_t kRva_TryAddGlyphToTexture_Internal = 0x2164BCE0u;
    static constexpr ::std::uintptr_t kRva_TryAddGlyphsToTexture = 0x2164BCF0u;
    static constexpr ::std::uintptr_t kRva_TryAddGlyphsToTexture_Internal = 0x2164C810u;
    static constexpr ::std::uintptr_t kRva_GetGlyphPairAdjustmentTable = 0x2164C820u;
    static constexpr ::std::uintptr_t kRva_GetGlyphPairAdjustmentRecords = 0x2164C9A0u;
    static constexpr ::std::uintptr_t kRva_PopulatePairAdjustmentRecordMarshallingArray_from_GlyphIndexes = 0x2164C980u;
    static constexpr ::std::uintptr_t kRva_GetGlyphPairAdjustmentRecordsFromMarshallingArray = 0x2164C990u;
    static constexpr ::std::uintptr_t kRva_ResetAtlasTexture = 0x2164CB20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FontEngine_TypeDefinitionIndex = 5871u;
#pragma pack(push, 1)
class FontEngine : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::UnityEngine::TextCore::LowLevel::GlyphPairAdjustmentRecord>** StaticGet_s_PairAdjustmentRecords_MarshallingArray() noexcept {
        return reinterpret_cast<::Il2CppArray<::UnityEngine::TextCore::LowLevel::GlyphPairAdjustmentRecord>**>(::Il2CppClass::GetStaticFieldFromIndex(FontEngine_TypeDefinitionIndex, 0x3E0u));
    }
    [[nodiscard]] static ::Il2CppArray<::UnityEngine::TextCore::GlyphRect>** StaticGet_s_UsedGlyphRects() noexcept {
        return reinterpret_cast<::Il2CppArray<::UnityEngine::TextCore::GlyphRect>**>(::Il2CppClass::GetStaticFieldFromIndex(FontEngine_TypeDefinitionIndex, 0x3E8u));
    }
    [[nodiscard]] static ::Il2CppArray<::UnityEngine::TextCore::LowLevel::GlyphMarshallingStruct>** StaticGet_s_GlyphMarshallingStruct_IN() noexcept {
        return reinterpret_cast<::Il2CppArray<::UnityEngine::TextCore::LowLevel::GlyphMarshallingStruct>**>(::Il2CppClass::GetStaticFieldFromIndex(FontEngine_TypeDefinitionIndex, 0x3F0u));
    }
    [[nodiscard]] static ::Il2CppArray<::UnityEngine::TextCore::Glyph*>** StaticGet_s_Glyphs() noexcept {
        return reinterpret_cast<::Il2CppArray<::UnityEngine::TextCore::Glyph*>**>(::Il2CppClass::GetStaticFieldFromIndex(FontEngine_TypeDefinitionIndex, 0x3F8u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::System::UInt32, ::UnityEngine::TextCore::Glyph*>** StaticGet_s_GlyphLookupDictionary() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::UnityEngine::TextCore::Glyph*>**>(::Il2CppClass::GetStaticFieldFromIndex(FontEngine_TypeDefinitionIndex, 0x400u));
    }
    [[nodiscard]] static ::Il2CppArray<::UnityEngine::TextCore::LowLevel::GlyphMarshallingStruct>** StaticGet_s_GlyphMarshallingStruct_OUT() noexcept {
        return reinterpret_cast<::Il2CppArray<::UnityEngine::TextCore::LowLevel::GlyphMarshallingStruct>**>(::Il2CppClass::GetStaticFieldFromIndex(FontEngine_TypeDefinitionIndex, 0x408u));
    }
    [[nodiscard]] static ::Il2CppArray<::UnityEngine::TextCore::GlyphRect>** StaticGet_s_FreeGlyphRects() noexcept {
        return reinterpret_cast<::Il2CppArray<::UnityEngine::TextCore::GlyphRect>**>(::Il2CppClass::GetStaticFieldFromIndex(FontEngine_TypeDefinitionIndex, 0x410u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::UInt32>** StaticGet_s_GlyphIndexes_MarshallingArray_A() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::UInt32>**>(::Il2CppClass::GetStaticFieldFromIndex(FontEngine_TypeDefinitionIndex, 0x418u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2164CB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTCORE_LOWLEVEL_FONTENGINE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTCORE_LOWLEVEL_FONTENGINE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_InitializeFontEngine = ::UnityEngine::TextCore::LowLevel::FontEngineError (*)(const ::MethodInfo*);
    struct Hook_InitializeFontEngine { static constexpr ::std::uintptr_t rva = 0x21649E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitializeFontEngine"; using Fn = Fn_InitializeFontEngine; };
    static ::UnityEngine::TextCore::LowLevel::FontEngineError InitializeFontEngine(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTCORE_LOWLEVEL_FONTENGINE_INITIALIZEFONTENGINE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::TextCore::LowLevel::FontEngineError (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTCORE_LOWLEVEL_FONTENGINE_INITIALIZEFONTENGINE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_InitializeFontEngine_Internal = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_InitializeFontEngine_Internal { static constexpr ::std::uintptr_t rva = 0x21649E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitializeFontEngine_Internal"; using Fn = Fn_InitializeFontEngine_Internal; };
    static ::System::Int32 InitializeFontEngine_Internal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTCORE_LOWLEVEL_FONTENGINE_INITIALIZEFONTENGINE_INTERNAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTCORE_LOWLEVEL_FONTENGINE_INITIALIZEFONTENGINE_INTERNAL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_LoadFontFace = ::UnityEngine::TextCore::LowLevel::FontEngineError (*)(::UnityEngine::Font*, ::System::Int32, const ::MethodInfo*);
    struct Hook_LoadFontFace { static constexpr ::std::uintptr_t rva = 0x21649EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadFontFace"; using Fn = Fn_LoadFontFace; };
    static ::UnityEngine::TextCore::LowLevel::FontEngineError LoadFontFace(::UnityEngine::Font* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTCORE_LOWLEVEL_FONTENGINE_LOADFONTFACE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::TextCore::LowLevel::FontEngineError (*)(::UnityEngine::Font*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTCORE_LOWLEVEL_FONTENGINE_LOADFONTFACE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LoadFontFace_With_Size_FromFont_Internal = ::System::Int32 (*)(::UnityEngine::Font*, ::System::Int32, const ::MethodInfo*);
    struct Hook_LoadFontFace_With_Size_FromFont_Internal { static constexpr ::std::uintptr_t rva = 0x21649EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadFontFace_With_Size_FromFont_Internal"; using Fn = Fn_LoadFontFace_With_Size_FromFont_Internal; };
    static ::System::Int32 LoadFontFace_With_Size_FromFont_Internal(::UnityEngine::Font* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTCORE_LOWLEVEL_FONTENGINE_LOADFONTFACE_WITH_SIZE_FROMFONT_INTERNAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::UnityEngine::Font*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTCORE_LOWLEVEL_FONTENGINE_LOADFONTFACE_WITH_SIZE_FROMFONT_INTERNAL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetFaceSize = ::UnityEngine::TextCore::LowLevel::FontEngineError (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_SetFaceSize { static constexpr ::std::uintptr_t rva = 0x21649EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFaceSize"; using Fn = Fn_SetFaceSize; };
    static ::UnityEngine::TextCore::LowLevel::FontEngineError SetFaceSize(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTCORE_LOWLEVEL_FONTENGINE_SETFACESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::TextCore::LowLevel::FontEngineError (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTCORE_LOWLEVEL_FONTENGINE_SETFACESIZE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetFaceSize_Internal = ::System::Int32 (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_SetFaceSize_Internal { static constexpr ::std::uintptr_t rva = 0x21649F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFaceSize_Internal"; using Fn = Fn_SetFaceSize_Internal; };
    static ::System::Int32 SetFaceSize_Internal(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTCORE_LOWLEVEL_FONTENGINE_SETFACESIZE_INTERNAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTCORE_LOWLEVEL_FONTENGINE_SETFACESIZE_INTERNAL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetFaceInfo = ::UnityEngine::TextCore::FaceInfo (*)(const ::MethodInfo*);
    struct Hook_GetFaceInfo { static constexpr ::std::uintptr_t rva = 0x21649F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFaceInfo"; using Fn = Fn_GetFaceInfo; };
    static ::UnityEngine::TextCore::FaceInfo GetFaceInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTCORE_LOWLEVEL_FONTENGINE_GETFACEINFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::TextCore::FaceInfo (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTCORE_LOWLEVEL_FONTENGINE_GETFACEINFO_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetFaceInfo_Internal = ::System::Int32 (*)(::UnityEngine::TextCore::FaceInfo*, const ::MethodInfo*);
    struct Hook_GetFaceInfo_Internal { static constexpr ::std::uintptr_t rva = 0x21649FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFaceInfo_Internal"; using Fn = Fn_GetFaceInfo_Internal; };
    static ::System::Int32 GetFaceInfo_Internal(::UnityEngine::TextCore::FaceInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTCORE_LOWLEVEL_FONTENGINE_GETFACEINFO_INTERNAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::UnityEngine::TextCore::FaceInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTCORE_LOWLEVEL_FONTENGINE_GETFACEINFO_INTERNAL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetGlyphIndex = ::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetGlyphIndex { static constexpr ::std::uintptr_t rva = 0x21649FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGlyphIndex"; using Fn = Fn_GetGlyphIndex; };
    static ::System::UInt32 GetGlyphIndex(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTCORE_LOWLEVEL_FONTENGINE_GETGLYPHINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTCORE_LOWLEVEL_FONTENGINE_GETGLYPHINDEX_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_TryGetGlyphIndex = ::System::Boolean (*)(::System::UInt32, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_TryGetGlyphIndex { static constexpr ::std::uintptr_t rva = 0x21649FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetGlyphIndex"; using Fn = Fn_TryGetGlyphIndex; };
    static ::System::Boolean TryGetGlyphIndex(::System::UInt32 a1, ::System::UInt32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTCORE_LOWLEVEL_FONTENGINE_TRYGETGLYPHINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTCORE_LOWLEVEL_FONTENGINE_TRYGETGLYPHINDEX_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_TryGetGlyphWithUnicodeValue = ::System::Boolean (*)(::System::UInt32, ::UnityEngine::TextCore::LowLevel::GlyphLoadFlags, ::UnityEngine::TextCore::Glyph**, const ::MethodInfo*);
    struct Hook_TryGetGlyphWithUnicodeValue { static constexpr ::std::uintptr_t rva = 0x21649FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetGlyphWithUnicodeValue"; using Fn = Fn_TryGetGlyphWithUnicodeValue; };
    static ::System::Boolean TryGetGlyphWithUnicodeValue(::System::UInt32 a1, ::UnityEngine::TextCore::LowLevel::GlyphLoadFlags a2, ::UnityEngine::TextCore::Glyph** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTCORE_LOWLEVEL_FONTENGINE_TRYGETGLYPHWITHUNICODEVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, ::UnityEngine::TextCore::LowLevel::GlyphLoadFlags, ::UnityEngine::TextCore::Glyph**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTCORE_LOWLEVEL_FONTENGINE_TRYGETGLYPHWITHUNICODEVALUE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_TryGetGlyphWithUnicodeValue_Internal = ::System::Boolean (*)(::System::UInt32, ::UnityEngine::TextCore::LowLevel::GlyphLoadFlags, ::UnityEngine::TextCore::LowLevel::GlyphMarshallingStruct*, const ::MethodInfo*);
    struct Hook_TryGetGlyphWithUnicodeValue_Internal { static constexpr ::std::uintptr_t rva = 0x2164A110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetGlyphWithUnicodeValue_Internal"; using Fn = Fn_TryGetGlyphWithUnicodeValue_Internal; };
    static ::System::Boolean TryGetGlyphWithUnicodeValue_Internal(::System::UInt32 a1, ::UnityEngine::TextCore::LowLevel::GlyphLoadFlags a2, ::UnityEngine::TextCore::LowLevel::GlyphMarshallingStruct* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTCORE_LOWLEVEL_FONTENGINE_TRYGETGLYPHWITHUNICODEVALUE_INTERNAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, ::UnityEngine::TextCore::LowLevel::GlyphLoadFlags, ::UnityEngine::TextCore::LowLevel::GlyphMarshallingStruct*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTCORE_LOWLEVEL_FONTENGINE_TRYGETGLYPHWITHUNICODEVALUE_INTERNAL_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_TryGetGlyphWithIndexValue = ::System::Boolean (*)(::System::UInt32, ::UnityEngine::TextCore::LowLevel::GlyphLoadFlags, ::UnityEngine::TextCore::Glyph**, const ::MethodInfo*);
    struct Hook_TryGetGlyphWithIndexValue { static constexpr ::std::uintptr_t rva = 0x2164A120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetGlyphWithIndexValue"; using Fn = Fn_TryGetGlyphWithIndexValue; };
    static ::System::Boolean TryGetGlyphWithIndexValue(::System::UInt32 a1, ::UnityEngine::TextCore::LowLevel::GlyphLoadFlags a2, ::UnityEngine::TextCore::Glyph** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTCORE_LOWLEVEL_FONTENGINE_TRYGETGLYPHWITHINDEXVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, ::UnityEngine::TextCore::LowLevel::GlyphLoadFlags, ::UnityEngine::TextCore::Glyph**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTCORE_LOWLEVEL_FONTENGINE_TRYGETGLYPHWITHINDEXVALUE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_TryGetGlyphWithIndexValue_Internal = ::System::Boolean (*)(::System::UInt32, ::UnityEngine::TextCore::LowLevel::GlyphLoadFlags, ::UnityEngine::TextCore::LowLevel::GlyphMarshallingStruct*, const ::MethodInfo*);
    struct Hook_TryGetGlyphWithIndexValue_Internal { static constexpr ::std::uintptr_t rva = 0x2164A240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetGlyphWithIndexValue_Internal"; using Fn = Fn_TryGetGlyphWithIndexValue_Internal; };
    static ::System::Boolean TryGetGlyphWithIndexValue_Internal(::System::UInt32 a1, ::UnityEngine::TextCore::LowLevel::GlyphLoadFlags a2, ::UnityEngine::TextCore::LowLevel::GlyphMarshallingStruct* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTCORE_LOWLEVEL_FONTENGINE_TRYGETGLYPHWITHINDEXVALUE_INTERNAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, ::UnityEngine::TextCore::LowLevel::GlyphLoadFlags, ::UnityEngine::TextCore::LowLevel::GlyphMarshallingStruct*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTCORE_LOWLEVEL_FONTENGINE_TRYGETGLYPHWITHINDEXVALUE_INTERNAL_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_TryPackGlyphsInAtlas = ::System::Boolean (*)(::Il2CppList<::UnityEngine::TextCore::Glyph*>*, ::Il2CppList<::UnityEngine::TextCore::Glyph*>*, ::System::Int32, ::UnityEngine::TextCore::LowLevel::GlyphPackingMode, ::UnityEngine::TextCore::LowLevel::GlyphRenderMode, ::System::Int32, ::System::Int32, ::Il2CppList<::UnityEngine::TextCore::GlyphRect>*, ::Il2CppList<::UnityEngine::TextCore::GlyphRect>*, const ::MethodInfo*);
    struct Hook_TryPackGlyphsInAtlas { static constexpr ::std::uintptr_t rva = 0x2164A250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryPackGlyphsInAtlas"; using Fn = Fn_TryPackGlyphsInAtlas; };
    static ::System::Boolean TryPackGlyphsInAtlas(::Il2CppList<::UnityEngine::TextCore::Glyph*>* a1, ::Il2CppList<::UnityEngine::TextCore::Glyph*>* a2, ::System::Int32 a3, ::UnityEngine::TextCore::LowLevel::GlyphPackingMode a4, ::UnityEngine::TextCore::LowLevel::GlyphRenderMode a5, ::System::Int32 a6, ::System::Int32 a7, ::Il2CppList<::UnityEngine::TextCore::GlyphRect>* a8, ::Il2CppList<::UnityEngine::TextCore::GlyphRect>* a9, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTCORE_LOWLEVEL_FONTENGINE_TRYPACKGLYPHSINATLAS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppList<::UnityEngine::TextCore::Glyph*>*, ::Il2CppList<::UnityEngine::TextCore::Glyph*>*, ::System::Int32, ::UnityEngine::TextCore::LowLevel::GlyphPackingMode, ::UnityEngine::TextCore::LowLevel::GlyphRenderMode, ::System::Int32, ::System::Int32, ::Il2CppList<::UnityEngine::TextCore::GlyphRect>*, ::Il2CppList<::UnityEngine::TextCore::GlyphRect>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTCORE_LOWLEVEL_FONTENGINE_TRYPACKGLYPHSINATLAS_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, sdk_method_info);
    }
    using Fn_TryPackGlyphsInAtlas_Internal = ::System::Boolean (*)(::Il2CppArray<::UnityEngine::TextCore::LowLevel::GlyphMarshallingStruct>*, ::System::Int32*, ::Il2CppArray<::UnityEngine::TextCore::LowLevel::GlyphMarshallingStruct>*, ::System::Int32*, ::System::Int32, ::UnityEngine::TextCore::LowLevel::GlyphPackingMode, ::UnityEngine::TextCore::LowLevel::GlyphRenderMode, ::System::Int32, ::System::Int32, ::Il2CppArray<::UnityEngine::TextCore::GlyphRect>*, ::System::Int32*, ::Il2CppArray<::UnityEngine::TextCore::GlyphRect>*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_TryPackGlyphsInAtlas_Internal { static constexpr ::std::uintptr_t rva = 0x2164B390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryPackGlyphsInAtlas_Internal"; using Fn = Fn_TryPackGlyphsInAtlas_Internal; };
    static ::System::Boolean TryPackGlyphsInAtlas_Internal(::Il2CppArray<::UnityEngine::TextCore::LowLevel::GlyphMarshallingStruct>* a1, ::System::Int32* a2, ::Il2CppArray<::UnityEngine::TextCore::LowLevel::GlyphMarshallingStruct>* a3, ::System::Int32* a4, ::System::Int32 a5, ::UnityEngine::TextCore::LowLevel::GlyphPackingMode a6, ::UnityEngine::TextCore::LowLevel::GlyphRenderMode a7, ::System::Int32 a8, ::System::Int32 a9, ::Il2CppArray<::UnityEngine::TextCore::GlyphRect>* a10, ::System::Int32* a11, ::Il2CppArray<::UnityEngine::TextCore::GlyphRect>* a12, ::System::Int32* a13, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTCORE_LOWLEVEL_FONTENGINE_TRYPACKGLYPHSINATLAS_INTERNAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppArray<::UnityEngine::TextCore::LowLevel::GlyphMarshallingStruct>*, ::System::Int32*, ::Il2CppArray<::UnityEngine::TextCore::LowLevel::GlyphMarshallingStruct>*, ::System::Int32*, ::System::Int32, ::UnityEngine::TextCore::LowLevel::GlyphPackingMode, ::UnityEngine::TextCore::LowLevel::GlyphRenderMode, ::System::Int32, ::System::Int32, ::Il2CppArray<::UnityEngine::TextCore::GlyphRect>*, ::System::Int32*, ::Il2CppArray<::UnityEngine::TextCore::GlyphRect>*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTCORE_LOWLEVEL_FONTENGINE_TRYPACKGLYPHSINATLAS_INTERNAL_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, sdk_method_info);
    }
    using Fn_RenderGlyphsToTexture = ::UnityEngine::TextCore::LowLevel::FontEngineError (*)(::Il2CppList<::UnityEngine::TextCore::Glyph*>*, ::System::Int32, ::UnityEngine::TextCore::LowLevel::GlyphRenderMode, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_RenderGlyphsToTexture { static constexpr ::std::uintptr_t rva = 0x2164B3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RenderGlyphsToTexture"; using Fn = Fn_RenderGlyphsToTexture; };
    static ::UnityEngine::TextCore::LowLevel::FontEngineError RenderGlyphsToTexture(::Il2CppList<::UnityEngine::TextCore::Glyph*>* a1, ::System::Int32 a2, ::UnityEngine::TextCore::LowLevel::GlyphRenderMode a3, ::Il2CppArray<::System::Byte>* a4, ::System::Int32 a5, ::System::Int32 a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTCORE_LOWLEVEL_FONTENGINE_RENDERGLYPHSTOTEXTURE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::TextCore::LowLevel::FontEngineError (*)(::Il2CppList<::UnityEngine::TextCore::Glyph*>*, ::System::Int32, ::UnityEngine::TextCore::LowLevel::GlyphRenderMode, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTCORE_LOWLEVEL_FONTENGINE_RENDERGLYPHSTOTEXTURE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_RenderGlyphsToTextureBuffer_Internal = ::System::Int32 (*)(::Il2CppArray<::UnityEngine::TextCore::LowLevel::GlyphMarshallingStruct>*, ::System::Int32, ::System::Int32, ::UnityEngine::TextCore::LowLevel::GlyphRenderMode, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_RenderGlyphsToTextureBuffer_Internal { static constexpr ::std::uintptr_t rva = 0x2164B620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RenderGlyphsToTextureBuffer_Internal"; using Fn = Fn_RenderGlyphsToTextureBuffer_Internal; };
    static ::System::Int32 RenderGlyphsToTextureBuffer_Internal(::Il2CppArray<::UnityEngine::TextCore::LowLevel::GlyphMarshallingStruct>* a1, ::System::Int32 a2, ::System::Int32 a3, ::UnityEngine::TextCore::LowLevel::GlyphRenderMode a4, ::Il2CppArray<::System::Byte>* a5, ::System::Int32 a6, ::System::Int32 a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTCORE_LOWLEVEL_FONTENGINE_RENDERGLYPHSTOTEXTUREBUFFER_INTERNAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::Il2CppArray<::UnityEngine::TextCore::LowLevel::GlyphMarshallingStruct>*, ::System::Int32, ::System::Int32, ::UnityEngine::TextCore::LowLevel::GlyphRenderMode, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTCORE_LOWLEVEL_FONTENGINE_RENDERGLYPHSTOTEXTUREBUFFER_INTERNAL_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_TryAddGlyphToTexture = ::System::Boolean (*)(::System::UInt32, ::System::Int32, ::UnityEngine::TextCore::LowLevel::GlyphPackingMode, ::Il2CppList<::UnityEngine::TextCore::GlyphRect>*, ::Il2CppList<::UnityEngine::TextCore::GlyphRect>*, ::UnityEngine::TextCore::LowLevel::GlyphRenderMode, ::UnityEngine::Texture2D*, ::UnityEngine::TextCore::Glyph**, const ::MethodInfo*);
    struct Hook_TryAddGlyphToTexture { static constexpr ::std::uintptr_t rva = 0x2164B630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryAddGlyphToTexture"; using Fn = Fn_TryAddGlyphToTexture; };
    static ::System::Boolean TryAddGlyphToTexture(::System::UInt32 a1, ::System::Int32 a2, ::UnityEngine::TextCore::LowLevel::GlyphPackingMode a3, ::Il2CppList<::UnityEngine::TextCore::GlyphRect>* a4, ::Il2CppList<::UnityEngine::TextCore::GlyphRect>* a5, ::UnityEngine::TextCore::LowLevel::GlyphRenderMode a6, ::UnityEngine::Texture2D* a7, ::UnityEngine::TextCore::Glyph** a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTCORE_LOWLEVEL_FONTENGINE_TRYADDGLYPHTOTEXTURE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, ::System::Int32, ::UnityEngine::TextCore::LowLevel::GlyphPackingMode, ::Il2CppList<::UnityEngine::TextCore::GlyphRect>*, ::Il2CppList<::UnityEngine::TextCore::GlyphRect>*, ::UnityEngine::TextCore::LowLevel::GlyphRenderMode, ::UnityEngine::Texture2D*, ::UnityEngine::TextCore::Glyph**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTCORE_LOWLEVEL_FONTENGINE_TRYADDGLYPHTOTEXTURE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_TryAddGlyphToTexture_Internal = ::System::Boolean (*)(::System::UInt32, ::System::Int32, ::UnityEngine::TextCore::LowLevel::GlyphPackingMode, ::Il2CppArray<::UnityEngine::TextCore::GlyphRect>*, ::System::Int32*, ::Il2CppArray<::UnityEngine::TextCore::GlyphRect>*, ::System::Int32*, ::UnityEngine::TextCore::LowLevel::GlyphRenderMode, ::UnityEngine::Texture2D*, ::UnityEngine::TextCore::LowLevel::GlyphMarshallingStruct*, const ::MethodInfo*);
    struct Hook_TryAddGlyphToTexture_Internal { static constexpr ::std::uintptr_t rva = 0x2164BCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryAddGlyphToTexture_Internal"; using Fn = Fn_TryAddGlyphToTexture_Internal; };
    static ::System::Boolean TryAddGlyphToTexture_Internal(::System::UInt32 a1, ::System::Int32 a2, ::UnityEngine::TextCore::LowLevel::GlyphPackingMode a3, ::Il2CppArray<::UnityEngine::TextCore::GlyphRect>* a4, ::System::Int32* a5, ::Il2CppArray<::UnityEngine::TextCore::GlyphRect>* a6, ::System::Int32* a7, ::UnityEngine::TextCore::LowLevel::GlyphRenderMode a8, ::UnityEngine::Texture2D* a9, ::UnityEngine::TextCore::LowLevel::GlyphMarshallingStruct* a10, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTCORE_LOWLEVEL_FONTENGINE_TRYADDGLYPHTOTEXTURE_INTERNAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, ::System::Int32, ::UnityEngine::TextCore::LowLevel::GlyphPackingMode, ::Il2CppArray<::UnityEngine::TextCore::GlyphRect>*, ::System::Int32*, ::Il2CppArray<::UnityEngine::TextCore::GlyphRect>*, ::System::Int32*, ::UnityEngine::TextCore::LowLevel::GlyphRenderMode, ::UnityEngine::Texture2D*, ::UnityEngine::TextCore::LowLevel::GlyphMarshallingStruct*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTCORE_LOWLEVEL_FONTENGINE_TRYADDGLYPHTOTEXTURE_INTERNAL_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, sdk_method_info);
    }
    using Fn_TryAddGlyphsToTexture = ::System::Boolean (*)(::Il2CppList<::System::UInt32>*, ::System::Int32, ::UnityEngine::TextCore::LowLevel::GlyphPackingMode, ::Il2CppList<::UnityEngine::TextCore::GlyphRect>*, ::Il2CppList<::UnityEngine::TextCore::GlyphRect>*, ::UnityEngine::TextCore::LowLevel::GlyphRenderMode, ::UnityEngine::Texture2D*, ::Il2CppArray<::UnityEngine::TextCore::Glyph*>**, const ::MethodInfo*);
    struct Hook_TryAddGlyphsToTexture { static constexpr ::std::uintptr_t rva = 0x2164BCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryAddGlyphsToTexture"; using Fn = Fn_TryAddGlyphsToTexture; };
    static ::System::Boolean TryAddGlyphsToTexture(::Il2CppList<::System::UInt32>* a1, ::System::Int32 a2, ::UnityEngine::TextCore::LowLevel::GlyphPackingMode a3, ::Il2CppList<::UnityEngine::TextCore::GlyphRect>* a4, ::Il2CppList<::UnityEngine::TextCore::GlyphRect>* a5, ::UnityEngine::TextCore::LowLevel::GlyphRenderMode a6, ::UnityEngine::Texture2D* a7, ::Il2CppArray<::UnityEngine::TextCore::Glyph*>** a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTCORE_LOWLEVEL_FONTENGINE_TRYADDGLYPHSTOTEXTURE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppList<::System::UInt32>*, ::System::Int32, ::UnityEngine::TextCore::LowLevel::GlyphPackingMode, ::Il2CppList<::UnityEngine::TextCore::GlyphRect>*, ::Il2CppList<::UnityEngine::TextCore::GlyphRect>*, ::UnityEngine::TextCore::LowLevel::GlyphRenderMode, ::UnityEngine::Texture2D*, ::Il2CppArray<::UnityEngine::TextCore::Glyph*>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTCORE_LOWLEVEL_FONTENGINE_TRYADDGLYPHSTOTEXTURE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_TryAddGlyphsToTexture_Internal = ::System::Boolean (*)(::Il2CppArray<::System::UInt32>*, ::System::Int32, ::UnityEngine::TextCore::LowLevel::GlyphPackingMode, ::Il2CppArray<::UnityEngine::TextCore::GlyphRect>*, ::System::Int32*, ::Il2CppArray<::UnityEngine::TextCore::GlyphRect>*, ::System::Int32*, ::UnityEngine::TextCore::LowLevel::GlyphRenderMode, ::UnityEngine::Texture2D*, ::Il2CppArray<::UnityEngine::TextCore::LowLevel::GlyphMarshallingStruct>*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_TryAddGlyphsToTexture_Internal { static constexpr ::std::uintptr_t rva = 0x2164C810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryAddGlyphsToTexture_Internal"; using Fn = Fn_TryAddGlyphsToTexture_Internal; };
    static ::System::Boolean TryAddGlyphsToTexture_Internal(::Il2CppArray<::System::UInt32>* a1, ::System::Int32 a2, ::UnityEngine::TextCore::LowLevel::GlyphPackingMode a3, ::Il2CppArray<::UnityEngine::TextCore::GlyphRect>* a4, ::System::Int32* a5, ::Il2CppArray<::UnityEngine::TextCore::GlyphRect>* a6, ::System::Int32* a7, ::UnityEngine::TextCore::LowLevel::GlyphRenderMode a8, ::UnityEngine::Texture2D* a9, ::Il2CppArray<::UnityEngine::TextCore::LowLevel::GlyphMarshallingStruct>* a10, ::System::Int32* a11, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTCORE_LOWLEVEL_FONTENGINE_TRYADDGLYPHSTOTEXTURE_INTERNAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppArray<::System::UInt32>*, ::System::Int32, ::UnityEngine::TextCore::LowLevel::GlyphPackingMode, ::Il2CppArray<::UnityEngine::TextCore::GlyphRect>*, ::System::Int32*, ::Il2CppArray<::UnityEngine::TextCore::GlyphRect>*, ::System::Int32*, ::UnityEngine::TextCore::LowLevel::GlyphRenderMode, ::UnityEngine::Texture2D*, ::Il2CppArray<::UnityEngine::TextCore::LowLevel::GlyphMarshallingStruct>*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTCORE_LOWLEVEL_FONTENGINE_TRYADDGLYPHSTOTEXTURE_INTERNAL_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, sdk_method_info);
    }
    using Fn_GetGlyphPairAdjustmentTable = ::Il2CppArray<::UnityEngine::TextCore::LowLevel::GlyphPairAdjustmentRecord>* (*)(::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_GetGlyphPairAdjustmentTable { static constexpr ::std::uintptr_t rva = 0x2164C820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGlyphPairAdjustmentTable"; using Fn = Fn_GetGlyphPairAdjustmentTable; };
    static ::Il2CppArray<::UnityEngine::TextCore::LowLevel::GlyphPairAdjustmentRecord>* GetGlyphPairAdjustmentTable(::Il2CppArray<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTCORE_LOWLEVEL_FONTENGINE_GETGLYPHPAIRADJUSTMENTTABLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::TextCore::LowLevel::GlyphPairAdjustmentRecord>* (*)(::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTCORE_LOWLEVEL_FONTENGINE_GETGLYPHPAIRADJUSTMENTTABLE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetGlyphPairAdjustmentRecords = ::Il2CppArray<::UnityEngine::TextCore::LowLevel::GlyphPairAdjustmentRecord>* (*)(::Il2CppList<::System::UInt32>*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_GetGlyphPairAdjustmentRecords { static constexpr ::std::uintptr_t rva = 0x2164C9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGlyphPairAdjustmentRecords"; using Fn = Fn_GetGlyphPairAdjustmentRecords; };
    static ::Il2CppArray<::UnityEngine::TextCore::LowLevel::GlyphPairAdjustmentRecord>* GetGlyphPairAdjustmentRecords(::Il2CppList<::System::UInt32>* a1, ::System::Int32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTCORE_LOWLEVEL_FONTENGINE_GETGLYPHPAIRADJUSTMENTRECORDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::TextCore::LowLevel::GlyphPairAdjustmentRecord>* (*)(::Il2CppList<::System::UInt32>*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTCORE_LOWLEVEL_FONTENGINE_GETGLYPHPAIRADJUSTMENTRECORDS_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_PopulatePairAdjustmentRecordMarshallingArray_from_GlyphIndexes = ::System::Int32 (*)(::Il2CppArray<::System::UInt32>*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_PopulatePairAdjustmentRecordMarshallingArray_from_GlyphIndexes { static constexpr ::std::uintptr_t rva = 0x2164C980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PopulatePairAdjustmentRecordMarshallingArray_from_GlyphIndexes"; using Fn = Fn_PopulatePairAdjustmentRecordMarshallingArray_from_GlyphIndexes; };
    static ::System::Int32 PopulatePairAdjustmentRecordMarshallingArray_from_GlyphIndexes(::Il2CppArray<::System::UInt32>* a1, ::System::Int32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTCORE_LOWLEVEL_FONTENGINE_POPULATEPAIRADJUSTMENTRECORDMARSHALLINGARRAY_FROM_GLYPHINDEXES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::Il2CppArray<::System::UInt32>*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTCORE_LOWLEVEL_FONTENGINE_POPULATEPAIRADJUSTMENTRECORDMARSHALLINGARRAY_FROM_GLYPHINDEXES_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetGlyphPairAdjustmentRecordsFromMarshallingArray = ::System::Int32 (*)(::Il2CppArray<::UnityEngine::TextCore::LowLevel::GlyphPairAdjustmentRecord>*, const ::MethodInfo*);
    struct Hook_GetGlyphPairAdjustmentRecordsFromMarshallingArray { static constexpr ::std::uintptr_t rva = 0x2164C990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGlyphPairAdjustmentRecordsFromMarshallingArray"; using Fn = Fn_GetGlyphPairAdjustmentRecordsFromMarshallingArray; };
    static ::System::Int32 GetGlyphPairAdjustmentRecordsFromMarshallingArray(::Il2CppArray<::UnityEngine::TextCore::LowLevel::GlyphPairAdjustmentRecord>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTCORE_LOWLEVEL_FONTENGINE_GETGLYPHPAIRADJUSTMENTRECORDSFROMMARSHALLINGARRAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::Il2CppArray<::UnityEngine::TextCore::LowLevel::GlyphPairAdjustmentRecord>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTCORE_LOWLEVEL_FONTENGINE_GETGLYPHPAIRADJUSTMENTRECORDSFROMMARSHALLINGARRAY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ResetAtlasTexture = ::System::Void (*)(::UnityEngine::Texture2D*, const ::MethodInfo*);
    struct Hook_ResetAtlasTexture { static constexpr ::std::uintptr_t rva = 0x2164CB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetAtlasTexture"; using Fn = Fn_ResetAtlasTexture; };
    static ::System::Void ResetAtlasTexture(::UnityEngine::Texture2D* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTCORE_LOWLEVEL_FONTENGINE_RESETATLASTEXTURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Texture2D*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTCORE_LOWLEVEL_FONTENGINE_RESETATLASTEXTURE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FontEngine) == 0x10, "FontEngine size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::TextCore::LowLevel
