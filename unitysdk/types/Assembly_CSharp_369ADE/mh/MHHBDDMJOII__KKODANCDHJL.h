#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct MHHBDDMJOII__KKODANCDHJL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72494u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FJCAKOIDONG = 0x0u;
    static constexpr ::std::size_t kField_PHFMCACHFIJ = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MHHBDDMJOII__KKODANCDHJL_TypeDefinitionIndex = 72494u;
#pragma pack(push, 1)
struct MHHBDDMJOII__KKODANCDHJL {
    ::UnityEngine::AI::NavMeshData* FJCAKOIDONG; // 0x0
    ::System::Int32 PHFMCACHFIJ; // 0x8
    ::std::uint8_t _tail_pad_0xC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MHHBDDMJOII__KKODANCDHJL) == 0x10, "MHHBDDMJOII__KKODANCDHJL size mismatch");
static_assert(offsetof(MHHBDDMJOII__KKODANCDHJL, FJCAKOIDONG) == 0x0, "MHHBDDMJOII__KKODANCDHJL.FJCAKOIDONG offset mismatch");
static_assert(offsetof(MHHBDDMJOII__KKODANCDHJL, PHFMCACHFIJ) == 0x8, "MHHBDDMJOII__KKODANCDHJL.PHFMCACHFIJ offset mismatch");
UNITYSDK_DIAG_POP
