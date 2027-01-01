#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_GUID_CTOR_OFFSET UNITYSDK_OFFSET(0x3EBDEC0)
#define SYSTEM_GUID_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x3EBDED0)
#define SYSTEM_GUID_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x3EBDF40)
#define SYSTEM_GUID_CTOR_OFFSET_4 UNITYSDK_OFFSET(0x3EBDED0)
#define SYSTEM_GUID_CTOR_OFFSET_5 UNITYSDK_OFFSET(0x3EBDF50)
#define SYSTEM_GUID_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E20F2B0)
#define SYSTEM_GUID_PARSE_OFFSET UNITYSDK_OFFSET(0x1E20C490)
#define SYSTEM_GUID_TRYPARSE_OFFSET UNITYSDK_OFFSET(0x1E20C540)
#define SYSTEM_GUID_PARSEEXACT_OFFSET UNITYSDK_OFFSET(0x1E20C5A0)
#define SYSTEM_GUID_TRYPARSEEXACT_OFFSET UNITYSDK_OFFSET(0x1E20C840)
#define SYSTEM_GUID_TRYPARSEGUID_OFFSET UNITYSDK_OFFSET(0x1E20BCE0)
#define SYSTEM_GUID_TRYPARSEGUIDWITHHEXPREFIX_OFFSET UNITYSDK_OFFSET(0x1E20CEE0)
#define SYSTEM_GUID_TRYPARSEGUIDWITHNOSTYLE_OFFSET UNITYSDK_OFFSET(0x1E20D540)
#define SYSTEM_GUID_TRYPARSEGUIDWITHDASHES_OFFSET UNITYSDK_OFFSET(0x1E20CA30)
#define SYSTEM_GUID_STRINGTOSHORT_OFFSET UNITYSDK_OFFSET(0x1E20DB80)
#define SYSTEM_GUID_STRINGTOSHORT_OFFSET_2 UNITYSDK_OFFSET(0x1E20DC30)
#define SYSTEM_GUID_STRINGTOSHORT_OFFSET_3 UNITYSDK_OFFSET(0x1E20DBF0)
#define SYSTEM_GUID_STRINGTOINT_OFFSET UNITYSDK_OFFSET(0x1E20DB50)
#define SYSTEM_GUID_STRINGTOINT_OFFSET_2 UNITYSDK_OFFSET(0x1E20DBE0)
#define SYSTEM_GUID_STRINGTOINT_OFFSET_3 UNITYSDK_OFFSET(0x1E20DC70)
#define SYSTEM_GUID_STRINGTOLONG_OFFSET UNITYSDK_OFFSET(0x1E20DE20)
#define SYSTEM_GUID_STRINGTOLONG_OFFSET_2 UNITYSDK_OFFSET(0x1E20DBD0)
#define SYSTEM_GUID_STRINGTOLONG_OFFSET_3 UNITYSDK_OFFSET(0x1E20DE40)
#define SYSTEM_GUID_EATALLWHITESPACE_OFFSET UNITYSDK_OFFSET(0x1E20D950)
#define SYSTEM_GUID_ISHEXPREFIX_OFFSET UNITYSDK_OFFSET(0x1E20DA50)
#define SYSTEM_GUID_TOBYTEARRAY_OFFSET UNITYSDK_OFFSET(0x3EBDF60)
#define SYSTEM_GUID_TOSTRING_OFFSET UNITYSDK_OFFSET(0x3EBDF70)
#define SYSTEM_GUID_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x3EBDF80)
#define SYSTEM_GUID_EQUALS_OFFSET UNITYSDK_OFFSET(0x3EBDFB0)
#define SYSTEM_GUID_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x3EBE030)
#define SYSTEM_GUID_GETRESULT_OFFSET UNITYSDK_OFFSET(0x3EBE0A0)
#define SYSTEM_GUID_COMPARETO_OFFSET UNITYSDK_OFFSET(0x3EBE0B0)
#define SYSTEM_GUID_COMPARETO_OFFSET_2 UNITYSDK_OFFSET(0x3EBE0C0)
#define SYSTEM_GUID_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x1E20ED80)
#define SYSTEM_GUID_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x1E20EDF0)
#define SYSTEM_GUID_TOSTRING_OFFSET_2 UNITYSDK_OFFSET(0x3EBE170)
#define SYSTEM_GUID_HEXTOCHAR_OFFSET UNITYSDK_OFFSET(0x1E20EE80)
#define SYSTEM_GUID_HEXSTOCHARS_OFFSET UNITYSDK_OFFSET(0x1E20EE90)
#define SYSTEM_GUID_HEXSTOCHARS_OFFSET_2 UNITYSDK_OFFSET(0x1E20EF10)
#define SYSTEM_GUID_TOSTRING_OFFSET_3 UNITYSDK_OFFSET(0x3EBE170)
#define SYSTEM_GUID_NEWGUID_OFFSET UNITYSDK_OFFSET(0x1E20EFC0)
#define SYSTEM_GUID_FASTNEWGUIDARRAY_OFFSET UNITYSDK_OFFSET(0x1E20F140)

namespace System {
namespace offsets {
struct Guid_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 267u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__a = 0x0u;
    static constexpr ::std::size_t kField__b = 0x4u;
    static constexpr ::std::size_t kField__c = 0x6u;
    static constexpr ::std::size_t kField__d = 0x8u;
    static constexpr ::std::size_t kField__e = 0x9u;
    static constexpr ::std::size_t kField__f = 0xAu;
    static constexpr ::std::size_t kField__g = 0xBu;
    static constexpr ::std::size_t kField__h = 0xCu;
    static constexpr ::std::size_t kField__i = 0xDu;
    static constexpr ::std::size_t kField__j = 0xEu;
    static constexpr ::std::size_t kField__k = 0xFu;
    static constexpr ::std::uint32_t kStatic__fastRng = 0x2690u;
    static constexpr ::std::uint32_t kStatic__rng = 0x2698u;
    static constexpr ::std::uint32_t kStatic__rngAccess = 0x26A0u;
    static constexpr ::std::uint32_t kStatic_Empty = 0x1420u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3EBDEC0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x3EBDED0u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x3EBDF40u;
    static constexpr ::std::uintptr_t kRva__ctor_4 = 0x3EBDED0u;
    static constexpr ::std::uintptr_t kRva__ctor_5 = 0x3EBDF50u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E20F2B0u;
    static constexpr ::std::uintptr_t kRva_Parse = 0x1E20C490u;
    static constexpr ::std::uintptr_t kRva_TryParse = 0x1E20C540u;
    static constexpr ::std::uintptr_t kRva_ParseExact = 0x1E20C5A0u;
    static constexpr ::std::uintptr_t kRva_TryParseExact = 0x1E20C840u;
    static constexpr ::std::uintptr_t kRva_TryParseGuid = 0x1E20BCE0u;
    static constexpr ::std::uintptr_t kRva_TryParseGuidWithHexPrefix = 0x1E20CEE0u;
    static constexpr ::std::uintptr_t kRva_TryParseGuidWithNoStyle = 0x1E20D540u;
    static constexpr ::std::uintptr_t kRva_TryParseGuidWithDashes = 0x1E20CA30u;
    static constexpr ::std::uintptr_t kRva_StringToShort = 0x1E20DB80u;
    static constexpr ::std::uintptr_t kRva_StringToShort_2 = 0x1E20DC30u;
    static constexpr ::std::uintptr_t kRva_StringToShort_3 = 0x1E20DBF0u;
    static constexpr ::std::uintptr_t kRva_StringToInt = 0x1E20DB50u;
    static constexpr ::std::uintptr_t kRva_StringToInt_2 = 0x1E20DBE0u;
    static constexpr ::std::uintptr_t kRva_StringToInt_3 = 0x1E20DC70u;
    static constexpr ::std::uintptr_t kRva_StringToLong = 0x1E20DE20u;
    static constexpr ::std::uintptr_t kRva_StringToLong_2 = 0x1E20DBD0u;
    static constexpr ::std::uintptr_t kRva_StringToLong_3 = 0x1E20DE40u;
    static constexpr ::std::uintptr_t kRva_EatAllWhitespace = 0x1E20D950u;
    static constexpr ::std::uintptr_t kRva_IsHexPrefix = 0x1E20DA50u;
    static constexpr ::std::uintptr_t kRva_ToByteArray = 0x3EBDF60u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x3EBDF70u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x3EBDF80u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_Equals = 0x3EBDFB0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x3EBE030u;
    static constexpr int kSlot_Equals_2 = 7;
    static constexpr ::std::uintptr_t kRva_GetResult = 0x3EBE0A0u;
    static constexpr ::std::uintptr_t kRva_CompareTo = 0x3EBE0B0u;
    static constexpr int kSlot_CompareTo = 5;
    static constexpr ::std::uintptr_t kRva_CompareTo_2 = 0x3EBE0C0u;
    static constexpr int kSlot_CompareTo_2 = 6;
    static constexpr ::std::uintptr_t kRva_op_Equality = 0x1E20ED80u;
    static constexpr ::std::uintptr_t kRva_op_Inequality = 0x1E20EDF0u;
    static constexpr ::std::uintptr_t kRva_ToString_2 = 0x3EBE170u;
    static constexpr ::std::uintptr_t kRva_HexToChar = 0x1E20EE80u;
    static constexpr ::std::uintptr_t kRva_HexsToChars = 0x1E20EE90u;
    static constexpr ::std::uintptr_t kRva_HexsToChars_2 = 0x1E20EF10u;
    static constexpr ::std::uintptr_t kRva_ToString_3 = 0x3EBE170u;
    static constexpr int kSlot_ToString_3 = 4;
    static constexpr ::std::uintptr_t kRva_NewGuid = 0x1E20EFC0u;
    static constexpr ::std::uintptr_t kRva_FastNewGuidArray = 0x1E20F140u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Guid_TypeDefinitionIndex = 267u;
#pragma pack(push, 1)
struct Guid {
    using GuidStyles = ::System::Guid__GuidStyles;
    using GuidParseThrowStyle = ::System::Guid__GuidParseThrowStyle;
    using ParseFailureKind = ::System::Guid__ParseFailureKind;
    using GuidResult = ::System::Guid__GuidResult;
    ::System::Int32 _a; // 0x0
    ::System::Int16 _b; // 0x4
    ::System::Int16 _c; // 0x6
    ::System::Byte _d; // 0x8
    ::System::Byte _e; // 0x9
    ::System::Byte _f; // 0xA
    ::System::Byte _g; // 0xB
    ::System::Byte _h; // 0xC
    ::System::Byte _i; // 0xD
    ::System::Byte _j; // 0xE
    ::System::Byte _k; // 0xF
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Security::Cryptography::RandomNumberGenerator** StaticGet__fastRng() noexcept {
        return reinterpret_cast<::System::Security::Cryptography::RandomNumberGenerator**>(::Il2CppClass::GetStaticFieldFromIndex(Guid_TypeDefinitionIndex, 0x2690u));
    }
    [[nodiscard]] static ::System::Security::Cryptography::RandomNumberGenerator** StaticGet__rng() noexcept {
        return reinterpret_cast<::System::Security::Cryptography::RandomNumberGenerator**>(::Il2CppClass::GetStaticFieldFromIndex(Guid_TypeDefinitionIndex, 0x2698u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet__rngAccess() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(Guid_TypeDefinitionIndex, 0x26A0u));
    }
    [[nodiscard]] static ::System::Guid* StaticGet_Empty() noexcept {
        return reinterpret_cast<::System::Guid*>(::Il2CppClass::GetStaticFieldFromIndex(Guid_TypeDefinitionIndex, 0x1420u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3EBDEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GUID_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GUID_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt16, ::System::UInt16, ::System::Byte, ::System::Byte, ::System::Byte, ::System::Byte, ::System::Byte, ::System::Byte, ::System::Byte, ::System::Byte, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x3EBDED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::UInt32 a1, ::System::UInt16 a2, ::System::UInt16 a3, ::System::Byte a4, ::System::Byte a5, ::System::Byte a6, ::System::Byte a7, ::System::Byte a8, ::System::Byte a9, ::System::Byte a10, ::System::Byte a11, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GUID_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt16, ::System::UInt16, ::System::Byte, ::System::Byte, ::System::Byte, ::System::Byte, ::System::Byte, ::System::Byte, ::System::Byte, ::System::Byte, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GUID_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::System::Int32, ::System::Int16, ::System::Int16, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x3EBDF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::System::Int32 a1, ::System::Int16 a2, ::System::Int16 a3, ::Il2CppArray<::System::Byte>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GUID_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int16, ::System::Int16, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GUID_CTOR_OFFSET_3);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn__ctor_4 = ::System::Void (*)(void*, ::System::Int32, ::System::Int16, ::System::Int16, ::System::Byte, ::System::Byte, ::System::Byte, ::System::Byte, ::System::Byte, ::System::Byte, ::System::Byte, ::System::Byte, const ::MethodInfo*);
    struct Hook__ctor_4 { static constexpr ::std::uintptr_t rva = 0x3EBDED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_4; };
    ::System::Void _ctor_4(::System::Int32 a1, ::System::Int16 a2, ::System::Int16 a3, ::System::Byte a4, ::System::Byte a5, ::System::Byte a6, ::System::Byte a7, ::System::Byte a8, ::System::Byte a9, ::System::Byte a10, ::System::Byte a11, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GUID_CTOR_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int16, ::System::Int16, ::System::Byte, ::System::Byte, ::System::Byte, ::System::Byte, ::System::Byte, ::System::Byte, ::System::Byte, ::System::Byte, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GUID_CTOR_OFFSET_4);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, sdk_method_info);
    }
    using Fn__ctor_5 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor_5 { static constexpr ::std::uintptr_t rva = 0x3EBDF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_5; };
    ::System::Void _ctor_5(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GUID_CTOR_OFFSET_5 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GUID_CTOR_OFFSET_5);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E20F2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GUID_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GUID_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Parse = ::System::Guid (*)(::System::String*, const ::MethodInfo*);
    struct Hook_Parse { static constexpr ::std::uintptr_t rva = 0x1E20C490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Parse"; using Fn = Fn_Parse; };
    static ::System::Guid Parse(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GUID_PARSE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Guid (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GUID_PARSE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_TryParse = ::System::Boolean (*)(::System::String*, ::System::Guid*, const ::MethodInfo*);
    struct Hook_TryParse { static constexpr ::std::uintptr_t rva = 0x1E20C540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryParse"; using Fn = Fn_TryParse; };
    static ::System::Boolean TryParse(::System::String* a1, ::System::Guid* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GUID_TRYPARSE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::Guid*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GUID_TRYPARSE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ParseExact = ::System::Guid (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_ParseExact { static constexpr ::std::uintptr_t rva = 0x1E20C5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseExact"; using Fn = Fn_ParseExact; };
    static ::System::Guid ParseExact(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GUID_PARSEEXACT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Guid (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GUID_PARSEEXACT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_TryParseExact = ::System::Boolean (*)(::System::String*, ::System::String*, ::System::Guid*, const ::MethodInfo*);
    struct Hook_TryParseExact { static constexpr ::std::uintptr_t rva = 0x1E20C840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryParseExact"; using Fn = Fn_TryParseExact; };
    static ::System::Boolean TryParseExact(::System::String* a1, ::System::String* a2, ::System::Guid* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GUID_TRYPARSEEXACT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::String*, ::System::Guid*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GUID_TRYPARSEEXACT_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_TryParseGuid = ::System::Boolean (*)(::System::String*, ::System::Guid__GuidStyles, ::System::Guid__GuidResult*, const ::MethodInfo*);
    struct Hook_TryParseGuid { static constexpr ::std::uintptr_t rva = 0x1E20BCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryParseGuid"; using Fn = Fn_TryParseGuid; };
    static ::System::Boolean TryParseGuid(::System::String* a1, ::System::Guid__GuidStyles a2, ::System::Guid__GuidResult* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GUID_TRYPARSEGUID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::Guid__GuidStyles, ::System::Guid__GuidResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GUID_TRYPARSEGUID_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_TryParseGuidWithHexPrefix = ::System::Boolean (*)(::System::String*, ::System::Guid__GuidResult*, const ::MethodInfo*);
    struct Hook_TryParseGuidWithHexPrefix { static constexpr ::std::uintptr_t rva = 0x1E20CEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryParseGuidWithHexPrefix"; using Fn = Fn_TryParseGuidWithHexPrefix; };
    static ::System::Boolean TryParseGuidWithHexPrefix(::System::String* a1, ::System::Guid__GuidResult* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GUID_TRYPARSEGUIDWITHHEXPREFIX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::Guid__GuidResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GUID_TRYPARSEGUIDWITHHEXPREFIX_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_TryParseGuidWithNoStyle = ::System::Boolean (*)(::System::String*, ::System::Guid__GuidResult*, const ::MethodInfo*);
    struct Hook_TryParseGuidWithNoStyle { static constexpr ::std::uintptr_t rva = 0x1E20D540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryParseGuidWithNoStyle"; using Fn = Fn_TryParseGuidWithNoStyle; };
    static ::System::Boolean TryParseGuidWithNoStyle(::System::String* a1, ::System::Guid__GuidResult* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GUID_TRYPARSEGUIDWITHNOSTYLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::Guid__GuidResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GUID_TRYPARSEGUIDWITHNOSTYLE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_TryParseGuidWithDashes = ::System::Boolean (*)(::System::String*, ::System::Guid__GuidResult*, const ::MethodInfo*);
    struct Hook_TryParseGuidWithDashes { static constexpr ::std::uintptr_t rva = 0x1E20CA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryParseGuidWithDashes"; using Fn = Fn_TryParseGuidWithDashes; };
    static ::System::Boolean TryParseGuidWithDashes(::System::String* a1, ::System::Guid__GuidResult* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GUID_TRYPARSEGUIDWITHDASHES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::Guid__GuidResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GUID_TRYPARSEGUIDWITHDASHES_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_StringToShort = ::System::Boolean (*)(::System::String*, ::System::Int32, ::System::Int32, ::System::Int16*, ::System::Guid__GuidResult*, const ::MethodInfo*);
    struct Hook_StringToShort { static constexpr ::std::uintptr_t rva = 0x1E20DB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StringToShort"; using Fn = Fn_StringToShort; };
    static ::System::Boolean StringToShort(::System::String* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int16* a4, ::System::Guid__GuidResult* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GUID_STRINGTOSHORT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::Int32, ::System::Int32, ::System::Int16*, ::System::Guid__GuidResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GUID_STRINGTOSHORT_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_StringToShort_2 = ::System::Boolean (*)(::System::String*, ::System::Int32*, ::System::Int32, ::System::Int32, ::System::Int16*, ::System::Guid__GuidResult*, const ::MethodInfo*);
    struct Hook_StringToShort_2 { static constexpr ::std::uintptr_t rva = 0x1E20DC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StringToShort"; using Fn = Fn_StringToShort_2; };
    static ::System::Boolean StringToShort_2(::System::String* a1, ::System::Int32* a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Int16* a5, ::System::Guid__GuidResult* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GUID_STRINGTOSHORT_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::Int32*, ::System::Int32, ::System::Int32, ::System::Int16*, ::System::Guid__GuidResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GUID_STRINGTOSHORT_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_StringToShort_3 = ::System::Boolean (*)(::System::String*, ::System::Int32*, ::System::Int32, ::System::Int32, ::System::Int16*, ::System::Guid__GuidResult*, const ::MethodInfo*);
    struct Hook_StringToShort_3 { static constexpr ::std::uintptr_t rva = 0x1E20DBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StringToShort"; using Fn = Fn_StringToShort_3; };
    static ::System::Boolean StringToShort_3(::System::String* a1, ::System::Int32* a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Int16* a5, ::System::Guid__GuidResult* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GUID_STRINGTOSHORT_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::Int32*, ::System::Int32, ::System::Int32, ::System::Int16*, ::System::Guid__GuidResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GUID_STRINGTOSHORT_OFFSET_3);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_StringToInt = ::System::Boolean (*)(::System::String*, ::System::Int32, ::System::Int32, ::System::Int32*, ::System::Guid__GuidResult*, const ::MethodInfo*);
    struct Hook_StringToInt { static constexpr ::std::uintptr_t rva = 0x1E20DB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StringToInt"; using Fn = Fn_StringToInt; };
    static ::System::Boolean StringToInt(::System::String* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32* a4, ::System::Guid__GuidResult* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GUID_STRINGTOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::Int32, ::System::Int32, ::System::Int32*, ::System::Guid__GuidResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GUID_STRINGTOINT_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_StringToInt_2 = ::System::Boolean (*)(::System::String*, ::System::Int32*, ::System::Int32, ::System::Int32, ::System::Int32*, ::System::Guid__GuidResult*, const ::MethodInfo*);
    struct Hook_StringToInt_2 { static constexpr ::std::uintptr_t rva = 0x1E20DBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StringToInt"; using Fn = Fn_StringToInt_2; };
    static ::System::Boolean StringToInt_2(::System::String* a1, ::System::Int32* a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Int32* a5, ::System::Guid__GuidResult* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GUID_STRINGTOINT_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::Int32*, ::System::Int32, ::System::Int32, ::System::Int32*, ::System::Guid__GuidResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GUID_STRINGTOINT_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_StringToInt_3 = ::System::Boolean (*)(::System::String*, ::System::Int32*, ::System::Int32, ::System::Int32, ::System::Int32*, ::System::Guid__GuidResult*, const ::MethodInfo*);
    struct Hook_StringToInt_3 { static constexpr ::std::uintptr_t rva = 0x1E20DC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StringToInt"; using Fn = Fn_StringToInt_3; };
    static ::System::Boolean StringToInt_3(::System::String* a1, ::System::Int32* a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Int32* a5, ::System::Guid__GuidResult* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GUID_STRINGTOINT_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::Int32*, ::System::Int32, ::System::Int32, ::System::Int32*, ::System::Guid__GuidResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GUID_STRINGTOINT_OFFSET_3);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_StringToLong = ::System::Boolean (*)(::System::String*, ::System::Int32, ::System::Int64*, ::System::Guid__GuidResult*, const ::MethodInfo*);
    struct Hook_StringToLong { static constexpr ::std::uintptr_t rva = 0x1E20DE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StringToLong"; using Fn = Fn_StringToLong; };
    static ::System::Boolean StringToLong(::System::String* a1, ::System::Int32 a2, ::System::Int64* a3, ::System::Guid__GuidResult* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GUID_STRINGTOLONG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::Int32, ::System::Int64*, ::System::Guid__GuidResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GUID_STRINGTOLONG_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_StringToLong_2 = ::System::Boolean (*)(::System::String*, ::System::Int32*, ::System::Int32, ::System::Int64*, ::System::Guid__GuidResult*, const ::MethodInfo*);
    struct Hook_StringToLong_2 { static constexpr ::std::uintptr_t rva = 0x1E20DBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StringToLong"; using Fn = Fn_StringToLong_2; };
    static ::System::Boolean StringToLong_2(::System::String* a1, ::System::Int32* a2, ::System::Int32 a3, ::System::Int64* a4, ::System::Guid__GuidResult* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GUID_STRINGTOLONG_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::Int32*, ::System::Int32, ::System::Int64*, ::System::Guid__GuidResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GUID_STRINGTOLONG_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_StringToLong_3 = ::System::Boolean (*)(::System::String*, ::System::Int32*, ::System::Int32, ::System::Int64*, ::System::Guid__GuidResult*, const ::MethodInfo*);
    struct Hook_StringToLong_3 { static constexpr ::std::uintptr_t rva = 0x1E20DE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StringToLong"; using Fn = Fn_StringToLong_3; };
    static ::System::Boolean StringToLong_3(::System::String* a1, ::System::Int32* a2, ::System::Int32 a3, ::System::Int64* a4, ::System::Guid__GuidResult* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GUID_STRINGTOLONG_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::Int32*, ::System::Int32, ::System::Int64*, ::System::Guid__GuidResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GUID_STRINGTOLONG_OFFSET_3);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_EatAllWhitespace = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_EatAllWhitespace { static constexpr ::std::uintptr_t rva = 0x1E20D950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EatAllWhitespace"; using Fn = Fn_EatAllWhitespace; };
    static ::System::String* EatAllWhitespace(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GUID_EATALLWHITESPACE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GUID_EATALLWHITESPACE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsHexPrefix = ::System::Boolean (*)(::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_IsHexPrefix { static constexpr ::std::uintptr_t rva = 0x1E20DA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsHexPrefix"; using Fn = Fn_IsHexPrefix; };
    static ::System::Boolean IsHexPrefix(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GUID_ISHEXPREFIX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GUID_ISHEXPREFIX_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ToByteArray = ::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*);
    struct Hook_ToByteArray { static constexpr ::std::uintptr_t rva = 0x3EBDF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToByteArray"; using Fn = Fn_ToByteArray; };
    ::Il2CppArray<::System::Byte>* ToByteArray(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GUID_TOBYTEARRAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GUID_TOBYTEARRAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x3EBDF70u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GUID_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GUID_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x3EBDF80u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GUID_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GUID_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x3EBDFB0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GUID_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GUID_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::System::Guid, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x3EBE030u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::System::Guid a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GUID_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Guid, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GUID_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::System::Guid a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_GetResult = ::System::Int32 (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetResult { static constexpr ::std::uintptr_t rva = 0x3EBE0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetResult"; using Fn = Fn_GetResult; };
    ::System::Int32 GetResult(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GUID_GETRESULT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GUID_GETRESULT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CompareTo = ::System::Int32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CompareTo { static constexpr ::std::uintptr_t rva = 0x3EBE0B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "CompareTo"; using Fn = Fn_CompareTo; };
    ::System::Int32 CompareTo(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GUID_COMPARETO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GUID_COMPARETO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CompareTo(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_CompareTo_2 = ::System::Int32 (*)(void*, ::System::Guid, const ::MethodInfo*);
    struct Hook_CompareTo_2 { static constexpr ::std::uintptr_t rva = 0x3EBE0C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "CompareTo"; using Fn = Fn_CompareTo_2; };
    ::System::Int32 CompareTo_2(::System::Guid a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GUID_COMPARETO_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Guid, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GUID_COMPARETO_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CompareTo_2(::System::Guid a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_op_Equality = ::System::Boolean (*)(::System::Guid, ::System::Guid, const ::MethodInfo*);
    struct Hook_op_Equality { static constexpr ::std::uintptr_t rva = 0x1E20ED80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Equality"; using Fn = Fn_op_Equality; };
    static ::System::Boolean op_Equality(::System::Guid a1, ::System::Guid a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GUID_OP_EQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Guid, ::System::Guid, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GUID_OP_EQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Inequality = ::System::Boolean (*)(::System::Guid, ::System::Guid, const ::MethodInfo*);
    struct Hook_op_Inequality { static constexpr ::std::uintptr_t rva = 0x1E20EDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Inequality"; using Fn = Fn_op_Inequality; };
    static ::System::Boolean op_Inequality(::System::Guid a1, ::System::Guid a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GUID_OP_INEQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Guid, ::System::Guid, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GUID_OP_INEQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ToString_2 = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ToString_2 { static constexpr ::std::uintptr_t rva = 0x3EBE170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString_2; };
    ::System::String* ToString_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GUID_TOSTRING_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GUID_TOSTRING_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HexToChar = ::System::Char (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_HexToChar { static constexpr ::std::uintptr_t rva = 0x1E20EE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HexToChar"; using Fn = Fn_HexToChar; };
    static ::System::Char HexToChar(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GUID_HEXTOCHAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Char (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GUID_HEXTOCHAR_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HexsToChars = ::System::Int32 (*)(::System::Char*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_HexsToChars { static constexpr ::std::uintptr_t rva = 0x1E20EE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HexsToChars"; using Fn = Fn_HexsToChars; };
    static ::System::Int32 HexsToChars(::System::Char* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GUID_HEXSTOCHARS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Char*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GUID_HEXSTOCHARS_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_HexsToChars_2 = ::System::Int32 (*)(::System::Char*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HexsToChars_2 { static constexpr ::std::uintptr_t rva = 0x1E20EF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HexsToChars"; using Fn = Fn_HexsToChars_2; };
    static ::System::Int32 HexsToChars_2(::System::Char* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GUID_HEXSTOCHARS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Char*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GUID_HEXSTOCHARS_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_ToString_3 = ::System::String* (*)(void*, ::System::String*, ::System::IFormatProvider*, const ::MethodInfo*);
    struct Hook_ToString_3 { static constexpr ::std::uintptr_t rva = 0x3EBE170u; static constexpr int slot = 4; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString_3; };
    ::System::String* ToString_3(::System::String* a1, ::System::IFormatProvider* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GUID_TOSTRING_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GUID_TOSTRING_OFFSET_3);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString_3(::System::String* a1, ::System::IFormatProvider* a2) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_NewGuid = ::System::Guid (*)(const ::MethodInfo*);
    struct Hook_NewGuid { static constexpr ::std::uintptr_t rva = 0x1E20EFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NewGuid"; using Fn = Fn_NewGuid; };
    static ::System::Guid NewGuid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GUID_NEWGUID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Guid (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GUID_NEWGUID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_FastNewGuidArray = ::Il2CppArray<::System::Byte>* (*)(const ::MethodInfo*);
    struct Hook_FastNewGuidArray { static constexpr ::std::uintptr_t rva = 0x1E20F140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FastNewGuidArray"; using Fn = Fn_FastNewGuidArray; };
    static ::Il2CppArray<::System::Byte>* FastNewGuidArray(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GUID_FASTNEWGUIDARRAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GUID_FASTNEWGUIDARRAY_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Guid) == 0x10, "Guid size mismatch");
static_assert(offsetof(Guid, _a) == 0x0, "Guid._a offset mismatch");
static_assert(offsetof(Guid, _b) == 0x4, "Guid._b offset mismatch");
static_assert(offsetof(Guid, _c) == 0x6, "Guid._c offset mismatch");
static_assert(offsetof(Guid, _d) == 0x8, "Guid._d offset mismatch");
static_assert(offsetof(Guid, _e) == 0x9, "Guid._e offset mismatch");
static_assert(offsetof(Guid, _f) == 0xA, "Guid._f offset mismatch");
static_assert(offsetof(Guid, _g) == 0xB, "Guid._g offset mismatch");
static_assert(offsetof(Guid, _h) == 0xC, "Guid._h offset mismatch");
static_assert(offsetof(Guid, _i) == 0xD, "Guid._i offset mismatch");
static_assert(offsetof(Guid, _j) == 0xE, "Guid._j offset mismatch");
static_assert(offsetof(Guid, _k) == 0xF, "Guid._k offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System
