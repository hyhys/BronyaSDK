#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JGDJDADAFEB_CTOR_OFFSET UNITYSDK_OFFSET(0x1EBD3A10)

namespace offsets {
struct JGDJDADAFEB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44915u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NJGKCPOOHDM = 0x10u;
    static constexpr ::std::size_t kField_DFEJABODPGM = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EBD3A10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JGDJDADAFEB_TypeDefinitionIndex = 44915u;
#pragma pack(push, 1)
class JGDJDADAFEB : public ::Il2CppObject {
public:
    ::System::Int32 NJGKCPOOHDM; // 0x10
    ::System::UInt32 DFEJABODPGM; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EBD3A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGDJDADAFEB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGDJDADAFEB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JGDJDADAFEB) == 0x18, "JGDJDADAFEB size mismatch");
static_assert(offsetof(JGDJDADAFEB, NJGKCPOOHDM) == 0x10, "JGDJDADAFEB.NJGKCPOOHDM offset mismatch");
static_assert(offsetof(JGDJDADAFEB, DFEJABODPGM) == 0x14, "JGDJDADAFEB.DFEJABODPGM offset mismatch");
UNITYSDK_DIAG_POP
