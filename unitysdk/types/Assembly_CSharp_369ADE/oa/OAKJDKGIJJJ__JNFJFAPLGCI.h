#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OAKJDKGIJJJ_JNFJFAPLGCI_CTOR_OFFSET UNITYSDK_OFFSET(0xCDEF340)

namespace offsets {
struct OAKJDKGIJJJ__JNFJFAPLGCI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63135u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NEHFGFCJFBK = 0x10u;
    static constexpr ::std::size_t kField_LLDCHLHNADA = 0x18u;
    static constexpr ::std::size_t kField_GJPPHJMHBPF = 0x1Cu;
    static constexpr ::std::size_t kField_GDBJDAOOCOH = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCDEF340u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OAKJDKGIJJJ__JNFJFAPLGCI_TypeDefinitionIndex = 63135u;
#pragma pack(push, 1)
class OAKJDKGIJJJ__JNFJFAPLGCI : public ::Il2CppObject {
public:
    ::System::String* NEHFGFCJFBK; // 0x10
    ::System::UInt32 LLDCHLHNADA; // 0x18
    ::System::UInt32 GJPPHJMHBPF; // 0x1C
    ::System::UInt32 GDBJDAOOCOH; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCDEF340u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAKJDKGIJJJ_JNFJFAPLGCI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAKJDKGIJJJ_JNFJFAPLGCI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OAKJDKGIJJJ__JNFJFAPLGCI) == 0x28, "OAKJDKGIJJJ__JNFJFAPLGCI size mismatch");
static_assert(offsetof(OAKJDKGIJJJ__JNFJFAPLGCI, NEHFGFCJFBK) == 0x10, "OAKJDKGIJJJ__JNFJFAPLGCI.NEHFGFCJFBK offset mismatch");
static_assert(offsetof(OAKJDKGIJJJ__JNFJFAPLGCI, LLDCHLHNADA) == 0x18, "OAKJDKGIJJJ__JNFJFAPLGCI.LLDCHLHNADA offset mismatch");
static_assert(offsetof(OAKJDKGIJJJ__JNFJFAPLGCI, GJPPHJMHBPF) == 0x1C, "OAKJDKGIJJJ__JNFJFAPLGCI.GJPPHJMHBPF offset mismatch");
static_assert(offsetof(OAKJDKGIJJJ__JNFJFAPLGCI, GDBJDAOOCOH) == 0x20, "OAKJDKGIJJJ__JNFJFAPLGCI.GDBJDAOOCOH offset mismatch");
UNITYSDK_DIAG_POP
