#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/gu/Guid.h"

namespace offsets {
struct IDKGOANJEKH__KFKNAJKADJN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70955u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FPPECOIAHEP = 0x0u;
    static constexpr ::std::size_t kField_BEOFPCAACEP = 0x8u;
    static constexpr ::std::size_t kField_NCKCLJGPGFP = 0x10u;
    static constexpr ::std::size_t kField_BCIHJCAMEOG = 0x18u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IDKGOANJEKH__KFKNAJKADJN_TypeDefinitionIndex = 70955u;
#pragma pack(push, 1)
struct IDKGOANJEKH__KFKNAJKADJN {
    ::System::String* FPPECOIAHEP; // 0x0
    ::System::UInt32 BEOFPCAACEP; // 0x8
    ::std::uint8_t _pad_0xC[0x4];
    ::RPG::Client::IRogueTournBuildRefDataItem* NCKCLJGPGFP; // 0x10
    ::System::Guid BCIHJCAMEOG; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IDKGOANJEKH__KFKNAJKADJN) == 0x28, "IDKGOANJEKH__KFKNAJKADJN size mismatch");
static_assert(offsetof(IDKGOANJEKH__KFKNAJKADJN, FPPECOIAHEP) == 0x0, "IDKGOANJEKH__KFKNAJKADJN.FPPECOIAHEP offset mismatch");
static_assert(offsetof(IDKGOANJEKH__KFKNAJKADJN, BEOFPCAACEP) == 0x8, "IDKGOANJEKH__KFKNAJKADJN.BEOFPCAACEP offset mismatch");
static_assert(offsetof(IDKGOANJEKH__KFKNAJKADJN, NCKCLJGPGFP) == 0x10, "IDKGOANJEKH__KFKNAJKADJN.NCKCLJGPGFP offset mismatch");
static_assert(offsetof(IDKGOANJEKH__KFKNAJKADJN, BCIHJCAMEOG) == 0x18, "IDKGOANJEKH__KFKNAJKADJN.BCIHJCAMEOG offset mismatch");
UNITYSDK_DIAG_POP
