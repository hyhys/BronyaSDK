#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct PENJPBHFEGL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45250u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KAPFPAKBGOK = 0x0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PENJPBHFEGL_TypeDefinitionIndex = 45250u;
#pragma pack(push, 1)
struct PENJPBHFEGL {
    ::System::Int32 KAPFPAKBGOK; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PENJPBHFEGL) == 0x4, "PENJPBHFEGL size mismatch");
static_assert(offsetof(PENJPBHFEGL, KAPFPAKBGOK) == 0x0, "PENJPBHFEGL.KAPFPAKBGOK offset mismatch");
UNITYSDK_DIAG_POP
