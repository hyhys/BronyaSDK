#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Xml_F1C3E4/xm/XmlSpace.h"
#include "unitysdk/types/System_Xml_F1C3E4/xm/XmlTextWriter__NamespaceState.h"

#define SYSTEM_XML_XMLTEXTWRITER_TAGINFO_INIT_OFFSET UNITYSDK_OFFSET(0x3EF7B30)

namespace System::Xml {
namespace offsets {
struct XmlTextWriter__TagInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1864u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_name = 0x0u;
    static constexpr ::std::size_t kField_prefix = 0x8u;
    static constexpr ::std::size_t kField_defaultNs = 0x10u;
    static constexpr ::std::size_t kField_defaultNsState = 0x18u;
    static constexpr ::std::size_t kField_xmlSpace = 0x1Cu;
    static constexpr ::std::size_t kField_xmlLang = 0x20u;
    static constexpr ::std::size_t kField_prevNsTop = 0x28u;
    static constexpr ::std::size_t kField_prefixCount = 0x2Cu;
    static constexpr ::std::size_t kField_mixed = 0x30u;
    static constexpr ::std::uintptr_t kRva_Init = 0x3EF7B30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XmlTextWriter__TagInfo_TypeDefinitionIndex = 1864u;
#pragma pack(push, 1)
struct XmlTextWriter__TagInfo {
    ::System::String* name; // 0x0
    ::System::String* prefix; // 0x8
    ::System::String* defaultNs; // 0x10
    ::System::Xml::XmlTextWriter__NamespaceState defaultNsState; // 0x18
    ::System::Xml::XmlSpace xmlSpace; // 0x1C
    ::System::String* xmlLang; // 0x20
    ::System::Int32 prevNsTop; // 0x28
    ::System::Int32 prefixCount; // 0x2C
    ::System::Boolean mixed; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Init = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0x3EF7B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTWRITER_TAGINFO_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTWRITER_TAGINFO_INIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XmlTextWriter__TagInfo) == 0x38, "XmlTextWriter__TagInfo size mismatch");
static_assert(offsetof(XmlTextWriter__TagInfo, name) == 0x0, "XmlTextWriter__TagInfo.name offset mismatch");
static_assert(offsetof(XmlTextWriter__TagInfo, prefix) == 0x8, "XmlTextWriter__TagInfo.prefix offset mismatch");
static_assert(offsetof(XmlTextWriter__TagInfo, defaultNs) == 0x10, "XmlTextWriter__TagInfo.defaultNs offset mismatch");
static_assert(offsetof(XmlTextWriter__TagInfo, defaultNsState) == 0x18, "XmlTextWriter__TagInfo.defaultNsState offset mismatch");
static_assert(offsetof(XmlTextWriter__TagInfo, xmlSpace) == 0x1C, "XmlTextWriter__TagInfo.xmlSpace offset mismatch");
static_assert(offsetof(XmlTextWriter__TagInfo, xmlLang) == 0x20, "XmlTextWriter__TagInfo.xmlLang offset mismatch");
static_assert(offsetof(XmlTextWriter__TagInfo, prevNsTop) == 0x28, "XmlTextWriter__TagInfo.prevNsTop offset mismatch");
static_assert(offsetof(XmlTextWriter__TagInfo, prefixCount) == 0x2C, "XmlTextWriter__TagInfo.prefixCount offset mismatch");
static_assert(offsetof(XmlTextWriter__TagInfo, mixed) == 0x30, "XmlTextWriter__TagInfo.mixed offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml
