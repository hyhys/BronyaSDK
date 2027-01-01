#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ALLOWEDTEXTLANGUAGEROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4ABFB0)
#define RPG_GAMECORE_ALLOWEDTEXTLANGUAGEROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F4AB3E0)

namespace RPG::GameCore {
namespace offsets {
struct AllowedTextLanguageRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13078u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PSFont = 0x10u;
    static constexpr ::std::size_t kField_NoLeading = 0x18u;
    static constexpr ::std::size_t kField_FontName = 0x20u;
    static constexpr ::std::size_t kField_TextLanguageKey = 0x28u;
    static constexpr ::std::size_t kField_LanguageCultureCode = 0x30u;
    static constexpr ::std::size_t kField_CondensedFont = 0x38u;
    static constexpr ::std::size_t kField_CondensedFontName = 0x40u;
    static constexpr ::std::size_t kField_LogoImgPath = 0x48u;
    static constexpr ::std::size_t kField_Font = 0x50u;
    static constexpr ::std::size_t kField_Ellipsis = 0x58u;
    static constexpr ::std::size_t kField_SDKkey = 0x60u;
    static constexpr ::std::size_t kField_PSFontName = 0x68u;
    static constexpr ::std::size_t kField_TextureScale = 0x70u;
    static constexpr ::std::size_t kField_ShowString = 0x78u;
    static constexpr ::std::size_t kField_FontGrowSize = 0x88u;
    static constexpr ::std::size_t kField_RubyHoldAlignSpace = 0x8Cu;
    static constexpr ::std::size_t kField_NoWrap = 0x8Du;
    static constexpr ::std::size_t kField_Justify = 0x8Eu;
    static constexpr ::std::size_t kField_ReplaceSpaceWithNBSPInRuby = 0x8Fu;
    static constexpr ::std::size_t kField_LanguageType = 0x90u;
    static constexpr ::std::size_t kField_RubyStrRatio = 0x94u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4ABFB0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F4AB3E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AllowedTextLanguageRow_TypeDefinitionIndex = 13078u;
#pragma pack(push, 1)
class AllowedTextLanguageRow : public ::Il2CppObject {
public:
    ::System::String* PSFont; // 0x10
    ::System::String* NoLeading; // 0x18
    ::System::String* FontName; // 0x20
    ::System::String* TextLanguageKey; // 0x28
    ::System::String* LanguageCultureCode; // 0x30
    ::System::String* CondensedFont; // 0x38
    ::System::String* CondensedFontName; // 0x40
    ::System::String* LogoImgPath; // 0x48
    ::System::String* Font; // 0x50
    ::System::String* Ellipsis; // 0x58
    ::System::String* SDKkey; // 0x60
    ::System::String* PSFontName; // 0x68
    ::System::Single TextureScale; // 0x70
    ::std::uint8_t _pad_0x74[0x4];
    ::RPG::Client::TextID ShowString; // 0x78
    ::System::UInt32 FontGrowSize; // 0x88
    ::System::Boolean RubyHoldAlignSpace; // 0x8C
    ::System::Boolean NoWrap; // 0x8D
    ::System::Boolean Justify; // 0x8E
    ::System::Boolean ReplaceSpaceWithNBSPInRuby; // 0x8F
    ::System::UInt32 LanguageType; // 0x90
    ::System::Single RubyStrRatio; // 0x94
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4ABFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ALLOWEDTEXTLANGUAGEROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ALLOWEDTEXTLANGUAGEROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AllowedTextLanguageRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F4AB3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::AllowedTextLanguageRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ALLOWEDTEXTLANGUAGEROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AllowedTextLanguageRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ALLOWEDTEXTLANGUAGEROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AllowedTextLanguageRow) == 0x98, "AllowedTextLanguageRow size mismatch");
static_assert(offsetof(AllowedTextLanguageRow, PSFont) == 0x10, "AllowedTextLanguageRow.PSFont offset mismatch");
static_assert(offsetof(AllowedTextLanguageRow, NoLeading) == 0x18, "AllowedTextLanguageRow.NoLeading offset mismatch");
static_assert(offsetof(AllowedTextLanguageRow, FontName) == 0x20, "AllowedTextLanguageRow.FontName offset mismatch");
static_assert(offsetof(AllowedTextLanguageRow, TextLanguageKey) == 0x28, "AllowedTextLanguageRow.TextLanguageKey offset mismatch");
static_assert(offsetof(AllowedTextLanguageRow, LanguageCultureCode) == 0x30, "AllowedTextLanguageRow.LanguageCultureCode offset mismatch");
static_assert(offsetof(AllowedTextLanguageRow, CondensedFont) == 0x38, "AllowedTextLanguageRow.CondensedFont offset mismatch");
static_assert(offsetof(AllowedTextLanguageRow, CondensedFontName) == 0x40, "AllowedTextLanguageRow.CondensedFontName offset mismatch");
static_assert(offsetof(AllowedTextLanguageRow, LogoImgPath) == 0x48, "AllowedTextLanguageRow.LogoImgPath offset mismatch");
static_assert(offsetof(AllowedTextLanguageRow, Font) == 0x50, "AllowedTextLanguageRow.Font offset mismatch");
static_assert(offsetof(AllowedTextLanguageRow, Ellipsis) == 0x58, "AllowedTextLanguageRow.Ellipsis offset mismatch");
static_assert(offsetof(AllowedTextLanguageRow, SDKkey) == 0x60, "AllowedTextLanguageRow.SDKkey offset mismatch");
static_assert(offsetof(AllowedTextLanguageRow, PSFontName) == 0x68, "AllowedTextLanguageRow.PSFontName offset mismatch");
static_assert(offsetof(AllowedTextLanguageRow, TextureScale) == 0x70, "AllowedTextLanguageRow.TextureScale offset mismatch");
static_assert(offsetof(AllowedTextLanguageRow, ShowString) == 0x78, "AllowedTextLanguageRow.ShowString offset mismatch");
static_assert(offsetof(AllowedTextLanguageRow, FontGrowSize) == 0x88, "AllowedTextLanguageRow.FontGrowSize offset mismatch");
static_assert(offsetof(AllowedTextLanguageRow, RubyHoldAlignSpace) == 0x8C, "AllowedTextLanguageRow.RubyHoldAlignSpace offset mismatch");
static_assert(offsetof(AllowedTextLanguageRow, NoWrap) == 0x8D, "AllowedTextLanguageRow.NoWrap offset mismatch");
static_assert(offsetof(AllowedTextLanguageRow, Justify) == 0x8E, "AllowedTextLanguageRow.Justify offset mismatch");
static_assert(offsetof(AllowedTextLanguageRow, ReplaceSpaceWithNBSPInRuby) == 0x8F, "AllowedTextLanguageRow.ReplaceSpaceWithNBSPInRuby offset mismatch");
static_assert(offsetof(AllowedTextLanguageRow, LanguageType) == 0x90, "AllowedTextLanguageRow.LanguageType offset mismatch");
static_assert(offsetof(AllowedTextLanguageRow, RubyStrRatio) == 0x94, "AllowedTextLanguageRow.RubyStrRatio offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
