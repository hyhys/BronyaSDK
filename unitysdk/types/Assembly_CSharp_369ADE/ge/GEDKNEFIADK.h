#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

namespace offsets {
struct GEDKNEFIADK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55836u;
    static constexpr ::std::size_t kSize = 0x1Cu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AGLKFNBKODJ = 0x0u;
    static constexpr ::std::size_t kField_LOLLEGPLMOO = 0xCu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GEDKNEFIADK_TypeDefinitionIndex = 55836u;
#pragma pack(push, 1)
struct GEDKNEFIADK {
    ::UnityEngine::Vector3 AGLKFNBKODJ; // 0x0
    ::UnityEngine::Quaternion LOLLEGPLMOO; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GEDKNEFIADK) == 0x1C, "GEDKNEFIADK size mismatch");
static_assert(offsetof(GEDKNEFIADK, AGLKFNBKODJ) == 0x0, "GEDKNEFIADK.AGLKFNBKODJ offset mismatch");
static_assert(offsetof(GEDKNEFIADK, LOLLEGPLMOO) == 0xC, "GEDKNEFIADK.LOLLEGPLMOO offset mismatch");
UNITYSDK_DIAG_POP
