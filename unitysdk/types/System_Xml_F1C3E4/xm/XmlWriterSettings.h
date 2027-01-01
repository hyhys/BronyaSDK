#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Xml_F1C3E4/co/ConformanceLevel.h"
#include "unitysdk/types/System_Xml_F1C3E4/na/NamespaceHandling.h"
#include "unitysdk/types/System_Xml_F1C3E4/ne/NewLineHandling.h"
#include "unitysdk/types/System_Xml_F1C3E4/tr/TriState.h"
#include "unitysdk/types/System_Xml_F1C3E4/xm/XmlOutputMethod.h"
#include "unitysdk/types/System_Xml_F1C3E4/xm/XmlStandalone.h"

#define SYSTEM_XML_XMLWRITERSETTINGS_CTOR_OFFSET UNITYSDK_OFFSET(0x211636D0)
#define SYSTEM_XML_XMLWRITERSETTINGS_GET_ASYNC_OFFSET UNITYSDK_OFFSET(0x211641B0)
#define SYSTEM_XML_XMLWRITERSETTINGS_GET_ENCODING_OFFSET UNITYSDK_OFFSET(0x211641C0)
#define SYSTEM_XML_XMLWRITERSETTINGS_GET_OMITXMLDECLARATION_OFFSET UNITYSDK_OFFSET(0x211641D0)
#define SYSTEM_XML_XMLWRITERSETTINGS_SET_OMITXMLDECLARATION_OFFSET UNITYSDK_OFFSET(0x211641E0)
#define SYSTEM_XML_XMLWRITERSETTINGS_GET_NEWLINEHANDLING_OFFSET UNITYSDK_OFFSET(0x211642C0)
#define SYSTEM_XML_XMLWRITERSETTINGS_GET_NEWLINECHARS_OFFSET UNITYSDK_OFFSET(0x211642D0)
#define SYSTEM_XML_XMLWRITERSETTINGS_GET_INDENT_OFFSET UNITYSDK_OFFSET(0x211642E0)
#define SYSTEM_XML_XMLWRITERSETTINGS_SET_INDENT_OFFSET UNITYSDK_OFFSET(0x211642F0)
#define SYSTEM_XML_XMLWRITERSETTINGS_GET_INDENTCHARS_OFFSET UNITYSDK_OFFSET(0x21164340)
#define SYSTEM_XML_XMLWRITERSETTINGS_GET_NEWLINEONATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x21164350)
#define SYSTEM_XML_XMLWRITERSETTINGS_GET_CLOSEOUTPUT_OFFSET UNITYSDK_OFFSET(0x21164360)
#define SYSTEM_XML_XMLWRITERSETTINGS_GET_CONFORMANCELEVEL_OFFSET UNITYSDK_OFFSET(0x21164370)
#define SYSTEM_XML_XMLWRITERSETTINGS_SET_CONFORMANCELEVEL_OFFSET UNITYSDK_OFFSET(0x21164380)
#define SYSTEM_XML_XMLWRITERSETTINGS_GET_CHECKCHARACTERS_OFFSET UNITYSDK_OFFSET(0x21164400)
#define SYSTEM_XML_XMLWRITERSETTINGS_GET_NAMESPACEHANDLING_OFFSET UNITYSDK_OFFSET(0x21164410)
#define SYSTEM_XML_XMLWRITERSETTINGS_SET_NAMESPACEHANDLING_OFFSET UNITYSDK_OFFSET(0x21164420)
#define SYSTEM_XML_XMLWRITERSETTINGS_GET_WRITEENDDOCUMENTONCLOSE_OFFSET UNITYSDK_OFFSET(0x211644A0)
#define SYSTEM_XML_XMLWRITERSETTINGS_GET_OUTPUTMETHOD_OFFSET UNITYSDK_OFFSET(0x211644B0)
#define SYSTEM_XML_XMLWRITERSETTINGS_SET_OUTPUTMETHOD_OFFSET UNITYSDK_OFFSET(0x211644C0)
#define SYSTEM_XML_XMLWRITERSETTINGS_CLONE_OFFSET UNITYSDK_OFFSET(0x211644D0)
#define SYSTEM_XML_XMLWRITERSETTINGS_GET_CDATASECTIONELEMENTS_OFFSET UNITYSDK_OFFSET(0x211645F0)
#define SYSTEM_XML_XMLWRITERSETTINGS_GET_DONOTESCAPEURIATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x21164600)
#define SYSTEM_XML_XMLWRITERSETTINGS_GET_MERGECDATASECTIONS_OFFSET UNITYSDK_OFFSET(0x21164610)
#define SYSTEM_XML_XMLWRITERSETTINGS_GET_MEDIATYPE_OFFSET UNITYSDK_OFFSET(0x21164620)
#define SYSTEM_XML_XMLWRITERSETTINGS_GET_DOCTYPESYSTEM_OFFSET UNITYSDK_OFFSET(0x21164630)
#define SYSTEM_XML_XMLWRITERSETTINGS_GET_DOCTYPEPUBLIC_OFFSET UNITYSDK_OFFSET(0x21164640)
#define SYSTEM_XML_XMLWRITERSETTINGS_GET_STANDALONE_OFFSET UNITYSDK_OFFSET(0x21164650)
#define SYSTEM_XML_XMLWRITERSETTINGS_GET_AUTOXMLDECLARATION_OFFSET UNITYSDK_OFFSET(0x21164660)
#define SYSTEM_XML_XMLWRITERSETTINGS_GET_INDENTINTERNAL_OFFSET UNITYSDK_OFFSET(0x21164670)
#define SYSTEM_XML_XMLWRITERSETTINGS_GET_ISQUERYSPECIFIC_OFFSET UNITYSDK_OFFSET(0x21164680)
#define SYSTEM_XML_XMLWRITERSETTINGS_CREATEWRITER_OFFSET UNITYSDK_OFFSET(0x21163730)
#define SYSTEM_XML_XMLWRITERSETTINGS_CREATEWRITER_OFFSET_2 UNITYSDK_OFFSET(0x21163D30)
#define SYSTEM_XML_XMLWRITERSETTINGS_SET_READONLY_OFFSET UNITYSDK_OFFSET(0x211646C0)
#define SYSTEM_XML_XMLWRITERSETTINGS_CHECKREADONLY_OFFSET UNITYSDK_OFFSET(0x21164220)
#define SYSTEM_XML_XMLWRITERSETTINGS_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x21164080)

namespace System::Xml {
namespace offsets {
struct XmlWriterSettings_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1889u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_mediaType = 0x10u;
    static constexpr ::std::size_t kField_indentChars = 0x18u;
    static constexpr ::std::size_t kField_cdataSections = 0x20u;
    static constexpr ::std::size_t kField_docTypeSystem = 0x28u;
    static constexpr ::std::size_t kField_encoding = 0x30u;
    static constexpr ::std::size_t kField_newLineChars = 0x38u;
    static constexpr ::std::size_t kField_docTypePublic = 0x40u;
    static constexpr ::std::size_t kField_conformanceLevel = 0x48u;
    static constexpr ::std::size_t kField_newLineHandling = 0x4Cu;
    static constexpr ::std::size_t kField_omitXmlDecl = 0x50u;
    static constexpr ::std::size_t kField_doNotEscapeUriAttributes = 0x51u;
    static constexpr ::std::size_t kField_closeOutput = 0x52u;
    static constexpr ::std::size_t kField_mergeCDataSections = 0x53u;
    static constexpr ::std::size_t kField_namespaceHandling = 0x54u;
    static constexpr ::std::size_t kField_indent = 0x58u;
    static constexpr ::std::size_t kField_isReadOnly = 0x5Cu;
    static constexpr ::std::size_t kField_checkCharacters = 0x5Du;
    static constexpr ::std::size_t kField_useAsync = 0x5Eu;
    static constexpr ::std::size_t kField_autoXmlDecl = 0x5Fu;
    static constexpr ::std::size_t kField_outputMethod = 0x60u;
    static constexpr ::std::size_t kField_newLineOnAttributes = 0x64u;
    static constexpr ::std::size_t kField_writeEndDocumentOnClose = 0x65u;
    static constexpr ::std::size_t kField_standalone = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x211636D0u;
    static constexpr ::std::uintptr_t kRva_get_Async = 0x211641B0u;
    static constexpr ::std::uintptr_t kRva_get_Encoding = 0x211641C0u;
    static constexpr ::std::uintptr_t kRva_get_OmitXmlDeclaration = 0x211641D0u;
    static constexpr ::std::uintptr_t kRva_set_OmitXmlDeclaration = 0x211641E0u;
    static constexpr ::std::uintptr_t kRva_get_NewLineHandling = 0x211642C0u;
    static constexpr ::std::uintptr_t kRva_get_NewLineChars = 0x211642D0u;
    static constexpr ::std::uintptr_t kRva_get_Indent = 0x211642E0u;
    static constexpr ::std::uintptr_t kRva_set_Indent = 0x211642F0u;
    static constexpr ::std::uintptr_t kRva_get_IndentChars = 0x21164340u;
    static constexpr ::std::uintptr_t kRva_get_NewLineOnAttributes = 0x21164350u;
    static constexpr ::std::uintptr_t kRva_get_CloseOutput = 0x21164360u;
    static constexpr ::std::uintptr_t kRva_get_ConformanceLevel = 0x21164370u;
    static constexpr ::std::uintptr_t kRva_set_ConformanceLevel = 0x21164380u;
    static constexpr ::std::uintptr_t kRva_get_CheckCharacters = 0x21164400u;
    static constexpr ::std::uintptr_t kRva_get_NamespaceHandling = 0x21164410u;
    static constexpr ::std::uintptr_t kRva_set_NamespaceHandling = 0x21164420u;
    static constexpr ::std::uintptr_t kRva_get_WriteEndDocumentOnClose = 0x211644A0u;
    static constexpr ::std::uintptr_t kRva_get_OutputMethod = 0x211644B0u;
    static constexpr ::std::uintptr_t kRva_set_OutputMethod = 0x211644C0u;
    static constexpr ::std::uintptr_t kRva_Clone = 0x211644D0u;
    static constexpr ::std::uintptr_t kRva_get_CDataSectionElements = 0x211645F0u;
    static constexpr ::std::uintptr_t kRva_get_DoNotEscapeUriAttributes = 0x21164600u;
    static constexpr ::std::uintptr_t kRva_get_MergeCDataSections = 0x21164610u;
    static constexpr ::std::uintptr_t kRva_get_MediaType = 0x21164620u;
    static constexpr ::std::uintptr_t kRva_get_DocTypeSystem = 0x21164630u;
    static constexpr ::std::uintptr_t kRva_get_DocTypePublic = 0x21164640u;
    static constexpr ::std::uintptr_t kRva_get_Standalone = 0x21164650u;
    static constexpr ::std::uintptr_t kRva_get_AutoXmlDeclaration = 0x21164660u;
    static constexpr ::std::uintptr_t kRva_get_IndentInternal = 0x21164670u;
    static constexpr ::std::uintptr_t kRva_get_IsQuerySpecific = 0x21164680u;
    static constexpr ::std::uintptr_t kRva_CreateWriter = 0x21163730u;
    static constexpr ::std::uintptr_t kRva_CreateWriter_2 = 0x21163D30u;
    static constexpr ::std::uintptr_t kRva_set_ReadOnly = 0x211646C0u;
    static constexpr ::std::uintptr_t kRva_CheckReadOnly = 0x21164220u;
    static constexpr ::std::uintptr_t kRva_Initialize = 0x21164080u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XmlWriterSettings_TypeDefinitionIndex = 1889u;
#pragma pack(push, 1)
class XmlWriterSettings : public ::Il2CppObject {
public:
    ::System::String* mediaType; // 0x10
    ::System::String* indentChars; // 0x18
    ::Il2CppList<::System::Xml::XmlQualifiedName*>* cdataSections; // 0x20
    ::System::String* docTypeSystem; // 0x28
    ::System::Text::Encoding* encoding; // 0x30
    ::System::String* newLineChars; // 0x38
    ::System::String* docTypePublic; // 0x40
    ::System::Xml::ConformanceLevel conformanceLevel; // 0x48
    ::System::Xml::NewLineHandling newLineHandling; // 0x4C
    ::System::Boolean omitXmlDecl; // 0x50
    ::System::Boolean doNotEscapeUriAttributes; // 0x51
    ::System::Boolean closeOutput; // 0x52
    ::System::Boolean mergeCDataSections; // 0x53
    ::System::Xml::NamespaceHandling namespaceHandling; // 0x54
    ::System::Xml::TriState indent; // 0x58
    ::System::Boolean isReadOnly; // 0x5C
    ::System::Boolean checkCharacters; // 0x5D
    ::System::Boolean useAsync; // 0x5E
    ::System::Boolean autoXmlDecl; // 0x5F
    ::System::Xml::XmlOutputMethod outputMethod; // 0x60
    ::System::Boolean newLineOnAttributes; // 0x64
    ::System::Boolean writeEndDocumentOnClose; // 0x65
    ::std::uint8_t _pad_0x66[0x2];
    ::System::Xml::XmlStandalone standalone; // 0x68
    ::std::uint8_t _tail_pad_0x6C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x211636D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLWRITERSETTINGS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLWRITERSETTINGS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Async = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Async { static constexpr ::std::uintptr_t rva = 0x211641B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Async"; using Fn = Fn_get_Async; };
    ::System::Boolean get_Async(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLWRITERSETTINGS_GET_ASYNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLWRITERSETTINGS_GET_ASYNC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Encoding = ::System::Text::Encoding* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Encoding { static constexpr ::std::uintptr_t rva = 0x211641C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Encoding"; using Fn = Fn_get_Encoding; };
    ::System::Text::Encoding* get_Encoding(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLWRITERSETTINGS_GET_ENCODING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::Encoding* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLWRITERSETTINGS_GET_ENCODING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OmitXmlDeclaration = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_OmitXmlDeclaration { static constexpr ::std::uintptr_t rva = 0x211641D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OmitXmlDeclaration"; using Fn = Fn_get_OmitXmlDeclaration; };
    ::System::Boolean get_OmitXmlDeclaration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLWRITERSETTINGS_GET_OMITXMLDECLARATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLWRITERSETTINGS_GET_OMITXMLDECLARATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OmitXmlDeclaration = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_OmitXmlDeclaration { static constexpr ::std::uintptr_t rva = 0x211641E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OmitXmlDeclaration"; using Fn = Fn_set_OmitXmlDeclaration; };
    ::System::Void set_OmitXmlDeclaration(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLWRITERSETTINGS_SET_OMITXMLDECLARATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLWRITERSETTINGS_SET_OMITXMLDECLARATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NewLineHandling = ::System::Xml::NewLineHandling (*)(void*, const ::MethodInfo*);
    struct Hook_get_NewLineHandling { static constexpr ::std::uintptr_t rva = 0x211642C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NewLineHandling"; using Fn = Fn_get_NewLineHandling; };
    ::System::Xml::NewLineHandling get_NewLineHandling(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLWRITERSETTINGS_GET_NEWLINEHANDLING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::NewLineHandling (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLWRITERSETTINGS_GET_NEWLINEHANDLING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NewLineChars = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NewLineChars { static constexpr ::std::uintptr_t rva = 0x211642D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NewLineChars"; using Fn = Fn_get_NewLineChars; };
    ::System::String* get_NewLineChars(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLWRITERSETTINGS_GET_NEWLINECHARS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLWRITERSETTINGS_GET_NEWLINECHARS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Indent = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Indent { static constexpr ::std::uintptr_t rva = 0x211642E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Indent"; using Fn = Fn_get_Indent; };
    ::System::Boolean get_Indent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLWRITERSETTINGS_GET_INDENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLWRITERSETTINGS_GET_INDENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Indent = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_Indent { static constexpr ::std::uintptr_t rva = 0x211642F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Indent"; using Fn = Fn_set_Indent; };
    ::System::Void set_Indent(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLWRITERSETTINGS_SET_INDENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLWRITERSETTINGS_SET_INDENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IndentChars = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IndentChars { static constexpr ::std::uintptr_t rva = 0x21164340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IndentChars"; using Fn = Fn_get_IndentChars; };
    ::System::String* get_IndentChars(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLWRITERSETTINGS_GET_INDENTCHARS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLWRITERSETTINGS_GET_INDENTCHARS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NewLineOnAttributes = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_NewLineOnAttributes { static constexpr ::std::uintptr_t rva = 0x21164350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NewLineOnAttributes"; using Fn = Fn_get_NewLineOnAttributes; };
    ::System::Boolean get_NewLineOnAttributes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLWRITERSETTINGS_GET_NEWLINEONATTRIBUTES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLWRITERSETTINGS_GET_NEWLINEONATTRIBUTES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CloseOutput = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CloseOutput { static constexpr ::std::uintptr_t rva = 0x21164360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CloseOutput"; using Fn = Fn_get_CloseOutput; };
    ::System::Boolean get_CloseOutput(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLWRITERSETTINGS_GET_CLOSEOUTPUT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLWRITERSETTINGS_GET_CLOSEOUTPUT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ConformanceLevel = ::System::Xml::ConformanceLevel (*)(void*, const ::MethodInfo*);
    struct Hook_get_ConformanceLevel { static constexpr ::std::uintptr_t rva = 0x21164370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ConformanceLevel"; using Fn = Fn_get_ConformanceLevel; };
    ::System::Xml::ConformanceLevel get_ConformanceLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLWRITERSETTINGS_GET_CONFORMANCELEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::ConformanceLevel (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLWRITERSETTINGS_GET_CONFORMANCELEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ConformanceLevel = ::System::Void (*)(void*, ::System::Xml::ConformanceLevel, const ::MethodInfo*);
    struct Hook_set_ConformanceLevel { static constexpr ::std::uintptr_t rva = 0x21164380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ConformanceLevel"; using Fn = Fn_set_ConformanceLevel; };
    ::System::Void set_ConformanceLevel(::System::Xml::ConformanceLevel a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLWRITERSETTINGS_SET_CONFORMANCELEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::ConformanceLevel, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLWRITERSETTINGS_SET_CONFORMANCELEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CheckCharacters = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CheckCharacters { static constexpr ::std::uintptr_t rva = 0x21164400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CheckCharacters"; using Fn = Fn_get_CheckCharacters; };
    ::System::Boolean get_CheckCharacters(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLWRITERSETTINGS_GET_CHECKCHARACTERS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLWRITERSETTINGS_GET_CHECKCHARACTERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NamespaceHandling = ::System::Xml::NamespaceHandling (*)(void*, const ::MethodInfo*);
    struct Hook_get_NamespaceHandling { static constexpr ::std::uintptr_t rva = 0x21164410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NamespaceHandling"; using Fn = Fn_get_NamespaceHandling; };
    ::System::Xml::NamespaceHandling get_NamespaceHandling(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLWRITERSETTINGS_GET_NAMESPACEHANDLING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::NamespaceHandling (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLWRITERSETTINGS_GET_NAMESPACEHANDLING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NamespaceHandling = ::System::Void (*)(void*, ::System::Xml::NamespaceHandling, const ::MethodInfo*);
    struct Hook_set_NamespaceHandling { static constexpr ::std::uintptr_t rva = 0x21164420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NamespaceHandling"; using Fn = Fn_set_NamespaceHandling; };
    ::System::Void set_NamespaceHandling(::System::Xml::NamespaceHandling a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLWRITERSETTINGS_SET_NAMESPACEHANDLING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::NamespaceHandling, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLWRITERSETTINGS_SET_NAMESPACEHANDLING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_WriteEndDocumentOnClose = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_WriteEndDocumentOnClose { static constexpr ::std::uintptr_t rva = 0x211644A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WriteEndDocumentOnClose"; using Fn = Fn_get_WriteEndDocumentOnClose; };
    ::System::Boolean get_WriteEndDocumentOnClose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLWRITERSETTINGS_GET_WRITEENDDOCUMENTONCLOSE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLWRITERSETTINGS_GET_WRITEENDDOCUMENTONCLOSE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OutputMethod = ::System::Xml::XmlOutputMethod (*)(void*, const ::MethodInfo*);
    struct Hook_get_OutputMethod { static constexpr ::std::uintptr_t rva = 0x211644B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OutputMethod"; using Fn = Fn_get_OutputMethod; };
    ::System::Xml::XmlOutputMethod get_OutputMethod(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLWRITERSETTINGS_GET_OUTPUTMETHOD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::XmlOutputMethod (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLWRITERSETTINGS_GET_OUTPUTMETHOD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OutputMethod = ::System::Void (*)(void*, ::System::Xml::XmlOutputMethod, const ::MethodInfo*);
    struct Hook_set_OutputMethod { static constexpr ::std::uintptr_t rva = 0x211644C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OutputMethod"; using Fn = Fn_set_OutputMethod; };
    ::System::Void set_OutputMethod(::System::Xml::XmlOutputMethod a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLWRITERSETTINGS_SET_OUTPUTMETHOD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::XmlOutputMethod, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLWRITERSETTINGS_SET_OUTPUTMETHOD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Clone = ::System::Xml::XmlWriterSettings* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x211644D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::System::Xml::XmlWriterSettings* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLWRITERSETTINGS_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::XmlWriterSettings* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLWRITERSETTINGS_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CDataSectionElements = ::Il2CppList<::System::Xml::XmlQualifiedName*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CDataSectionElements { static constexpr ::std::uintptr_t rva = 0x211645F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CDataSectionElements"; using Fn = Fn_get_CDataSectionElements; };
    ::Il2CppList<::System::Xml::XmlQualifiedName*>* get_CDataSectionElements(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLWRITERSETTINGS_GET_CDATASECTIONELEMENTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::Xml::XmlQualifiedName*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLWRITERSETTINGS_GET_CDATASECTIONELEMENTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DoNotEscapeUriAttributes = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_DoNotEscapeUriAttributes { static constexpr ::std::uintptr_t rva = 0x21164600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DoNotEscapeUriAttributes"; using Fn = Fn_get_DoNotEscapeUriAttributes; };
    ::System::Boolean get_DoNotEscapeUriAttributes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLWRITERSETTINGS_GET_DONOTESCAPEURIATTRIBUTES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLWRITERSETTINGS_GET_DONOTESCAPEURIATTRIBUTES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MergeCDataSections = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_MergeCDataSections { static constexpr ::std::uintptr_t rva = 0x21164610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MergeCDataSections"; using Fn = Fn_get_MergeCDataSections; };
    ::System::Boolean get_MergeCDataSections(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLWRITERSETTINGS_GET_MERGECDATASECTIONS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLWRITERSETTINGS_GET_MERGECDATASECTIONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MediaType = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MediaType { static constexpr ::std::uintptr_t rva = 0x21164620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MediaType"; using Fn = Fn_get_MediaType; };
    ::System::String* get_MediaType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLWRITERSETTINGS_GET_MEDIATYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLWRITERSETTINGS_GET_MEDIATYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DocTypeSystem = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DocTypeSystem { static constexpr ::std::uintptr_t rva = 0x21164630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DocTypeSystem"; using Fn = Fn_get_DocTypeSystem; };
    ::System::String* get_DocTypeSystem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLWRITERSETTINGS_GET_DOCTYPESYSTEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLWRITERSETTINGS_GET_DOCTYPESYSTEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DocTypePublic = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DocTypePublic { static constexpr ::std::uintptr_t rva = 0x21164640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DocTypePublic"; using Fn = Fn_get_DocTypePublic; };
    ::System::String* get_DocTypePublic(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLWRITERSETTINGS_GET_DOCTYPEPUBLIC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLWRITERSETTINGS_GET_DOCTYPEPUBLIC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Standalone = ::System::Xml::XmlStandalone (*)(void*, const ::MethodInfo*);
    struct Hook_get_Standalone { static constexpr ::std::uintptr_t rva = 0x21164650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Standalone"; using Fn = Fn_get_Standalone; };
    ::System::Xml::XmlStandalone get_Standalone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLWRITERSETTINGS_GET_STANDALONE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::XmlStandalone (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLWRITERSETTINGS_GET_STANDALONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AutoXmlDeclaration = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_AutoXmlDeclaration { static constexpr ::std::uintptr_t rva = 0x21164660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AutoXmlDeclaration"; using Fn = Fn_get_AutoXmlDeclaration; };
    ::System::Boolean get_AutoXmlDeclaration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLWRITERSETTINGS_GET_AUTOXMLDECLARATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLWRITERSETTINGS_GET_AUTOXMLDECLARATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IndentInternal = ::System::Xml::TriState (*)(void*, const ::MethodInfo*);
    struct Hook_get_IndentInternal { static constexpr ::std::uintptr_t rva = 0x21164670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IndentInternal"; using Fn = Fn_get_IndentInternal; };
    ::System::Xml::TriState get_IndentInternal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLWRITERSETTINGS_GET_INDENTINTERNAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::TriState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLWRITERSETTINGS_GET_INDENTINTERNAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsQuerySpecific = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsQuerySpecific { static constexpr ::std::uintptr_t rva = 0x21164680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsQuerySpecific"; using Fn = Fn_get_IsQuerySpecific; };
    ::System::Boolean get_IsQuerySpecific(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLWRITERSETTINGS_GET_ISQUERYSPECIFIC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLWRITERSETTINGS_GET_ISQUERYSPECIFIC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateWriter = ::System::Xml::XmlWriter* (*)(void*, ::System::IO::Stream*, const ::MethodInfo*);
    struct Hook_CreateWriter { static constexpr ::std::uintptr_t rva = 0x21163730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateWriter"; using Fn = Fn_CreateWriter; };
    ::System::Xml::XmlWriter* CreateWriter(::System::IO::Stream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLWRITERSETTINGS_CREATEWRITER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::XmlWriter* (*)(void*, ::System::IO::Stream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLWRITERSETTINGS_CREATEWRITER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CreateWriter_2 = ::System::Xml::XmlWriter* (*)(void*, ::System::IO::TextWriter*, const ::MethodInfo*);
    struct Hook_CreateWriter_2 { static constexpr ::std::uintptr_t rva = 0x21163D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateWriter"; using Fn = Fn_CreateWriter_2; };
    ::System::Xml::XmlWriter* CreateWriter_2(::System::IO::TextWriter* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLWRITERSETTINGS_CREATEWRITER_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::XmlWriter* (*)(void*, ::System::IO::TextWriter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLWRITERSETTINGS_CREATEWRITER_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_ReadOnly = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_ReadOnly { static constexpr ::std::uintptr_t rva = 0x211646C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ReadOnly"; using Fn = Fn_set_ReadOnly; };
    ::System::Void set_ReadOnly(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLWRITERSETTINGS_SET_READONLY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLWRITERSETTINGS_SET_READONLY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CheckReadOnly = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_CheckReadOnly { static constexpr ::std::uintptr_t rva = 0x21164220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckReadOnly"; using Fn = Fn_CheckReadOnly; };
    ::System::Void CheckReadOnly(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLWRITERSETTINGS_CHECKREADONLY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLWRITERSETTINGS_CHECKREADONLY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Initialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0x21164080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLWRITERSETTINGS_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLWRITERSETTINGS_INITIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XmlWriterSettings) == 0x70, "XmlWriterSettings size mismatch");
static_assert(offsetof(XmlWriterSettings, mediaType) == 0x10, "XmlWriterSettings.mediaType offset mismatch");
static_assert(offsetof(XmlWriterSettings, indentChars) == 0x18, "XmlWriterSettings.indentChars offset mismatch");
static_assert(offsetof(XmlWriterSettings, cdataSections) == 0x20, "XmlWriterSettings.cdataSections offset mismatch");
static_assert(offsetof(XmlWriterSettings, docTypeSystem) == 0x28, "XmlWriterSettings.docTypeSystem offset mismatch");
static_assert(offsetof(XmlWriterSettings, encoding) == 0x30, "XmlWriterSettings.encoding offset mismatch");
static_assert(offsetof(XmlWriterSettings, newLineChars) == 0x38, "XmlWriterSettings.newLineChars offset mismatch");
static_assert(offsetof(XmlWriterSettings, docTypePublic) == 0x40, "XmlWriterSettings.docTypePublic offset mismatch");
static_assert(offsetof(XmlWriterSettings, conformanceLevel) == 0x48, "XmlWriterSettings.conformanceLevel offset mismatch");
static_assert(offsetof(XmlWriterSettings, newLineHandling) == 0x4C, "XmlWriterSettings.newLineHandling offset mismatch");
static_assert(offsetof(XmlWriterSettings, omitXmlDecl) == 0x50, "XmlWriterSettings.omitXmlDecl offset mismatch");
static_assert(offsetof(XmlWriterSettings, doNotEscapeUriAttributes) == 0x51, "XmlWriterSettings.doNotEscapeUriAttributes offset mismatch");
static_assert(offsetof(XmlWriterSettings, closeOutput) == 0x52, "XmlWriterSettings.closeOutput offset mismatch");
static_assert(offsetof(XmlWriterSettings, mergeCDataSections) == 0x53, "XmlWriterSettings.mergeCDataSections offset mismatch");
static_assert(offsetof(XmlWriterSettings, namespaceHandling) == 0x54, "XmlWriterSettings.namespaceHandling offset mismatch");
static_assert(offsetof(XmlWriterSettings, indent) == 0x58, "XmlWriterSettings.indent offset mismatch");
static_assert(offsetof(XmlWriterSettings, isReadOnly) == 0x5C, "XmlWriterSettings.isReadOnly offset mismatch");
static_assert(offsetof(XmlWriterSettings, checkCharacters) == 0x5D, "XmlWriterSettings.checkCharacters offset mismatch");
static_assert(offsetof(XmlWriterSettings, useAsync) == 0x5E, "XmlWriterSettings.useAsync offset mismatch");
static_assert(offsetof(XmlWriterSettings, autoXmlDecl) == 0x5F, "XmlWriterSettings.autoXmlDecl offset mismatch");
static_assert(offsetof(XmlWriterSettings, outputMethod) == 0x60, "XmlWriterSettings.outputMethod offset mismatch");
static_assert(offsetof(XmlWriterSettings, newLineOnAttributes) == 0x64, "XmlWriterSettings.newLineOnAttributes offset mismatch");
static_assert(offsetof(XmlWriterSettings, writeEndDocumentOnClose) == 0x65, "XmlWriterSettings.writeEndDocumentOnClose offset mismatch");
static_assert(offsetof(XmlWriterSettings, standalone) == 0x68, "XmlWriterSettings.standalone offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml
