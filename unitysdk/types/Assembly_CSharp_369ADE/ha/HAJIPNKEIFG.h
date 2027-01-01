#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/fi/FilterMode.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/te/TextureFormat.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/te/TextureWrapMode.h"

namespace offsets {
struct HAJIPNKEIFG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53975u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LFLPOOCDHDP = 0x0u;
    static constexpr ::std::size_t kField_NLBLBGKKICO = 0x8u;
    static constexpr ::std::size_t kField_MMMKLCAPCMF = 0xCu;
    static constexpr ::std::size_t kField_DOAFHLDNCGO = 0x1Cu;
    static constexpr ::std::size_t kField_AGDEJCEOOJI = 0x20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HAJIPNKEIFG_TypeDefinitionIndex = 53975u;
#pragma pack(push, 1)
struct HAJIPNKEIFG {
    ::System::String* LFLPOOCDHDP; // 0x0
    ::UnityEngine::TextureFormat NLBLBGKKICO; // 0x8
    ::UnityEngine::Color MMMKLCAPCMF; // 0xC
    ::UnityEngine::FilterMode DOAFHLDNCGO; // 0x1C
    ::UnityEngine::TextureWrapMode AGDEJCEOOJI; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HAJIPNKEIFG) == 0x28, "HAJIPNKEIFG size mismatch");
static_assert(offsetof(HAJIPNKEIFG, LFLPOOCDHDP) == 0x0, "HAJIPNKEIFG.LFLPOOCDHDP offset mismatch");
static_assert(offsetof(HAJIPNKEIFG, NLBLBGKKICO) == 0x8, "HAJIPNKEIFG.NLBLBGKKICO offset mismatch");
static_assert(offsetof(HAJIPNKEIFG, MMMKLCAPCMF) == 0xC, "HAJIPNKEIFG.MMMKLCAPCMF offset mismatch");
static_assert(offsetof(HAJIPNKEIFG, DOAFHLDNCGO) == 0x1C, "HAJIPNKEIFG.DOAFHLDNCGO offset mismatch");
static_assert(offsetof(HAJIPNKEIFG, AGDEJCEOOJI) == 0x20, "HAJIPNKEIFG.AGDEJCEOOJI offset mismatch");
UNITYSDK_DIAG_POP
