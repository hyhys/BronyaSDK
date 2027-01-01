#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

namespace offsets {
struct KFIKLIHGCCO__PGJPKKGPHFD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53947u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_INFNMPEAHJN = 0x0u;
    static constexpr ::std::size_t kField_OOECFAKCPIL = 0xCu;
    static constexpr ::std::size_t kField_DFIJOEBICLL = 0x18u;
    static constexpr ::std::size_t kField_GMMGJOMDBFA = 0x1Cu;
    static constexpr ::std::size_t kField_OCHGICLKACD = 0x20u;
    static constexpr ::std::size_t kField_IMJGDLGJCLB = 0x2Cu;
    static constexpr ::std::size_t kField_MMMKLCAPCMF = 0x38u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KFIKLIHGCCO__PGJPKKGPHFD_TypeDefinitionIndex = 53947u;
#pragma pack(push, 1)
struct KFIKLIHGCCO__PGJPKKGPHFD {
    ::UnityEngine::Vector3 INFNMPEAHJN; // 0x0
    ::UnityEngine::Vector3 OOECFAKCPIL; // 0xC
    ::System::Single DFIJOEBICLL; // 0x18
    ::System::Boolean GMMGJOMDBFA; // 0x1C
    ::std::uint8_t _pad_0x1D[0x3];
    ::UnityEngine::Vector3 OCHGICLKACD; // 0x20
    ::UnityEngine::Vector3 IMJGDLGJCLB; // 0x2C
    ::UnityEngine::Color MMMKLCAPCMF; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KFIKLIHGCCO__PGJPKKGPHFD) == 0x48, "KFIKLIHGCCO__PGJPKKGPHFD size mismatch");
static_assert(offsetof(KFIKLIHGCCO__PGJPKKGPHFD, INFNMPEAHJN) == 0x0, "KFIKLIHGCCO__PGJPKKGPHFD.INFNMPEAHJN offset mismatch");
static_assert(offsetof(KFIKLIHGCCO__PGJPKKGPHFD, OOECFAKCPIL) == 0xC, "KFIKLIHGCCO__PGJPKKGPHFD.OOECFAKCPIL offset mismatch");
static_assert(offsetof(KFIKLIHGCCO__PGJPKKGPHFD, DFIJOEBICLL) == 0x18, "KFIKLIHGCCO__PGJPKKGPHFD.DFIJOEBICLL offset mismatch");
static_assert(offsetof(KFIKLIHGCCO__PGJPKKGPHFD, GMMGJOMDBFA) == 0x1C, "KFIKLIHGCCO__PGJPKKGPHFD.GMMGJOMDBFA offset mismatch");
static_assert(offsetof(KFIKLIHGCCO__PGJPKKGPHFD, OCHGICLKACD) == 0x20, "KFIKLIHGCCO__PGJPKKGPHFD.OCHGICLKACD offset mismatch");
static_assert(offsetof(KFIKLIHGCCO__PGJPKKGPHFD, IMJGDLGJCLB) == 0x2C, "KFIKLIHGCCO__PGJPKKGPHFD.IMJGDLGJCLB offset mismatch");
static_assert(offsetof(KFIKLIHGCCO__PGJPKKGPHFD, MMMKLCAPCMF) == 0x38, "KFIKLIHGCCO__PGJPKKGPHFD.MMMKLCAPCMF offset mismatch");
UNITYSDK_DIAG_POP
