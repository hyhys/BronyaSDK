#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_XML_XMLWELLFORMEDWRITER_ATTRNAME_SET_OFFSET UNITYSDK_OFFSET(0x3EF7C50)
#define SYSTEM_XML_XMLWELLFORMEDWRITER_ATTRNAME_ISDUPLICATE_OFFSET UNITYSDK_OFFSET(0x3EF7C70)

namespace System::Xml {
namespace offsets {
struct XmlWellFormedWriter__AttrName_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1878u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_prefix = 0x0u;
    static constexpr ::std::size_t kField_namespaceUri = 0x8u;
    static constexpr ::std::size_t kField_localName = 0x10u;
    static constexpr ::std::size_t kField_prev = 0x18u;
    static constexpr ::std::uintptr_t kRva_Set = 0x3EF7C50u;
    static constexpr ::std::uintptr_t kRva_IsDuplicate = 0x3EF7C70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XmlWellFormedWriter__AttrName_TypeDefinitionIndex = 1878u;
#pragma pack(push, 1)
struct XmlWellFormedWriter__AttrName {
    ::System::String* prefix; // 0x0
    ::System::String* namespaceUri; // 0x8
    ::System::String* localName; // 0x10
    ::System::Int32 prev; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Set = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_Set { static constexpr ::std::uintptr_t rva = 0x3EF7C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Set"; using Fn = Fn_Set; };
    ::System::Void Set(::System::String* a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLWELLFORMEDWRITER_ATTRNAME_SET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLWELLFORMEDWRITER_ATTRNAME_SET_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_IsDuplicate = ::System::Boolean (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_IsDuplicate { static constexpr ::std::uintptr_t rva = 0x3EF7C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsDuplicate"; using Fn = Fn_IsDuplicate; };
    ::System::Boolean IsDuplicate(::System::String* a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLWELLFORMEDWRITER_ATTRNAME_ISDUPLICATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLWELLFORMEDWRITER_ATTRNAME_ISDUPLICATE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XmlWellFormedWriter__AttrName) == 0x20, "XmlWellFormedWriter__AttrName size mismatch");
static_assert(offsetof(XmlWellFormedWriter__AttrName, prefix) == 0x0, "XmlWellFormedWriter__AttrName.prefix offset mismatch");
static_assert(offsetof(XmlWellFormedWriter__AttrName, namespaceUri) == 0x8, "XmlWellFormedWriter__AttrName.namespaceUri offset mismatch");
static_assert(offsetof(XmlWellFormedWriter__AttrName, localName) == 0x10, "XmlWellFormedWriter__AttrName.localName offset mismatch");
static_assert(offsetof(XmlWellFormedWriter__AttrName, prev) == 0x18, "XmlWellFormedWriter__AttrName.prev offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml
