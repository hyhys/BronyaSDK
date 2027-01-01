#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct AvatarAimController__OOJAJGPKLCM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71516u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KKJLMNLCMBK = 0x0u;
    static constexpr ::std::size_t kField_GGBKHGGBIBA = 0x4u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AvatarAimController__OOJAJGPKLCM_TypeDefinitionIndex = 71516u;
#pragma pack(push, 1)
struct AvatarAimController__OOJAJGPKLCM {
    ::System::Boolean KKJLMNLCMBK; // 0x0
    ::std::uint8_t _pad_0x1[0x3];
    ::System::Single GGBKHGGBIBA; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AvatarAimController__OOJAJGPKLCM) == 0x8, "AvatarAimController__OOJAJGPKLCM size mismatch");
static_assert(offsetof(AvatarAimController__OOJAJGPKLCM, KKJLMNLCMBK) == 0x0, "AvatarAimController__OOJAJGPKLCM.KKJLMNLCMBK offset mismatch");
static_assert(offsetof(AvatarAimController__OOJAJGPKLCM, GGBKHGGBIBA) == 0x4, "AvatarAimController__OOJAJGPKLCM.GGBKHGGBIBA offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
