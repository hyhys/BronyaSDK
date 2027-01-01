#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct FAFFMDBPCGJ__IELIMNMCPLJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80302u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OFHDAHHPNPJ = 0x0u;
    static constexpr ::std::size_t kField_IMFEDPHJHMD = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FAFFMDBPCGJ__IELIMNMCPLJ_TypeDefinitionIndex = 80302u;
#pragma pack(push, 1)
struct FAFFMDBPCGJ__IELIMNMCPLJ {
    ::INMMPMDELKE* OFHDAHHPNPJ; // 0x0
    ::RPG::Client::LittleGame::FourRotateVoxel::FourRotateVoxelGameView* IMFEDPHJHMD; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FAFFMDBPCGJ__IELIMNMCPLJ) == 0x10, "FAFFMDBPCGJ__IELIMNMCPLJ size mismatch");
static_assert(offsetof(FAFFMDBPCGJ__IELIMNMCPLJ, OFHDAHHPNPJ) == 0x0, "FAFFMDBPCGJ__IELIMNMCPLJ.OFHDAHHPNPJ offset mismatch");
static_assert(offsetof(FAFFMDBPCGJ__IELIMNMCPLJ, IMFEDPHJHMD) == 0x8, "FAFFMDBPCGJ__IELIMNMCPLJ.IMFEDPHJHMD offset mismatch");
UNITYSDK_DIAG_POP
