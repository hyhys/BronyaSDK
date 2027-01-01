#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fb/FBMOHEFENME__DFJEKJNLAGA.h"

namespace offsets {
struct CJFBIIGGPHK__FJGJIBCDGCA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75512u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PPJDAAHNONB = 0x0u;
    static constexpr ::std::size_t kField_EBNDAKFDHMM = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CJFBIIGGPHK__FJGJIBCDGCA_TypeDefinitionIndex = 75512u;
#pragma pack(push, 1)
struct CJFBIIGGPHK__FJGJIBCDGCA {
    ::RPG::GameCore::BattleInstance* PPJDAAHNONB; // 0x0
    ::FBMOHEFENME__DFJEKJNLAGA EBNDAKFDHMM; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CJFBIIGGPHK__FJGJIBCDGCA) == 0x18, "CJFBIIGGPHK__FJGJIBCDGCA size mismatch");
static_assert(offsetof(CJFBIIGGPHK__FJGJIBCDGCA, PPJDAAHNONB) == 0x0, "CJFBIIGGPHK__FJGJIBCDGCA.PPJDAAHNONB offset mismatch");
static_assert(offsetof(CJFBIIGGPHK__FJGJIBCDGCA, EBNDAKFDHMM) == 0x8, "CJFBIIGGPHK__FJGJIBCDGCA.EBNDAKFDHMM offset mismatch");
UNITYSDK_DIAG_POP
