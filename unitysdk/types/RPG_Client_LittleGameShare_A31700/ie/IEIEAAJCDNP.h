#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IEIEAAJCDNP_CTOR_OFFSET UNITYSDK_OFFSET(0x1E657820)

namespace offsets {
struct IEIEAAJCDNP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38115u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PBLPLDJKPEI = 0x10u;
    static constexpr ::std::size_t kField_DHJANOFGDNP = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E657820u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IEIEAAJCDNP_TypeDefinitionIndex = 38115u;
#pragma pack(push, 1)
class IEIEAAJCDNP : public ::Il2CppObject {
public:
    ::Il2CppList<::System::Int32>* PBLPLDJKPEI; // 0x10
    ::System::UInt32 DHJANOFGDNP; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E657820u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEIEAAJCDNP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEIEAAJCDNP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IEIEAAJCDNP) == 0x20, "IEIEAAJCDNP size mismatch");
static_assert(offsetof(IEIEAAJCDNP, PBLPLDJKPEI) == 0x10, "IEIEAAJCDNP.PBLPLDJKPEI offset mismatch");
static_assert(offsetof(IEIEAAJCDNP, DHJANOFGDNP) == 0x18, "IEIEAAJCDNP.DHJANOFGDNP offset mismatch");
UNITYSDK_DIAG_POP
