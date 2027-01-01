#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

namespace Cinemachine {
namespace offsets {
struct CinemachineDialogueShot__CMIGIEGHMFH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51575u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OPLGFDPFDCH = 0x0u;
    static constexpr ::std::size_t kField_LKPMJEOAGKB = 0x8u;
    static constexpr ::std::size_t kField_PKEPIJLAFIO = 0x10u;
    static constexpr ::std::size_t kField_JFJKPJONHGK = 0x18u;
    static constexpr ::std::size_t kField_OGMHDAFHOLH = 0x20u;
    static constexpr ::std::size_t kField_LBFKPCKMDPM = 0x28u;
    static constexpr ::std::size_t kField_DMFBDDALAPP = 0x34u;
    static constexpr ::std::size_t kField_CMNJDKPDEGG = 0x40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CinemachineDialogueShot__CMIGIEGHMFH_TypeDefinitionIndex = 51575u;
#pragma pack(push, 1)
struct CinemachineDialogueShot__CMIGIEGHMFH {
    ::System::Double OPLGFDPFDCH; // 0x0
    ::System::Double LKPMJEOAGKB; // 0x8
    ::System::Double PKEPIJLAFIO; // 0x10
    ::System::Double JFJKPJONHGK; // 0x18
    ::System::Double OGMHDAFHOLH; // 0x20
    ::UnityEngine::Vector3 LBFKPCKMDPM; // 0x28
    ::UnityEngine::Vector3 DMFBDDALAPP; // 0x34
    ::UnityEngine::Vector3 CMNJDKPDEGG; // 0x40
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CinemachineDialogueShot__CMIGIEGHMFH) == 0x50, "CinemachineDialogueShot__CMIGIEGHMFH size mismatch");
static_assert(offsetof(CinemachineDialogueShot__CMIGIEGHMFH, OPLGFDPFDCH) == 0x0, "CinemachineDialogueShot__CMIGIEGHMFH.OPLGFDPFDCH offset mismatch");
static_assert(offsetof(CinemachineDialogueShot__CMIGIEGHMFH, LKPMJEOAGKB) == 0x8, "CinemachineDialogueShot__CMIGIEGHMFH.LKPMJEOAGKB offset mismatch");
static_assert(offsetof(CinemachineDialogueShot__CMIGIEGHMFH, PKEPIJLAFIO) == 0x10, "CinemachineDialogueShot__CMIGIEGHMFH.PKEPIJLAFIO offset mismatch");
static_assert(offsetof(CinemachineDialogueShot__CMIGIEGHMFH, JFJKPJONHGK) == 0x18, "CinemachineDialogueShot__CMIGIEGHMFH.JFJKPJONHGK offset mismatch");
static_assert(offsetof(CinemachineDialogueShot__CMIGIEGHMFH, OGMHDAFHOLH) == 0x20, "CinemachineDialogueShot__CMIGIEGHMFH.OGMHDAFHOLH offset mismatch");
static_assert(offsetof(CinemachineDialogueShot__CMIGIEGHMFH, LBFKPCKMDPM) == 0x28, "CinemachineDialogueShot__CMIGIEGHMFH.LBFKPCKMDPM offset mismatch");
static_assert(offsetof(CinemachineDialogueShot__CMIGIEGHMFH, DMFBDDALAPP) == 0x34, "CinemachineDialogueShot__CMIGIEGHMFH.DMFBDDALAPP offset mismatch");
static_assert(offsetof(CinemachineDialogueShot__CMIGIEGHMFH, CMNJDKPDEGG) == 0x40, "CinemachineDialogueShot__CMIGIEGHMFH.CMNJDKPDEGG offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Cinemachine
