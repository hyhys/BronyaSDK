#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Xml_F1C3E4/ba/BaseValidator.h"

#define SYSTEM_XML_SCHEMA_DTDVALIDATOR_CCTOR_OFFSET UNITYSDK_OFFSET(0x210694E0)
#define SYSTEM_XML_SCHEMA_DTDVALIDATOR_SETDEFAULTTYPEDVALUE_OFFSET UNITYSDK_OFFSET(0x21045780)

namespace System::Xml::Schema {
namespace offsets {
struct DtdValidator_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2153u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_namespaceManager = 0x2F170u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x210694E0u;
    static constexpr ::std::uintptr_t kRva_SetDefaultTypedValue = 0x21045780u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DtdValidator_TypeDefinitionIndex = 2153u;
#pragma pack(push, 1)
class DtdValidator : public ::System::Xml::Schema::BaseValidator {
public:
    using NamespaceManager = ::System::Xml::Schema::DtdValidator__NamespaceManager;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Xml::Schema::DtdValidator__NamespaceManager** StaticGet_namespaceManager() noexcept {
        return reinterpret_cast<::System::Xml::Schema::DtdValidator__NamespaceManager**>(::Il2CppClass::GetStaticFieldFromIndex(DtdValidator_TypeDefinitionIndex, 0x2F170u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x210694E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_DTDVALIDATOR_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_DTDVALIDATOR_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_SetDefaultTypedValue = ::System::Void (*)(::System::Xml::Schema::SchemaAttDef*, ::System::Xml::IDtdParserAdapter*, const ::MethodInfo*);
    struct Hook_SetDefaultTypedValue { static constexpr ::std::uintptr_t rva = 0x21045780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDefaultTypedValue"; using Fn = Fn_SetDefaultTypedValue; };
    static ::System::Void SetDefaultTypedValue(::System::Xml::Schema::SchemaAttDef* a1, ::System::Xml::IDtdParserAdapter* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_DTDVALIDATOR_SETDEFAULTTYPEDVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Xml::Schema::SchemaAttDef*, ::System::Xml::IDtdParserAdapter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_DTDVALIDATOR_SETDEFAULTTYPEDVALUE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DtdValidator) == 0x10, "DtdValidator size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml::Schema
