#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PDNIDGPCLMC_MLOJDNENGDC_OFFSET UNITYSDK_OFFSET(0xD176430)

namespace offsets {
struct PDNIDGPCLMC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57466u;
    static constexpr ::std::size_t kSize = 0x3u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AODGNFHAPBL = 0x0u;
    static constexpr ::std::size_t kField_LJDLDJHAFAI = 0x1u;
    static constexpr ::std::size_t kField_IBOHLAIEOLJ = 0x2u;
    static constexpr ::std::uintptr_t kRva_MLOJDNENGDC = 0xD176430u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PDNIDGPCLMC_TypeDefinitionIndex = 57466u;
#pragma pack(push, 1)
struct PDNIDGPCLMC {
    ::System::Boolean AODGNFHAPBL; // 0x0
    ::System::Boolean LJDLDJHAFAI; // 0x1
    ::System::Boolean IBOHLAIEOLJ; // 0x2
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_MLOJDNENGDC = ::PDNIDGPCLMC (*)(const ::MethodInfo*);
    struct Hook_MLOJDNENGDC { static constexpr ::std::uintptr_t rva = 0xD176430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MLOJDNENGDC"; using Fn = Fn_MLOJDNENGDC; };
    static ::PDNIDGPCLMC MLOJDNENGDC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDNIDGPCLMC_MLOJDNENGDC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::PDNIDGPCLMC (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDNIDGPCLMC_MLOJDNENGDC_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PDNIDGPCLMC) == 0x3, "PDNIDGPCLMC size mismatch");
static_assert(offsetof(PDNIDGPCLMC, AODGNFHAPBL) == 0x0, "PDNIDGPCLMC.AODGNFHAPBL offset mismatch");
static_assert(offsetof(PDNIDGPCLMC, LJDLDJHAFAI) == 0x1, "PDNIDGPCLMC.LJDLDJHAFAI offset mismatch");
static_assert(offsetof(PDNIDGPCLMC, IBOHLAIEOLJ) == 0x2, "PDNIDGPCLMC.IBOHLAIEOLJ offset mismatch");
UNITYSDK_DIAG_POP
