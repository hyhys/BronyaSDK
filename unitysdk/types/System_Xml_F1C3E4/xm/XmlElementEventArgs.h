#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ev/EventArgs.h"

#define SYSTEM_XML_SERIALIZATION_XMLELEMENTEVENTARGS_CTOR_OFFSET UNITYSDK_OFFSET(0x210B1E50)

namespace System::Xml::Serialization {
namespace offsets {
struct XmlElementEventArgs_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1984u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_o = 0x10u;
    static constexpr ::std::size_t kField_elem = 0x18u;
    static constexpr ::std::size_t kField_qnames = 0x20u;
    static constexpr ::std::size_t kField_linePosition = 0x28u;
    static constexpr ::std::size_t kField_lineNumber = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x210B1E50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XmlElementEventArgs_TypeDefinitionIndex = 1984u;
#pragma pack(push, 1)
class XmlElementEventArgs : public ::System::EventArgs {
public:
    ::Il2CppObject* o; // 0x10
    ::System::Xml::XmlElement* elem; // 0x18
    ::System::String* qnames; // 0x20
    ::System::Int32 linePosition; // 0x28
    ::System::Int32 lineNumber; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Xml::XmlElement*, ::System::Int32, ::System::Int32, ::Il2CppObject*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x210B1E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Xml::XmlElement* a1, ::System::Int32 a2, ::System::Int32 a3, ::Il2CppObject* a4, ::System::String* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLELEMENTEVENTARGS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::XmlElement*, ::System::Int32, ::System::Int32, ::Il2CppObject*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLELEMENTEVENTARGS_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XmlElementEventArgs) == 0x30, "XmlElementEventArgs size mismatch");
static_assert(offsetof(XmlElementEventArgs, o) == 0x10, "XmlElementEventArgs.o offset mismatch");
static_assert(offsetof(XmlElementEventArgs, elem) == 0x18, "XmlElementEventArgs.elem offset mismatch");
static_assert(offsetof(XmlElementEventArgs, qnames) == 0x20, "XmlElementEventArgs.qnames offset mismatch");
static_assert(offsetof(XmlElementEventArgs, linePosition) == 0x28, "XmlElementEventArgs.linePosition offset mismatch");
static_assert(offsetof(XmlElementEventArgs, lineNumber) == 0x2C, "XmlElementEventArgs.lineNumber offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml::Serialization
