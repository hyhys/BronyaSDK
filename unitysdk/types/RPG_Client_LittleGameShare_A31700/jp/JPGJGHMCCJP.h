#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/di/DILHPBMCOFK.h"

#define JPGJGHMCCJP_CTOR_OFFSET UNITYSDK_OFFSET(0x1E6CE870)

namespace offsets {
struct JPGJGHMCCJP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38713u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JEBKPBHELJP = 0x10u;
    static constexpr ::std::size_t kField_DAIIECALKJK = 0x18u;
    static constexpr ::std::size_t kField_DNBDKJIKCMO = 0x1Cu;
    static constexpr ::std::size_t kField_IPDDIKPHGPE = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E6CE870u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JPGJGHMCCJP_TypeDefinitionIndex = 38713u;
#pragma pack(push, 1)
class JPGJGHMCCJP : public ::Il2CppObject {
public:
    ::FKIAHEEJGKH* JEBKPBHELJP; // 0x10
    ::System::Int32 DAIIECALKJK; // 0x18
    ::System::Boolean DNBDKJIKCMO; // 0x1C
    ::std::uint8_t _pad_0x1D[0x3];
    ::DILHPBMCOFK IPDDIKPHGPE; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E6CE870u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPGJGHMCCJP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPGJGHMCCJP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JPGJGHMCCJP) == 0x28, "JPGJGHMCCJP size mismatch");
static_assert(offsetof(JPGJGHMCCJP, JEBKPBHELJP) == 0x10, "JPGJGHMCCJP.JEBKPBHELJP offset mismatch");
static_assert(offsetof(JPGJGHMCCJP, DAIIECALKJK) == 0x18, "JPGJGHMCCJP.DAIIECALKJK offset mismatch");
static_assert(offsetof(JPGJGHMCCJP, DNBDKJIKCMO) == 0x1C, "JPGJGHMCCJP.DNBDKJIKCMO offset mismatch");
static_assert(offsetof(JPGJGHMCCJP, IPDDIKPHGPE) == 0x20, "JPGJGHMCCJP.IPDDIKPHGPE offset mismatch");
UNITYSDK_DIAG_POP
