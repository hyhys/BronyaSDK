#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct DMCPMMBEDOL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78123u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CACDBIMHDDD = 0x0u;
    static constexpr ::std::size_t kField_HKNOGKKHEPJ = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DMCPMMBEDOL_TypeDefinitionIndex = 78123u;
#pragma pack(push, 1)
struct DMCPMMBEDOL {
    ::Il2CppObject* CACDBIMHDDD; // 0x0
    ::System::Boolean HKNOGKKHEPJ; // 0x8
    ::std::uint8_t _tail_pad_0x9[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DMCPMMBEDOL) == 0x10, "DMCPMMBEDOL size mismatch");
static_assert(offsetof(DMCPMMBEDOL, CACDBIMHDDD) == 0x0, "DMCPMMBEDOL.CACDBIMHDDD offset mismatch");
static_assert(offsetof(DMCPMMBEDOL, HKNOGKKHEPJ) == 0x8, "DMCPMMBEDOL.HKNOGKKHEPJ offset mismatch");
UNITYSDK_DIAG_POP
