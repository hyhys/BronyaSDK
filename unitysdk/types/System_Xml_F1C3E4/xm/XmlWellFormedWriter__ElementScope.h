#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Xml_F1C3E4/xm/XmlSpace.h"

#define SYSTEM_XML_XMLWELLFORMEDWRITER_ELEMENTSCOPE_SET_OFFSET UNITYSDK_OFFSET(0x3EF7EC0)
#define SYSTEM_XML_XMLWELLFORMEDWRITER_ELEMENTSCOPE_WRITEENDELEMENT_OFFSET UNITYSDK_OFFSET(0x3EF7EF0)
#define SYSTEM_XML_XMLWELLFORMEDWRITER_ELEMENTSCOPE_WRITEFULLENDELEMENT_OFFSET UNITYSDK_OFFSET(0x3EF7FA0)

namespace System::Xml {
namespace offsets {
struct XmlWellFormedWriter__ElementScope_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1875u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_prevNSTop = 0x0u;
    static constexpr ::std::size_t kField_prefix = 0x8u;
    static constexpr ::std::size_t kField_localName = 0x10u;
    static constexpr ::std::size_t kField_namespaceUri = 0x18u;
    static constexpr ::std::size_t kField_xmlSpace = 0x20u;
    static constexpr ::std::size_t kField_xmlLang = 0x28u;
    static constexpr ::std::uintptr_t kRva_Set = 0x3EF7EC0u;
    static constexpr ::std::uintptr_t kRva_WriteEndElement = 0x3EF7EF0u;
    static constexpr ::std::uintptr_t kRva_WriteFullEndElement = 0x3EF7FA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XmlWellFormedWriter__ElementScope_TypeDefinitionIndex = 1875u;
#pragma pack(push, 1)
struct XmlWellFormedWriter__ElementScope {
    ::System::Int32 prevNSTop; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::System::String* prefix; // 0x8
    ::System::String* localName; // 0x10
    ::System::String* namespaceUri; // 0x18
    ::System::Xml::XmlSpace xmlSpace; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::System::String* xmlLang; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Set = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Set { static constexpr ::std::uintptr_t rva = 0x3EF7EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Set"; using Fn = Fn_Set; };
    ::System::Void Set(::System::String* a1, ::System::String* a2, ::System::String* a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLWELLFORMEDWRITER_ELEMENTSCOPE_SET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLWELLFORMEDWRITER_ELEMENTSCOPE_SET_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_WriteEndElement = ::System::Void (*)(void*, ::System::Xml::XmlRawWriter*, const ::MethodInfo*);
    struct Hook_WriteEndElement { static constexpr ::std::uintptr_t rva = 0x3EF7EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteEndElement"; using Fn = Fn_WriteEndElement; };
    ::System::Void WriteEndElement(::System::Xml::XmlRawWriter* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLWELLFORMEDWRITER_ELEMENTSCOPE_WRITEENDELEMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::XmlRawWriter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLWELLFORMEDWRITER_ELEMENTSCOPE_WRITEENDELEMENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_WriteFullEndElement = ::System::Void (*)(void*, ::System::Xml::XmlRawWriter*, const ::MethodInfo*);
    struct Hook_WriteFullEndElement { static constexpr ::std::uintptr_t rva = 0x3EF7FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteFullEndElement"; using Fn = Fn_WriteFullEndElement; };
    ::System::Void WriteFullEndElement(::System::Xml::XmlRawWriter* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLWELLFORMEDWRITER_ELEMENTSCOPE_WRITEFULLENDELEMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::XmlRawWriter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLWELLFORMEDWRITER_ELEMENTSCOPE_WRITEFULLENDELEMENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XmlWellFormedWriter__ElementScope) == 0x30, "XmlWellFormedWriter__ElementScope size mismatch");
static_assert(offsetof(XmlWellFormedWriter__ElementScope, prevNSTop) == 0x0, "XmlWellFormedWriter__ElementScope.prevNSTop offset mismatch");
static_assert(offsetof(XmlWellFormedWriter__ElementScope, prefix) == 0x8, "XmlWellFormedWriter__ElementScope.prefix offset mismatch");
static_assert(offsetof(XmlWellFormedWriter__ElementScope, localName) == 0x10, "XmlWellFormedWriter__ElementScope.localName offset mismatch");
static_assert(offsetof(XmlWellFormedWriter__ElementScope, namespaceUri) == 0x18, "XmlWellFormedWriter__ElementScope.namespaceUri offset mismatch");
static_assert(offsetof(XmlWellFormedWriter__ElementScope, xmlSpace) == 0x20, "XmlWellFormedWriter__ElementScope.xmlSpace offset mismatch");
static_assert(offsetof(XmlWellFormedWriter__ElementScope, xmlLang) == 0x28, "XmlWellFormedWriter__ElementScope.xmlLang offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml
