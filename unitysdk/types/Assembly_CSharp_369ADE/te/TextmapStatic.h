#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ie/IELMGLNMLFN.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_TEXTMAPSTATIC_CCTOR_OFFSET UNITYSDK_OFFSET(0xF6CB980)
#define RPG_CLIENT_TEXTMAPSTATIC_COMPILERUBY_OFFSET UNITYSDK_OFFSET(0xF6C57B0)
#define RPG_CLIENT_TEXTMAPSTATIC_REMOVERUBY_OFFSET UNITYSDK_OFFSET(0xF6C5CE0)
#define RPG_CLIENT_TEXTMAPSTATIC_COMPILEMOTIONRUBY_OFFSET UNITYSDK_OFFSET(0xF6C5FD0)
#define RPG_CLIENT_TEXTMAPSTATIC_HASRUBY_OFFSET UNITYSDK_OFFSET(0xF6C6700)
#define RPG_CLIENT_TEXTMAPSTATIC_GETRUBYNBSPTEXT_OFFSET UNITYSDK_OFFSET(0xF6C67D0)
#define RPG_CLIENT_TEXTMAPSTATIC_COMPILERUBYPATTERN_OFFSET UNITYSDK_OFFSET(0xF6C5850)
#define RPG_CLIENT_TEXTMAPSTATIC_COMPILERUBYPATTERNINTERNAL_OFFSET UNITYSDK_OFFSET(0xF6C6AB0)
#define RPG_CLIENT_TEXTMAPSTATIC_CALCULATETEXTWIDTH_OFFSET UNITYSDK_OFFSET(0xF6C7820)
#define RPG_CLIENT_TEXTMAPSTATIC_CALCULATEWHITESPACETWIDTH_OFFSET UNITYSDK_OFFSET(0xF6C6860)
#define RPG_CLIENT_TEXTMAPSTATIC_GENERATERUBYRESULT_OFFSET UNITYSDK_OFFSET(0xF6C6E10)
#define RPG_CLIENT_TEXTMAPSTATIC_COMPILETEXTICONS_OFFSET UNITYSDK_OFFSET(0xF6C7EB0)
#define RPG_CLIENT_TEXTMAPSTATIC_REMOVETEXTICONS_OFFSET UNITYSDK_OFFSET(0xF6C8AD0)
#define RPG_CLIENT_TEXTMAPSTATIC_HASTEXTICON_OFFSET UNITYSDK_OFFSET(0xF6C8B90)
#define RPG_CLIENT_TEXTMAPSTATIC_COMPILETEXTICONSPATTERN_OFFSET UNITYSDK_OFFSET(0xF6C7F30)
#define RPG_CLIENT_TEXTMAPSTATIC_GET_DEFAULTPROCESSORMANAGER_OFFSET UNITYSDK_OFFSET(0xF6C8C70)
#define RPG_CLIENT_TEXTMAPSTATIC_GET_DEFAULTNONEPARAMPROCESSORMANAGER_OFFSET UNITYSDK_OFFSET(0xF6C8EE0)
#define RPG_CLIENT_TEXTMAPSTATIC_CREATEDEFAULTPROCESSORMANAGER_OFFSET UNITYSDK_OFFSET(0xF6C8D10)
#define RPG_CLIENT_TEXTMAPSTATIC_CREATEDEFAULTNONEPARAMPROCESSORMANAGER_OFFSET UNITYSDK_OFFSET(0xF6C8F80)
#define RPG_CLIENT_TEXTMAPSTATIC_CREATEDEFAULTPARAMETERPROCESSOR_OFFSET UNITYSDK_OFFSET(0xF6C90A0)
#define RPG_CLIENT_TEXTMAPSTATIC_GETSIMPLETEXT_OFFSET UNITYSDK_OFFSET(0xF6C9120)
#define RPG_CLIENT_TEXTMAPSTATIC_GETTEXTWITHCUSTOMSELECTPATTERN_OFFSET UNITYSDK_OFFSET(0xF6C9340)
#define RPG_CLIENT_TEXTMAPSTATIC_GETTEXT_OFFSET UNITYSDK_OFFSET(0xF6C9C50)
#define RPG_CLIENT_TEXTMAPSTATIC_GETANDCOMPILETEXT_OFFSET UNITYSDK_OFFSET(0xF6C9D30)
#define RPG_CLIENT_TEXTMAPSTATIC_GETPERCENTSYMBOLSTR_OFFSET UNITYSDK_OFFSET(0xF6CA130)
#define RPG_CLIENT_TEXTMAPSTATIC_GETFLOATFORMATSTR_OFFSET UNITYSDK_OFFSET(0xF6CA2C0)
#define RPG_CLIENT_TEXTMAPSTATIC_GETNUMBERDECIMALSEPARATOR_OFFSET UNITYSDK_OFFSET(0xF6CA350)
#define RPG_CLIENT_TEXTMAPSTATIC_COMPILETEXT_OFFSET_2 UNITYSDK_OFFSET(0xF6CA4D0)
#define RPG_CLIENT_TEXTMAPSTATIC_PROCESSMETRICPREFIX_OFFSET UNITYSDK_OFFSET(0xF6CA580)
#define RPG_CLIENT_TEXTMAPSTATIC_COMBINECONTEXT_OFFSET UNITYSDK_OFFSET(0xF6CADD0)
#define RPG_CLIENT_TEXTMAPSTATIC_COMPILE_OFFSET UNITYSDK_OFFSET(0xF6C9FA0)
#define RPG_CLIENT_TEXTMAPSTATIC_PROCESSCUSTOMSELECTTEXT_OFFSET UNITYSDK_OFFSET(0xF6C9400)
#define RPG_CLIENT_TEXTMAPSTATIC_PROCESSCUSTOMSELECTPATTERN_OFFSET UNITYSDK_OFFSET(0xF6CAF30)
#define RPG_CLIENT_TEXTMAPSTATIC_DOSELECTPATTERNPROCESS_OFFSET UNITYSDK_OFFSET(0xF6C5D80)
#define RPG_CLIENT_TEXTMAPSTATIC_COMPILEREPEATUNIT_OFFSET UNITYSDK_OFFSET(0xF6CAFB0)
#define RPG_CLIENT_TEXTMAPSTATIC_COMPILEACTIVITYNAME_OFFSET UNITYSDK_OFFSET(0xF6CB2A0)
#define RPG_CLIENT_TEXTMAPSTATIC_COMPILELOCALIZEDTIME_OFFSET UNITYSDK_OFFSET(0xF6CB610)

namespace RPG::Client {
namespace offsets {
struct TextmapStatic_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76283u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_m_RegexRubyPatten = 0x2A060u;
    static constexpr ::std::uint32_t kStatic_BirthDate = 0x2A068u;
    static constexpr ::std::uint32_t kStatic_UNBREAK_RUNTIME_TAG_BEGIN = 0x2A070u;
    static constexpr ::std::uint32_t kStatic_TEXT_CUSTOM_START = 0x2A078u;
    static constexpr ::std::uint32_t kStatic_cultureProvider = 0x2A080u;
    static constexpr ::std::uint32_t kStatic_TEXT_ALL_CUSTOM_START = 0x2A088u;
    static constexpr ::std::uint32_t kStatic_m_RegexPatten = 0x2A090u;
    static constexpr ::std::uint32_t kStatic_m_RegexSpritesPattern = 0x2A098u;
    static constexpr ::std::uint32_t kStatic_m_PattenRubyBegin = 0x2A0A0u;
    static constexpr ::std::uint32_t kStatic_m_PatternRubyEndAp = 0x2A0A8u;
    static constexpr ::std::uint32_t kStatic_m_DefaultProcessorManager = 0x2A0B0u;
    static constexpr ::std::uint32_t kStatic_m_PatternRubyBegin = 0x2A0B8u;
    static constexpr ::std::uint32_t kStatic_NickName = 0x2A0C0u;
    static constexpr ::std::uint32_t kStatic_UNBREAK_RUNTIME_TAG_END = 0x2A0C8u;
    static constexpr ::std::uint32_t kStatic_m_RegexMotion = 0x2A0D0u;
    static constexpr ::std::uint32_t kStatic_m_PattenTopStrBegin = 0x2A0D8u;
    static constexpr ::std::uint32_t kStatic_m_PatternApRubyEnd = 0x2A0E0u;
    static constexpr ::std::uint32_t kStatic_m_RegexRuby = 0x2A0E8u;
    static constexpr ::std::uint32_t kStatic_m_RegexSprites = 0x2A0F0u;
    static constexpr ::std::uint32_t kStatic_m_PattenRubyEnd = 0x2A0F8u;
    static constexpr ::std::uint32_t kStatic_m_AnnoEnd = 0x2A100u;
    static constexpr ::std::uint32_t kStatic_m_PatternRubyEnd = 0x2A108u;
    static constexpr ::std::uint32_t kStatic_m_DefaultNoneParamProcessorManager = 0x2A110u;
    static constexpr ::std::uint32_t kStatic_m_PattenBtmStrEnd = 0x2A118u;
    static constexpr ::std::uint32_t kStatic_m_Length_AnnoEnd = 0x8B30u;
    static constexpr ::std::uint32_t kStatic_m_BottomStrFontSize = 0x8B34u;
    static constexpr ::std::uint32_t kStatic_m_SettingSize = 0x8B38u;
    static constexpr ::std::uint32_t kStatic_IsFemale = 0x8B40u;
    static constexpr ::std::uint32_t kStatic_m_AddAddtionalTag = 0x8B41u;
    static constexpr ::std::uint32_t kStatic_m_CalculateWidthWithResetScaleFactor = 0x8B42u;
    static constexpr ::std::uint32_t kStatic_m_Length_PattenRubyBegin = 0x8B44u;
    static constexpr ::std::uint32_t kStatic_params1ID = 0x8B48u;
    static constexpr ::std::uint32_t kStatic_m_Length_PattenTopStrBegin = 0x8B58u;
    static constexpr ::std::uint32_t kStatic_m_RubyFloatRoundDigits = 0x8B5Cu;
    static constexpr ::std::uint32_t kStatic_params2ID = 0x8B60u;
    static constexpr ::std::uint32_t kStatic_m_WhiteSpaceWidth = 0x8B70u;
    static constexpr ::std::uint32_t kStatic_SimpleMode = 0x8B74u;
    static constexpr ::std::uint32_t kStatic_m_HoldSpaceForLongTopStr = 0x8B75u;
    static constexpr ::std::uint32_t kStatic_m_Length_PattenBtmStrEnd = 0x8B78u;
    static constexpr ::std::uint32_t kStatic_m_TopStrFontSizeRatio = 0x8B7Cu;
    static constexpr ::std::uint32_t kStatic_params3ID = 0x8B80u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF6CB980u;
    static constexpr ::std::uintptr_t kRva_CompileRuby = 0xF6C57B0u;
    static constexpr ::std::uintptr_t kRva_RemoveRuby = 0xF6C5CE0u;
    static constexpr ::std::uintptr_t kRva_CompileMotionRuby = 0xF6C5FD0u;
    static constexpr ::std::uintptr_t kRva_HasRuby = 0xF6C6700u;
    static constexpr ::std::uintptr_t kRva_GetRubyNBSPText = 0xF6C67D0u;
    static constexpr ::std::uintptr_t kRva_m_CompileRubyPattern = 0xF6C5850u;
    static constexpr ::std::uintptr_t kRva_m_CompileRubyPatternInternal = 0xF6C6AB0u;
    static constexpr ::std::uintptr_t kRva_m_CalculateTextWidth = 0xF6C7820u;
    static constexpr ::std::uintptr_t kRva_m_CalculateWhiteSpacetWidth = 0xF6C6860u;
    static constexpr ::std::uintptr_t kRva_m_GenerateRubyResult = 0xF6C6E10u;
    static constexpr ::std::uintptr_t kRva_CompileTextIcons = 0xF6C7EB0u;
    static constexpr ::std::uintptr_t kRva_RemoveTextIcons = 0xF6C8AD0u;
    static constexpr ::std::uintptr_t kRva_HasTextIcon = 0xF6C8B90u;
    static constexpr ::std::uintptr_t kRva_m_CompileTextIconsPattern = 0xF6C7F30u;
    static constexpr ::std::uintptr_t kRva_get_DefaultProcessorManager = 0xF6C8C70u;
    static constexpr ::std::uintptr_t kRva_get_DefaultNoneParamProcessorManager = 0xF6C8EE0u;
    static constexpr ::std::uintptr_t kRva_m_CreateDefaultProcessorManager = 0xF6C8D10u;
    static constexpr ::std::uintptr_t kRva_m_CreateDefaultNoneParamProcessorManager = 0xF6C8F80u;
    static constexpr ::std::uintptr_t kRva_m_CreateDefaultParameterProcessor = 0xF6C90A0u;
    static constexpr ::std::uintptr_t kRva_GetSimpleText = 0xF6C9120u;
    static constexpr ::std::uintptr_t kRva_GetTextWithCustomSelectPattern = 0xF6C9340u;
    static constexpr ::std::uintptr_t kRva_GetText = 0xF6C9C50u;
    static constexpr ::std::uintptr_t kRva_GetAndCompileText = 0xF6C9D30u;
    static constexpr ::std::uintptr_t kRva_GetPercentSymbolStr = 0xF6CA130u;
    static constexpr ::std::uintptr_t kRva_GetFloatFormatStr = 0xF6CA2C0u;
    static constexpr ::std::uintptr_t kRva_GetNumberDecimalSeparator = 0xF6CA350u;
    static constexpr ::std::uintptr_t kRva_CompileText_2 = 0xF6CA4D0u;
    static constexpr ::std::uintptr_t kRva_ProcessMetricPrefix = 0xF6CA580u;
    static constexpr ::std::uintptr_t kRva_m_CombineContext = 0xF6CADD0u;
    static constexpr ::std::uintptr_t kRva_m_Compile = 0xF6C9FA0u;
    static constexpr ::std::uintptr_t kRva_m_ProcessCustomSelectText = 0xF6C9400u;
    static constexpr ::std::uintptr_t kRva_m_ProcessCustomSelectPattern = 0xF6CAF30u;
    static constexpr ::std::uintptr_t kRva_m_DoSelectPatternProcess = 0xF6C5D80u;
    static constexpr ::std::uintptr_t kRva_CompileRepeatUnit = 0xF6CAFB0u;
    static constexpr ::std::uintptr_t kRva_CompileActivityName = 0xF6CB2A0u;
    static constexpr ::std::uintptr_t kRva_CompileLocalizedTime = 0xF6CB610u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TextmapStatic_TypeDefinitionIndex = 76283u;
#pragma pack(push, 1)
class TextmapStatic : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::TextmapStatic__u_u_c;
    using u_u_c_u_DisplayClass38_0 = ::RPG::Client::TextmapStatic__u_u_c_u_DisplayClass38_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_m_RegexRubyPatten() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(TextmapStatic_TypeDefinitionIndex, 0x2A060u));
    }
    [[nodiscard]] static ::System::String** StaticGet_BirthDate() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(TextmapStatic_TypeDefinitionIndex, 0x2A068u));
    }
    [[nodiscard]] static ::System::String** StaticGet_UNBREAK_RUNTIME_TAG_BEGIN() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(TextmapStatic_TypeDefinitionIndex, 0x2A070u));
    }
    [[nodiscard]] static ::System::Text::RegularExpressions::Regex** StaticGet_TEXT_CUSTOM_START() noexcept {
        return reinterpret_cast<::System::Text::RegularExpressions::Regex**>(::Il2CppClass::GetStaticFieldFromIndex(TextmapStatic_TypeDefinitionIndex, 0x2A078u));
    }
    [[nodiscard]] static ::System::IFormatProvider** StaticGet_cultureProvider() noexcept {
        return reinterpret_cast<::System::IFormatProvider**>(::Il2CppClass::GetStaticFieldFromIndex(TextmapStatic_TypeDefinitionIndex, 0x2A080u));
    }
    [[nodiscard]] static ::System::Text::RegularExpressions::Regex** StaticGet_TEXT_ALL_CUSTOM_START() noexcept {
        return reinterpret_cast<::System::Text::RegularExpressions::Regex**>(::Il2CppClass::GetStaticFieldFromIndex(TextmapStatic_TypeDefinitionIndex, 0x2A088u));
    }
    [[nodiscard]] static ::System::String** StaticGet_m_RegexPatten() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(TextmapStatic_TypeDefinitionIndex, 0x2A090u));
    }
    [[nodiscard]] static ::System::String** StaticGet_m_RegexSpritesPattern() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(TextmapStatic_TypeDefinitionIndex, 0x2A098u));
    }
    [[nodiscard]] static ::System::String** StaticGet_m_PattenRubyBegin() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(TextmapStatic_TypeDefinitionIndex, 0x2A0A0u));
    }
    [[nodiscard]] static ::System::String** StaticGet_m_PatternRubyEndAp() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(TextmapStatic_TypeDefinitionIndex, 0x2A0A8u));
    }
    [[nodiscard]] static ::RPG::Client::Textmap::TextProcessorManager** StaticGet_m_DefaultProcessorManager() noexcept {
        return reinterpret_cast<::RPG::Client::Textmap::TextProcessorManager**>(::Il2CppClass::GetStaticFieldFromIndex(TextmapStatic_TypeDefinitionIndex, 0x2A0B0u));
    }
    [[nodiscard]] static ::System::String** StaticGet_m_PatternRubyBegin() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(TextmapStatic_TypeDefinitionIndex, 0x2A0B8u));
    }
    [[nodiscard]] static ::System::String** StaticGet_NickName() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(TextmapStatic_TypeDefinitionIndex, 0x2A0C0u));
    }
    [[nodiscard]] static ::System::String** StaticGet_UNBREAK_RUNTIME_TAG_END() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(TextmapStatic_TypeDefinitionIndex, 0x2A0C8u));
    }
    [[nodiscard]] static ::System::Text::RegularExpressions::Regex** StaticGet_m_RegexMotion() noexcept {
        return reinterpret_cast<::System::Text::RegularExpressions::Regex**>(::Il2CppClass::GetStaticFieldFromIndex(TextmapStatic_TypeDefinitionIndex, 0x2A0D0u));
    }
    [[nodiscard]] static ::System::String** StaticGet_m_PattenTopStrBegin() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(TextmapStatic_TypeDefinitionIndex, 0x2A0D8u));
    }
    [[nodiscard]] static ::System::String** StaticGet_m_PatternApRubyEnd() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(TextmapStatic_TypeDefinitionIndex, 0x2A0E0u));
    }
    [[nodiscard]] static ::System::Text::RegularExpressions::Regex** StaticGet_m_RegexRuby() noexcept {
        return reinterpret_cast<::System::Text::RegularExpressions::Regex**>(::Il2CppClass::GetStaticFieldFromIndex(TextmapStatic_TypeDefinitionIndex, 0x2A0E8u));
    }
    [[nodiscard]] static ::System::Text::RegularExpressions::Regex** StaticGet_m_RegexSprites() noexcept {
        return reinterpret_cast<::System::Text::RegularExpressions::Regex**>(::Il2CppClass::GetStaticFieldFromIndex(TextmapStatic_TypeDefinitionIndex, 0x2A0F0u));
    }
    [[nodiscard]] static ::System::String** StaticGet_m_PattenRubyEnd() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(TextmapStatic_TypeDefinitionIndex, 0x2A0F8u));
    }
    [[nodiscard]] static ::System::String** StaticGet_m_AnnoEnd() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(TextmapStatic_TypeDefinitionIndex, 0x2A100u));
    }
    [[nodiscard]] static ::System::String** StaticGet_m_PatternRubyEnd() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(TextmapStatic_TypeDefinitionIndex, 0x2A108u));
    }
    [[nodiscard]] static ::RPG::Client::Textmap::TextProcessorManager** StaticGet_m_DefaultNoneParamProcessorManager() noexcept {
        return reinterpret_cast<::RPG::Client::Textmap::TextProcessorManager**>(::Il2CppClass::GetStaticFieldFromIndex(TextmapStatic_TypeDefinitionIndex, 0x2A110u));
    }
    [[nodiscard]] static ::System::String** StaticGet_m_PattenBtmStrEnd() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(TextmapStatic_TypeDefinitionIndex, 0x2A118u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_Length_AnnoEnd() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(TextmapStatic_TypeDefinitionIndex, 0x8B30u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_BottomStrFontSize() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(TextmapStatic_TypeDefinitionIndex, 0x8B34u));
    }
    [[nodiscard]] static ::UnityEngine::Vector2* StaticGet_m_SettingSize() noexcept {
        return reinterpret_cast<::UnityEngine::Vector2*>(::Il2CppClass::GetStaticFieldFromIndex(TextmapStatic_TypeDefinitionIndex, 0x8B38u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_IsFemale() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(TextmapStatic_TypeDefinitionIndex, 0x8B40u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_m_AddAddtionalTag() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(TextmapStatic_TypeDefinitionIndex, 0x8B41u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_m_CalculateWidthWithResetScaleFactor() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(TextmapStatic_TypeDefinitionIndex, 0x8B42u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_Length_PattenRubyBegin() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(TextmapStatic_TypeDefinitionIndex, 0x8B44u));
    }
    [[nodiscard]] static ::RPG::Client::TextID* StaticGet_params1ID() noexcept {
        return reinterpret_cast<::RPG::Client::TextID*>(::Il2CppClass::GetStaticFieldFromIndex(TextmapStatic_TypeDefinitionIndex, 0x8B48u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_Length_PattenTopStrBegin() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(TextmapStatic_TypeDefinitionIndex, 0x8B58u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_RubyFloatRoundDigits() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(TextmapStatic_TypeDefinitionIndex, 0x8B5Cu));
    }
    [[nodiscard]] static ::RPG::Client::TextID* StaticGet_params2ID() noexcept {
        return reinterpret_cast<::RPG::Client::TextID*>(::Il2CppClass::GetStaticFieldFromIndex(TextmapStatic_TypeDefinitionIndex, 0x8B60u));
    }
    [[nodiscard]] static ::System::Single* StaticGet_m_WhiteSpaceWidth() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(TextmapStatic_TypeDefinitionIndex, 0x8B70u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_SimpleMode() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(TextmapStatic_TypeDefinitionIndex, 0x8B74u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_m_HoldSpaceForLongTopStr() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(TextmapStatic_TypeDefinitionIndex, 0x8B75u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_Length_PattenBtmStrEnd() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(TextmapStatic_TypeDefinitionIndex, 0x8B78u));
    }
    [[nodiscard]] static ::System::Single* StaticGet_m_TopStrFontSizeRatio() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(TextmapStatic_TypeDefinitionIndex, 0x8B7Cu));
    }
    [[nodiscard]] static ::RPG::Client::TextID* StaticGet_params3ID() noexcept {
        return reinterpret_cast<::RPG::Client::TextID*>(::Il2CppClass::GetStaticFieldFromIndex(TextmapStatic_TypeDefinitionIndex, 0x8B80u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF6CB980u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTMAPSTATIC_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTMAPSTATIC_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_CompileRuby = ::System::String* (*)(::System::String*, ::UnityEngine::UI::Text*, ::System::Boolean, ::System::Single, const ::MethodInfo*);
    struct Hook_CompileRuby { static constexpr ::std::uintptr_t rva = 0xF6C57B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CompileRuby"; using Fn = Fn_CompileRuby; };
    static ::System::String* CompileRuby(::System::String* a1, ::UnityEngine::UI::Text* a2, ::System::Boolean a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTMAPSTATIC_COMPILERUBY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::UnityEngine::UI::Text*, ::System::Boolean, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTMAPSTATIC_COMPILERUBY_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_RemoveRuby = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_RemoveRuby { static constexpr ::std::uintptr_t rva = 0xF6C5CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveRuby"; using Fn = Fn_RemoveRuby; };
    static ::System::String* RemoveRuby(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTMAPSTATIC_REMOVERUBY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTMAPSTATIC_REMOVERUBY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CompileMotionRuby = ::System::String* (*)(::System::String*, ::UnityEngine::UI::Text*, ::Il2CppList<::AFECLBKHEEM>**, ::System::Boolean, ::System::Single, const ::MethodInfo*);
    struct Hook_CompileMotionRuby { static constexpr ::std::uintptr_t rva = 0xF6C5FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CompileMotionRuby"; using Fn = Fn_CompileMotionRuby; };
    static ::System::String* CompileMotionRuby(::System::String* a1, ::UnityEngine::UI::Text* a2, ::Il2CppList<::AFECLBKHEEM>** a3, ::System::Boolean a4, ::System::Single a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTMAPSTATIC_COMPILEMOTIONRUBY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::UnityEngine::UI::Text*, ::Il2CppList<::AFECLBKHEEM>**, ::System::Boolean, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTMAPSTATIC_COMPILEMOTIONRUBY_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_HasRuby = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_HasRuby { static constexpr ::std::uintptr_t rva = 0xF6C6700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasRuby"; using Fn = Fn_HasRuby; };
    static ::System::Boolean HasRuby(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTMAPSTATIC_HASRUBY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTMAPSTATIC_HASRUBY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetRubyNBSPText = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetRubyNBSPText { static constexpr ::std::uintptr_t rva = 0xF6C67D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRubyNBSPText"; using Fn = Fn_GetRubyNBSPText; };
    static ::System::String* GetRubyNBSPText(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTMAPSTATIC_GETRUBYNBSPTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTMAPSTATIC_GETRUBYNBSPTEXT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_CompileRubyPattern = ::System::String* (*)(::System::String*, ::UnityEngine::UI::Text*, ::System::Boolean, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_CompileRubyPattern { static constexpr ::std::uintptr_t rva = 0xF6C5850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CompileRubyPattern"; using Fn = Fn_m_CompileRubyPattern; };
    static ::System::String* m_CompileRubyPattern(::System::String* a1, ::UnityEngine::UI::Text* a2, ::System::Boolean a3, ::System::Single a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTMAPSTATIC_COMPILERUBYPATTERN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::UnityEngine::UI::Text*, ::System::Boolean, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTMAPSTATIC_COMPILERUBYPATTERN_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_m_CompileRubyPatternInternal = ::System::String* (*)(::System::String*, ::UnityEngine::UI::Text*, const ::MethodInfo*);
    struct Hook_m_CompileRubyPatternInternal { static constexpr ::std::uintptr_t rva = 0xF6C6AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CompileRubyPatternInternal"; using Fn = Fn_m_CompileRubyPatternInternal; };
    static ::System::String* m_CompileRubyPatternInternal(::System::String* a1, ::UnityEngine::UI::Text* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTMAPSTATIC_COMPILERUBYPATTERNINTERNAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::UnityEngine::UI::Text*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTMAPSTATIC_COMPILERUBYPATTERNINTERNAL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_CalculateTextWidth = ::System::Single (*)(::System::String*, ::UnityEngine::UI::Text*, ::UnityEngine::TextGenerator*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_CalculateTextWidth { static constexpr ::std::uintptr_t rva = 0xF6C7820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CalculateTextWidth"; using Fn = Fn_m_CalculateTextWidth; };
    static ::System::Single m_CalculateTextWidth(::System::String* a1, ::UnityEngine::UI::Text* a2, ::UnityEngine::TextGenerator* a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTMAPSTATIC_CALCULATETEXTWIDTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::String*, ::UnityEngine::UI::Text*, ::UnityEngine::TextGenerator*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTMAPSTATIC_CALCULATETEXTWIDTH_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_m_CalculateWhiteSpacetWidth = ::System::Single (*)(::UnityEngine::UI::Text*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_CalculateWhiteSpacetWidth { static constexpr ::std::uintptr_t rva = 0xF6C6860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CalculateWhiteSpacetWidth"; using Fn = Fn_m_CalculateWhiteSpacetWidth; };
    static ::System::Single m_CalculateWhiteSpacetWidth(::UnityEngine::UI::Text* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTMAPSTATIC_CALCULATEWHITESPACETWIDTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::UnityEngine::UI::Text*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTMAPSTATIC_CALCULATEWHITESPACETWIDTH_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_GenerateRubyResult = ::System::String* (*)(::System::String*, ::System::String*, ::UnityEngine::UI::Text*, ::System::Int32, ::System::Single, ::System::Single, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_GenerateRubyResult { static constexpr ::std::uintptr_t rva = 0xF6C6E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GenerateRubyResult"; using Fn = Fn_m_GenerateRubyResult; };
    static ::System::String* m_GenerateRubyResult(::System::String* a1, ::System::String* a2, ::UnityEngine::UI::Text* a3, ::System::Int32 a4, ::System::Single a5, ::System::Single a6, ::System::Boolean a7, ::System::Boolean a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTMAPSTATIC_GENERATERUBYRESULT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::System::String*, ::UnityEngine::UI::Text*, ::System::Int32, ::System::Single, ::System::Single, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTMAPSTATIC_GENERATERUBYRESULT_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_CompileTextIcons = ::System::String* (*)(::System::String*, ::RPG::Client::TextIcons*, const ::MethodInfo*);
    struct Hook_CompileTextIcons { static constexpr ::std::uintptr_t rva = 0xF6C7EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CompileTextIcons"; using Fn = Fn_CompileTextIcons; };
    static ::System::String* CompileTextIcons(::System::String* a1, ::RPG::Client::TextIcons* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTMAPSTATIC_COMPILETEXTICONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::RPG::Client::TextIcons*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTMAPSTATIC_COMPILETEXTICONS_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_RemoveTextIcons = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_RemoveTextIcons { static constexpr ::std::uintptr_t rva = 0xF6C8AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveTextIcons"; using Fn = Fn_RemoveTextIcons; };
    static ::System::String* RemoveTextIcons(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTMAPSTATIC_REMOVETEXTICONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTMAPSTATIC_REMOVETEXTICONS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HasTextIcon = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_HasTextIcon { static constexpr ::std::uintptr_t rva = 0xF6C8B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasTextIcon"; using Fn = Fn_HasTextIcon; };
    static ::System::Boolean HasTextIcon(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTMAPSTATIC_HASTEXTICON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTMAPSTATIC_HASTEXTICON_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_CompileTextIconsPattern = ::System::String* (*)(::System::String*, ::RPG::Client::TextIcons*, const ::MethodInfo*);
    struct Hook_m_CompileTextIconsPattern { static constexpr ::std::uintptr_t rva = 0xF6C7F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CompileTextIconsPattern"; using Fn = Fn_m_CompileTextIconsPattern; };
    static ::System::String* m_CompileTextIconsPattern(::System::String* a1, ::RPG::Client::TextIcons* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTMAPSTATIC_COMPILETEXTICONSPATTERN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::RPG::Client::TextIcons*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTMAPSTATIC_COMPILETEXTICONSPATTERN_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_DefaultProcessorManager = ::RPG::Client::Textmap::TextProcessorManager* (*)(const ::MethodInfo*);
    struct Hook_get_DefaultProcessorManager { static constexpr ::std::uintptr_t rva = 0xF6C8C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DefaultProcessorManager"; using Fn = Fn_get_DefaultProcessorManager; };
    static ::RPG::Client::Textmap::TextProcessorManager* get_DefaultProcessorManager(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTMAPSTATIC_GET_DEFAULTPROCESSORMANAGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Textmap::TextProcessorManager* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTMAPSTATIC_GET_DEFAULTPROCESSORMANAGER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_DefaultNoneParamProcessorManager = ::RPG::Client::Textmap::TextProcessorManager* (*)(const ::MethodInfo*);
    struct Hook_get_DefaultNoneParamProcessorManager { static constexpr ::std::uintptr_t rva = 0xF6C8EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DefaultNoneParamProcessorManager"; using Fn = Fn_get_DefaultNoneParamProcessorManager; };
    static ::RPG::Client::Textmap::TextProcessorManager* get_DefaultNoneParamProcessorManager(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTMAPSTATIC_GET_DEFAULTNONEPARAMPROCESSORMANAGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Textmap::TextProcessorManager* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTMAPSTATIC_GET_DEFAULTNONEPARAMPROCESSORMANAGER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_m_CreateDefaultProcessorManager = ::RPG::Client::Textmap::TextProcessorManager* (*)(const ::MethodInfo*);
    struct Hook_m_CreateDefaultProcessorManager { static constexpr ::std::uintptr_t rva = 0xF6C8D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateDefaultProcessorManager"; using Fn = Fn_m_CreateDefaultProcessorManager; };
    static ::RPG::Client::Textmap::TextProcessorManager* m_CreateDefaultProcessorManager(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTMAPSTATIC_CREATEDEFAULTPROCESSORMANAGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Textmap::TextProcessorManager* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTMAPSTATIC_CREATEDEFAULTPROCESSORMANAGER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_m_CreateDefaultNoneParamProcessorManager = ::RPG::Client::Textmap::TextProcessorManager* (*)(const ::MethodInfo*);
    struct Hook_m_CreateDefaultNoneParamProcessorManager { static constexpr ::std::uintptr_t rva = 0xF6C8F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateDefaultNoneParamProcessorManager"; using Fn = Fn_m_CreateDefaultNoneParamProcessorManager; };
    static ::RPG::Client::Textmap::TextProcessorManager* m_CreateDefaultNoneParamProcessorManager(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTMAPSTATIC_CREATEDEFAULTNONEPARAMPROCESSORMANAGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Textmap::TextProcessorManager* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTMAPSTATIC_CREATEDEFAULTNONEPARAMPROCESSORMANAGER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_m_CreateDefaultParameterProcessor = ::DOKKNLCFGHK* (*)(const ::MethodInfo*);
    struct Hook_m_CreateDefaultParameterProcessor { static constexpr ::std::uintptr_t rva = 0xF6C90A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateDefaultParameterProcessor"; using Fn = Fn_m_CreateDefaultParameterProcessor; };
    static ::DOKKNLCFGHK* m_CreateDefaultParameterProcessor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTMAPSTATIC_CREATEDEFAULTPARAMETERPROCESSOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DOKKNLCFGHK* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTMAPSTATIC_CREATEDEFAULTPARAMETERPROCESSOR_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetSimpleText = ::System::String* (*)(::RPG::Client::TextID, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_GetSimpleText { static constexpr ::std::uintptr_t rva = 0xF6C9120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSimpleText"; using Fn = Fn_GetSimpleText; };
    static ::System::String* GetSimpleText(::RPG::Client::TextID a1, ::Il2CppArray<::Il2CppObject*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTMAPSTATIC_GETSIMPLETEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::RPG::Client::TextID, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTMAPSTATIC_GETSIMPLETEXT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetTextWithCustomSelectPattern = ::System::String* (*)(::RPG::Client::TextID, ::Il2CppList<::System::Boolean>*, ::RPG::Client::TextCompileMetadata*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_GetTextWithCustomSelectPattern { static constexpr ::std::uintptr_t rva = 0xF6C9340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTextWithCustomSelectPattern"; using Fn = Fn_GetTextWithCustomSelectPattern; };
    static ::System::String* GetTextWithCustomSelectPattern(::RPG::Client::TextID a1, ::Il2CppList<::System::Boolean>* a2, ::RPG::Client::TextCompileMetadata* a3, ::Il2CppArray<::Il2CppObject*>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTMAPSTATIC_GETTEXTWITHCUSTOMSELECTPATTERN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::RPG::Client::TextID, ::Il2CppList<::System::Boolean>*, ::RPG::Client::TextCompileMetadata*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTMAPSTATIC_GETTEXTWITHCUSTOMSELECTPATTERN_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetText = ::System::String* (*)(::RPG::Client::TextID, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_GetText { static constexpr ::std::uintptr_t rva = 0xF6C9C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetText"; using Fn = Fn_GetText; };
    static ::System::String* GetText(::RPG::Client::TextID a1, ::Il2CppArray<::Il2CppObject*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTMAPSTATIC_GETTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::RPG::Client::TextID, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTMAPSTATIC_GETTEXT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetAndCompileText = ::System::String* (*)(::RPG::Client::TextID, ::RPG::Client::TextCompileMetadata*, ::RPG::Client::Textmap::TextProcessorManager*, ::RPG::Client::ITextProcessorContextProvider*, const ::MethodInfo*);
    struct Hook_GetAndCompileText { static constexpr ::std::uintptr_t rva = 0xF6C9D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAndCompileText"; using Fn = Fn_GetAndCompileText; };
    static ::System::String* GetAndCompileText(::RPG::Client::TextID a1, ::RPG::Client::TextCompileMetadata* a2, ::RPG::Client::Textmap::TextProcessorManager* a3, ::RPG::Client::ITextProcessorContextProvider* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTMAPSTATIC_GETANDCOMPILETEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::RPG::Client::TextID, ::RPG::Client::TextCompileMetadata*, ::RPG::Client::Textmap::TextProcessorManager*, ::RPG::Client::ITextProcessorContextProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTMAPSTATIC_GETANDCOMPILETEXT_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetPercentSymbolStr = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_GetPercentSymbolStr { static constexpr ::std::uintptr_t rva = 0xF6CA130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPercentSymbolStr"; using Fn = Fn_GetPercentSymbolStr; };
    static ::System::String* GetPercentSymbolStr(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTMAPSTATIC_GETPERCENTSYMBOLSTR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTMAPSTATIC_GETPERCENTSYMBOLSTR_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetFloatFormatStr = ::System::String* (*)(::System::Single, ::System::String*, const ::MethodInfo*);
    struct Hook_GetFloatFormatStr { static constexpr ::std::uintptr_t rva = 0xF6CA2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFloatFormatStr"; using Fn = Fn_GetFloatFormatStr; };
    static ::System::String* GetFloatFormatStr(::System::Single a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTMAPSTATIC_GETFLOATFORMATSTR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Single, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTMAPSTATIC_GETFLOATFORMATSTR_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetNumberDecimalSeparator = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_GetNumberDecimalSeparator { static constexpr ::std::uintptr_t rva = 0xF6CA350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNumberDecimalSeparator"; using Fn = Fn_GetNumberDecimalSeparator; };
    static ::System::String* GetNumberDecimalSeparator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTMAPSTATIC_GETNUMBERDECIMALSEPARATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTMAPSTATIC_GETNUMBERDECIMALSEPARATOR_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_CompileText_2 = ::System::String* (*)(::System::String*, ::System::Boolean, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_CompileText_2 { static constexpr ::std::uintptr_t rva = 0xF6CA4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CompileText"; using Fn = Fn_CompileText_2; };
    static ::System::String* CompileText_2(::System::String* a1, ::System::Boolean a2, ::Il2CppArray<::Il2CppObject*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTMAPSTATIC_COMPILETEXT_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::System::Boolean, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTMAPSTATIC_COMPILETEXT_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ProcessMetricPrefix = ::System::String* (*)(::System::Single, ::System::String*, const ::MethodInfo*);
    struct Hook_ProcessMetricPrefix { static constexpr ::std::uintptr_t rva = 0xF6CA580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ProcessMetricPrefix"; using Fn = Fn_ProcessMetricPrefix; };
    static ::System::String* ProcessMetricPrefix(::System::Single a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTMAPSTATIC_PROCESSMETRICPREFIX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Single, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTMAPSTATIC_PROCESSMETRICPREFIX_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_CombineContext = ::RPG::Client::ITextProcessorContextProvider* (*)(::RPG::Client::ITextProcessorContextProvider*, ::RPG::Client::ITextProcessorContextProvider*, const ::MethodInfo*);
    struct Hook_m_CombineContext { static constexpr ::std::uintptr_t rva = 0xF6CADD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CombineContext"; using Fn = Fn_m_CombineContext; };
    static ::RPG::Client::ITextProcessorContextProvider* m_CombineContext(::RPG::Client::ITextProcessorContextProvider* a1, ::RPG::Client::ITextProcessorContextProvider* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTMAPSTATIC_COMBINECONTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ITextProcessorContextProvider* (*)(::RPG::Client::ITextProcessorContextProvider*, ::RPG::Client::ITextProcessorContextProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTMAPSTATIC_COMBINECONTEXT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_Compile = ::System::String* (*)(::System::String*, ::IELMGLNMLFN, ::System::Boolean, ::RPG::Client::ITextProcessorContextProvider*, ::RPG::Client::TextCompileMetadata*, ::RPG::Client::Textmap::TextProcessorManager*, const ::MethodInfo*);
    struct Hook_m_Compile { static constexpr ::std::uintptr_t rva = 0xF6C9FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Compile"; using Fn = Fn_m_Compile; };
    static ::System::String* m_Compile(::System::String* a1, ::IELMGLNMLFN a2, ::System::Boolean a3, ::RPG::Client::ITextProcessorContextProvider* a4, ::RPG::Client::TextCompileMetadata* a5, ::RPG::Client::Textmap::TextProcessorManager* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTMAPSTATIC_COMPILE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::IELMGLNMLFN, ::System::Boolean, ::RPG::Client::ITextProcessorContextProvider*, ::RPG::Client::TextCompileMetadata*, ::RPG::Client::Textmap::TextProcessorManager*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTMAPSTATIC_COMPILE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_m_ProcessCustomSelectText = ::System::String* (*)(::System::String*, ::Il2CppList<::System::Boolean>*, const ::MethodInfo*);
    struct Hook_m_ProcessCustomSelectText { static constexpr ::std::uintptr_t rva = 0xF6C9400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ProcessCustomSelectText"; using Fn = Fn_m_ProcessCustomSelectText; };
    static ::System::String* m_ProcessCustomSelectText(::System::String* a1, ::Il2CppList<::System::Boolean>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTMAPSTATIC_PROCESSCUSTOMSELECTTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::Il2CppList<::System::Boolean>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTMAPSTATIC_PROCESSCUSTOMSELECTTEXT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_ProcessCustomSelectPattern = ::System::String* (*)(::System::String*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_ProcessCustomSelectPattern { static constexpr ::std::uintptr_t rva = 0xF6CAF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ProcessCustomSelectPattern"; using Fn = Fn_m_ProcessCustomSelectPattern; };
    static ::System::String* m_ProcessCustomSelectPattern(::System::String* a1, ::System::String* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTMAPSTATIC_PROCESSCUSTOMSELECTPATTERN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTMAPSTATIC_PROCESSCUSTOMSELECTPATTERN_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_m_DoSelectPatternProcess = ::System::String* (*)(::System::String*, ::System::String*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_DoSelectPatternProcess { static constexpr ::std::uintptr_t rva = 0xF6C5D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DoSelectPatternProcess"; using Fn = Fn_m_DoSelectPatternProcess; };
    static ::System::String* m_DoSelectPatternProcess(::System::String* a1, ::System::String* a2, ::System::Boolean a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTMAPSTATIC_DOSELECTPATTERNPROCESS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::System::String*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTMAPSTATIC_DOSELECTPATTERNPROCESS_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CompileRepeatUnit = ::System::String* (*)(::System::String*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CompileRepeatUnit { static constexpr ::std::uintptr_t rva = 0xF6CAFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CompileRepeatUnit"; using Fn = Fn_CompileRepeatUnit; };
    static ::System::String* CompileRepeatUnit(::System::String* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTMAPSTATIC_COMPILEREPEATUNIT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTMAPSTATIC_COMPILEREPEATUNIT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CompileActivityName = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_CompileActivityName { static constexpr ::std::uintptr_t rva = 0xF6CB2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CompileActivityName"; using Fn = Fn_CompileActivityName; };
    static ::System::String* CompileActivityName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTMAPSTATIC_COMPILEACTIVITYNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTMAPSTATIC_COMPILEACTIVITYNAME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CompileLocalizedTime = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_CompileLocalizedTime { static constexpr ::std::uintptr_t rva = 0xF6CB610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CompileLocalizedTime"; using Fn = Fn_CompileLocalizedTime; };
    static ::System::String* CompileLocalizedTime(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTMAPSTATIC_COMPILELOCALIZEDTIME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTMAPSTATIC_COMPILELOCALIZEDTIME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TextmapStatic) == 0x10, "TextmapStatic size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
