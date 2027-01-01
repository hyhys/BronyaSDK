#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Xml_F1C3E4/xm/XmlSpace.h"

#define SYSTEM_XML_XMLTEXTREADERIMPL_XMLCONTEXT_CTOR_OFFSET UNITYSDK_OFFSET(0x2114C240)
#define SYSTEM_XML_XMLTEXTREADERIMPL_XMLCONTEXT_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x2114C270)

namespace System::Xml {
namespace offsets {
struct XmlTextReaderImpl__XmlContext_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1855u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_defaultNamespace = 0x10u;
    static constexpr ::std::size_t kField_xmlLang = 0x18u;
    static constexpr ::std::size_t kField_previousContext = 0x20u;
    static constexpr ::std::size_t kField_xmlSpace = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2114C240u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x2114C270u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XmlTextReaderImpl__XmlContext_TypeDefinitionIndex = 1855u;
#pragma pack(push, 1)
class XmlTextReaderImpl__XmlContext : public ::Il2CppObject {
public:
    ::System::String* defaultNamespace; // 0x10
    ::System::String* xmlLang; // 0x18
    ::System::Xml::XmlTextReaderImpl__XmlContext* previousContext; // 0x20
    ::System::Xml::XmlSpace xmlSpace; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2114C240u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_XMLCONTEXT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_XMLCONTEXT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Xml::XmlTextReaderImpl__XmlContext*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x2114C270u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Xml::XmlTextReaderImpl__XmlContext* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_XMLCONTEXT_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::XmlTextReaderImpl__XmlContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_XMLCONTEXT_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XmlTextReaderImpl__XmlContext) == 0x30, "XmlTextReaderImpl__XmlContext size mismatch");
static_assert(offsetof(XmlTextReaderImpl__XmlContext, defaultNamespace) == 0x10, "XmlTextReaderImpl__XmlContext.defaultNamespace offset mismatch");
static_assert(offsetof(XmlTextReaderImpl__XmlContext, xmlLang) == 0x18, "XmlTextReaderImpl__XmlContext.xmlLang offset mismatch");
static_assert(offsetof(XmlTextReaderImpl__XmlContext, previousContext) == 0x20, "XmlTextReaderImpl__XmlContext.previousContext offset mismatch");
static_assert(offsetof(XmlTextReaderImpl__XmlContext, xmlSpace) == 0x28, "XmlTextReaderImpl__XmlContext.xmlSpace offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml
