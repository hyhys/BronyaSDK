#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct IHBKFBDDGAM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72971u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NMPPLGNEELO = 0x0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IHBKFBDDGAM_TypeDefinitionIndex = 72971u;
#pragma pack(push, 1)
struct IHBKFBDDGAM {
    ::System::String* NMPPLGNEELO; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IHBKFBDDGAM) == 0x8, "IHBKFBDDGAM size mismatch");
static_assert(offsetof(IHBKFBDDGAM, NMPPLGNEELO) == 0x0, "IHBKFBDDGAM.NMPPLGNEELO offset mismatch");
UNITYSDK_DIAG_POP
