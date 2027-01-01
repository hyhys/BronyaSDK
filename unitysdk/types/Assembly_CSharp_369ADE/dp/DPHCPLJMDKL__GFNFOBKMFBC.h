#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct DPHCPLJMDKL__GFNFOBKMFBC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62445u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PKLECLDMFLJ = 0x0u;
    static constexpr ::std::size_t kField_AENALHFELDO = 0x4u;
    static constexpr ::std::size_t kField_OBPCLFPECOP = 0x5u;
    static constexpr ::std::size_t kField_BMIOCCLAFLL = 0x6u;
    static constexpr ::std::size_t kField_HJAALMECNMG = 0x7u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DPHCPLJMDKL__GFNFOBKMFBC_TypeDefinitionIndex = 62445u;
#pragma pack(push, 1)
struct DPHCPLJMDKL__GFNFOBKMFBC {
    ::System::Single PKLECLDMFLJ; // 0x0
    ::System::Boolean AENALHFELDO; // 0x4
    ::System::Boolean OBPCLFPECOP; // 0x5
    ::System::Boolean BMIOCCLAFLL; // 0x6
    ::System::Boolean HJAALMECNMG; // 0x7
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DPHCPLJMDKL__GFNFOBKMFBC) == 0x8, "DPHCPLJMDKL__GFNFOBKMFBC size mismatch");
static_assert(offsetof(DPHCPLJMDKL__GFNFOBKMFBC, PKLECLDMFLJ) == 0x0, "DPHCPLJMDKL__GFNFOBKMFBC.PKLECLDMFLJ offset mismatch");
static_assert(offsetof(DPHCPLJMDKL__GFNFOBKMFBC, AENALHFELDO) == 0x4, "DPHCPLJMDKL__GFNFOBKMFBC.AENALHFELDO offset mismatch");
static_assert(offsetof(DPHCPLJMDKL__GFNFOBKMFBC, OBPCLFPECOP) == 0x5, "DPHCPLJMDKL__GFNFOBKMFBC.OBPCLFPECOP offset mismatch");
static_assert(offsetof(DPHCPLJMDKL__GFNFOBKMFBC, BMIOCCLAFLL) == 0x6, "DPHCPLJMDKL__GFNFOBKMFBC.BMIOCCLAFLL offset mismatch");
static_assert(offsetof(DPHCPLJMDKL__GFNFOBKMFBC, HJAALMECNMG) == 0x7, "DPHCPLJMDKL__GFNFOBKMFBC.HJAALMECNMG offset mismatch");
UNITYSDK_DIAG_POP
