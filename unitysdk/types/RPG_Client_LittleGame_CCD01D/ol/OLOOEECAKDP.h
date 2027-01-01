#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OLOOEECAKDP_CTOR_OFFSET UNITYSDK_OFFSET(0x1E9BB080)

namespace offsets {
struct OLOOEECAKDP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43695u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HLKDNMKKCPM = 0x10u;
    static constexpr ::std::size_t kField_EDNNHANBHHL = 0x14u;
    static constexpr ::std::size_t kField_NMMJBGFDNAI = 0x15u;
    static constexpr ::std::size_t kField_ELLNLDDDJLO = 0x16u;
    static constexpr ::std::size_t kField_GNKKOIJFJJG = 0x17u;
    static constexpr ::std::size_t kField_KDHCICFNAOC = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E9BB080u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OLOOEECAKDP_TypeDefinitionIndex = 43695u;
#pragma pack(push, 1)
class OLOOEECAKDP : public ::Il2CppObject {
public:
    ::System::Int32 HLKDNMKKCPM; // 0x10
    ::System::Boolean EDNNHANBHHL; // 0x14
    ::System::Boolean NMMJBGFDNAI; // 0x15
    ::System::Boolean ELLNLDDDJLO; // 0x16
    ::System::Boolean GNKKOIJFJJG; // 0x17
    ::System::Boolean KDHCICFNAOC; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E9BB080u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLOOEECAKDP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLOOEECAKDP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OLOOEECAKDP) == 0x20, "OLOOEECAKDP size mismatch");
static_assert(offsetof(OLOOEECAKDP, HLKDNMKKCPM) == 0x10, "OLOOEECAKDP.HLKDNMKKCPM offset mismatch");
static_assert(offsetof(OLOOEECAKDP, EDNNHANBHHL) == 0x14, "OLOOEECAKDP.EDNNHANBHHL offset mismatch");
static_assert(offsetof(OLOOEECAKDP, NMMJBGFDNAI) == 0x15, "OLOOEECAKDP.NMMJBGFDNAI offset mismatch");
static_assert(offsetof(OLOOEECAKDP, ELLNLDDDJLO) == 0x16, "OLOOEECAKDP.ELLNLDDDJLO offset mismatch");
static_assert(offsetof(OLOOEECAKDP, GNKKOIJFJJG) == 0x17, "OLOOEECAKDP.GNKKOIJFJJG offset mismatch");
static_assert(offsetof(OLOOEECAKDP, KDHCICFNAOC) == 0x18, "OLOOEECAKDP.KDHCICFNAOC offset mismatch");
UNITYSDK_DIAG_POP
