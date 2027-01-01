#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct OJFPIAPCFPF__CMOIONICCPA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69552u;
    static constexpr ::std::size_t kSize = 0xCu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BPINLJHDPKH = 0x0u;
    static constexpr ::std::size_t kField_FIMNPJLNLEE = 0x4u;
    static constexpr ::std::size_t kField_LLDCHLHNADA = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OJFPIAPCFPF__CMOIONICCPA_TypeDefinitionIndex = 69552u;
#pragma pack(push, 1)
struct OJFPIAPCFPF__CMOIONICCPA {
    ::System::UInt32 BPINLJHDPKH; // 0x0
    ::System::UInt32 FIMNPJLNLEE; // 0x4
    ::System::UInt32 LLDCHLHNADA; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OJFPIAPCFPF__CMOIONICCPA) == 0xC, "OJFPIAPCFPF__CMOIONICCPA size mismatch");
static_assert(offsetof(OJFPIAPCFPF__CMOIONICCPA, BPINLJHDPKH) == 0x0, "OJFPIAPCFPF__CMOIONICCPA.BPINLJHDPKH offset mismatch");
static_assert(offsetof(OJFPIAPCFPF__CMOIONICCPA, FIMNPJLNLEE) == 0x4, "OJFPIAPCFPF__CMOIONICCPA.FIMNPJLNLEE offset mismatch");
static_assert(offsetof(OJFPIAPCFPF__CMOIONICCPA, LLDCHLHNADA) == 0x8, "OJFPIAPCFPF__CMOIONICCPA.LLDCHLHNADA offset mismatch");
UNITYSDK_DIAG_POP
