#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

namespace RPG::Client {
namespace offsets {
struct LoopGenerator__MONPJCICDFH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76314u;
    static constexpr ::std::size_t kSize = 0x1Cu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PECPBEOHOJC = 0x0u;
    static constexpr ::std::size_t kField_NMELCPIOKNO = 0xCu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LoopGenerator__MONPJCICDFH_TypeDefinitionIndex = 76314u;
#pragma pack(push, 1)
struct LoopGenerator__MONPJCICDFH {
    ::UnityEngine::Vector3 PECPBEOHOJC; // 0x0
    ::UnityEngine::Quaternion NMELCPIOKNO; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LoopGenerator__MONPJCICDFH) == 0x1C, "LoopGenerator__MONPJCICDFH size mismatch");
static_assert(offsetof(LoopGenerator__MONPJCICDFH, PECPBEOHOJC) == 0x0, "LoopGenerator__MONPJCICDFH.PECPBEOHOJC offset mismatch");
static_assert(offsetof(LoopGenerator__MONPJCICDFH, NMELCPIOKNO) == 0xC, "LoopGenerator__MONPJCICDFH.NMELCPIOKNO offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
