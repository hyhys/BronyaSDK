#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/sp/SparkleStatus.h"

namespace offsets {
struct PJKLFKHHOMO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38888u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OPNGHDENCAB = 0x0u;
    static constexpr ::std::size_t kField_GJOFDBPHEPG = 0x4u;
    static constexpr ::std::size_t kField_OOPKIKDJLOK = 0x8u;
    static constexpr ::std::size_t kField_FFEPLIHOFLA = 0xCu;
    static constexpr ::std::size_t kField_FFMFKKNMMEE = 0x10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PJKLFKHHOMO_TypeDefinitionIndex = 38888u;
#pragma pack(push, 1)
struct PJKLFKHHOMO {
    ::System::UInt32 OPNGHDENCAB; // 0x0
    ::System::UInt32 GJOFDBPHEPG; // 0x4
    ::System::Int32 OOPKIKDJLOK; // 0x8
    ::RPG::Client::LittleGameShare::CakeRaceCore::SparkleStatus FFEPLIHOFLA; // 0xC
    ::System::UInt64 FFMFKKNMMEE; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PJKLFKHHOMO) == 0x18, "PJKLFKHHOMO size mismatch");
static_assert(offsetof(PJKLFKHHOMO, OPNGHDENCAB) == 0x0, "PJKLFKHHOMO.OPNGHDENCAB offset mismatch");
static_assert(offsetof(PJKLFKHHOMO, GJOFDBPHEPG) == 0x4, "PJKLFKHHOMO.GJOFDBPHEPG offset mismatch");
static_assert(offsetof(PJKLFKHHOMO, OOPKIKDJLOK) == 0x8, "PJKLFKHHOMO.OOPKIKDJLOK offset mismatch");
static_assert(offsetof(PJKLFKHHOMO, FFEPLIHOFLA) == 0xC, "PJKLFKHHOMO.FFEPLIHOFLA offset mismatch");
static_assert(offsetof(PJKLFKHHOMO, FFMFKKNMMEE) == 0x10, "PJKLFKHHOMO.FFMFKKNMMEE offset mismatch");
UNITYSDK_DIAG_POP
