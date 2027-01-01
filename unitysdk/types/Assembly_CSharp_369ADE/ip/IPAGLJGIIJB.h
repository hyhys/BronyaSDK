#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

namespace offsets {
struct IPAGLJGIIJB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49565u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NPHAFNPMMDF = 0x0u;
    static constexpr ::std::size_t kField_MGEJMBDLJBC = 0xCu;
    static constexpr ::std::size_t kField_FMKMDLHFIFG = 0x1Cu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IPAGLJGIIJB_TypeDefinitionIndex = 49565u;
#pragma pack(push, 1)
struct IPAGLJGIIJB {
    ::UnityEngine::Vector3 NPHAFNPMMDF; // 0x0
    ::UnityEngine::Quaternion MGEJMBDLJBC; // 0xC
    ::UnityEngine::Vector3 FMKMDLHFIFG; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IPAGLJGIIJB) == 0x28, "IPAGLJGIIJB size mismatch");
static_assert(offsetof(IPAGLJGIIJB, NPHAFNPMMDF) == 0x0, "IPAGLJGIIJB.NPHAFNPMMDF offset mismatch");
static_assert(offsetof(IPAGLJGIIJB, MGEJMBDLJBC) == 0xC, "IPAGLJGIIJB.MGEJMBDLJBC offset mismatch");
static_assert(offsetof(IPAGLJGIIJB, FMKMDLHFIFG) == 0x1C, "IPAGLJGIIJB.FMKMDLHFIFG offset mismatch");
UNITYSDK_DIAG_POP
