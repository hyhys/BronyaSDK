#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"
#include "unitysdk/types/mscorlib_137265/ti/TimeSpan.h"

#define RPG_CLIENT_UITEXTUTILS_CTOR_OFFSET UNITYSDK_OFFSET(0xF8B2BC0)
#define RPG_CLIENT_UITEXTUTILS_CCTOR_OFFSET UNITYSDK_OFFSET(0xF8B2BD0)
#define RPG_CLIENT_UITEXTUTILS_WRAP_OFFSET UNITYSDK_OFFSET(0xF8B04C0)
#define RPG_CLIENT_UITEXTUTILS_DOSEARCHSTRING_OFFSET UNITYSDK_OFFSET(0xF8B0BD0)
#define RPG_CLIENT_UITEXTUTILS_CONVERTCHINESECH_OFFSET UNITYSDK_OFFSET(0xF8B0C90)
#define RPG_CLIENT_UITEXTUTILS_GETREMAINTIMETEXT_OFFSET UNITYSDK_OFFSET(0xF8B0CD0)
#define RPG_CLIENT_UITEXTUTILS_GETREMAINTIMETEXTWITHATMOSTTWOFULLNAMEUNITS_OFFSET UNITYSDK_OFFSET(0xF8B1140)
#define RPG_CLIENT_UITEXTUTILS_GETROMANNUMBERTEXTID_OFFSET UNITYSDK_OFFSET(0xF8B11F0)
#define RPG_CLIENT_UITEXTUTILS_INITTEXTADJUSTEDCONFIG_OFFSET UNITYSDK_OFFSET(0xF8B06B0)
#define RPG_CLIENT_UITEXTUTILS_SETTEXTWRAPPED_OFFSET UNITYSDK_OFFSET(0xF8B12A0)
#define RPG_CLIENT_UITEXTUTILS_GETWRAPPEDTEXTCONTENT_OFFSET UNITYSDK_OFFSET(0xF8B1E30)
#define RPG_CLIENT_UITEXTUTILS_SETTEXTINVISIBLE_OFFSET UNITYSDK_OFFSET(0xF8B09D0)
#define RPG_CLIENT_UITEXTUTILS_RESETTEXTCOLOR_OFFSET UNITYSDK_OFFSET(0xF8B1720)
#define RPG_CLIENT_UITEXTUTILS_GENERATESTRINGINDEXTOBODYHEADINDEXMAP_OFFSET UNITYSDK_OFFSET(0xF8B1950)
#define RPG_CLIENT_UITEXTUTILS_SETSTRINGINDEXTOBODYHEADINDEXMAP_OFFSET UNITYSDK_OFFSET(0xF8B29B0)
#define RPG_CLIENT_UITEXTUTILS_GETNEWLINEINDEXWITHCOMPLETEBODY_OFFSET UNITYSDK_OFFSET(0xF8B2480)
#define RPG_CLIENT_UITEXTUTILS_GETNEWLINEINDEXWITHLEGALHEAD_OFFSET UNITYSDK_OFFSET(0xF8B2530)
#define RPG_CLIENT_UITEXTUTILS_ISHEADOFBODY_OFFSET UNITYSDK_OFFSET(0xF8B2AD0)
#define RPG_CLIENT_UITEXTUTILS_POPULATENEWLINES_OFFSET UNITYSDK_OFFSET(0xF8B27E0)

namespace RPG::Client {
namespace offsets {
struct UITextUtils_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76529u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_m_TextGenerator = 0x43C30u;
    static constexpr ::std::uint32_t kStatic_m_AvoidAtStartLineCharacters = 0x43C38u;
    static constexpr ::std::uint32_t kStatic_m_TextStringBuilder = 0x43C40u;
    static constexpr ::std::uint32_t kStatic_m_Regexs = 0x43C48u;
    static constexpr ::std::uint32_t kStatic_m_StringIndexToBodyHeadIndex = 0x43C50u;
    static constexpr ::std::uint32_t kStatic_m_TextSetting = 0x43C58u;
    static constexpr ::std::uint32_t kStatic_m_OriginalColors = 0x43CC0u;
    static constexpr ::std::uint32_t kStatic_m_INVISIBLE_COLOR = 0xFAA0u;
    static constexpr ::std::uint32_t kStatic_m_BitmapLenth = 0xFAB0u;
    static constexpr ::std::uint32_t kStatic_m_Offset = 0xFAB4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF8B2BC0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF8B2BD0u;
    static constexpr ::std::uintptr_t kRva_Wrap = 0xF8B04C0u;
    static constexpr ::std::uintptr_t kRva_DoSearchString = 0xF8B0BD0u;
    static constexpr ::std::uintptr_t kRva_ConvertChineseCh = 0xF8B0C90u;
    static constexpr ::std::uintptr_t kRva_GetRemainTimeText = 0xF8B0CD0u;
    static constexpr ::std::uintptr_t kRva_GetRemainTimeTextWithAtMostTwoFullnameUnits = 0xF8B1140u;
    static constexpr ::std::uintptr_t kRva_GetRomanNumberTextID = 0xF8B11F0u;
    static constexpr ::std::uintptr_t kRva_m_InitTextAdjustedConfig = 0xF8B06B0u;
    static constexpr ::std::uintptr_t kRva_m_SetTextWrapped = 0xF8B12A0u;
    static constexpr ::std::uintptr_t kRva_m_GetWrappedTextContent = 0xF8B1E30u;
    static constexpr ::std::uintptr_t kRva_m_SetTextInvisible = 0xF8B09D0u;
    static constexpr ::std::uintptr_t kRva_m_ResetTextColor = 0xF8B1720u;
    static constexpr ::std::uintptr_t kRva_m_GenerateStringIndexToBodyHeadIndexMap = 0xF8B1950u;
    static constexpr ::std::uintptr_t kRva_m_SetStringIndexToBodyHeadIndexMap = 0xF8B29B0u;
    static constexpr ::std::uintptr_t kRva_m_GetNewLineIndexWithCompleteBody = 0xF8B2480u;
    static constexpr ::std::uintptr_t kRva_m_GetNewLineIndexWithLegalHead = 0xF8B2530u;
    static constexpr ::std::uintptr_t kRva_m_IsHeadOfBody = 0xF8B2AD0u;
    static constexpr ::std::uintptr_t kRva_m_PopulateNewLines = 0xF8B27E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UITextUtils_TypeDefinitionIndex = 76529u;
#pragma pack(push, 1)
class UITextUtils : public ::Il2CppObject {
public:
    using RemainTimeUnitTextPalette = ::RPG::Client::UITextUtils__RemainTimeUnitTextPalette;
    using u_u_c_u_DisplayClass0_0 = ::RPG::Client::UITextUtils__u_u_c_u_DisplayClass0_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::TextGenerator** StaticGet_m_TextGenerator() noexcept {
        return reinterpret_cast<::UnityEngine::TextGenerator**>(::Il2CppClass::GetStaticFieldFromIndex(UITextUtils_TypeDefinitionIndex, 0x43C30u));
    }
    [[nodiscard]] static ::System::String** StaticGet_m_AvoidAtStartLineCharacters() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(UITextUtils_TypeDefinitionIndex, 0x43C38u));
    }
    [[nodiscard]] static ::System::Text::StringBuilder** StaticGet_m_TextStringBuilder() noexcept {
        return reinterpret_cast<::System::Text::StringBuilder**>(::Il2CppClass::GetStaticFieldFromIndex(UITextUtils_TypeDefinitionIndex, 0x43C40u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Text::RegularExpressions::Regex*>** StaticGet_m_Regexs() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Text::RegularExpressions::Regex*>**>(::Il2CppClass::GetStaticFieldFromIndex(UITextUtils_TypeDefinitionIndex, 0x43C48u));
    }
    [[nodiscard]] static ::System::Collections::BitArray** StaticGet_m_StringIndexToBodyHeadIndex() noexcept {
        return reinterpret_cast<::System::Collections::BitArray**>(::Il2CppClass::GetStaticFieldFromIndex(UITextUtils_TypeDefinitionIndex, 0x43C50u));
    }
    [[nodiscard]] static ::UnityEngine::TextGenerationSettings* StaticGet_m_TextSetting() noexcept {
        return reinterpret_cast<::UnityEngine::TextGenerationSettings*>(::Il2CppClass::GetStaticFieldFromIndex(UITextUtils_TypeDefinitionIndex, 0x43C58u));
    }
    [[nodiscard]] static ::Il2CppList<::UnityEngine::Color>** StaticGet_m_OriginalColors() noexcept {
        return reinterpret_cast<::Il2CppList<::UnityEngine::Color>**>(::Il2CppClass::GetStaticFieldFromIndex(UITextUtils_TypeDefinitionIndex, 0x43CC0u));
    }
    [[nodiscard]] static ::UnityEngine::Color* StaticGet_m_INVISIBLE_COLOR() noexcept {
        return reinterpret_cast<::UnityEngine::Color*>(::Il2CppClass::GetStaticFieldFromIndex(UITextUtils_TypeDefinitionIndex, 0xFAA0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_BitmapLenth() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(UITextUtils_TypeDefinitionIndex, 0xFAB0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_Offset() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(UITextUtils_TypeDefinitionIndex, 0xFAB4u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF8B2BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UITEXTUTILS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UITEXTUTILS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF8B2BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UITEXTUTILS_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UITEXTUTILS_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Wrap = ::System::Void (*)(::UnityEngine::UI::Text*, const ::MethodInfo*);
    struct Hook_Wrap { static constexpr ::std::uintptr_t rva = 0xF8B04C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Wrap"; using Fn = Fn_Wrap; };
    static ::System::Void Wrap(::UnityEngine::UI::Text* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UITEXTUTILS_WRAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::UI::Text*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UITEXTUTILS_WRAP_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_DoSearchString = ::Il2CppArray<::System::Int32>* (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_DoSearchString { static constexpr ::std::uintptr_t rva = 0xF8B0BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoSearchString"; using Fn = Fn_DoSearchString; };
    static ::Il2CppArray<::System::Int32>* DoSearchString(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UITEXTUTILS_DOSEARCHSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Int32>* (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UITEXTUTILS_DOSEARCHSTRING_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ConvertChineseCh = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_ConvertChineseCh { static constexpr ::std::uintptr_t rva = 0xF8B0C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConvertChineseCh"; using Fn = Fn_ConvertChineseCh; };
    static ::System::String* ConvertChineseCh(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UITEXTUTILS_CONVERTCHINESECH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UITEXTUTILS_CONVERTCHINESECH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetRemainTimeText = ::System::String* (*)(::System::TimeSpan, ::RPG::Client::UITextUtils__RemainTimeUnitTextPalette*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetRemainTimeText { static constexpr ::std::uintptr_t rva = 0xF8B0CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRemainTimeText"; using Fn = Fn_GetRemainTimeText; };
    static ::System::String* GetRemainTimeText(::System::TimeSpan a1, ::RPG::Client::UITextUtils__RemainTimeUnitTextPalette* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UITEXTUTILS_GETREMAINTIMETEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::TimeSpan, ::RPG::Client::UITextUtils__RemainTimeUnitTextPalette*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UITEXTUTILS_GETREMAINTIMETEXT_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetRemainTimeTextWithAtMostTwoFullnameUnits = ::System::String* (*)(::System::TimeSpan, const ::MethodInfo*);
    struct Hook_GetRemainTimeTextWithAtMostTwoFullnameUnits { static constexpr ::std::uintptr_t rva = 0xF8B1140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRemainTimeTextWithAtMostTwoFullnameUnits"; using Fn = Fn_GetRemainTimeTextWithAtMostTwoFullnameUnits; };
    static ::System::String* GetRemainTimeTextWithAtMostTwoFullnameUnits(::System::TimeSpan a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UITEXTUTILS_GETREMAINTIMETEXTWITHATMOSTTWOFULLNAMEUNITS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::TimeSpan, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UITEXTUTILS_GETREMAINTIMETEXTWITHATMOSTTWOFULLNAMEUNITS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetRomanNumberTextID = ::RPG::Client::TextID (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetRomanNumberTextID { static constexpr ::std::uintptr_t rva = 0xF8B11F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRomanNumberTextID"; using Fn = Fn_GetRomanNumberTextID; };
    static ::RPG::Client::TextID GetRomanNumberTextID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UITEXTUTILS_GETROMANNUMBERTEXTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UITEXTUTILS_GETROMANNUMBERTEXTID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_InitTextAdjustedConfig = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_m_InitTextAdjustedConfig { static constexpr ::std::uintptr_t rva = 0xF8B06B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitTextAdjustedConfig"; using Fn = Fn_m_InitTextAdjustedConfig; };
    static ::System::Void m_InitTextAdjustedConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UITEXTUTILS_INITTEXTADJUSTEDCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UITEXTUTILS_INITTEXTADJUSTEDCONFIG_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_m_SetTextWrapped = ::System::Void (*)(::UnityEngine::UI::Text*, const ::MethodInfo*);
    struct Hook_m_SetTextWrapped { static constexpr ::std::uintptr_t rva = 0xF8B12A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetTextWrapped"; using Fn = Fn_m_SetTextWrapped; };
    static ::System::Void m_SetTextWrapped(::UnityEngine::UI::Text* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UITEXTUTILS_SETTEXTWRAPPED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::UI::Text*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UITEXTUTILS_SETTEXTWRAPPED_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_GetWrappedTextContent = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_m_GetWrappedTextContent { static constexpr ::std::uintptr_t rva = 0xF8B1E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetWrappedTextContent"; using Fn = Fn_m_GetWrappedTextContent; };
    static ::System::String* m_GetWrappedTextContent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UITEXTUTILS_GETWRAPPEDTEXTCONTENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UITEXTUTILS_GETWRAPPEDTEXTCONTENT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_m_SetTextInvisible = ::System::Void (*)(::UnityEngine::UI::Text*, const ::MethodInfo*);
    struct Hook_m_SetTextInvisible { static constexpr ::std::uintptr_t rva = 0xF8B09D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetTextInvisible"; using Fn = Fn_m_SetTextInvisible; };
    static ::System::Void m_SetTextInvisible(::UnityEngine::UI::Text* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UITEXTUTILS_SETTEXTINVISIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::UI::Text*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UITEXTUTILS_SETTEXTINVISIBLE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_ResetTextColor = ::System::Void (*)(::UnityEngine::UI::Text*, const ::MethodInfo*);
    struct Hook_m_ResetTextColor { static constexpr ::std::uintptr_t rva = 0xF8B1720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ResetTextColor"; using Fn = Fn_m_ResetTextColor; };
    static ::System::Void m_ResetTextColor(::UnityEngine::UI::Text* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UITEXTUTILS_RESETTEXTCOLOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::UI::Text*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UITEXTUTILS_RESETTEXTCOLOR_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_GenerateStringIndexToBodyHeadIndexMap = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_m_GenerateStringIndexToBodyHeadIndexMap { static constexpr ::std::uintptr_t rva = 0xF8B1950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GenerateStringIndexToBodyHeadIndexMap"; using Fn = Fn_m_GenerateStringIndexToBodyHeadIndexMap; };
    static ::System::Boolean m_GenerateStringIndexToBodyHeadIndexMap(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UITEXTUTILS_GENERATESTRINGINDEXTOBODYHEADINDEXMAP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UITEXTUTILS_GENERATESTRINGINDEXTOBODYHEADINDEXMAP_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_m_SetStringIndexToBodyHeadIndexMap = ::System::Void (*)(::System::Int32, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_SetStringIndexToBodyHeadIndexMap { static constexpr ::std::uintptr_t rva = 0xF8B29B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetStringIndexToBodyHeadIndexMap"; using Fn = Fn_m_SetStringIndexToBodyHeadIndexMap; };
    static ::System::Void m_SetStringIndexToBodyHeadIndexMap(::System::Int32 a1, ::System::Int32 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UITEXTUTILS_SETSTRINGINDEXTOBODYHEADINDEXMAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UITEXTUTILS_SETSTRINGINDEXTOBODYHEADINDEXMAP_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_m_GetNewLineIndexWithCompleteBody = ::System::Int32 (*)(::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_GetNewLineIndexWithCompleteBody { static constexpr ::std::uintptr_t rva = 0xF8B2480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetNewLineIndexWithCompleteBody"; using Fn = Fn_m_GetNewLineIndexWithCompleteBody; };
    static ::System::Int32 m_GetNewLineIndexWithCompleteBody(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UITEXTUTILS_GETNEWLINEINDEXWITHCOMPLETEBODY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UITEXTUTILS_GETNEWLINEINDEXWITHCOMPLETEBODY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_GetNewLineIndexWithLegalHead = ::System::Int32 (*)(::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_GetNewLineIndexWithLegalHead { static constexpr ::std::uintptr_t rva = 0xF8B2530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetNewLineIndexWithLegalHead"; using Fn = Fn_m_GetNewLineIndexWithLegalHead; };
    static ::System::Int32 m_GetNewLineIndexWithLegalHead(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UITEXTUTILS_GETNEWLINEINDEXWITHLEGALHEAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UITEXTUTILS_GETNEWLINEINDEXWITHLEGALHEAD_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_IsHeadOfBody = ::System::Boolean (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_m_IsHeadOfBody { static constexpr ::std::uintptr_t rva = 0xF8B2AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsHeadOfBody"; using Fn = Fn_m_IsHeadOfBody; };
    static ::System::Boolean m_IsHeadOfBody(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UITEXTUTILS_ISHEADOFBODY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UITEXTUTILS_ISHEADOFBODY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_PopulateNewLines = ::Il2CppObject* (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_m_PopulateNewLines { static constexpr ::std::uintptr_t rva = 0xF8B27E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PopulateNewLines"; using Fn = Fn_m_PopulateNewLines; };
    static ::Il2CppObject* m_PopulateNewLines(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UITEXTUTILS_POPULATENEWLINES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UITEXTUTILS_POPULATENEWLINES_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UITextUtils) == 0x10, "UITextUtils size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
