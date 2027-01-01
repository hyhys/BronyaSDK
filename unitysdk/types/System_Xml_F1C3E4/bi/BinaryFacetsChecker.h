#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Xml_F1C3E4/fa/FacetsChecker.h"

#define SYSTEM_XML_SCHEMA_BINARYFACETSCHECKER_CTOR_OFFSET UNITYSDK_OFFSET(0x21052B60)
#define SYSTEM_XML_SCHEMA_BINARYFACETSCHECKER_CHECKVALUEFACETS_OFFSET UNITYSDK_OFFSET(0x21052740)
#define SYSTEM_XML_SCHEMA_BINARYFACETSCHECKER_CHECKVALUEFACETS_OFFSET_2 UNITYSDK_OFFSET(0x21052790)
#define SYSTEM_XML_SCHEMA_BINARYFACETSCHECKER_MATCHENUMERATION_OFFSET UNITYSDK_OFFSET(0x21052B00)
#define SYSTEM_XML_SCHEMA_BINARYFACETSCHECKER_MATCHENUMERATION_OFFSET_2 UNITYSDK_OFFSET(0x210528F0)

namespace System::Xml::Schema {
namespace offsets {
struct BinaryFacetsChecker_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2163u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21052B60u;
    static constexpr ::std::uintptr_t kRva_CheckValueFacets = 0x21052740u;
    static constexpr int kSlot_CheckValueFacets = 5;
    static constexpr ::std::uintptr_t kRva_CheckValueFacets_2 = 0x21052790u;
    static constexpr int kSlot_CheckValueFacets_2 = 14;
    static constexpr ::std::uintptr_t kRva_MatchEnumeration = 0x21052B00u;
    static constexpr int kSlot_MatchEnumeration = 17;
    static constexpr ::std::uintptr_t kRva_MatchEnumeration_2 = 0x210528F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BinaryFacetsChecker_TypeDefinitionIndex = 2163u;
#pragma pack(push, 1)
class BinaryFacetsChecker : public ::System::Xml::Schema::FacetsChecker {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21052B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_BINARYFACETSCHECKER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_BINARYFACETSCHECKER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckValueFacets = ::System::Exception* (*)(void*, ::Il2CppObject*, ::System::Xml::Schema::XmlSchemaDatatype*, const ::MethodInfo*);
    struct Hook_CheckValueFacets { static constexpr ::std::uintptr_t rva = 0x21052740u; static constexpr int slot = 5; static constexpr ::std::string_view name = "CheckValueFacets"; using Fn = Fn_CheckValueFacets; };
    ::System::Exception* CheckValueFacets(::Il2CppObject* a1, ::System::Xml::Schema::XmlSchemaDatatype* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_BINARYFACETSCHECKER_CHECKVALUEFACETS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Exception* (*)(void*, ::Il2CppObject*, ::System::Xml::Schema::XmlSchemaDatatype*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_BINARYFACETSCHECKER_CHECKVALUEFACETS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Exception* CallVirtual_CheckValueFacets(::Il2CppObject* a1, ::System::Xml::Schema::XmlSchemaDatatype* a2) {
        return ::unitysdk::invoke_virtual<::System::Exception*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_CheckValueFacets_2 = ::System::Exception* (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Xml::Schema::XmlSchemaDatatype*, const ::MethodInfo*);
    struct Hook_CheckValueFacets_2 { static constexpr ::std::uintptr_t rva = 0x21052790u; static constexpr int slot = 14; static constexpr ::std::string_view name = "CheckValueFacets"; using Fn = Fn_CheckValueFacets_2; };
    ::System::Exception* CheckValueFacets_2(::Il2CppArray<::System::Byte>* a1, ::System::Xml::Schema::XmlSchemaDatatype* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_BINARYFACETSCHECKER_CHECKVALUEFACETS_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Exception* (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Xml::Schema::XmlSchemaDatatype*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_BINARYFACETSCHECKER_CHECKVALUEFACETS_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Exception* CallVirtual_CheckValueFacets_2(::Il2CppArray<::System::Byte>* a1, ::System::Xml::Schema::XmlSchemaDatatype* a2) {
        return ::unitysdk::invoke_virtual<::System::Exception*>(reinterpret_cast<::Il2CppObject*>(this), 14, a1, a2);
    }
    using Fn_MatchEnumeration = ::System::Boolean (*)(void*, ::Il2CppObject*, ::System::Collections::ArrayList*, ::System::Xml::Schema::XmlSchemaDatatype*, const ::MethodInfo*);
    struct Hook_MatchEnumeration { static constexpr ::std::uintptr_t rva = 0x21052B00u; static constexpr int slot = 17; static constexpr ::std::string_view name = "MatchEnumeration"; using Fn = Fn_MatchEnumeration; };
    ::System::Boolean MatchEnumeration(::Il2CppObject* a1, ::System::Collections::ArrayList* a2, ::System::Xml::Schema::XmlSchemaDatatype* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_BINARYFACETSCHECKER_MATCHENUMERATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, ::System::Collections::ArrayList*, ::System::Xml::Schema::XmlSchemaDatatype*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_BINARYFACETSCHECKER_MATCHENUMERATION_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MatchEnumeration(::Il2CppObject* a1, ::System::Collections::ArrayList* a2, ::System::Xml::Schema::XmlSchemaDatatype* a3) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 17, a1, a2, a3);
    }
    using Fn_MatchEnumeration_2 = ::System::Boolean (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Collections::ArrayList*, ::System::Xml::Schema::XmlSchemaDatatype*, const ::MethodInfo*);
    struct Hook_MatchEnumeration_2 { static constexpr ::std::uintptr_t rva = 0x210528F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MatchEnumeration"; using Fn = Fn_MatchEnumeration_2; };
    ::System::Boolean MatchEnumeration_2(::Il2CppArray<::System::Byte>* a1, ::System::Collections::ArrayList* a2, ::System::Xml::Schema::XmlSchemaDatatype* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_BINARYFACETSCHECKER_MATCHENUMERATION_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Collections::ArrayList*, ::System::Xml::Schema::XmlSchemaDatatype*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_BINARYFACETSCHECKER_MATCHENUMERATION_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BinaryFacetsChecker) == 0x10, "BinaryFacetsChecker size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml::Schema
