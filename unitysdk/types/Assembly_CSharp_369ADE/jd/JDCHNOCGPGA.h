#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JDCHNOCGPGA_CTOR_OFFSET UNITYSDK_OFFSET(0xBFE4760)

namespace offsets {
struct JDCHNOCGPGA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62015u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GMPGDEINODK = 0x10u;
    static constexpr ::std::size_t kField_GFIHMIOGHDH = 0x18u;
    static constexpr ::std::size_t kField_FAGFFGNFMNI = 0x20u;
    static constexpr ::std::size_t kField_JEJGFGCMGDI = 0x28u;
    static constexpr ::std::size_t kField_GPFJIBPNPML = 0x30u;
    static constexpr ::std::size_t kField_NPKDKJBGJJA = 0x38u;
    static constexpr ::std::size_t kField_IDGPNJMBMCI = 0x40u;
    static constexpr ::std::size_t kField_LPLJPPEDONN = 0x48u;
    static constexpr ::std::size_t kField_JDHAOECBIBJ = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBFE4760u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JDCHNOCGPGA_TypeDefinitionIndex = 62015u;
#pragma pack(push, 1)
class JDCHNOCGPGA : public ::Il2CppObject {
public:
    ::System::String* GMPGDEINODK; // 0x10
    ::Il2CppObject* GFIHMIOGHDH; // 0x18
    ::System::String* FAGFFGNFMNI; // 0x20
    ::System::String* JEJGFGCMGDI; // 0x28
    ::System::Int64 GPFJIBPNPML; // 0x30
    ::System::Int64 NPKDKJBGJJA; // 0x38
    ::System::Int64 IDGPNJMBMCI; // 0x40
    ::System::Int64 LPLJPPEDONN; // 0x48
    ::System::Int64 JDHAOECBIBJ; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBFE4760u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDCHNOCGPGA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDCHNOCGPGA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JDCHNOCGPGA) == 0x58, "JDCHNOCGPGA size mismatch");
static_assert(offsetof(JDCHNOCGPGA, GMPGDEINODK) == 0x10, "JDCHNOCGPGA.GMPGDEINODK offset mismatch");
static_assert(offsetof(JDCHNOCGPGA, GFIHMIOGHDH) == 0x18, "JDCHNOCGPGA.GFIHMIOGHDH offset mismatch");
static_assert(offsetof(JDCHNOCGPGA, FAGFFGNFMNI) == 0x20, "JDCHNOCGPGA.FAGFFGNFMNI offset mismatch");
static_assert(offsetof(JDCHNOCGPGA, JEJGFGCMGDI) == 0x28, "JDCHNOCGPGA.JEJGFGCMGDI offset mismatch");
static_assert(offsetof(JDCHNOCGPGA, GPFJIBPNPML) == 0x30, "JDCHNOCGPGA.GPFJIBPNPML offset mismatch");
static_assert(offsetof(JDCHNOCGPGA, NPKDKJBGJJA) == 0x38, "JDCHNOCGPGA.NPKDKJBGJJA offset mismatch");
static_assert(offsetof(JDCHNOCGPGA, IDGPNJMBMCI) == 0x40, "JDCHNOCGPGA.IDGPNJMBMCI offset mismatch");
static_assert(offsetof(JDCHNOCGPGA, LPLJPPEDONN) == 0x48, "JDCHNOCGPGA.LPLJPPEDONN offset mismatch");
static_assert(offsetof(JDCHNOCGPGA, JDHAOECBIBJ) == 0x50, "JDCHNOCGPGA.JDHAOECBIBJ offset mismatch");
UNITYSDK_DIAG_POP
