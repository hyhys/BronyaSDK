#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_GLOBALIZATION_IDNMAPPING_CTOR_OFFSET UNITYSDK_OFFSET(0x1E1F9740)
#define SYSTEM_GLOBALIZATION_IDNMAPPING_EQUALS_OFFSET UNITYSDK_OFFSET(0x1E1F97D0)
#define SYSTEM_GLOBALIZATION_IDNMAPPING_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1E1F9830)
#define SYSTEM_GLOBALIZATION_IDNMAPPING_GETASCII_OFFSET UNITYSDK_OFFSET(0x1E1F9840)
#define SYSTEM_GLOBALIZATION_IDNMAPPING_GETASCII_OFFSET_2 UNITYSDK_OFFSET(0x1E1F9920)
#define SYSTEM_GLOBALIZATION_IDNMAPPING_CONVERT_OFFSET UNITYSDK_OFFSET(0x1E1F9A20)
#define SYSTEM_GLOBALIZATION_IDNMAPPING_TOASCII_OFFSET UNITYSDK_OFFSET(0x1E1F9C90)
#define SYSTEM_GLOBALIZATION_IDNMAPPING_VERIFYLENGTH_OFFSET UNITYSDK_OFFSET(0x1E1FA360)
#define SYSTEM_GLOBALIZATION_IDNMAPPING_NAMEPREP_OFFSET UNITYSDK_OFFSET(0x1E1FA020)
#define SYSTEM_GLOBALIZATION_IDNMAPPING_VERIFYPROHIBITEDCHARACTERS_OFFSET UNITYSDK_OFFSET(0x1E1FA450)
#define SYSTEM_GLOBALIZATION_IDNMAPPING_VERIFYSTD3ASCIIRULES_OFFSET UNITYSDK_OFFSET(0x1E1FA1A0)
#define SYSTEM_GLOBALIZATION_IDNMAPPING_GETUNICODE_OFFSET UNITYSDK_OFFSET(0x1E1FA6D0)
#define SYSTEM_GLOBALIZATION_IDNMAPPING_GETUNICODE_OFFSET_2 UNITYSDK_OFFSET(0x1E1FA7B0)
#define SYSTEM_GLOBALIZATION_IDNMAPPING_TOUNICODE_OFFSET UNITYSDK_OFFSET(0x1E1F9E90)

namespace System::Globalization {
namespace offsets {
struct IdnMapping_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 792u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_puny = 0x10u;
    static constexpr ::std::size_t kField_use_std3 = 0x18u;
    static constexpr ::std::size_t kField_allow_unassigned = 0x19u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E1F9740u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x1E1F97D0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x1E1F9830u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_GetAscii = 0x1E1F9840u;
    static constexpr ::std::uintptr_t kRva_GetAscii_2 = 0x1E1F9920u;
    static constexpr ::std::uintptr_t kRva_Convert = 0x1E1F9A20u;
    static constexpr ::std::uintptr_t kRva_ToAscii = 0x1E1F9C90u;
    static constexpr ::std::uintptr_t kRva_VerifyLength = 0x1E1FA360u;
    static constexpr ::std::uintptr_t kRva_NamePrep = 0x1E1FA020u;
    static constexpr ::std::uintptr_t kRva_VerifyProhibitedCharacters = 0x1E1FA450u;
    static constexpr ::std::uintptr_t kRva_VerifyStd3AsciiRules = 0x1E1FA1A0u;
    static constexpr ::std::uintptr_t kRva_GetUnicode = 0x1E1FA6D0u;
    static constexpr ::std::uintptr_t kRva_GetUnicode_2 = 0x1E1FA7B0u;
    static constexpr ::std::uintptr_t kRva_ToUnicode = 0x1E1F9E90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IdnMapping_TypeDefinitionIndex = 792u;
#pragma pack(push, 1)
class IdnMapping : public ::Il2CppObject {
public:
    ::System::Globalization::Punycode* puny; // 0x10
    ::System::Boolean use_std3; // 0x18
    ::System::Boolean allow_unassigned; // 0x19
    ::std::uint8_t _tail_pad_0x1A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E1F9740u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_IDNMAPPING_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_IDNMAPPING_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x1E1F97D0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_IDNMAPPING_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_IDNMAPPING_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x1E1F9830u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_IDNMAPPING_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_IDNMAPPING_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_GetAscii = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetAscii { static constexpr ::std::uintptr_t rva = 0x1E1F9840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAscii"; using Fn = Fn_GetAscii; };
    ::System::String* GetAscii(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_IDNMAPPING_GETASCII_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_IDNMAPPING_GETASCII_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAscii_2 = ::System::String* (*)(void*, ::System::String*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetAscii_2 { static constexpr ::std::uintptr_t rva = 0x1E1F9920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAscii"; using Fn = Fn_GetAscii_2; };
    ::System::String* GetAscii_2(::System::String* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_IDNMAPPING_GETASCII_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_IDNMAPPING_GETASCII_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Convert = ::System::String* (*)(void*, ::System::String*, ::System::Int32, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Convert { static constexpr ::std::uintptr_t rva = 0x1E1F9A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Convert"; using Fn = Fn_Convert; };
    ::System::String* Convert(::System::String* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_IDNMAPPING_CONVERT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, ::System::Int32, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_IDNMAPPING_CONVERT_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ToAscii = ::System::String* (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ToAscii { static constexpr ::std::uintptr_t rva = 0x1E1F9C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToAscii"; using Fn = Fn_ToAscii; };
    ::System::String* ToAscii(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_IDNMAPPING_TOASCII_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_IDNMAPPING_TOASCII_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_VerifyLength = ::System::Void (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_VerifyLength { static constexpr ::std::uintptr_t rva = 0x1E1FA360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "VerifyLength"; using Fn = Fn_VerifyLength; };
    ::System::Void VerifyLength(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_IDNMAPPING_VERIFYLENGTH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_IDNMAPPING_VERIFYLENGTH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NamePrep = ::System::String* (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_NamePrep { static constexpr ::std::uintptr_t rva = 0x1E1FA020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NamePrep"; using Fn = Fn_NamePrep; };
    ::System::String* NamePrep(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_IDNMAPPING_NAMEPREP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_IDNMAPPING_NAMEPREP_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_VerifyProhibitedCharacters = ::System::Void (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_VerifyProhibitedCharacters { static constexpr ::std::uintptr_t rva = 0x1E1FA450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "VerifyProhibitedCharacters"; using Fn = Fn_VerifyProhibitedCharacters; };
    ::System::Void VerifyProhibitedCharacters(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_IDNMAPPING_VERIFYPROHIBITEDCHARACTERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_IDNMAPPING_VERIFYPROHIBITEDCHARACTERS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_VerifyStd3AsciiRules = ::System::Void (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_VerifyStd3AsciiRules { static constexpr ::std::uintptr_t rva = 0x1E1FA1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "VerifyStd3AsciiRules"; using Fn = Fn_VerifyStd3AsciiRules; };
    ::System::Void VerifyStd3AsciiRules(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_IDNMAPPING_VERIFYSTD3ASCIIRULES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_IDNMAPPING_VERIFYSTD3ASCIIRULES_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetUnicode = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetUnicode { static constexpr ::std::uintptr_t rva = 0x1E1FA6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUnicode"; using Fn = Fn_GetUnicode; };
    ::System::String* GetUnicode(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_IDNMAPPING_GETUNICODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_IDNMAPPING_GETUNICODE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetUnicode_2 = ::System::String* (*)(void*, ::System::String*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetUnicode_2 { static constexpr ::std::uintptr_t rva = 0x1E1FA7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUnicode"; using Fn = Fn_GetUnicode_2; };
    ::System::String* GetUnicode_2(::System::String* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_IDNMAPPING_GETUNICODE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_IDNMAPPING_GETUNICODE_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ToUnicode = ::System::String* (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ToUnicode { static constexpr ::std::uintptr_t rva = 0x1E1F9E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToUnicode"; using Fn = Fn_ToUnicode; };
    ::System::String* ToUnicode(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_IDNMAPPING_TOUNICODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_IDNMAPPING_TOUNICODE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IdnMapping) == 0x20, "IdnMapping size mismatch");
static_assert(offsetof(IdnMapping, puny) == 0x10, "IdnMapping.puny offset mismatch");
static_assert(offsetof(IdnMapping, use_std3) == 0x18, "IdnMapping.use_std3 offset mismatch");
static_assert(offsetof(IdnMapping, allow_unassigned) == 0x19, "IdnMapping.allow_unassigned offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Globalization
