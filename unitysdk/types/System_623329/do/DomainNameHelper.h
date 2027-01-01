#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_DOMAINNAMEHELPER_PARSECANONICALNAME_OFFSET UNITYSDK_OFFSET(0x211BF1F0)
#define SYSTEM_DOMAINNAMEHELPER_ISVALID_OFFSET UNITYSDK_OFFSET(0x211BF370)
#define SYSTEM_DOMAINNAMEHELPER_ISVALIDBYIRI_OFFSET UNITYSDK_OFFSET(0x211BF550)
#define SYSTEM_DOMAINNAMEHELPER_IDNEQUIVALENT_OFFSET UNITYSDK_OFFSET(0x211BF720)
#define SYSTEM_DOMAINNAMEHELPER_IDNEQUIVALENT_OFFSET_2 UNITYSDK_OFFSET(0x211BFA30)
#define SYSTEM_DOMAINNAMEHELPER_ISIDNACE_OFFSET UNITYSDK_OFFSET(0x211BFC80)
#define SYSTEM_DOMAINNAMEHELPER_ISIDNACE_OFFSET_2 UNITYSDK_OFFSET(0x211BFC50)
#define SYSTEM_DOMAINNAMEHELPER_UNICODEEQUIVALENT_OFFSET UNITYSDK_OFFSET(0x211BFD80)
#define SYSTEM_DOMAINNAMEHELPER_UNICODEEQUIVALENT_OFFSET_2 UNITYSDK_OFFSET(0x211BFEC0)
#define SYSTEM_DOMAINNAMEHELPER_ISASCIILETTERORDIGIT_OFFSET UNITYSDK_OFFSET(0x211BF4E0)
#define SYSTEM_DOMAINNAMEHELPER_ISVALIDDOMAINLABELCHARACTER_OFFSET UNITYSDK_OFFSET(0x211BF510)

namespace System {
namespace offsets {
struct DomainNameHelper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2480u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_ParseCanonicalName = 0x211BF1F0u;
    static constexpr ::std::uintptr_t kRva_IsValid = 0x211BF370u;
    static constexpr ::std::uintptr_t kRva_IsValidByIri = 0x211BF550u;
    static constexpr ::std::uintptr_t kRva_IdnEquivalent = 0x211BF720u;
    static constexpr ::std::uintptr_t kRva_IdnEquivalent_2 = 0x211BFA30u;
    static constexpr ::std::uintptr_t kRva_IsIdnAce = 0x211BFC80u;
    static constexpr ::std::uintptr_t kRva_IsIdnAce_2 = 0x211BFC50u;
    static constexpr ::std::uintptr_t kRva_UnicodeEquivalent = 0x211BFD80u;
    static constexpr ::std::uintptr_t kRva_UnicodeEquivalent_2 = 0x211BFEC0u;
    static constexpr ::std::uintptr_t kRva_IsASCIILetterOrDigit = 0x211BF4E0u;
    static constexpr ::std::uintptr_t kRva_IsValidDomainLabelCharacter = 0x211BF510u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DomainNameHelper_TypeDefinitionIndex = 2480u;
#pragma pack(push, 1)
class DomainNameHelper : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_ParseCanonicalName = ::System::String* (*)(::System::String*, ::System::Int32, ::System::Int32, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_ParseCanonicalName { static constexpr ::std::uintptr_t rva = 0x211BF1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseCanonicalName"; using Fn = Fn_ParseCanonicalName; };
    static ::System::String* ParseCanonicalName(::System::String* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Boolean* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DOMAINNAMEHELPER_PARSECANONICALNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::System::Int32, ::System::Int32, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DOMAINNAMEHELPER_PARSECANONICALNAME_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_IsValid = ::System::Boolean (*)(::System::Char*, ::System::UInt16, ::System::Int32*, ::System::Boolean*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_IsValid { static constexpr ::std::uintptr_t rva = 0x211BF370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsValid"; using Fn = Fn_IsValid; };
    static ::System::Boolean IsValid(::System::Char* a1, ::System::UInt16 a2, ::System::Int32* a3, ::System::Boolean* a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DOMAINNAMEHELPER_ISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Char*, ::System::UInt16, ::System::Int32*, ::System::Boolean*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DOMAINNAMEHELPER_ISVALID_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_IsValidByIri = ::System::Boolean (*)(::System::Char*, ::System::UInt16, ::System::Int32*, ::System::Boolean*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_IsValidByIri { static constexpr ::std::uintptr_t rva = 0x211BF550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsValidByIri"; using Fn = Fn_IsValidByIri; };
    static ::System::Boolean IsValidByIri(::System::Char* a1, ::System::UInt16 a2, ::System::Int32* a3, ::System::Boolean* a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DOMAINNAMEHELPER_ISVALIDBYIRI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Char*, ::System::UInt16, ::System::Int32*, ::System::Boolean*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DOMAINNAMEHELPER_ISVALIDBYIRI_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_IdnEquivalent = ::System::String* (*)(::System::Char*, ::System::Int32, ::System::Int32, ::System::Boolean*, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_IdnEquivalent { static constexpr ::std::uintptr_t rva = 0x211BF720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IdnEquivalent"; using Fn = Fn_IdnEquivalent; };
    static ::System::String* IdnEquivalent(::System::Char* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Boolean* a4, ::System::Boolean* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DOMAINNAMEHELPER_IDNEQUIVALENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Char*, ::System::Int32, ::System::Int32, ::System::Boolean*, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DOMAINNAMEHELPER_IDNEQUIVALENT_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_IdnEquivalent_2 = ::System::String* (*)(::System::Char*, ::System::Int32, ::System::Int32, ::System::Boolean*, ::System::String**, const ::MethodInfo*);
    struct Hook_IdnEquivalent_2 { static constexpr ::std::uintptr_t rva = 0x211BFA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IdnEquivalent"; using Fn = Fn_IdnEquivalent_2; };
    static ::System::String* IdnEquivalent_2(::System::Char* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Boolean* a4, ::System::String** a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DOMAINNAMEHELPER_IDNEQUIVALENT_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Char*, ::System::Int32, ::System::Int32, ::System::Boolean*, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DOMAINNAMEHELPER_IDNEQUIVALENT_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_IsIdnAce = ::System::Boolean (*)(::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_IsIdnAce { static constexpr ::std::uintptr_t rva = 0x211BFC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsIdnAce"; using Fn = Fn_IsIdnAce; };
    static ::System::Boolean IsIdnAce(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DOMAINNAMEHELPER_ISIDNACE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DOMAINNAMEHELPER_ISIDNACE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsIdnAce_2 = ::System::Boolean (*)(::System::Char*, ::System::Int32, const ::MethodInfo*);
    struct Hook_IsIdnAce_2 { static constexpr ::std::uintptr_t rva = 0x211BFC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsIdnAce"; using Fn = Fn_IsIdnAce_2; };
    static ::System::Boolean IsIdnAce_2(::System::Char* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DOMAINNAMEHELPER_ISIDNACE_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Char*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DOMAINNAMEHELPER_ISIDNACE_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_UnicodeEquivalent = ::System::String* (*)(::System::String*, ::System::Char*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_UnicodeEquivalent { static constexpr ::std::uintptr_t rva = 0x211BFD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnicodeEquivalent"; using Fn = Fn_UnicodeEquivalent; };
    static ::System::String* UnicodeEquivalent(::System::String* a1, ::System::Char* a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DOMAINNAMEHELPER_UNICODEEQUIVALENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::System::Char*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DOMAINNAMEHELPER_UNICODEEQUIVALENT_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_UnicodeEquivalent_2 = ::System::String* (*)(::System::Char*, ::System::Int32, ::System::Int32, ::System::Boolean*, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_UnicodeEquivalent_2 { static constexpr ::std::uintptr_t rva = 0x211BFEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnicodeEquivalent"; using Fn = Fn_UnicodeEquivalent_2; };
    static ::System::String* UnicodeEquivalent_2(::System::Char* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Boolean* a4, ::System::Boolean* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DOMAINNAMEHELPER_UNICODEEQUIVALENT_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Char*, ::System::Int32, ::System::Int32, ::System::Boolean*, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DOMAINNAMEHELPER_UNICODEEQUIVALENT_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_IsASCIILetterOrDigit = ::System::Boolean (*)(::System::Char, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_IsASCIILetterOrDigit { static constexpr ::std::uintptr_t rva = 0x211BF4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsASCIILetterOrDigit"; using Fn = Fn_IsASCIILetterOrDigit; };
    static ::System::Boolean IsASCIILetterOrDigit(::System::Char a1, ::System::Boolean* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DOMAINNAMEHELPER_ISASCIILETTERORDIGIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Char, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DOMAINNAMEHELPER_ISASCIILETTERORDIGIT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsValidDomainLabelCharacter = ::System::Boolean (*)(::System::Char, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_IsValidDomainLabelCharacter { static constexpr ::std::uintptr_t rva = 0x211BF510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsValidDomainLabelCharacter"; using Fn = Fn_IsValidDomainLabelCharacter; };
    static ::System::Boolean IsValidDomainLabelCharacter(::System::Char a1, ::System::Boolean* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DOMAINNAMEHELPER_ISVALIDDOMAINLABELCHARACTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Char, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DOMAINNAMEHELPER_ISVALIDDOMAINLABELCHARACTER_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DomainNameHelper) == 0x10, "DomainNameHelper size mismatch");
UNITYSDK_DIAG_POP
} // namespace System
