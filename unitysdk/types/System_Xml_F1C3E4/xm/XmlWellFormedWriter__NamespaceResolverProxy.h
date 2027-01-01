#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_XML_XMLWELLFORMEDWRITER_NAMESPACERESOLVERPROXY_CTOR_OFFSET UNITYSDK_OFFSET(0x21158480)
#define SYSTEM_XML_XMLWELLFORMEDWRITER_NAMESPACERESOLVERPROXY_SYSTEM_XML_IXMLNAMESPACERESOLVER_LOOKUPNAMESPACE_OFFSET UNITYSDK_OFFSET(0x211626F0)
#define SYSTEM_XML_XMLWELLFORMEDWRITER_NAMESPACERESOLVERPROXY_SYSTEM_XML_IXMLNAMESPACERESOLVER_LOOKUPPREFIX_OFFSET UNITYSDK_OFFSET(0x21162710)

namespace System::Xml {
namespace offsets {
struct XmlWellFormedWriter__NamespaceResolverProxy_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1874u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_wfWriter = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21158480u;
    static constexpr ::std::uintptr_t kRva_System_Xml_IXmlNamespaceResolver_LookupNamespace = 0x211626F0u;
    static constexpr int kSlot_System_Xml_IXmlNamespaceResolver_LookupNamespace = 4;
    static constexpr ::std::uintptr_t kRva_System_Xml_IXmlNamespaceResolver_LookupPrefix = 0x21162710u;
    static constexpr int kSlot_System_Xml_IXmlNamespaceResolver_LookupPrefix = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XmlWellFormedWriter__NamespaceResolverProxy_TypeDefinitionIndex = 1874u;
#pragma pack(push, 1)
class XmlWellFormedWriter__NamespaceResolverProxy : public ::Il2CppObject {
public:
    ::System::Xml::XmlWellFormedWriter* wfWriter; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Xml::XmlWellFormedWriter*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21158480u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Xml::XmlWellFormedWriter* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLWELLFORMEDWRITER_NAMESPACERESOLVERPROXY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::XmlWellFormedWriter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLWELLFORMEDWRITER_NAMESPACERESOLVERPROXY_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_System_Xml_IXmlNamespaceResolver_LookupNamespace = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_System_Xml_IXmlNamespaceResolver_LookupNamespace { static constexpr ::std::uintptr_t rva = 0x211626F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "System.Xml.IXmlNamespaceResolver.LookupNamespace"; using Fn = Fn_System_Xml_IXmlNamespaceResolver_LookupNamespace; };
    ::System::String* System_Xml_IXmlNamespaceResolver_LookupNamespace(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLWELLFORMEDWRITER_NAMESPACERESOLVERPROXY_SYSTEM_XML_IXMLNAMESPACERESOLVER_LOOKUPNAMESPACE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLWELLFORMEDWRITER_NAMESPACERESOLVERPROXY_SYSTEM_XML_IXMLNAMESPACERESOLVER_LOOKUPNAMESPACE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::String* CallVirtual_System_Xml_IXmlNamespaceResolver_LookupNamespace(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_System_Xml_IXmlNamespaceResolver_LookupPrefix = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_System_Xml_IXmlNamespaceResolver_LookupPrefix { static constexpr ::std::uintptr_t rva = 0x21162710u; static constexpr int slot = 5; static constexpr ::std::string_view name = "System.Xml.IXmlNamespaceResolver.LookupPrefix"; using Fn = Fn_System_Xml_IXmlNamespaceResolver_LookupPrefix; };
    ::System::String* System_Xml_IXmlNamespaceResolver_LookupPrefix(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLWELLFORMEDWRITER_NAMESPACERESOLVERPROXY_SYSTEM_XML_IXMLNAMESPACERESOLVER_LOOKUPPREFIX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLWELLFORMEDWRITER_NAMESPACERESOLVERPROXY_SYSTEM_XML_IXMLNAMESPACERESOLVER_LOOKUPPREFIX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::String* CallVirtual_System_Xml_IXmlNamespaceResolver_LookupPrefix(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XmlWellFormedWriter__NamespaceResolverProxy) == 0x18, "XmlWellFormedWriter__NamespaceResolverProxy size mismatch");
static_assert(offsetof(XmlWellFormedWriter__NamespaceResolverProxy, wfWriter) == 0x10, "XmlWellFormedWriter__NamespaceResolverProxy.wfWriter offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml
