#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/da/DateTime.h"
#include "unitysdk/types/mscorlib_137265/de/Decimal.h"
#include "unitysdk/types/mscorlib_137265/ti/TimeSpan.h"

#define SYSTEM_XML_SCHEMA_FACETSCHECKER_CTOR_OFFSET UNITYSDK_OFFSET(0x21052B70)
#define SYSTEM_XML_SCHEMA_FACETSCHECKER_CHECKLEXICALFACETS_OFFSET UNITYSDK_OFFSET(0x21069CB0)
#define SYSTEM_XML_SCHEMA_FACETSCHECKER_CHECKVALUEFACETS_OFFSET UNITYSDK_OFFSET(0x2106A150)
#define SYSTEM_XML_SCHEMA_FACETSCHECKER_CHECKVALUEFACETS_OFFSET_2 UNITYSDK_OFFSET(0x2106A160)
#define SYSTEM_XML_SCHEMA_FACETSCHECKER_CHECKVALUEFACETS_OFFSET_3 UNITYSDK_OFFSET(0x2106A170)
#define SYSTEM_XML_SCHEMA_FACETSCHECKER_CHECKVALUEFACETS_OFFSET_4 UNITYSDK_OFFSET(0x2106A180)
#define SYSTEM_XML_SCHEMA_FACETSCHECKER_CHECKVALUEFACETS_OFFSET_5 UNITYSDK_OFFSET(0x2106A190)
#define SYSTEM_XML_SCHEMA_FACETSCHECKER_CHECKVALUEFACETS_OFFSET_6 UNITYSDK_OFFSET(0x2106A1A0)
#define SYSTEM_XML_SCHEMA_FACETSCHECKER_CHECKVALUEFACETS_OFFSET_7 UNITYSDK_OFFSET(0x2106A1B0)
#define SYSTEM_XML_SCHEMA_FACETSCHECKER_CHECKVALUEFACETS_OFFSET_8 UNITYSDK_OFFSET(0x2106A1C0)
#define SYSTEM_XML_SCHEMA_FACETSCHECKER_CHECKVALUEFACETS_OFFSET_9 UNITYSDK_OFFSET(0x2106A1D0)
#define SYSTEM_XML_SCHEMA_FACETSCHECKER_CHECKVALUEFACETS_OFFSET_10 UNITYSDK_OFFSET(0x2106A1E0)
#define SYSTEM_XML_SCHEMA_FACETSCHECKER_CHECKVALUEFACETS_OFFSET_11 UNITYSDK_OFFSET(0x2106A1F0)
#define SYSTEM_XML_SCHEMA_FACETSCHECKER_CHECKVALUEFACETS_OFFSET_12 UNITYSDK_OFFSET(0x2106A200)
#define SYSTEM_XML_SCHEMA_FACETSCHECKER_CHECKWHITESPACEFACETS_OFFSET UNITYSDK_OFFSET(0x21069CE0)
#define SYSTEM_XML_SCHEMA_FACETSCHECKER_CHECKPATTERNFACETS_OFFSET UNITYSDK_OFFSET(0x21069EC0)
#define SYSTEM_XML_SCHEMA_FACETSCHECKER_MATCHENUMERATION_OFFSET UNITYSDK_OFFSET(0x2106A210)
#define SYSTEM_XML_SCHEMA_FACETSCHECKER_POWER_OFFSET UNITYSDK_OFFSET(0x2106A220)

namespace System::Xml::Schema {
namespace offsets {
struct FacetsChecker_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2155u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21052B70u;
    static constexpr ::std::uintptr_t kRva_CheckLexicalFacets = 0x21069CB0u;
    static constexpr int kSlot_CheckLexicalFacets = 4;
    static constexpr ::std::uintptr_t kRva_CheckValueFacets = 0x2106A150u;
    static constexpr int kSlot_CheckValueFacets = 5;
    static constexpr ::std::uintptr_t kRva_CheckValueFacets_2 = 0x2106A160u;
    static constexpr int kSlot_CheckValueFacets_2 = 6;
    static constexpr ::std::uintptr_t kRva_CheckValueFacets_3 = 0x2106A170u;
    static constexpr int kSlot_CheckValueFacets_3 = 7;
    static constexpr ::std::uintptr_t kRva_CheckValueFacets_4 = 0x2106A180u;
    static constexpr int kSlot_CheckValueFacets_4 = 8;
    static constexpr ::std::uintptr_t kRva_CheckValueFacets_5 = 0x2106A190u;
    static constexpr int kSlot_CheckValueFacets_5 = 9;
    static constexpr ::std::uintptr_t kRva_CheckValueFacets_6 = 0x2106A1A0u;
    static constexpr int kSlot_CheckValueFacets_6 = 10;
    static constexpr ::std::uintptr_t kRva_CheckValueFacets_7 = 0x2106A1B0u;
    static constexpr int kSlot_CheckValueFacets_7 = 11;
    static constexpr ::std::uintptr_t kRva_CheckValueFacets_8 = 0x2106A1C0u;
    static constexpr int kSlot_CheckValueFacets_8 = 12;
    static constexpr ::std::uintptr_t kRva_CheckValueFacets_9 = 0x2106A1D0u;
    static constexpr int kSlot_CheckValueFacets_9 = 13;
    static constexpr ::std::uintptr_t kRva_CheckValueFacets_10 = 0x2106A1E0u;
    static constexpr int kSlot_CheckValueFacets_10 = 14;
    static constexpr ::std::uintptr_t kRva_CheckValueFacets_11 = 0x2106A1F0u;
    static constexpr int kSlot_CheckValueFacets_11 = 15;
    static constexpr ::std::uintptr_t kRva_CheckValueFacets_12 = 0x2106A200u;
    static constexpr int kSlot_CheckValueFacets_12 = 16;
    static constexpr ::std::uintptr_t kRva_CheckWhitespaceFacets = 0x21069CE0u;
    static constexpr ::std::uintptr_t kRva_CheckPatternFacets = 0x21069EC0u;
    static constexpr ::std::uintptr_t kRva_MatchEnumeration = 0x2106A210u;
    static constexpr int kSlot_MatchEnumeration = 17;
    static constexpr ::std::uintptr_t kRva_Power = 0x2106A220u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FacetsChecker_TypeDefinitionIndex = 2155u;
#pragma pack(push, 1)
class FacetsChecker : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21052B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_FACETSCHECKER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_FACETSCHECKER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckLexicalFacets = ::System::Exception* (*)(void*, ::System::String**, ::System::Xml::Schema::XmlSchemaDatatype*, const ::MethodInfo*);
    struct Hook_CheckLexicalFacets { static constexpr ::std::uintptr_t rva = 0x21069CB0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CheckLexicalFacets"; using Fn = Fn_CheckLexicalFacets; };
    ::System::Exception* CheckLexicalFacets(::System::String** a1, ::System::Xml::Schema::XmlSchemaDatatype* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_FACETSCHECKER_CHECKLEXICALFACETS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Exception* (*)(void*, ::System::String**, ::System::Xml::Schema::XmlSchemaDatatype*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_FACETSCHECKER_CHECKLEXICALFACETS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Exception* CallVirtual_CheckLexicalFacets(::System::String** a1, ::System::Xml::Schema::XmlSchemaDatatype* a2) {
        return ::unitysdk::invoke_virtual<::System::Exception*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_CheckValueFacets = ::System::Exception* (*)(void*, ::Il2CppObject*, ::System::Xml::Schema::XmlSchemaDatatype*, const ::MethodInfo*);
    struct Hook_CheckValueFacets { static constexpr ::std::uintptr_t rva = 0x2106A150u; static constexpr int slot = 5; static constexpr ::std::string_view name = "CheckValueFacets"; using Fn = Fn_CheckValueFacets; };
    ::System::Exception* CheckValueFacets(::Il2CppObject* a1, ::System::Xml::Schema::XmlSchemaDatatype* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_FACETSCHECKER_CHECKVALUEFACETS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Exception* (*)(void*, ::Il2CppObject*, ::System::Xml::Schema::XmlSchemaDatatype*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_FACETSCHECKER_CHECKVALUEFACETS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Exception* CallVirtual_CheckValueFacets(::Il2CppObject* a1, ::System::Xml::Schema::XmlSchemaDatatype* a2) {
        return ::unitysdk::invoke_virtual<::System::Exception*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_CheckValueFacets_2 = ::System::Exception* (*)(void*, ::System::Decimal, ::System::Xml::Schema::XmlSchemaDatatype*, const ::MethodInfo*);
    struct Hook_CheckValueFacets_2 { static constexpr ::std::uintptr_t rva = 0x2106A160u; static constexpr int slot = 6; static constexpr ::std::string_view name = "CheckValueFacets"; using Fn = Fn_CheckValueFacets_2; };
    ::System::Exception* CheckValueFacets_2(::System::Decimal a1, ::System::Xml::Schema::XmlSchemaDatatype* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_FACETSCHECKER_CHECKVALUEFACETS_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Exception* (*)(void*, ::System::Decimal, ::System::Xml::Schema::XmlSchemaDatatype*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_FACETSCHECKER_CHECKVALUEFACETS_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Exception* CallVirtual_CheckValueFacets_2(::System::Decimal a1, ::System::Xml::Schema::XmlSchemaDatatype* a2) {
        return ::unitysdk::invoke_virtual<::System::Exception*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_CheckValueFacets_3 = ::System::Exception* (*)(void*, ::System::Int64, ::System::Xml::Schema::XmlSchemaDatatype*, const ::MethodInfo*);
    struct Hook_CheckValueFacets_3 { static constexpr ::std::uintptr_t rva = 0x2106A170u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CheckValueFacets"; using Fn = Fn_CheckValueFacets_3; };
    ::System::Exception* CheckValueFacets_3(::System::Int64 a1, ::System::Xml::Schema::XmlSchemaDatatype* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_FACETSCHECKER_CHECKVALUEFACETS_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Exception* (*)(void*, ::System::Int64, ::System::Xml::Schema::XmlSchemaDatatype*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_FACETSCHECKER_CHECKVALUEFACETS_OFFSET_3);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Exception* CallVirtual_CheckValueFacets_3(::System::Int64 a1, ::System::Xml::Schema::XmlSchemaDatatype* a2) {
        return ::unitysdk::invoke_virtual<::System::Exception*>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2);
    }
    using Fn_CheckValueFacets_4 = ::System::Exception* (*)(void*, ::System::Int32, ::System::Xml::Schema::XmlSchemaDatatype*, const ::MethodInfo*);
    struct Hook_CheckValueFacets_4 { static constexpr ::std::uintptr_t rva = 0x2106A180u; static constexpr int slot = 8; static constexpr ::std::string_view name = "CheckValueFacets"; using Fn = Fn_CheckValueFacets_4; };
    ::System::Exception* CheckValueFacets_4(::System::Int32 a1, ::System::Xml::Schema::XmlSchemaDatatype* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_FACETSCHECKER_CHECKVALUEFACETS_OFFSET_4 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Exception* (*)(void*, ::System::Int32, ::System::Xml::Schema::XmlSchemaDatatype*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_FACETSCHECKER_CHECKVALUEFACETS_OFFSET_4);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Exception* CallVirtual_CheckValueFacets_4(::System::Int32 a1, ::System::Xml::Schema::XmlSchemaDatatype* a2) {
        return ::unitysdk::invoke_virtual<::System::Exception*>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2);
    }
    using Fn_CheckValueFacets_5 = ::System::Exception* (*)(void*, ::System::Int16, ::System::Xml::Schema::XmlSchemaDatatype*, const ::MethodInfo*);
    struct Hook_CheckValueFacets_5 { static constexpr ::std::uintptr_t rva = 0x2106A190u; static constexpr int slot = 9; static constexpr ::std::string_view name = "CheckValueFacets"; using Fn = Fn_CheckValueFacets_5; };
    ::System::Exception* CheckValueFacets_5(::System::Int16 a1, ::System::Xml::Schema::XmlSchemaDatatype* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_FACETSCHECKER_CHECKVALUEFACETS_OFFSET_5 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Exception* (*)(void*, ::System::Int16, ::System::Xml::Schema::XmlSchemaDatatype*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_FACETSCHECKER_CHECKVALUEFACETS_OFFSET_5);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Exception* CallVirtual_CheckValueFacets_5(::System::Int16 a1, ::System::Xml::Schema::XmlSchemaDatatype* a2) {
        return ::unitysdk::invoke_virtual<::System::Exception*>(reinterpret_cast<::Il2CppObject*>(this), 9, a1, a2);
    }
    using Fn_CheckValueFacets_6 = ::System::Exception* (*)(void*, ::System::DateTime, ::System::Xml::Schema::XmlSchemaDatatype*, const ::MethodInfo*);
    struct Hook_CheckValueFacets_6 { static constexpr ::std::uintptr_t rva = 0x2106A1A0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "CheckValueFacets"; using Fn = Fn_CheckValueFacets_6; };
    ::System::Exception* CheckValueFacets_6(::System::DateTime a1, ::System::Xml::Schema::XmlSchemaDatatype* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_FACETSCHECKER_CHECKVALUEFACETS_OFFSET_6 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Exception* (*)(void*, ::System::DateTime, ::System::Xml::Schema::XmlSchemaDatatype*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_FACETSCHECKER_CHECKVALUEFACETS_OFFSET_6);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Exception* CallVirtual_CheckValueFacets_6(::System::DateTime a1, ::System::Xml::Schema::XmlSchemaDatatype* a2) {
        return ::unitysdk::invoke_virtual<::System::Exception*>(reinterpret_cast<::Il2CppObject*>(this), 10, a1, a2);
    }
    using Fn_CheckValueFacets_7 = ::System::Exception* (*)(void*, ::System::Double, ::System::Xml::Schema::XmlSchemaDatatype*, const ::MethodInfo*);
    struct Hook_CheckValueFacets_7 { static constexpr ::std::uintptr_t rva = 0x2106A1B0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "CheckValueFacets"; using Fn = Fn_CheckValueFacets_7; };
    ::System::Exception* CheckValueFacets_7(::System::Double a1, ::System::Xml::Schema::XmlSchemaDatatype* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_FACETSCHECKER_CHECKVALUEFACETS_OFFSET_7 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Exception* (*)(void*, ::System::Double, ::System::Xml::Schema::XmlSchemaDatatype*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_FACETSCHECKER_CHECKVALUEFACETS_OFFSET_7);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Exception* CallVirtual_CheckValueFacets_7(::System::Double a1, ::System::Xml::Schema::XmlSchemaDatatype* a2) {
        return ::unitysdk::invoke_virtual<::System::Exception*>(reinterpret_cast<::Il2CppObject*>(this), 11, a1, a2);
    }
    using Fn_CheckValueFacets_8 = ::System::Exception* (*)(void*, ::System::Single, ::System::Xml::Schema::XmlSchemaDatatype*, const ::MethodInfo*);
    struct Hook_CheckValueFacets_8 { static constexpr ::std::uintptr_t rva = 0x2106A1C0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "CheckValueFacets"; using Fn = Fn_CheckValueFacets_8; };
    ::System::Exception* CheckValueFacets_8(::System::Single a1, ::System::Xml::Schema::XmlSchemaDatatype* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_FACETSCHECKER_CHECKVALUEFACETS_OFFSET_8 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Exception* (*)(void*, ::System::Single, ::System::Xml::Schema::XmlSchemaDatatype*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_FACETSCHECKER_CHECKVALUEFACETS_OFFSET_8);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Exception* CallVirtual_CheckValueFacets_8(::System::Single a1, ::System::Xml::Schema::XmlSchemaDatatype* a2) {
        return ::unitysdk::invoke_virtual<::System::Exception*>(reinterpret_cast<::Il2CppObject*>(this), 12, a1, a2);
    }
    using Fn_CheckValueFacets_9 = ::System::Exception* (*)(void*, ::System::String*, ::System::Xml::Schema::XmlSchemaDatatype*, const ::MethodInfo*);
    struct Hook_CheckValueFacets_9 { static constexpr ::std::uintptr_t rva = 0x2106A1D0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "CheckValueFacets"; using Fn = Fn_CheckValueFacets_9; };
    ::System::Exception* CheckValueFacets_9(::System::String* a1, ::System::Xml::Schema::XmlSchemaDatatype* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_FACETSCHECKER_CHECKVALUEFACETS_OFFSET_9 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Exception* (*)(void*, ::System::String*, ::System::Xml::Schema::XmlSchemaDatatype*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_FACETSCHECKER_CHECKVALUEFACETS_OFFSET_9);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Exception* CallVirtual_CheckValueFacets_9(::System::String* a1, ::System::Xml::Schema::XmlSchemaDatatype* a2) {
        return ::unitysdk::invoke_virtual<::System::Exception*>(reinterpret_cast<::Il2CppObject*>(this), 13, a1, a2);
    }
    using Fn_CheckValueFacets_10 = ::System::Exception* (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Xml::Schema::XmlSchemaDatatype*, const ::MethodInfo*);
    struct Hook_CheckValueFacets_10 { static constexpr ::std::uintptr_t rva = 0x2106A1E0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "CheckValueFacets"; using Fn = Fn_CheckValueFacets_10; };
    ::System::Exception* CheckValueFacets_10(::Il2CppArray<::System::Byte>* a1, ::System::Xml::Schema::XmlSchemaDatatype* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_FACETSCHECKER_CHECKVALUEFACETS_OFFSET_10 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Exception* (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Xml::Schema::XmlSchemaDatatype*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_FACETSCHECKER_CHECKVALUEFACETS_OFFSET_10);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Exception* CallVirtual_CheckValueFacets_10(::Il2CppArray<::System::Byte>* a1, ::System::Xml::Schema::XmlSchemaDatatype* a2) {
        return ::unitysdk::invoke_virtual<::System::Exception*>(reinterpret_cast<::Il2CppObject*>(this), 14, a1, a2);
    }
    using Fn_CheckValueFacets_11 = ::System::Exception* (*)(void*, ::System::TimeSpan, ::System::Xml::Schema::XmlSchemaDatatype*, const ::MethodInfo*);
    struct Hook_CheckValueFacets_11 { static constexpr ::std::uintptr_t rva = 0x2106A1F0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "CheckValueFacets"; using Fn = Fn_CheckValueFacets_11; };
    ::System::Exception* CheckValueFacets_11(::System::TimeSpan a1, ::System::Xml::Schema::XmlSchemaDatatype* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_FACETSCHECKER_CHECKVALUEFACETS_OFFSET_11 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Exception* (*)(void*, ::System::TimeSpan, ::System::Xml::Schema::XmlSchemaDatatype*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_FACETSCHECKER_CHECKVALUEFACETS_OFFSET_11);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Exception* CallVirtual_CheckValueFacets_11(::System::TimeSpan a1, ::System::Xml::Schema::XmlSchemaDatatype* a2) {
        return ::unitysdk::invoke_virtual<::System::Exception*>(reinterpret_cast<::Il2CppObject*>(this), 15, a1, a2);
    }
    using Fn_CheckValueFacets_12 = ::System::Exception* (*)(void*, ::System::Xml::XmlQualifiedName*, ::System::Xml::Schema::XmlSchemaDatatype*, const ::MethodInfo*);
    struct Hook_CheckValueFacets_12 { static constexpr ::std::uintptr_t rva = 0x2106A200u; static constexpr int slot = 16; static constexpr ::std::string_view name = "CheckValueFacets"; using Fn = Fn_CheckValueFacets_12; };
    ::System::Exception* CheckValueFacets_12(::System::Xml::XmlQualifiedName* a1, ::System::Xml::Schema::XmlSchemaDatatype* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_FACETSCHECKER_CHECKVALUEFACETS_OFFSET_12 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Exception* (*)(void*, ::System::Xml::XmlQualifiedName*, ::System::Xml::Schema::XmlSchemaDatatype*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_FACETSCHECKER_CHECKVALUEFACETS_OFFSET_12);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Exception* CallVirtual_CheckValueFacets_12(::System::Xml::XmlQualifiedName* a1, ::System::Xml::Schema::XmlSchemaDatatype* a2) {
        return ::unitysdk::invoke_virtual<::System::Exception*>(reinterpret_cast<::Il2CppObject*>(this), 16, a1, a2);
    }
    using Fn_CheckWhitespaceFacets = ::System::Void (*)(void*, ::System::String**, ::System::Xml::Schema::XmlSchemaDatatype*, const ::MethodInfo*);
    struct Hook_CheckWhitespaceFacets { static constexpr ::std::uintptr_t rva = 0x21069CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckWhitespaceFacets"; using Fn = Fn_CheckWhitespaceFacets; };
    ::System::Void CheckWhitespaceFacets(::System::String** a1, ::System::Xml::Schema::XmlSchemaDatatype* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_FACETSCHECKER_CHECKWHITESPACEFACETS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String**, ::System::Xml::Schema::XmlSchemaDatatype*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_FACETSCHECKER_CHECKWHITESPACEFACETS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CheckPatternFacets = ::System::Exception* (*)(void*, ::System::Xml::Schema::RestrictionFacets*, ::System::String*, const ::MethodInfo*);
    struct Hook_CheckPatternFacets { static constexpr ::std::uintptr_t rva = 0x21069EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckPatternFacets"; using Fn = Fn_CheckPatternFacets; };
    ::System::Exception* CheckPatternFacets(::System::Xml::Schema::RestrictionFacets* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_FACETSCHECKER_CHECKPATTERNFACETS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Exception* (*)(void*, ::System::Xml::Schema::RestrictionFacets*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_FACETSCHECKER_CHECKPATTERNFACETS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MatchEnumeration = ::System::Boolean (*)(void*, ::Il2CppObject*, ::System::Collections::ArrayList*, ::System::Xml::Schema::XmlSchemaDatatype*, const ::MethodInfo*);
    struct Hook_MatchEnumeration { static constexpr ::std::uintptr_t rva = 0x2106A210u; static constexpr int slot = 17; static constexpr ::std::string_view name = "MatchEnumeration"; using Fn = Fn_MatchEnumeration; };
    ::System::Boolean MatchEnumeration(::Il2CppObject* a1, ::System::Collections::ArrayList* a2, ::System::Xml::Schema::XmlSchemaDatatype* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_FACETSCHECKER_MATCHENUMERATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, ::System::Collections::ArrayList*, ::System::Xml::Schema::XmlSchemaDatatype*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_FACETSCHECKER_MATCHENUMERATION_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MatchEnumeration(::Il2CppObject* a1, ::System::Collections::ArrayList* a2, ::System::Xml::Schema::XmlSchemaDatatype* a3) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 17, a1, a2, a3);
    }
    using Fn_Power = ::System::Decimal (*)(::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_Power { static constexpr ::std::uintptr_t rva = 0x2106A220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Power"; using Fn = Fn_Power; };
    static ::System::Decimal Power(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_FACETSCHECKER_POWER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Decimal (*)(::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_FACETSCHECKER_POWER_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FacetsChecker) == 0x10, "FacetsChecker size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml::Schema
