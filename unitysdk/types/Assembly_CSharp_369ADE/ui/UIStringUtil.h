#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_UISTRINGUTIL_CTOR_OFFSET UNITYSDK_OFFSET(0xF8AE900)
#define RPG_CLIENT_UISTRINGUTIL_CCTOR_OFFSET UNITYSDK_OFFSET(0xF8AE910)
#define RPG_CLIENT_UISTRINGUTIL_GETNAMELENGTH_OFFSET UNITYSDK_OFFSET(0xF8AAC90)
#define RPG_CLIENT_UISTRINGUTIL_CHECKNAMELENGTHVALID_OFFSET UNITYSDK_OFFSET(0xF8AAD60)
#define RPG_CLIENT_UISTRINGUTIL_CONTAINCHAR_OFFSET UNITYSDK_OFFSET(0xF8AAE90)
#define RPG_CLIENT_UISTRINGUTIL_SPLIT_OFFSET UNITYSDK_OFFSET(0xF8AAF20)
#define RPG_CLIENT_UISTRINGUTIL_NEITHERNULLNOREMPTY_OFFSET UNITYSDK_OFFSET(0xF8AAFF0)
#define RPG_CLIENT_UISTRINGUTIL_GETVALIDINPUTCONTENT_OFFSET UNITYSDK_OFFSET(0xF8AB040)
#define RPG_CLIENT_UISTRINGUTIL_ISCHARVALID_OFFSET UNITYSDK_OFFSET(0xF8ACB90)
#define RPG_CLIENT_UISTRINGUTIL_GETUIDFROMINPUTFIELD_OFFSET UNITYSDK_OFFSET(0xF8ACD60)
#define RPG_CLIENT_UISTRINGUTIL_ISOTHERSYMBOL_OFFSET UNITYSDK_OFFSET(0xF8ACCF0)
#define RPG_CLIENT_UISTRINGUTIL_REPLACEINVALIDRUBY_OFFSET UNITYSDK_OFFSET(0xF8AB830)
#define RPG_CLIENT_UISTRINGUTIL_REPLACEINVALIDTAGPAIR_OFFSET UNITYSDK_OFFSET(0xF8ABB70)
#define RPG_CLIENT_UISTRINGUTIL_REPLACEINVALIDSINGLETAG_OFFSET UNITYSDK_OFFSET(0xF8AC1F0)
#define RPG_CLIENT_UISTRINGUTIL_REMOVEINVALIDSTRING_OFFSET UNITYSDK_OFFSET(0xF8AC830)
#define RPG_CLIENT_UISTRINGUTIL_REMOVEINVALIDCHAR_OFFSET UNITYSDK_OFFSET(0xF8ACA20)
#define RPG_CLIENT_UISTRINGUTIL_REPLACEINVALIDCHARACTER_OFFSET UNITYSDK_OFFSET(0xF8ACDD0)
#define RPG_CLIENT_UISTRINGUTIL_INITINVALIDINPUTCONFIG_OFFSET UNITYSDK_OFFSET(0xF8AB260)
#define RPG_CLIENT_UISTRINGUTIL_COUNTCHARWITHOUTRICHTEXTTAGS_OFFSET UNITYSDK_OFFSET(0xF8ACED0)
#define RPG_CLIENT_UISTRINGUTIL_GETTALKTEXTSPEED_OFFSET UNITYSDK_OFFSET(0xF8ACFE0)
#define RPG_CLIENT_UISTRINGUTIL_GETSIMPLETALKTEXTPLAYINGTIME_OFFSET UNITYSDK_OFFSET(0xF8AD170)
#define RPG_CLIENT_UISTRINGUTIL_GETSIMPLETALKTEXTINTERVALTIME_OFFSET UNITYSDK_OFFSET(0xF8AD370)
#define RPG_CLIENT_UISTRINGUTIL_GETTEXTSWITCHKEEPTIME_OFFSET UNITYSDK_OFFSET(0xF8AD590)
#define RPG_CLIENT_UISTRINGUTIL_GETTEXTSWITCHKEEPTIME_OFFSET_2 UNITYSDK_OFFSET(0xF8AD670)
#define RPG_CLIENT_UISTRINGUTIL_GETMULTITEXTKEEPTIME_OFFSET UNITYSDK_OFFSET(0xF8AD7F0)
#define RPG_CLIENT_UISTRINGUTIL_GETSIMPLETALKTEXTTIMES_OFFSET UNITYSDK_OFFSET(0xF8ADC40)
#define RPG_CLIENT_UISTRINGUTIL_GETSIMPLETALKTEXTPLAYINGTIME_OFFSET_2 UNITYSDK_OFFSET(0xF8ADE30)
#define RPG_CLIENT_UISTRINGUTIL_GETSIMPLETALKTEXTINTERVALTIME_OFFSET_2 UNITYSDK_OFFSET(0xF8AE000)
#define RPG_CLIENT_UISTRINGUTIL_GETSIMPLETALKTEXTSPEED_OFFSET UNITYSDK_OFFSET(0xF8AD1E0)
#define RPG_CLIENT_UISTRINGUTIL_GETNOVOICEBAKEDMOUTHDURATION_OFFSET UNITYSDK_OFFSET(0xF8AE170)
#define RPG_CLIENT_UISTRINGUTIL_ISNOVOICEBAKEDMOUTH_OFFSET UNITYSDK_OFFSET(0xF8AE4A0)
#define RPG_CLIENT_UISTRINGUTIL_GETNOVOICEBAKEDMOUTHDURATION_OFFSET_2 UNITYSDK_OFFSET(0xF8AE260)
#define RPG_CLIENT_UISTRINGUTIL_GETUNICODELENGTH_OFFSET UNITYSDK_OFFSET(0xF8AE4F0)
#define RPG_CLIENT_UISTRINGUTIL_HALFWIDTHALPHANUMERICFILTER_OFFSET UNITYSDK_OFFSET(0xF8AE540)
#define RPG_CLIENT_UISTRINGUTIL_UIINPUTSTRINGFILTER_OFFSET UNITYSDK_OFFSET(0xF8AE5A0)

namespace RPG::Client {
namespace offsets {
struct UIStringUtil_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76528u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_m_StringBuilder = 0x43430u;
    static constexpr ::std::uint32_t kStatic_m_InvalidSingleTagList = 0x43438u;
    static constexpr ::std::uint32_t kStatic_m_RubyRegex = 0x43440u;
    static constexpr ::std::uint32_t kStatic_m_SingleRegex = 0x43448u;
    static constexpr ::std::uint32_t kStatic_m_TagPairRegex = 0x43450u;
    static constexpr ::std::uint32_t kStatic_m_InvalidTagPairList = 0x43458u;
    static constexpr ::std::uint32_t kStatic_m_InvalidStringList = 0x43460u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF8AE900u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF8AE910u;
    static constexpr ::std::uintptr_t kRva_GetNameLength = 0xF8AAC90u;
    static constexpr ::std::uintptr_t kRva_CheckNameLengthValid = 0xF8AAD60u;
    static constexpr ::std::uintptr_t kRva_ContainChar = 0xF8AAE90u;
    static constexpr ::std::uintptr_t kRva_Split = 0xF8AAF20u;
    static constexpr ::std::uintptr_t kRva_NeitherNullNorEmpty = 0xF8AAFF0u;
    static constexpr ::std::uintptr_t kRva_GetValidInputContent = 0xF8AB040u;
    static constexpr ::std::uintptr_t kRva_IsCharValid = 0xF8ACB90u;
    static constexpr ::std::uintptr_t kRva_GetUIDFromInputField = 0xF8ACD60u;
    static constexpr ::std::uintptr_t kRva_m_IsOtherSymbol = 0xF8ACCF0u;
    static constexpr ::std::uintptr_t kRva_m_ReplaceInvalidRuby = 0xF8AB830u;
    static constexpr ::std::uintptr_t kRva_m_ReplaceInvalidTagPair = 0xF8ABB70u;
    static constexpr ::std::uintptr_t kRva_m_ReplaceInvalidSingleTag = 0xF8AC1F0u;
    static constexpr ::std::uintptr_t kRva_m_RemoveInvalidString = 0xF8AC830u;
    static constexpr ::std::uintptr_t kRva_m_RemoveInvalidChar = 0xF8ACA20u;
    static constexpr ::std::uintptr_t kRva_m_ReplaceInvalidCharacter = 0xF8ACDD0u;
    static constexpr ::std::uintptr_t kRva_m_InitInvalidInputConfig = 0xF8AB260u;
    static constexpr ::std::uintptr_t kRva_m_CountCharWithoutRichTextTags = 0xF8ACED0u;
    static constexpr ::std::uintptr_t kRva_GetTalkTextSpeed = 0xF8ACFE0u;
    static constexpr ::std::uintptr_t kRva_m_GetSimpleTalkTextPlayingTime = 0xF8AD170u;
    static constexpr ::std::uintptr_t kRva_m_GetSimpleTalkTextIntervalTime = 0xF8AD370u;
    static constexpr ::std::uintptr_t kRva_m_GetTextSwitchKeepTime = 0xF8AD590u;
    static constexpr ::std::uintptr_t kRva_GetTextSwitchKeepTime = 0xF8AD670u;
    static constexpr ::std::uintptr_t kRva_GetMultiTextKeepTime = 0xF8AD7F0u;
    static constexpr ::std::uintptr_t kRva_GetSimpleTalkTextTimes = 0xF8ADC40u;
    static constexpr ::std::uintptr_t kRva_GetSimpleTalkTextPlayingTime = 0xF8ADE30u;
    static constexpr ::std::uintptr_t kRva_GetSimpleTalkTextIntervalTime = 0xF8AE000u;
    static constexpr ::std::uintptr_t kRva_GetSimpleTalkTextSpeed = 0xF8AD1E0u;
    static constexpr ::std::uintptr_t kRva_GetNoVoiceBakedMouthDuration = 0xF8AE170u;
    static constexpr ::std::uintptr_t kRva_IsNoVoiceBakedMouth = 0xF8AE4A0u;
    static constexpr ::std::uintptr_t kRva_GetNoVoiceBakedMouthDuration_2 = 0xF8AE260u;
    static constexpr ::std::uintptr_t kRva_GetUnicodeLength = 0xF8AE4F0u;
    static constexpr ::std::uintptr_t kRva_HalfWidthAlphanumericFilter = 0xF8AE540u;
    static constexpr ::std::uintptr_t kRva_UIInputStringFilter = 0xF8AE5A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UIStringUtil_TypeDefinitionIndex = 76528u;
#pragma pack(push, 1)
class UIStringUtil : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Text::StringBuilder** StaticGet_m_StringBuilder() noexcept {
        return reinterpret_cast<::System::Text::StringBuilder**>(::Il2CppClass::GetStaticFieldFromIndex(UIStringUtil_TypeDefinitionIndex, 0x43430u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::String*>** StaticGet_m_InvalidSingleTagList() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(UIStringUtil_TypeDefinitionIndex, 0x43438u));
    }
    [[nodiscard]] static ::System::Text::RegularExpressions::Regex** StaticGet_m_RubyRegex() noexcept {
        return reinterpret_cast<::System::Text::RegularExpressions::Regex**>(::Il2CppClass::GetStaticFieldFromIndex(UIStringUtil_TypeDefinitionIndex, 0x43440u));
    }
    [[nodiscard]] static ::System::Text::RegularExpressions::Regex** StaticGet_m_SingleRegex() noexcept {
        return reinterpret_cast<::System::Text::RegularExpressions::Regex**>(::Il2CppClass::GetStaticFieldFromIndex(UIStringUtil_TypeDefinitionIndex, 0x43448u));
    }
    [[nodiscard]] static ::System::Text::RegularExpressions::Regex** StaticGet_m_TagPairRegex() noexcept {
        return reinterpret_cast<::System::Text::RegularExpressions::Regex**>(::Il2CppClass::GetStaticFieldFromIndex(UIStringUtil_TypeDefinitionIndex, 0x43450u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::String*>** StaticGet_m_InvalidTagPairList() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(UIStringUtil_TypeDefinitionIndex, 0x43458u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::String*>** StaticGet_m_InvalidStringList() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(UIStringUtil_TypeDefinitionIndex, 0x43460u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF8AE900u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UISTRINGUTIL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UISTRINGUTIL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF8AE910u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UISTRINGUTIL_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UISTRINGUTIL_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetNameLength = ::System::Int32 (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetNameLength { static constexpr ::std::uintptr_t rva = 0xF8AAC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNameLength"; using Fn = Fn_GetNameLength; };
    static ::System::Int32 GetNameLength(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UISTRINGUTIL_GETNAMELENGTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UISTRINGUTIL_GETNAMELENGTH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CheckNameLengthValid = ::System::Boolean (*)(::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_CheckNameLengthValid { static constexpr ::std::uintptr_t rva = 0xF8AAD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckNameLengthValid"; using Fn = Fn_CheckNameLengthValid; };
    static ::System::Boolean CheckNameLengthValid(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UISTRINGUTIL_CHECKNAMELENGTHVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UISTRINGUTIL_CHECKNAMELENGTHVALID_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ContainChar = ::System::Boolean (*)(::System::String*, ::System::Char, const ::MethodInfo*);
    struct Hook_ContainChar { static constexpr ::std::uintptr_t rva = 0xF8AAE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ContainChar"; using Fn = Fn_ContainChar; };
    static ::System::Boolean ContainChar(::System::String* a1, ::System::Char a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UISTRINGUTIL_CONTAINCHAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UISTRINGUTIL_CONTAINCHAR_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Split = ::Il2CppArray<::System::String*>* (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_Split { static constexpr ::std::uintptr_t rva = 0xF8AAF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Split"; using Fn = Fn_Split; };
    static ::Il2CppArray<::System::String*>* Split(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UISTRINGUTIL_SPLIT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UISTRINGUTIL_SPLIT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_NeitherNullNorEmpty = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_NeitherNullNorEmpty { static constexpr ::std::uintptr_t rva = 0xF8AAFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NeitherNullNorEmpty"; using Fn = Fn_NeitherNullNorEmpty; };
    static ::System::Boolean NeitherNullNorEmpty(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UISTRINGUTIL_NEITHERNULLNOREMPTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UISTRINGUTIL_NEITHERNULLNOREMPTY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetValidInputContent = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetValidInputContent { static constexpr ::std::uintptr_t rva = 0xF8AB040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetValidInputContent"; using Fn = Fn_GetValidInputContent; };
    static ::System::String* GetValidInputContent(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UISTRINGUTIL_GETVALIDINPUTCONTENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UISTRINGUTIL_GETVALIDINPUTCONTENT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsCharValid = ::System::Boolean (*)(::System::Char, const ::MethodInfo*);
    struct Hook_IsCharValid { static constexpr ::std::uintptr_t rva = 0xF8ACB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsCharValid"; using Fn = Fn_IsCharValid; };
    static ::System::Boolean IsCharValid(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UISTRINGUTIL_ISCHARVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UISTRINGUTIL_ISCHARVALID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetUIDFromInputField = ::System::UInt32 (*)(::RPG::Client::LocalizedInputField*, const ::MethodInfo*);
    struct Hook_GetUIDFromInputField { static constexpr ::std::uintptr_t rva = 0xF8ACD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUIDFromInputField"; using Fn = Fn_GetUIDFromInputField; };
    static ::System::UInt32 GetUIDFromInputField(::RPG::Client::LocalizedInputField* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UISTRINGUTIL_GETUIDFROMINPUTFIELD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::RPG::Client::LocalizedInputField*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UISTRINGUTIL_GETUIDFROMINPUTFIELD_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_IsOtherSymbol = ::System::Boolean (*)(::System::Char, ::System::Globalization::UnicodeCategory, const ::MethodInfo*);
    struct Hook_m_IsOtherSymbol { static constexpr ::std::uintptr_t rva = 0xF8ACCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsOtherSymbol"; using Fn = Fn_m_IsOtherSymbol; };
    static ::System::Boolean m_IsOtherSymbol(::System::Char a1, ::System::Globalization::UnicodeCategory a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UISTRINGUTIL_ISOTHERSYMBOL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Char, ::System::Globalization::UnicodeCategory, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UISTRINGUTIL_ISOTHERSYMBOL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_ReplaceInvalidRuby = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_m_ReplaceInvalidRuby { static constexpr ::std::uintptr_t rva = 0xF8AB830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ReplaceInvalidRuby"; using Fn = Fn_m_ReplaceInvalidRuby; };
    static ::System::Void m_ReplaceInvalidRuby(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UISTRINGUTIL_REPLACEINVALIDRUBY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UISTRINGUTIL_REPLACEINVALIDRUBY_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_m_ReplaceInvalidTagPair = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_m_ReplaceInvalidTagPair { static constexpr ::std::uintptr_t rva = 0xF8ABB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ReplaceInvalidTagPair"; using Fn = Fn_m_ReplaceInvalidTagPair; };
    static ::System::Void m_ReplaceInvalidTagPair(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UISTRINGUTIL_REPLACEINVALIDTAGPAIR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UISTRINGUTIL_REPLACEINVALIDTAGPAIR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_m_ReplaceInvalidSingleTag = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_m_ReplaceInvalidSingleTag { static constexpr ::std::uintptr_t rva = 0xF8AC1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ReplaceInvalidSingleTag"; using Fn = Fn_m_ReplaceInvalidSingleTag; };
    static ::System::Void m_ReplaceInvalidSingleTag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UISTRINGUTIL_REPLACEINVALIDSINGLETAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UISTRINGUTIL_REPLACEINVALIDSINGLETAG_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_m_RemoveInvalidString = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_m_RemoveInvalidString { static constexpr ::std::uintptr_t rva = 0xF8AC830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RemoveInvalidString"; using Fn = Fn_m_RemoveInvalidString; };
    static ::System::Void m_RemoveInvalidString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UISTRINGUTIL_REMOVEINVALIDSTRING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UISTRINGUTIL_REMOVEINVALIDSTRING_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_m_RemoveInvalidChar = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_m_RemoveInvalidChar { static constexpr ::std::uintptr_t rva = 0xF8ACA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RemoveInvalidChar"; using Fn = Fn_m_RemoveInvalidChar; };
    static ::System::Void m_RemoveInvalidChar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UISTRINGUTIL_REMOVEINVALIDCHAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UISTRINGUTIL_REMOVEINVALIDCHAR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_m_ReplaceInvalidCharacter = ::System::Void (*)(::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_ReplaceInvalidCharacter { static constexpr ::std::uintptr_t rva = 0xF8ACDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ReplaceInvalidCharacter"; using Fn = Fn_m_ReplaceInvalidCharacter; };
    static ::System::Void m_ReplaceInvalidCharacter(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UISTRINGUTIL_REPLACEINVALIDCHARACTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UISTRINGUTIL_REPLACEINVALIDCHARACTER_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_InitInvalidInputConfig = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_m_InitInvalidInputConfig { static constexpr ::std::uintptr_t rva = 0xF8AB260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitInvalidInputConfig"; using Fn = Fn_m_InitInvalidInputConfig; };
    static ::System::Void m_InitInvalidInputConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UISTRINGUTIL_INITINVALIDINPUTCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UISTRINGUTIL_INITINVALIDINPUTCONFIG_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_m_CountCharWithoutRichTextTags = ::System::Int32 (*)(::System::String*, const ::MethodInfo*);
    struct Hook_m_CountCharWithoutRichTextTags { static constexpr ::std::uintptr_t rva = 0xF8ACED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CountCharWithoutRichTextTags"; using Fn = Fn_m_CountCharWithoutRichTextTags; };
    static ::System::Int32 m_CountCharWithoutRichTextTags(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UISTRINGUTIL_COUNTCHARWITHOUTRICHTEXTTAGS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UISTRINGUTIL_COUNTCHARWITHOUTRICHTEXTTAGS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetTalkTextSpeed = ::System::Single (*)(const ::MethodInfo*);
    struct Hook_GetTalkTextSpeed { static constexpr ::std::uintptr_t rva = 0xF8ACFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTalkTextSpeed"; using Fn = Fn_GetTalkTextSpeed; };
    static ::System::Single GetTalkTextSpeed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UISTRINGUTIL_GETTALKTEXTSPEED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UISTRINGUTIL_GETTALKTEXTSPEED_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_m_GetSimpleTalkTextPlayingTime = ::System::Single (*)(::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_m_GetSimpleTalkTextPlayingTime { static constexpr ::std::uintptr_t rva = 0xF8AD170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetSimpleTalkTextPlayingTime"; using Fn = Fn_m_GetSimpleTalkTextPlayingTime; };
    static ::System::Single m_GetSimpleTalkTextPlayingTime(::System::Int32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UISTRINGUTIL_GETSIMPLETALKTEXTPLAYINGTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UISTRINGUTIL_GETSIMPLETALKTEXTPLAYINGTIME_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_GetSimpleTalkTextIntervalTime = ::System::Single (*)(::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_m_GetSimpleTalkTextIntervalTime { static constexpr ::std::uintptr_t rva = 0xF8AD370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetSimpleTalkTextIntervalTime"; using Fn = Fn_m_GetSimpleTalkTextIntervalTime; };
    static ::System::Single m_GetSimpleTalkTextIntervalTime(::System::Int32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UISTRINGUTIL_GETSIMPLETALKTEXTINTERVALTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UISTRINGUTIL_GETSIMPLETALKTEXTINTERVALTIME_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_GetTextSwitchKeepTime = ::System::Single (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_GetTextSwitchKeepTime { static constexpr ::std::uintptr_t rva = 0xF8AD590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetTextSwitchKeepTime"; using Fn = Fn_m_GetTextSwitchKeepTime; };
    static ::System::Single m_GetTextSwitchKeepTime(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UISTRINGUTIL_GETTEXTSWITCHKEEPTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UISTRINGUTIL_GETTEXTSWITCHKEEPTIME_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetTextSwitchKeepTime = ::System::Single (*)(::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_GetTextSwitchKeepTime { static constexpr ::std::uintptr_t rva = 0xF8AD670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTextSwitchKeepTime"; using Fn = Fn_GetTextSwitchKeepTime; };
    static ::System::Single GetTextSwitchKeepTime(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UISTRINGUTIL_GETTEXTSWITCHKEEPTIME_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UISTRINGUTIL_GETTEXTSWITCHKEEPTIME_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetMultiTextKeepTime = ::System::Single (*)(::Il2CppList<::RPG::Client::TextID>*, const ::MethodInfo*);
    struct Hook_GetMultiTextKeepTime { static constexpr ::std::uintptr_t rva = 0xF8AD7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMultiTextKeepTime"; using Fn = Fn_GetMultiTextKeepTime; };
    static ::System::Single GetMultiTextKeepTime(::Il2CppList<::RPG::Client::TextID>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UISTRINGUTIL_GETMULTITEXTKEEPTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::Il2CppList<::RPG::Client::TextID>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UISTRINGUTIL_GETMULTITEXTKEEPTIME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetSimpleTalkTextTimes = ::System::Void (*)(::RPG::Client::TextID, ::System::Single*, ::System::Single*, const ::MethodInfo*);
    struct Hook_GetSimpleTalkTextTimes { static constexpr ::std::uintptr_t rva = 0xF8ADC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSimpleTalkTextTimes"; using Fn = Fn_GetSimpleTalkTextTimes; };
    static ::System::Void GetSimpleTalkTextTimes(::RPG::Client::TextID a1, ::System::Single* a2, ::System::Single* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UISTRINGUTIL_GETSIMPLETALKTEXTTIMES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::TextID, ::System::Single*, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UISTRINGUTIL_GETSIMPLETALKTEXTTIMES_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetSimpleTalkTextPlayingTime = ::System::Single (*)(::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_GetSimpleTalkTextPlayingTime { static constexpr ::std::uintptr_t rva = 0xF8ADE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSimpleTalkTextPlayingTime"; using Fn = Fn_GetSimpleTalkTextPlayingTime; };
    static ::System::Single GetSimpleTalkTextPlayingTime(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UISTRINGUTIL_GETSIMPLETALKTEXTPLAYINGTIME_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UISTRINGUTIL_GETSIMPLETALKTEXTPLAYINGTIME_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetSimpleTalkTextIntervalTime = ::System::Single (*)(::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_GetSimpleTalkTextIntervalTime { static constexpr ::std::uintptr_t rva = 0xF8AE000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSimpleTalkTextIntervalTime"; using Fn = Fn_GetSimpleTalkTextIntervalTime; };
    static ::System::Single GetSimpleTalkTextIntervalTime(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UISTRINGUTIL_GETSIMPLETALKTEXTINTERVALTIME_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UISTRINGUTIL_GETSIMPLETALKTEXTINTERVALTIME_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetSimpleTalkTextSpeed = ::System::Single (*)(const ::MethodInfo*);
    struct Hook_GetSimpleTalkTextSpeed { static constexpr ::std::uintptr_t rva = 0xF8AD1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSimpleTalkTextSpeed"; using Fn = Fn_GetSimpleTalkTextSpeed; };
    static ::System::Single GetSimpleTalkTextSpeed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UISTRINGUTIL_GETSIMPLETALKTEXTSPEED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UISTRINGUTIL_GETSIMPLETALKTEXTSPEED_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetNoVoiceBakedMouthDuration = ::System::Single (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetNoVoiceBakedMouthDuration { static constexpr ::std::uintptr_t rva = 0xF8AE170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNoVoiceBakedMouthDuration"; using Fn = Fn_GetNoVoiceBakedMouthDuration; };
    static ::System::Single GetNoVoiceBakedMouthDuration(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UISTRINGUTIL_GETNOVOICEBAKEDMOUTHDURATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UISTRINGUTIL_GETNOVOICEBAKEDMOUTHDURATION_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsNoVoiceBakedMouth = ::System::Boolean (*)(::RPG::GameCore::VoiceConfigRow*, const ::MethodInfo*);
    struct Hook_IsNoVoiceBakedMouth { static constexpr ::std::uintptr_t rva = 0xF8AE4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsNoVoiceBakedMouth"; using Fn = Fn_IsNoVoiceBakedMouth; };
    static ::System::Boolean IsNoVoiceBakedMouth(::RPG::GameCore::VoiceConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UISTRINGUTIL_ISNOVOICEBAKEDMOUTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::VoiceConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UISTRINGUTIL_ISNOVOICEBAKEDMOUTH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetNoVoiceBakedMouthDuration_2 = ::System::Single (*)(::System::UInt32, ::RPG::GameCore::VoiceConfigRow*, const ::MethodInfo*);
    struct Hook_GetNoVoiceBakedMouthDuration_2 { static constexpr ::std::uintptr_t rva = 0xF8AE260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNoVoiceBakedMouthDuration"; using Fn = Fn_GetNoVoiceBakedMouthDuration_2; };
    static ::System::Single GetNoVoiceBakedMouthDuration_2(::System::UInt32 a1, ::RPG::GameCore::VoiceConfigRow* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UISTRINGUTIL_GETNOVOICEBAKEDMOUTHDURATION_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::UInt32, ::RPG::GameCore::VoiceConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UISTRINGUTIL_GETNOVOICEBAKEDMOUTHDURATION_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetUnicodeLength = ::System::Int32 (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetUnicodeLength { static constexpr ::std::uintptr_t rva = 0xF8AE4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUnicodeLength"; using Fn = Fn_GetUnicodeLength; };
    static ::System::Int32 GetUnicodeLength(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UISTRINGUTIL_GETUNICODELENGTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UISTRINGUTIL_GETUNICODELENGTH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HalfWidthAlphanumericFilter = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_HalfWidthAlphanumericFilter { static constexpr ::std::uintptr_t rva = 0xF8AE540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HalfWidthAlphanumericFilter"; using Fn = Fn_HalfWidthAlphanumericFilter; };
    static ::System::String* HalfWidthAlphanumericFilter(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UISTRINGUTIL_HALFWIDTHALPHANUMERICFILTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UISTRINGUTIL_HALFWIDTHALPHANUMERICFILTER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_UIInputStringFilter = ::System::String* (*)(::RPG::Client::UISymbolFilterSource, ::System::String*, const ::MethodInfo*);
    struct Hook_UIInputStringFilter { static constexpr ::std::uintptr_t rva = 0xF8AE5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UIInputStringFilter"; using Fn = Fn_UIInputStringFilter; };
    static ::System::String* UIInputStringFilter(::RPG::Client::UISymbolFilterSource a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UISTRINGUTIL_UIINPUTSTRINGFILTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::RPG::Client::UISymbolFilterSource, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UISTRINGUTIL_UIINPUTSTRINGFILTER_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UIStringUtil) == 0x10, "UIStringUtil size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
