#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_XML_NAMETABLE_ENTRY_CTOR_OFFSET UNITYSDK_OFFSET(0x21050790)

namespace System::Xml {
namespace offsets {
struct NameTable__Entry_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1929u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_next = 0x10u;
    static constexpr ::std::size_t kField_str = 0x18u;
    static constexpr ::std::size_t kField_hashCode = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21050790u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NameTable__Entry_TypeDefinitionIndex = 1929u;
#pragma pack(push, 1)
class NameTable__Entry : public ::Il2CppObject {
public:
    ::System::Xml::NameTable__Entry* next; // 0x10
    ::System::String* str; // 0x18
    ::System::Int32 hashCode; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::Int32, ::System::Xml::NameTable__Entry*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21050790u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::Int32 a2, ::System::Xml::NameTable__Entry* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_NAMETABLE_ENTRY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Int32, ::System::Xml::NameTable__Entry*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_NAMETABLE_ENTRY_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NameTable__Entry) == 0x28, "NameTable__Entry size mismatch");
static_assert(offsetof(NameTable__Entry, next) == 0x10, "NameTable__Entry.next offset mismatch");
static_assert(offsetof(NameTable__Entry, str) == 0x18, "NameTable__Entry.str offset mismatch");
static_assert(offsetof(NameTable__Entry, hashCode) == 0x20, "NameTable__Entry.hashCode offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml
