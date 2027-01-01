#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NKLLJLBFPNP_CTOR_OFFSET UNITYSDK_OFFSET(0x1E982350)

namespace offsets {
struct NKLLJLBFPNP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43855u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KKCOMFELDGL = 0x10u;
    static constexpr ::std::size_t kField_MOFGJBOGDAF = 0x11u;
    static constexpr ::std::size_t kField_DNKLKPENPJJ = 0x12u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E982350u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NKLLJLBFPNP_TypeDefinitionIndex = 43855u;
#pragma pack(push, 1)
class NKLLJLBFPNP : public ::Il2CppObject {
public:
    ::System::Boolean KKCOMFELDGL; // 0x10
    ::System::Boolean MOFGJBOGDAF; // 0x11
    ::System::Boolean DNKLKPENPJJ; // 0x12
    ::std::uint8_t _tail_pad_0x13[0x5];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E982350u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKLLJLBFPNP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKLLJLBFPNP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NKLLJLBFPNP) == 0x18, "NKLLJLBFPNP size mismatch");
static_assert(offsetof(NKLLJLBFPNP, KKCOMFELDGL) == 0x10, "NKLLJLBFPNP.KKCOMFELDGL offset mismatch");
static_assert(offsetof(NKLLJLBFPNP, MOFGJBOGDAF) == 0x11, "NKLLJLBFPNP.MOFGJBOGDAF offset mismatch");
static_assert(offsetof(NKLLJLBFPNP, DNKLKPENPJJ) == 0x12, "NKLLJLBFPNP.DNKLKPENPJJ offset mismatch");
UNITYSDK_DIAG_POP
