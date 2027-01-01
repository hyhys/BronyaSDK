#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct DHNOLGFHFEB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64634u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EMKCPIJDAAA = 0x0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DHNOLGFHFEB_TypeDefinitionIndex = 64634u;
#pragma pack(push, 1)
struct DHNOLGFHFEB {
    ::System::Boolean EMKCPIJDAAA; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DHNOLGFHFEB) == 0x1, "DHNOLGFHFEB size mismatch");
static_assert(offsetof(DHNOLGFHFEB, EMKCPIJDAAA) == 0x0, "DHNOLGFHFEB.EMKCPIJDAAA offset mismatch");
UNITYSDK_DIAG_POP
