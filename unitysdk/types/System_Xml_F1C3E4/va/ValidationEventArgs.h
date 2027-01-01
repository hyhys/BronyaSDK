#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Xml_F1C3E4/xm/XmlSeverityType.h"
#include "unitysdk/types/mscorlib_137265/ev/EventArgs.h"

#define SYSTEM_XML_SCHEMA_VALIDATIONEVENTARGS_GET_SEVERITY_OFFSET UNITYSDK_OFFSET(0x210779E0)
#define SYSTEM_XML_SCHEMA_VALIDATIONEVENTARGS_GET_EXCEPTION_OFFSET UNITYSDK_OFFSET(0x210779F0)

namespace System::Xml::Schema {
namespace offsets {
struct ValidationEventArgs_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2178u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ex = 0x10u;
    static constexpr ::std::size_t kField_severity = 0x18u;
    static constexpr ::std::uintptr_t kRva_get_Severity = 0x210779E0u;
    static constexpr ::std::uintptr_t kRva_get_Exception = 0x210779F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ValidationEventArgs_TypeDefinitionIndex = 2178u;
#pragma pack(push, 1)
class ValidationEventArgs : public ::System::EventArgs {
public:
    ::System::Xml::Schema::XmlSchemaException* ex; // 0x10
    ::System::Xml::Schema::XmlSeverityType severity; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_Severity = ::System::Xml::Schema::XmlSeverityType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Severity { static constexpr ::std::uintptr_t rva = 0x210779E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Severity"; using Fn = Fn_get_Severity; };
    ::System::Xml::Schema::XmlSeverityType get_Severity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_VALIDATIONEVENTARGS_GET_SEVERITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Schema::XmlSeverityType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_VALIDATIONEVENTARGS_GET_SEVERITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Exception = ::System::Xml::Schema::XmlSchemaException* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Exception { static constexpr ::std::uintptr_t rva = 0x210779F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Exception"; using Fn = Fn_get_Exception; };
    ::System::Xml::Schema::XmlSchemaException* get_Exception(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_VALIDATIONEVENTARGS_GET_EXCEPTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Schema::XmlSchemaException* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_VALIDATIONEVENTARGS_GET_EXCEPTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ValidationEventArgs) == 0x20, "ValidationEventArgs size mismatch");
static_assert(offsetof(ValidationEventArgs, ex) == 0x10, "ValidationEventArgs.ex offset mismatch");
static_assert(offsetof(ValidationEventArgs, severity) == 0x18, "ValidationEventArgs.severity offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml::Schema
