#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Xml_F1C3E4/co/ConformanceLevel.h"
#include "unitysdk/types/System_Xml_F1C3E4/dt/DtdProcessing.h"
#include "unitysdk/types/System_Xml_F1C3E4/va/ValidationType.h"
#include "unitysdk/types/System_Xml_F1C3E4/xm/XmlSchemaValidationFlags.h"

#define SYSTEM_XML_XMLREADERSETTINGS_CTOR_OFFSET UNITYSDK_OFFSET(0x2112FC70)
#define SYSTEM_XML_XMLREADERSETTINGS_SET_NAMETABLE_OFFSET UNITYSDK_OFFSET(0x2112FD90)
#define SYSTEM_XML_XMLREADERSETTINGS_SET_ISXMLRESOLVERSET_OFFSET UNITYSDK_OFFSET(0x2112FE80)
#define SYSTEM_XML_XMLREADERSETTINGS_SET_XMLRESOLVER_OFFSET UNITYSDK_OFFSET(0x2112FE90)
#define SYSTEM_XML_XMLREADERSETTINGS_GETXMLRESOLVER_OFFSET UNITYSDK_OFFSET(0x2112FEE0)
#define SYSTEM_XML_XMLREADERSETTINGS_SET_LINENUMBEROFFSET_OFFSET UNITYSDK_OFFSET(0x2112FEF0)
#define SYSTEM_XML_XMLREADERSETTINGS_SET_LINEPOSITIONOFFSET_OFFSET UNITYSDK_OFFSET(0x2112FF30)
#define SYSTEM_XML_XMLREADERSETTINGS_SET_CONFORMANCELEVEL_OFFSET UNITYSDK_OFFSET(0x2112FF70)
#define SYSTEM_XML_XMLREADERSETTINGS_SET_CHECKCHARACTERS_OFFSET UNITYSDK_OFFSET(0x2112FFF0)
#define SYSTEM_XML_XMLREADERSETTINGS_SET_MAXCHARACTERSINDOCUMENT_OFFSET UNITYSDK_OFFSET(0x21130030)
#define SYSTEM_XML_XMLREADERSETTINGS_SET_MAXCHARACTERSFROMENTITIES_OFFSET UNITYSDK_OFFSET(0x211300B0)
#define SYSTEM_XML_XMLREADERSETTINGS_SET_IGNOREWHITESPACE_OFFSET UNITYSDK_OFFSET(0x21130130)
#define SYSTEM_XML_XMLREADERSETTINGS_SET_IGNOREPROCESSINGINSTRUCTIONS_OFFSET UNITYSDK_OFFSET(0x21130170)
#define SYSTEM_XML_XMLREADERSETTINGS_SET_IGNORECOMMENTS_OFFSET UNITYSDK_OFFSET(0x211301B0)
#define SYSTEM_XML_XMLREADERSETTINGS_SET_DTDPROCESSING_OFFSET UNITYSDK_OFFSET(0x211301F0)
#define SYSTEM_XML_XMLREADERSETTINGS_GET_VALIDATIONTYPE_OFFSET UNITYSDK_OFFSET(0x21130270)
#define SYSTEM_XML_XMLREADERSETTINGS_GET_SCHEMAS_OFFSET UNITYSDK_OFFSET(0x2111ACD0)
#define SYSTEM_XML_XMLREADERSETTINGS_SET_READONLY_OFFSET UNITYSDK_OFFSET(0x21130280)
#define SYSTEM_XML_XMLREADERSETTINGS_CHECKREADONLY_OFFSET UNITYSDK_OFFSET(0x2112FDE0)
#define SYSTEM_XML_XMLREADERSETTINGS_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x2112FD00)
#define SYSTEM_XML_XMLREADERSETTINGS_INITIALIZE_OFFSET_2 UNITYSDK_OFFSET(0x21130290)
#define SYSTEM_XML_XMLREADERSETTINGS_CREATEDEFAULTRESOLVER_OFFSET UNITYSDK_OFFSET(0x21130320)
#define SYSTEM_XML_XMLREADERSETTINGS_ENABLELEGACYXMLSETTINGS_OFFSET UNITYSDK_OFFSET(0x21130360)

namespace System::Xml {
namespace offsets {
struct XmlReaderSettings_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1842u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_schemas = 0x10u;
    static constexpr ::std::size_t kField_xmlResolver = 0x18u;
    static constexpr ::std::size_t kField_nameTable = 0x20u;
    static constexpr ::std::size_t kField_validationType = 0x28u;
    static constexpr ::std::size_t kField_conformanceLevel = 0x2Cu;
    static constexpr ::std::size_t kField_linePositionOffset = 0x30u;
    static constexpr ::std::size_t kField_m_IsXmlResolverSet_k_u_BackingField = 0x34u;
    static constexpr ::std::size_t kField_isReadOnly = 0x35u;
    static constexpr ::std::size_t kField_ignorePIs = 0x36u;
    static constexpr ::std::size_t kField_closeInput = 0x37u;
    static constexpr ::std::size_t kField_ignoreComments = 0x38u;
    static constexpr ::std::size_t kField_ignoreWhitespace = 0x39u;
    static constexpr ::std::size_t kField_checkCharacters = 0x3Au;
    static constexpr ::std::size_t kField_useAsync = 0x3Bu;
    static constexpr ::std::size_t kField_validationFlags = 0x3Cu;
    static constexpr ::std::size_t kField_maxCharactersInDocument = 0x40u;
    static constexpr ::std::size_t kField_maxCharactersFromEntities = 0x48u;
    static constexpr ::std::size_t kField_dtdProcessing = 0x50u;
    static constexpr ::std::size_t kField_lineNumberOffset = 0x54u;
    static constexpr ::std::uint32_t kStatic_s_enableLegacyXmlSettings = 0xCF70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2112FC70u;
    static constexpr ::std::uintptr_t kRva_set_NameTable = 0x2112FD90u;
    static constexpr ::std::uintptr_t kRva_set_IsXmlResolverSet = 0x2112FE80u;
    static constexpr ::std::uintptr_t kRva_set_XmlResolver = 0x2112FE90u;
    static constexpr ::std::uintptr_t kRva_GetXmlResolver = 0x2112FEE0u;
    static constexpr ::std::uintptr_t kRva_set_LineNumberOffset = 0x2112FEF0u;
    static constexpr ::std::uintptr_t kRva_set_LinePositionOffset = 0x2112FF30u;
    static constexpr ::std::uintptr_t kRva_set_ConformanceLevel = 0x2112FF70u;
    static constexpr ::std::uintptr_t kRva_set_CheckCharacters = 0x2112FFF0u;
    static constexpr ::std::uintptr_t kRva_set_MaxCharactersInDocument = 0x21130030u;
    static constexpr ::std::uintptr_t kRva_set_MaxCharactersFromEntities = 0x211300B0u;
    static constexpr ::std::uintptr_t kRva_set_IgnoreWhitespace = 0x21130130u;
    static constexpr ::std::uintptr_t kRva_set_IgnoreProcessingInstructions = 0x21130170u;
    static constexpr ::std::uintptr_t kRva_set_IgnoreComments = 0x211301B0u;
    static constexpr ::std::uintptr_t kRva_set_DtdProcessing = 0x211301F0u;
    static constexpr ::std::uintptr_t kRva_get_ValidationType = 0x21130270u;
    static constexpr ::std::uintptr_t kRva_get_Schemas = 0x2111ACD0u;
    static constexpr ::std::uintptr_t kRva_set_ReadOnly = 0x21130280u;
    static constexpr ::std::uintptr_t kRva_CheckReadOnly = 0x2112FDE0u;
    static constexpr ::std::uintptr_t kRva_Initialize = 0x2112FD00u;
    static constexpr ::std::uintptr_t kRva_Initialize_2 = 0x21130290u;
    static constexpr ::std::uintptr_t kRva_CreateDefaultResolver = 0x21130320u;
    static constexpr ::std::uintptr_t kRva_EnableLegacyXmlSettings = 0x21130360u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XmlReaderSettings_TypeDefinitionIndex = 1842u;
#pragma pack(push, 1)
class XmlReaderSettings : public ::Il2CppObject {
public:
    ::System::Xml::Schema::XmlSchemaSet* schemas; // 0x10
    ::System::Xml::XmlResolver* xmlResolver; // 0x18
    ::System::Xml::XmlNameTable* nameTable; // 0x20
    ::System::Xml::ValidationType validationType; // 0x28
    ::System::Xml::ConformanceLevel conformanceLevel; // 0x2C
    ::System::Int32 linePositionOffset; // 0x30
    ::System::Boolean m_IsXmlResolverSet_k_u_BackingField; // 0x34
    ::System::Boolean isReadOnly; // 0x35
    ::System::Boolean ignorePIs; // 0x36
    ::System::Boolean closeInput; // 0x37
    ::System::Boolean ignoreComments; // 0x38
    ::System::Boolean ignoreWhitespace; // 0x39
    ::System::Boolean checkCharacters; // 0x3A
    ::System::Boolean useAsync; // 0x3B
    ::System::Xml::Schema::XmlSchemaValidationFlags validationFlags; // 0x3C
    ::System::Int64 maxCharactersInDocument; // 0x40
    ::System::Int64 maxCharactersFromEntities; // 0x48
    ::System::Xml::DtdProcessing dtdProcessing; // 0x50
    ::System::Int32 lineNumberOffset; // 0x54
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_s_enableLegacyXmlSettings() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(XmlReaderSettings_TypeDefinitionIndex, 0xCF70u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2112FC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLREADERSETTINGS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLREADERSETTINGS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NameTable = ::System::Void (*)(void*, ::System::Xml::XmlNameTable*, const ::MethodInfo*);
    struct Hook_set_NameTable { static constexpr ::std::uintptr_t rva = 0x2112FD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NameTable"; using Fn = Fn_set_NameTable; };
    ::System::Void set_NameTable(::System::Xml::XmlNameTable* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLREADERSETTINGS_SET_NAMETABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::XmlNameTable*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLREADERSETTINGS_SET_NAMETABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_IsXmlResolverSet = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsXmlResolverSet { static constexpr ::std::uintptr_t rva = 0x2112FE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsXmlResolverSet"; using Fn = Fn_set_IsXmlResolverSet; };
    ::System::Void set_IsXmlResolverSet(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLREADERSETTINGS_SET_ISXMLRESOLVERSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLREADERSETTINGS_SET_ISXMLRESOLVERSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_XmlResolver = ::System::Void (*)(void*, ::System::Xml::XmlResolver*, const ::MethodInfo*);
    struct Hook_set_XmlResolver { static constexpr ::std::uintptr_t rva = 0x2112FE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_XmlResolver"; using Fn = Fn_set_XmlResolver; };
    ::System::Void set_XmlResolver(::System::Xml::XmlResolver* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLREADERSETTINGS_SET_XMLRESOLVER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::XmlResolver*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLREADERSETTINGS_SET_XMLRESOLVER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetXmlResolver = ::System::Xml::XmlResolver* (*)(void*, const ::MethodInfo*);
    struct Hook_GetXmlResolver { static constexpr ::std::uintptr_t rva = 0x2112FEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetXmlResolver"; using Fn = Fn_GetXmlResolver; };
    ::System::Xml::XmlResolver* GetXmlResolver(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLREADERSETTINGS_GETXMLRESOLVER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::XmlResolver* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLREADERSETTINGS_GETXMLRESOLVER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LineNumberOffset = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_LineNumberOffset { static constexpr ::std::uintptr_t rva = 0x2112FEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LineNumberOffset"; using Fn = Fn_set_LineNumberOffset; };
    ::System::Void set_LineNumberOffset(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLREADERSETTINGS_SET_LINENUMBEROFFSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLREADERSETTINGS_SET_LINENUMBEROFFSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_LinePositionOffset = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_LinePositionOffset { static constexpr ::std::uintptr_t rva = 0x2112FF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LinePositionOffset"; using Fn = Fn_set_LinePositionOffset; };
    ::System::Void set_LinePositionOffset(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLREADERSETTINGS_SET_LINEPOSITIONOFFSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLREADERSETTINGS_SET_LINEPOSITIONOFFSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_ConformanceLevel = ::System::Void (*)(void*, ::System::Xml::ConformanceLevel, const ::MethodInfo*);
    struct Hook_set_ConformanceLevel { static constexpr ::std::uintptr_t rva = 0x2112FF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ConformanceLevel"; using Fn = Fn_set_ConformanceLevel; };
    ::System::Void set_ConformanceLevel(::System::Xml::ConformanceLevel a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLREADERSETTINGS_SET_CONFORMANCELEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::ConformanceLevel, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLREADERSETTINGS_SET_CONFORMANCELEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_CheckCharacters = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_CheckCharacters { static constexpr ::std::uintptr_t rva = 0x2112FFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CheckCharacters"; using Fn = Fn_set_CheckCharacters; };
    ::System::Void set_CheckCharacters(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLREADERSETTINGS_SET_CHECKCHARACTERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLREADERSETTINGS_SET_CHECKCHARACTERS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_MaxCharactersInDocument = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_set_MaxCharactersInDocument { static constexpr ::std::uintptr_t rva = 0x21130030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MaxCharactersInDocument"; using Fn = Fn_set_MaxCharactersInDocument; };
    ::System::Void set_MaxCharactersInDocument(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLREADERSETTINGS_SET_MAXCHARACTERSINDOCUMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLREADERSETTINGS_SET_MAXCHARACTERSINDOCUMENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_MaxCharactersFromEntities = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_set_MaxCharactersFromEntities { static constexpr ::std::uintptr_t rva = 0x211300B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MaxCharactersFromEntities"; using Fn = Fn_set_MaxCharactersFromEntities; };
    ::System::Void set_MaxCharactersFromEntities(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLREADERSETTINGS_SET_MAXCHARACTERSFROMENTITIES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLREADERSETTINGS_SET_MAXCHARACTERSFROMENTITIES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_IgnoreWhitespace = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IgnoreWhitespace { static constexpr ::std::uintptr_t rva = 0x21130130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IgnoreWhitespace"; using Fn = Fn_set_IgnoreWhitespace; };
    ::System::Void set_IgnoreWhitespace(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLREADERSETTINGS_SET_IGNOREWHITESPACE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLREADERSETTINGS_SET_IGNOREWHITESPACE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_IgnoreProcessingInstructions = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IgnoreProcessingInstructions { static constexpr ::std::uintptr_t rva = 0x21130170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IgnoreProcessingInstructions"; using Fn = Fn_set_IgnoreProcessingInstructions; };
    ::System::Void set_IgnoreProcessingInstructions(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLREADERSETTINGS_SET_IGNOREPROCESSINGINSTRUCTIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLREADERSETTINGS_SET_IGNOREPROCESSINGINSTRUCTIONS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_IgnoreComments = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IgnoreComments { static constexpr ::std::uintptr_t rva = 0x211301B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IgnoreComments"; using Fn = Fn_set_IgnoreComments; };
    ::System::Void set_IgnoreComments(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLREADERSETTINGS_SET_IGNORECOMMENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLREADERSETTINGS_SET_IGNORECOMMENTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_DtdProcessing = ::System::Void (*)(void*, ::System::Xml::DtdProcessing, const ::MethodInfo*);
    struct Hook_set_DtdProcessing { static constexpr ::std::uintptr_t rva = 0x211301F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DtdProcessing"; using Fn = Fn_set_DtdProcessing; };
    ::System::Void set_DtdProcessing(::System::Xml::DtdProcessing a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLREADERSETTINGS_SET_DTDPROCESSING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::DtdProcessing, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLREADERSETTINGS_SET_DTDPROCESSING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ValidationType = ::System::Xml::ValidationType (*)(void*, const ::MethodInfo*);
    struct Hook_get_ValidationType { static constexpr ::std::uintptr_t rva = 0x21130270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ValidationType"; using Fn = Fn_get_ValidationType; };
    ::System::Xml::ValidationType get_ValidationType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLREADERSETTINGS_GET_VALIDATIONTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::ValidationType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLREADERSETTINGS_GET_VALIDATIONTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Schemas = ::System::Xml::Schema::XmlSchemaSet* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Schemas { static constexpr ::std::uintptr_t rva = 0x2111ACD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Schemas"; using Fn = Fn_get_Schemas; };
    ::System::Xml::Schema::XmlSchemaSet* get_Schemas(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLREADERSETTINGS_GET_SCHEMAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Schema::XmlSchemaSet* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLREADERSETTINGS_GET_SCHEMAS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ReadOnly = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_ReadOnly { static constexpr ::std::uintptr_t rva = 0x21130280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ReadOnly"; using Fn = Fn_set_ReadOnly; };
    ::System::Void set_ReadOnly(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLREADERSETTINGS_SET_READONLY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLREADERSETTINGS_SET_READONLY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CheckReadOnly = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_CheckReadOnly { static constexpr ::std::uintptr_t rva = 0x2112FDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckReadOnly"; using Fn = Fn_CheckReadOnly; };
    ::System::Void CheckReadOnly(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLREADERSETTINGS_CHECKREADONLY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLREADERSETTINGS_CHECKREADONLY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Initialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0x2112FD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLREADERSETTINGS_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLREADERSETTINGS_INITIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Initialize_2 = ::System::Void (*)(void*, ::System::Xml::XmlResolver*, const ::MethodInfo*);
    struct Hook_Initialize_2 { static constexpr ::std::uintptr_t rva = 0x21130290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize_2; };
    ::System::Void Initialize_2(::System::Xml::XmlResolver* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLREADERSETTINGS_INITIALIZE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::XmlResolver*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLREADERSETTINGS_INITIALIZE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CreateDefaultResolver = ::System::Xml::XmlResolver* (*)(const ::MethodInfo*);
    struct Hook_CreateDefaultResolver { static constexpr ::std::uintptr_t rva = 0x21130320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateDefaultResolver"; using Fn = Fn_CreateDefaultResolver; };
    static ::System::Xml::XmlResolver* CreateDefaultResolver(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLREADERSETTINGS_CREATEDEFAULTRESOLVER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::XmlResolver* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLREADERSETTINGS_CREATEDEFAULTRESOLVER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_EnableLegacyXmlSettings = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_EnableLegacyXmlSettings { static constexpr ::std::uintptr_t rva = 0x21130360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnableLegacyXmlSettings"; using Fn = Fn_EnableLegacyXmlSettings; };
    static ::System::Boolean EnableLegacyXmlSettings(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLREADERSETTINGS_ENABLELEGACYXMLSETTINGS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLREADERSETTINGS_ENABLELEGACYXMLSETTINGS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XmlReaderSettings) == 0x58, "XmlReaderSettings size mismatch");
static_assert(offsetof(XmlReaderSettings, schemas) == 0x10, "XmlReaderSettings.schemas offset mismatch");
static_assert(offsetof(XmlReaderSettings, xmlResolver) == 0x18, "XmlReaderSettings.xmlResolver offset mismatch");
static_assert(offsetof(XmlReaderSettings, nameTable) == 0x20, "XmlReaderSettings.nameTable offset mismatch");
static_assert(offsetof(XmlReaderSettings, validationType) == 0x28, "XmlReaderSettings.validationType offset mismatch");
static_assert(offsetof(XmlReaderSettings, conformanceLevel) == 0x2C, "XmlReaderSettings.conformanceLevel offset mismatch");
static_assert(offsetof(XmlReaderSettings, linePositionOffset) == 0x30, "XmlReaderSettings.linePositionOffset offset mismatch");
static_assert(offsetof(XmlReaderSettings, m_IsXmlResolverSet_k_u_BackingField) == 0x34, "XmlReaderSettings.m_IsXmlResolverSet_k_u_BackingField offset mismatch");
static_assert(offsetof(XmlReaderSettings, isReadOnly) == 0x35, "XmlReaderSettings.isReadOnly offset mismatch");
static_assert(offsetof(XmlReaderSettings, ignorePIs) == 0x36, "XmlReaderSettings.ignorePIs offset mismatch");
static_assert(offsetof(XmlReaderSettings, closeInput) == 0x37, "XmlReaderSettings.closeInput offset mismatch");
static_assert(offsetof(XmlReaderSettings, ignoreComments) == 0x38, "XmlReaderSettings.ignoreComments offset mismatch");
static_assert(offsetof(XmlReaderSettings, ignoreWhitespace) == 0x39, "XmlReaderSettings.ignoreWhitespace offset mismatch");
static_assert(offsetof(XmlReaderSettings, checkCharacters) == 0x3A, "XmlReaderSettings.checkCharacters offset mismatch");
static_assert(offsetof(XmlReaderSettings, useAsync) == 0x3B, "XmlReaderSettings.useAsync offset mismatch");
static_assert(offsetof(XmlReaderSettings, validationFlags) == 0x3C, "XmlReaderSettings.validationFlags offset mismatch");
static_assert(offsetof(XmlReaderSettings, maxCharactersInDocument) == 0x40, "XmlReaderSettings.maxCharactersInDocument offset mismatch");
static_assert(offsetof(XmlReaderSettings, maxCharactersFromEntities) == 0x48, "XmlReaderSettings.maxCharactersFromEntities offset mismatch");
static_assert(offsetof(XmlReaderSettings, dtdProcessing) == 0x50, "XmlReaderSettings.dtdProcessing offset mismatch");
static_assert(offsetof(XmlReaderSettings, lineNumberOffset) == 0x54, "XmlReaderSettings.lineNumberOffset offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml
