#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Cinemachine {
namespace offsets {
struct CinemachineDialogueShot__GKNCLALBPAF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51574u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IFLCGFMNDGA = 0x0u;
    static constexpr ::std::size_t kField_GJLOIOKINBE = 0x8u;
    static constexpr ::std::size_t kField_BPDIKLIDCOM = 0x10u;
    static constexpr ::std::size_t kField_EMENDCNKINJ = 0x18u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CinemachineDialogueShot__GKNCLALBPAF_TypeDefinitionIndex = 51574u;
#pragma pack(push, 1)
struct CinemachineDialogueShot__GKNCLALBPAF {
    ::System::Double IFLCGFMNDGA; // 0x0
    ::System::Double GJLOIOKINBE; // 0x8
    ::System::Double BPDIKLIDCOM; // 0x10
    ::System::Double EMENDCNKINJ; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CinemachineDialogueShot__GKNCLALBPAF) == 0x20, "CinemachineDialogueShot__GKNCLALBPAF size mismatch");
static_assert(offsetof(CinemachineDialogueShot__GKNCLALBPAF, IFLCGFMNDGA) == 0x0, "CinemachineDialogueShot__GKNCLALBPAF.IFLCGFMNDGA offset mismatch");
static_assert(offsetof(CinemachineDialogueShot__GKNCLALBPAF, GJLOIOKINBE) == 0x8, "CinemachineDialogueShot__GKNCLALBPAF.GJLOIOKINBE offset mismatch");
static_assert(offsetof(CinemachineDialogueShot__GKNCLALBPAF, BPDIKLIDCOM) == 0x10, "CinemachineDialogueShot__GKNCLALBPAF.BPDIKLIDCOM offset mismatch");
static_assert(offsetof(CinemachineDialogueShot__GKNCLALBPAF, EMENDCNKINJ) == 0x18, "CinemachineDialogueShot__GKNCLALBPAF.EMENDCNKINJ offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Cinemachine
