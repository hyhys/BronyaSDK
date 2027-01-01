#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

namespace offsets {
struct KKIGPBMNMMB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59453u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GABNHNIMFIB = 0x0u;
    static constexpr ::std::size_t kField_IEALNDAHMBG = 0x10u;
    static constexpr ::std::size_t kField_KNIDMFAAIFN = 0x18u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KKIGPBMNMMB_TypeDefinitionIndex = 59453u;
#pragma pack(push, 1)
struct KKIGPBMNMMB {
    ::UnityEngine::Vector3 GABNHNIMFIB; // 0x0
    ::std::uint8_t _pad_0xC[0x4];
    ::RPG::GameCore::CharacterInputData* IEALNDAHMBG; // 0x10
    ::System::Boolean KNIDMFAAIFN; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KKIGPBMNMMB) == 0x20, "KKIGPBMNMMB size mismatch");
static_assert(offsetof(KKIGPBMNMMB, GABNHNIMFIB) == 0x0, "KKIGPBMNMMB.GABNHNIMFIB offset mismatch");
static_assert(offsetof(KKIGPBMNMMB, IEALNDAHMBG) == 0x10, "KKIGPBMNMMB.IEALNDAHMBG offset mismatch");
static_assert(offsetof(KKIGPBMNMMB, KNIDMFAAIFN) == 0x18, "KKIGPBMNMMB.KNIDMFAAIFN offset mismatch");
UNITYSDK_DIAG_POP
