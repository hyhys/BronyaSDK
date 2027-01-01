#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/sn/SnowballPuzzleBlockType.h"

#define OONLCFAHBFP_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0x306C0)

namespace offsets {
struct OONLCFAHBFP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83544u;
    static constexpr ::std::size_t kSize = 0x14u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GMPGDEINODK = 0x0u;
    static constexpr ::std::size_t kField_AJIKINFOPAK = 0x4u;
    static constexpr ::std::size_t kField_CFJFOOBMLHL = 0x8u;
    static constexpr ::std::size_t kField_EFGKCMBGNCA = 0xCu;
    static constexpr ::std::size_t kField_JJLBIPOALPI = 0x10u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0x306C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OONLCFAHBFP_TypeDefinitionIndex = 83544u;
#pragma pack(push, 1)
struct OONLCFAHBFP {
    ::RPG::Client::Prop::SnowballPuzzleBlockType GMPGDEINODK; // 0x0
    ::System::Boolean AJIKINFOPAK; // 0x4
    ::std::uint8_t _pad_0x5[0x3];
    ::System::Int32 CFJFOOBMLHL; // 0x8
    ::System::Boolean EFGKCMBGNCA; // 0xC
    ::std::uint8_t _pad_0xD[0x3];
    ::System::Int32 JJLBIPOALPI; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0x306C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OONLCFAHBFP_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OONLCFAHBFP_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OONLCFAHBFP) == 0x14, "OONLCFAHBFP size mismatch");
static_assert(offsetof(OONLCFAHBFP, GMPGDEINODK) == 0x0, "OONLCFAHBFP.GMPGDEINODK offset mismatch");
static_assert(offsetof(OONLCFAHBFP, AJIKINFOPAK) == 0x4, "OONLCFAHBFP.AJIKINFOPAK offset mismatch");
static_assert(offsetof(OONLCFAHBFP, CFJFOOBMLHL) == 0x8, "OONLCFAHBFP.CFJFOOBMLHL offset mismatch");
static_assert(offsetof(OONLCFAHBFP, EFGKCMBGNCA) == 0xC, "OONLCFAHBFP.EFGKCMBGNCA offset mismatch");
static_assert(offsetof(OONLCFAHBFP, JJLBIPOALPI) == 0x10, "OONLCFAHBFP.JJLBIPOALPI offset mismatch");
UNITYSDK_DIAG_POP
