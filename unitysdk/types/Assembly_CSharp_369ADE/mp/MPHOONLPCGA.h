#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/mm/MMNHKCPIGDD.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define MPHOONLPCGA_PKADDEPKJFN_OFFSET UNITYSDK_OFFSET(0x26D70)

namespace offsets {
struct MPHOONLPCGA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60033u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DKJFDABPLCO = 0x0u;
    static constexpr ::std::size_t kField_FKCKKFALPBK = 0x4u;
    static constexpr ::std::size_t kField_AJHHCOHFIFA = 0x8u;
    static constexpr ::std::uintptr_t kRva_PKADDEPKJFN = 0x26D70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MPHOONLPCGA_TypeDefinitionIndex = 60033u;
#pragma pack(push, 1)
struct MPHOONLPCGA {
    ::System::Int32 DKJFDABPLCO; // 0x0
    ::MMNHKCPIGDD FKCKKFALPBK; // 0x4
    ::RPG::GameCore::FixPoint AJHHCOHFIFA; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_PKADDEPKJFN = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint*, const ::MethodInfo*);
    struct Hook_PKADDEPKJFN { static constexpr ::std::uintptr_t rva = 0x26D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKADDEPKJFN"; using Fn = Fn_PKADDEPKJFN; };
    ::System::Void PKADDEPKJFN(::RPG::GameCore::FixPoint* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPHOONLPCGA_PKADDEPKJFN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPHOONLPCGA_PKADDEPKJFN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MPHOONLPCGA) == 0x10, "MPHOONLPCGA size mismatch");
static_assert(offsetof(MPHOONLPCGA, DKJFDABPLCO) == 0x0, "MPHOONLPCGA.DKJFDABPLCO offset mismatch");
static_assert(offsetof(MPHOONLPCGA, FKCKKFALPBK) == 0x4, "MPHOONLPCGA.FKCKKFALPBK offset mismatch");
static_assert(offsetof(MPHOONLPCGA, AJHHCOHFIFA) == 0x8, "MPHOONLPCGA.AJHHCOHFIFA offset mismatch");
UNITYSDK_DIAG_POP
