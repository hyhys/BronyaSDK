#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Xml_F1C3E4/fa/FacetsChecker.h"
#include "unitysdk/types/mscorlib_137265/de/Decimal.h"

#define SYSTEM_XML_SCHEMA_NUMERIC10FACETSCHECKER_CTOR_OFFSET UNITYSDK_OFFSET(0x210618E0)
#define SYSTEM_XML_SCHEMA_NUMERIC10FACETSCHECKER_CCTOR_OFFSET UNITYSDK_OFFSET(0x2106D3D0)
#define SYSTEM_XML_SCHEMA_NUMERIC10FACETSCHECKER_CHECKVALUEFACETS_OFFSET UNITYSDK_OFFSET(0x2106C1F0)
#define SYSTEM_XML_SCHEMA_NUMERIC10FACETSCHECKER_CHECKVALUEFACETS_OFFSET_2 UNITYSDK_OFFSET(0x2106C340)
#define SYSTEM_XML_SCHEMA_NUMERIC10FACETSCHECKER_CHECKVALUEFACETS_OFFSET_3 UNITYSDK_OFFSET(0x2106D0A0)
#define SYSTEM_XML_SCHEMA_NUMERIC10FACETSCHECKER_CHECKVALUEFACETS_OFFSET_4 UNITYSDK_OFFSET(0x2106D110)
#define SYSTEM_XML_SCHEMA_NUMERIC10FACETSCHECKER_CHECKVALUEFACETS_OFFSET_5 UNITYSDK_OFFSET(0x2106D180)
#define SYSTEM_XML_SCHEMA_NUMERIC10FACETSCHECKER_MATCHENUMERATION_OFFSET UNITYSDK_OFFSET(0x2106D1F0)
#define SYSTEM_XML_SCHEMA_NUMERIC10FACETSCHECKER_MATCHENUMERATION_OFFSET_2 UNITYSDK_OFFSET(0x2106CE30)
#define SYSTEM_XML_SCHEMA_NUMERIC10FACETSCHECKER_CHECKTOTALANDFRACTIONDIGITS_OFFSET UNITYSDK_OFFSET(0x21063F00)

namespace System::Xml::Schema {
namespace offsets {
struct Numeric10FacetsChecker_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2156u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_maxValue = 0x10u;
    static constexpr ::std::size_t kField_minValue = 0x20u;
    static constexpr ::std::uint32_t kStatic_signs = 0x2F3C0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x210618E0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2106D3D0u;
    static constexpr ::std::uintptr_t kRva_CheckValueFacets = 0x2106C1F0u;
    static constexpr int kSlot_CheckValueFacets = 5;
    static constexpr ::std::uintptr_t kRva_CheckValueFacets_2 = 0x2106C340u;
    static constexpr int kSlot_CheckValueFacets_2 = 6;
    static constexpr ::std::uintptr_t kRva_CheckValueFacets_3 = 0x2106D0A0u;
    static constexpr int kSlot_CheckValueFacets_3 = 7;
    static constexpr ::std::uintptr_t kRva_CheckValueFacets_4 = 0x2106D110u;
    static constexpr int kSlot_CheckValueFacets_4 = 8;
    static constexpr ::std::uintptr_t kRva_CheckValueFacets_5 = 0x2106D180u;
    static constexpr int kSlot_CheckValueFacets_5 = 9;
    static constexpr ::std::uintptr_t kRva_MatchEnumeration = 0x2106D1F0u;
    static constexpr int kSlot_MatchEnumeration = 17;
    static constexpr ::std::uintptr_t kRva_MatchEnumeration_2 = 0x2106CE30u;
    static constexpr ::std::uintptr_t kRva_CheckTotalAndFractionDigits = 0x21063F00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Numeric10FacetsChecker_TypeDefinitionIndex = 2156u;
#pragma pack(push, 1)
class Numeric10FacetsChecker : public ::System::Xml::Schema::FacetsChecker {
public:
    ::System::Decimal maxValue; // 0x10
    ::System::Decimal minValue; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::Char>** StaticGet_signs() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Char>**>(::Il2CppClass::GetStaticFieldFromIndex(Numeric10FacetsChecker_TypeDefinitionIndex, 0x2F3C0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::Decimal, ::System::Decimal, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x210618E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Decimal a1, ::System::Decimal a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_NUMERIC10FACETSCHECKER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Decimal, ::System::Decimal, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_NUMERIC10FACETSCHECKER_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2106D3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_NUMERIC10FACETSCHECKER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_NUMERIC10FACETSCHECKER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_CheckValueFacets = ::System::Exception* (*)(void*, ::Il2CppObject*, ::System::Xml::Schema::XmlSchemaDatatype*, const ::MethodInfo*);
    struct Hook_CheckValueFacets { static constexpr ::std::uintptr_t rva = 0x2106C1F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "CheckValueFacets"; using Fn = Fn_CheckValueFacets; };
    ::System::Exception* CheckValueFacets(::Il2CppObject* a1, ::System::Xml::Schema::XmlSchemaDatatype* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_NUMERIC10FACETSCHECKER_CHECKVALUEFACETS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Exception* (*)(void*, ::Il2CppObject*, ::System::Xml::Schema::XmlSchemaDatatype*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_NUMERIC10FACETSCHECKER_CHECKVALUEFACETS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Exception* CallVirtual_CheckValueFacets(::Il2CppObject* a1, ::System::Xml::Schema::XmlSchemaDatatype* a2) {
        return ::unitysdk::invoke_virtual<::System::Exception*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_CheckValueFacets_2 = ::System::Exception* (*)(void*, ::System::Decimal, ::System::Xml::Schema::XmlSchemaDatatype*, const ::MethodInfo*);
    struct Hook_CheckValueFacets_2 { static constexpr ::std::uintptr_t rva = 0x2106C340u; static constexpr int slot = 6; static constexpr ::std::string_view name = "CheckValueFacets"; using Fn = Fn_CheckValueFacets_2; };
    ::System::Exception* CheckValueFacets_2(::System::Decimal a1, ::System::Xml::Schema::XmlSchemaDatatype* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_NUMERIC10FACETSCHECKER_CHECKVALUEFACETS_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Exception* (*)(void*, ::System::Decimal, ::System::Xml::Schema::XmlSchemaDatatype*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_NUMERIC10FACETSCHECKER_CHECKVALUEFACETS_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Exception* CallVirtual_CheckValueFacets_2(::System::Decimal a1, ::System::Xml::Schema::XmlSchemaDatatype* a2) {
        return ::unitysdk::invoke_virtual<::System::Exception*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_CheckValueFacets_3 = ::System::Exception* (*)(void*, ::System::Int64, ::System::Xml::Schema::XmlSchemaDatatype*, const ::MethodInfo*);
    struct Hook_CheckValueFacets_3 { static constexpr ::std::uintptr_t rva = 0x2106D0A0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CheckValueFacets"; using Fn = Fn_CheckValueFacets_3; };
    ::System::Exception* CheckValueFacets_3(::System::Int64 a1, ::System::Xml::Schema::XmlSchemaDatatype* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_NUMERIC10FACETSCHECKER_CHECKVALUEFACETS_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Exception* (*)(void*, ::System::Int64, ::System::Xml::Schema::XmlSchemaDatatype*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_NUMERIC10FACETSCHECKER_CHECKVALUEFACETS_OFFSET_3);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Exception* CallVirtual_CheckValueFacets_3(::System::Int64 a1, ::System::Xml::Schema::XmlSchemaDatatype* a2) {
        return ::unitysdk::invoke_virtual<::System::Exception*>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2);
    }
    using Fn_CheckValueFacets_4 = ::System::Exception* (*)(void*, ::System::Int32, ::System::Xml::Schema::XmlSchemaDatatype*, const ::MethodInfo*);
    struct Hook_CheckValueFacets_4 { static constexpr ::std::uintptr_t rva = 0x2106D110u; static constexpr int slot = 8; static constexpr ::std::string_view name = "CheckValueFacets"; using Fn = Fn_CheckValueFacets_4; };
    ::System::Exception* CheckValueFacets_4(::System::Int32 a1, ::System::Xml::Schema::XmlSchemaDatatype* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_NUMERIC10FACETSCHECKER_CHECKVALUEFACETS_OFFSET_4 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Exception* (*)(void*, ::System::Int32, ::System::Xml::Schema::XmlSchemaDatatype*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_NUMERIC10FACETSCHECKER_CHECKVALUEFACETS_OFFSET_4);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Exception* CallVirtual_CheckValueFacets_4(::System::Int32 a1, ::System::Xml::Schema::XmlSchemaDatatype* a2) {
        return ::unitysdk::invoke_virtual<::System::Exception*>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2);
    }
    using Fn_CheckValueFacets_5 = ::System::Exception* (*)(void*, ::System::Int16, ::System::Xml::Schema::XmlSchemaDatatype*, const ::MethodInfo*);
    struct Hook_CheckValueFacets_5 { static constexpr ::std::uintptr_t rva = 0x2106D180u; static constexpr int slot = 9; static constexpr ::std::string_view name = "CheckValueFacets"; using Fn = Fn_CheckValueFacets_5; };
    ::System::Exception* CheckValueFacets_5(::System::Int16 a1, ::System::Xml::Schema::XmlSchemaDatatype* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_NUMERIC10FACETSCHECKER_CHECKVALUEFACETS_OFFSET_5 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Exception* (*)(void*, ::System::Int16, ::System::Xml::Schema::XmlSchemaDatatype*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_NUMERIC10FACETSCHECKER_CHECKVALUEFACETS_OFFSET_5);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Exception* CallVirtual_CheckValueFacets_5(::System::Int16 a1, ::System::Xml::Schema::XmlSchemaDatatype* a2) {
        return ::unitysdk::invoke_virtual<::System::Exception*>(reinterpret_cast<::Il2CppObject*>(this), 9, a1, a2);
    }
    using Fn_MatchEnumeration = ::System::Boolean (*)(void*, ::Il2CppObject*, ::System::Collections::ArrayList*, ::System::Xml::Schema::XmlSchemaDatatype*, const ::MethodInfo*);
    struct Hook_MatchEnumeration { static constexpr ::std::uintptr_t rva = 0x2106D1F0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "MatchEnumeration"; using Fn = Fn_MatchEnumeration; };
    ::System::Boolean MatchEnumeration(::Il2CppObject* a1, ::System::Collections::ArrayList* a2, ::System::Xml::Schema::XmlSchemaDatatype* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_NUMERIC10FACETSCHECKER_MATCHENUMERATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, ::System::Collections::ArrayList*, ::System::Xml::Schema::XmlSchemaDatatype*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_NUMERIC10FACETSCHECKER_MATCHENUMERATION_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MatchEnumeration(::Il2CppObject* a1, ::System::Collections::ArrayList* a2, ::System::Xml::Schema::XmlSchemaDatatype* a3) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 17, a1, a2, a3);
    }
    using Fn_MatchEnumeration_2 = ::System::Boolean (*)(void*, ::System::Decimal, ::System::Collections::ArrayList*, ::System::Xml::Schema::XmlValueConverter*, const ::MethodInfo*);
    struct Hook_MatchEnumeration_2 { static constexpr ::std::uintptr_t rva = 0x2106CE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MatchEnumeration"; using Fn = Fn_MatchEnumeration_2; };
    ::System::Boolean MatchEnumeration_2(::System::Decimal a1, ::System::Collections::ArrayList* a2, ::System::Xml::Schema::XmlValueConverter* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_NUMERIC10FACETSCHECKER_MATCHENUMERATION_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Decimal, ::System::Collections::ArrayList*, ::System::Xml::Schema::XmlValueConverter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_NUMERIC10FACETSCHECKER_MATCHENUMERATION_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_CheckTotalAndFractionDigits = ::System::Exception* (*)(void*, ::System::Decimal, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CheckTotalAndFractionDigits { static constexpr ::std::uintptr_t rva = 0x21063F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckTotalAndFractionDigits"; using Fn = Fn_CheckTotalAndFractionDigits; };
    ::System::Exception* CheckTotalAndFractionDigits(::System::Decimal a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Boolean a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_NUMERIC10FACETSCHECKER_CHECKTOTALANDFRACTIONDIGITS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Exception* (*)(void*, ::System::Decimal, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_NUMERIC10FACETSCHECKER_CHECKTOTALANDFRACTIONDIGITS_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Numeric10FacetsChecker) == 0x30, "Numeric10FacetsChecker size mismatch");
static_assert(offsetof(Numeric10FacetsChecker, maxValue) == 0x10, "Numeric10FacetsChecker.maxValue offset mismatch");
static_assert(offsetof(Numeric10FacetsChecker, minValue) == 0x20, "Numeric10FacetsChecker.minValue offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml::Schema
