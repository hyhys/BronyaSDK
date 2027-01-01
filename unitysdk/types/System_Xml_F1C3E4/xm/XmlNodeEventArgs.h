#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ev/EventArgs.h"

#define SYSTEM_XML_SERIALIZATION_XMLNODEEVENTARGS_CTOR_OFFSET UNITYSDK_OFFSET(0x210B2110)

namespace System::Xml::Serialization {
namespace offsets {
struct XmlNodeEventArgs_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1986u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_xmlNode = 0x10u;
    static constexpr ::std::size_t kField_o = 0x18u;
    static constexpr ::std::size_t kField_linePosition = 0x20u;
    static constexpr ::std::size_t kField_lineNumber = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x210B2110u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XmlNodeEventArgs_TypeDefinitionIndex = 1986u;
#pragma pack(push, 1)
class XmlNodeEventArgs : public ::System::EventArgs {
public:
    ::System::Xml::XmlNode* xmlNode; // 0x10
    ::Il2CppObject* o; // 0x18
    ::System::Int32 linePosition; // 0x20
    ::System::Int32 lineNumber; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Xml::XmlNode*, ::System::Int32, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x210B2110u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Xml::XmlNode* a1, ::System::Int32 a2, ::System::Int32 a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLNODEEVENTARGS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::XmlNode*, ::System::Int32, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLNODEEVENTARGS_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XmlNodeEventArgs) == 0x28, "XmlNodeEventArgs size mismatch");
static_assert(offsetof(XmlNodeEventArgs, xmlNode) == 0x10, "XmlNodeEventArgs.xmlNode offset mismatch");
static_assert(offsetof(XmlNodeEventArgs, o) == 0x18, "XmlNodeEventArgs.o offset mismatch");
static_assert(offsetof(XmlNodeEventArgs, linePosition) == 0x20, "XmlNodeEventArgs.linePosition offset mismatch");
static_assert(offsetof(XmlNodeEventArgs, lineNumber) == 0x24, "XmlNodeEventArgs.lineNumber offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml::Serialization
