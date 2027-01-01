#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ev/EventArgs.h"

#define SYSTEM_XML_SERIALIZATION_XMLATTRIBUTEEVENTARGS_CTOR_OFFSET UNITYSDK_OFFSET(0x210AEEE0)

namespace System::Xml::Serialization {
namespace offsets {
struct XmlAttributeEventArgs_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1982u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_o = 0x10u;
    static constexpr ::std::size_t kField_qnames = 0x18u;
    static constexpr ::std::size_t kField_attr = 0x20u;
    static constexpr ::std::size_t kField_lineNumber = 0x28u;
    static constexpr ::std::size_t kField_linePosition = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x210AEEE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XmlAttributeEventArgs_TypeDefinitionIndex = 1982u;
#pragma pack(push, 1)
class XmlAttributeEventArgs : public ::System::EventArgs {
public:
    ::Il2CppObject* o; // 0x10
    ::System::String* qnames; // 0x18
    ::System::Xml::XmlAttribute* attr; // 0x20
    ::System::Int32 lineNumber; // 0x28
    ::System::Int32 linePosition; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Xml::XmlAttribute*, ::System::Int32, ::System::Int32, ::Il2CppObject*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x210AEEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Xml::XmlAttribute* a1, ::System::Int32 a2, ::System::Int32 a3, ::Il2CppObject* a4, ::System::String* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLATTRIBUTEEVENTARGS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::XmlAttribute*, ::System::Int32, ::System::Int32, ::Il2CppObject*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLATTRIBUTEEVENTARGS_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XmlAttributeEventArgs) == 0x30, "XmlAttributeEventArgs size mismatch");
static_assert(offsetof(XmlAttributeEventArgs, o) == 0x10, "XmlAttributeEventArgs.o offset mismatch");
static_assert(offsetof(XmlAttributeEventArgs, qnames) == 0x18, "XmlAttributeEventArgs.qnames offset mismatch");
static_assert(offsetof(XmlAttributeEventArgs, attr) == 0x20, "XmlAttributeEventArgs.attr offset mismatch");
static_assert(offsetof(XmlAttributeEventArgs, lineNumber) == 0x28, "XmlAttributeEventArgs.lineNumber offset mismatch");
static_assert(offsetof(XmlAttributeEventArgs, linePosition) == 0x2C, "XmlAttributeEventArgs.linePosition offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml::Serialization
