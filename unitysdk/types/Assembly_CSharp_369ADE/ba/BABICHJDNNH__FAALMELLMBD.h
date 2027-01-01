#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ro/RogueTitanType.h"

#define BABICHJDNNH_FAALMELLMBD_OAFIKDAEONJ_OFFSET UNITYSDK_OFFSET(0x176B5300)

namespace offsets {
struct BABICHJDNNH__FAALMELLMBD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75614u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PHPNBFLILFL = 0x0u;
    static constexpr ::std::size_t kField_AAGKEBFHLMC = 0x4u;
    static constexpr ::std::uintptr_t kRva_OAFIKDAEONJ = 0x176B5300u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BABICHJDNNH__FAALMELLMBD_TypeDefinitionIndex = 75614u;
#pragma pack(push, 1)
struct BABICHJDNNH__FAALMELLMBD {
    ::RPG::GameCore::RogueTitanType PHPNBFLILFL; // 0x0
    ::System::UInt32 AAGKEBFHLMC; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_OAFIKDAEONJ = ::BABICHJDNNH__FAALMELLMBD (*)(::RPG::Client::RogueTournTitanBless*, const ::MethodInfo*);
    struct Hook_OAFIKDAEONJ { static constexpr ::std::uintptr_t rva = 0x176B5300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OAFIKDAEONJ"; using Fn = Fn_OAFIKDAEONJ; };
    static ::BABICHJDNNH__FAALMELLMBD OAFIKDAEONJ(::RPG::Client::RogueTournTitanBless* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BABICHJDNNH_FAALMELLMBD_OAFIKDAEONJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::BABICHJDNNH__FAALMELLMBD (*)(::RPG::Client::RogueTournTitanBless*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BABICHJDNNH_FAALMELLMBD_OAFIKDAEONJ_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BABICHJDNNH__FAALMELLMBD) == 0x8, "BABICHJDNNH__FAALMELLMBD size mismatch");
static_assert(offsetof(BABICHJDNNH__FAALMELLMBD, PHPNBFLILFL) == 0x0, "BABICHJDNNH__FAALMELLMBD.PHPNBFLILFL offset mismatch");
static_assert(offsetof(BABICHJDNNH__FAALMELLMBD, AAGKEBFHLMC) == 0x4, "BABICHJDNNH__FAALMELLMBD.AAGKEBFHLMC offset mismatch");
UNITYSDK_DIAG_POP
