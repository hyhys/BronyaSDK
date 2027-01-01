#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct NNKEBGPGKLB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64606u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LLDCHLHNADA = 0x0u;
    static constexpr ::std::size_t kField_FCDJDGDKHPL = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NNKEBGPGKLB_TypeDefinitionIndex = 64606u;
#pragma pack(push, 1)
struct NNKEBGPGKLB {
    ::System::UInt32 LLDCHLHNADA; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::Proto::SceneEntityInfo* FCDJDGDKHPL; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NNKEBGPGKLB) == 0x10, "NNKEBGPGKLB size mismatch");
static_assert(offsetof(NNKEBGPGKLB, LLDCHLHNADA) == 0x0, "NNKEBGPGKLB.LLDCHLHNADA offset mismatch");
static_assert(offsetof(NNKEBGPGKLB, FCDJDGDKHPL) == 0x8, "NNKEBGPGKLB.FCDJDGDKHPL offset mismatch");
UNITYSDK_DIAG_POP
