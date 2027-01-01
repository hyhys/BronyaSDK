#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_XML_XMLTEXTWRITER_NAMESPACE_SET_OFFSET UNITYSDK_OFFSET(0x3EF7970)

namespace System::Xml {
namespace offsets {
struct XmlTextWriter__Namespace_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1865u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_prefix = 0x0u;
    static constexpr ::std::size_t kField_ns = 0x8u;
    static constexpr ::std::size_t kField_declared = 0x10u;
    static constexpr ::std::size_t kField_prevNsIndex = 0x14u;
    static constexpr ::std::uintptr_t kRva_Set = 0x3EF7970u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XmlTextWriter__Namespace_TypeDefinitionIndex = 1865u;
#pragma pack(push, 1)
struct XmlTextWriter__Namespace {
    ::System::String* prefix; // 0x0
    ::System::String* ns; // 0x8
    ::System::Boolean declared; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::System::Int32 prevNsIndex; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Set = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Set { static constexpr ::std::uintptr_t rva = 0x3EF7970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Set"; using Fn = Fn_Set; };
    ::System::Void Set(::System::String* a1, ::System::String* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTWRITER_NAMESPACE_SET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTWRITER_NAMESPACE_SET_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XmlTextWriter__Namespace) == 0x18, "XmlTextWriter__Namespace size mismatch");
static_assert(offsetof(XmlTextWriter__Namespace, prefix) == 0x0, "XmlTextWriter__Namespace.prefix offset mismatch");
static_assert(offsetof(XmlTextWriter__Namespace, ns) == 0x8, "XmlTextWriter__Namespace.ns offset mismatch");
static_assert(offsetof(XmlTextWriter__Namespace, declared) == 0x10, "XmlTextWriter__Namespace.declared offset mismatch");
static_assert(offsetof(XmlTextWriter__Namespace, prevNsIndex) == 0x14, "XmlTextWriter__Namespace.prevNsIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml
