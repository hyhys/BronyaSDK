#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/fk/FKNKNLGMACL.h"

#define AOHCPPHPOLK_CTOR_OFFSET UNITYSDK_OFFSET(0x173941D0)

namespace offsets {
struct AOHCPPHPOLK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65848u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IAHCEGHHCKB = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x173941D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AOHCPPHPOLK_TypeDefinitionIndex = 65848u;
#pragma pack(push, 1)
class AOHCPPHPOLK : public ::Il2CppObject {
public:
    ::FKNKNLGMACL IAHCEGHHCKB; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::FKNKNLGMACL, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x173941D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::FKNKNLGMACL a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOHCPPHPOLK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FKNKNLGMACL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOHCPPHPOLK_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AOHCPPHPOLK) == 0x18, "AOHCPPHPOLK size mismatch");
static_assert(offsetof(AOHCPPHPOLK, IAHCEGHHCKB) == 0x10, "AOHCPPHPOLK.IAHCEGHHCKB offset mismatch");
UNITYSDK_DIAG_POP
