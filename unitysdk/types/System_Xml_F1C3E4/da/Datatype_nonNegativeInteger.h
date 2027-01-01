#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Xml_F1C3E4/da/Datatype_integer.h"

#define SYSTEM_XML_SCHEMA_DATATYPE_NONNEGATIVEINTEGER_CTOR_OFFSET UNITYSDK_OFFSET(0x2105A820)
#define SYSTEM_XML_SCHEMA_DATATYPE_NONNEGATIVEINTEGER_CCTOR_OFFSET UNITYSDK_OFFSET(0x21066080)
#define SYSTEM_XML_SCHEMA_DATATYPE_NONNEGATIVEINTEGER_GET_FACETSCHECKER_OFFSET UNITYSDK_OFFSET(0x21066010)
#define SYSTEM_XML_SCHEMA_DATATYPE_NONNEGATIVEINTEGER_GET_TYPECODE_OFFSET UNITYSDK_OFFSET(0x21066070)

namespace System::Xml::Schema {
namespace offsets {
struct Datatype_nonNegativeInteger_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2140u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_numeric10FacetsChecker = 0x2ED90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2105A820u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x21066080u;
    static constexpr ::std::uintptr_t kRva_get_FacetsChecker = 0x21066010u;
    static constexpr int kSlot_get_FacetsChecker = 13;
    static constexpr ::std::uintptr_t kRva_get_TypeCode = 0x21066070u;
    static constexpr int kSlot_get_TypeCode = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Datatype_nonNegativeInteger_TypeDefinitionIndex = 2140u;
#pragma pack(push, 1)
class Datatype_nonNegativeInteger : public ::System::Xml::Schema::Datatype_integer {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Xml::Schema::FacetsChecker** StaticGet_numeric10FacetsChecker() noexcept {
        return reinterpret_cast<::System::Xml::Schema::FacetsChecker**>(::Il2CppClass::GetStaticFieldFromIndex(Datatype_nonNegativeInteger_TypeDefinitionIndex, 0x2ED90u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2105A820u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_DATATYPE_NONNEGATIVEINTEGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_DATATYPE_NONNEGATIVEINTEGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x21066080u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_DATATYPE_NONNEGATIVEINTEGER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_DATATYPE_NONNEGATIVEINTEGER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_FacetsChecker = ::System::Xml::Schema::FacetsChecker* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FacetsChecker { static constexpr ::std::uintptr_t rva = 0x21066010u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_FacetsChecker"; using Fn = Fn_get_FacetsChecker; };
    ::System::Xml::Schema::FacetsChecker* get_FacetsChecker(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_DATATYPE_NONNEGATIVEINTEGER_GET_FACETSCHECKER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Schema::FacetsChecker* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_DATATYPE_NONNEGATIVEINTEGER_GET_FACETSCHECKER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Xml::Schema::FacetsChecker* CallVirtual_get_FacetsChecker() {
        return ::unitysdk::invoke_virtual<::System::Xml::Schema::FacetsChecker*>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_get_TypeCode = ::System::Xml::Schema::XmlTypeCode (*)(void*, const ::MethodInfo*);
    struct Hook_get_TypeCode { static constexpr ::std::uintptr_t rva = 0x21066070u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_TypeCode"; using Fn = Fn_get_TypeCode; };
    ::System::Xml::Schema::XmlTypeCode get_TypeCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_DATATYPE_NONNEGATIVEINTEGER_GET_TYPECODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Schema::XmlTypeCode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_DATATYPE_NONNEGATIVEINTEGER_GET_TYPECODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Xml::Schema::XmlTypeCode CallVirtual_get_TypeCode() {
        return ::unitysdk::invoke_virtual<::System::Xml::Schema::XmlTypeCode>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Datatype_nonNegativeInteger) == 0x38, "Datatype_nonNegativeInteger size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml::Schema
