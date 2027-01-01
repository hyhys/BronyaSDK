#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_XML_DTDPARSER_UNDECLAREDNOTATION_CTOR_OFFSET UNITYSDK_OFFSET(0x210477C0)

namespace System::Xml {
namespace offsets {
struct DtdParser__UndeclaredNotation_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1935u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_next = 0x10u;
    static constexpr ::std::size_t kField_name = 0x18u;
    static constexpr ::std::size_t kField_linePos = 0x20u;
    static constexpr ::std::size_t kField_lineNo = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x210477C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DtdParser__UndeclaredNotation_TypeDefinitionIndex = 1935u;
#pragma pack(push, 1)
class DtdParser__UndeclaredNotation : public ::Il2CppObject {
public:
    ::System::Xml::DtdParser__UndeclaredNotation* next; // 0x10
    ::System::String* name; // 0x18
    ::System::Int32 linePos; // 0x20
    ::System::Int32 lineNo; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x210477C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_DTDPARSER_UNDECLAREDNOTATION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_DTDPARSER_UNDECLAREDNOTATION_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DtdParser__UndeclaredNotation) == 0x28, "DtdParser__UndeclaredNotation size mismatch");
static_assert(offsetof(DtdParser__UndeclaredNotation, next) == 0x10, "DtdParser__UndeclaredNotation.next offset mismatch");
static_assert(offsetof(DtdParser__UndeclaredNotation, name) == 0x18, "DtdParser__UndeclaredNotation.name offset mismatch");
static_assert(offsetof(DtdParser__UndeclaredNotation, linePos) == 0x20, "DtdParser__UndeclaredNotation.linePos offset mismatch");
static_assert(offsetof(DtdParser__UndeclaredNotation, lineNo) == 0x24, "DtdParser__UndeclaredNotation.lineNo offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml
