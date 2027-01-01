#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/in/INLKLJJDHLN.h"

#define NHJHGJEIFOE_CTOR_OFFSET UNITYSDK_OFFSET(0x1E97A850)

namespace offsets {
struct NHJHGJEIFOE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45093u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EABKOHGCHFP = 0x10u;
    static constexpr ::std::size_t kField_BPAPBAFOMCH = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E97A850u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NHJHGJEIFOE_TypeDefinitionIndex = 45093u;
#pragma pack(push, 1)
class NHJHGJEIFOE : public ::Il2CppObject {
public:
    ::RPG::GameCore::FiveDimDestructiblePropConfig* EABKOHGCHFP; // 0x10
    ::INLKLJJDHLN BPAPBAFOMCH; // 0x18
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E97A850u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHJHGJEIFOE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHJHGJEIFOE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NHJHGJEIFOE) == 0x30, "NHJHGJEIFOE size mismatch");
static_assert(offsetof(NHJHGJEIFOE, EABKOHGCHFP) == 0x10, "NHJHGJEIFOE.EABKOHGCHFP offset mismatch");
static_assert(offsetof(NHJHGJEIFOE, BPAPBAFOMCH) == 0x18, "NHJHGJEIFOE.BPAPBAFOMCH offset mismatch");
UNITYSDK_DIAG_POP
