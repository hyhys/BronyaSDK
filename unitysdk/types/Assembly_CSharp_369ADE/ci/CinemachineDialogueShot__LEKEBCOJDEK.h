#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Cinemachine {
namespace offsets {
struct CinemachineDialogueShot__LEKEBCOJDEK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51573u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CJELGFGPEBJ = 0x0u;
    static constexpr ::std::size_t kField_LHDNAJJONNI = 0x8u;
    static constexpr ::std::size_t kField_NCMOOAHFCPI = 0xCu;
    static constexpr ::std::size_t kField_JLFIOEGHOLK = 0x10u;
    static constexpr ::std::size_t kField_JDODDOLDFBK = 0x14u;
    static constexpr ::std::size_t kField_KCIJCPLKPFJ = 0x18u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CinemachineDialogueShot__LEKEBCOJDEK_TypeDefinitionIndex = 51573u;
#pragma pack(push, 1)
struct CinemachineDialogueShot__LEKEBCOJDEK {
    ::System::Double CJELGFGPEBJ; // 0x0
    ::System::Single LHDNAJJONNI; // 0x8
    ::System::Single NCMOOAHFCPI; // 0xC
    ::System::Single JLFIOEGHOLK; // 0x10
    ::System::Single JDODDOLDFBK; // 0x14
    ::System::Single KCIJCPLKPFJ; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CinemachineDialogueShot__LEKEBCOJDEK) == 0x20, "CinemachineDialogueShot__LEKEBCOJDEK size mismatch");
static_assert(offsetof(CinemachineDialogueShot__LEKEBCOJDEK, CJELGFGPEBJ) == 0x0, "CinemachineDialogueShot__LEKEBCOJDEK.CJELGFGPEBJ offset mismatch");
static_assert(offsetof(CinemachineDialogueShot__LEKEBCOJDEK, LHDNAJJONNI) == 0x8, "CinemachineDialogueShot__LEKEBCOJDEK.LHDNAJJONNI offset mismatch");
static_assert(offsetof(CinemachineDialogueShot__LEKEBCOJDEK, NCMOOAHFCPI) == 0xC, "CinemachineDialogueShot__LEKEBCOJDEK.NCMOOAHFCPI offset mismatch");
static_assert(offsetof(CinemachineDialogueShot__LEKEBCOJDEK, JLFIOEGHOLK) == 0x10, "CinemachineDialogueShot__LEKEBCOJDEK.JLFIOEGHOLK offset mismatch");
static_assert(offsetof(CinemachineDialogueShot__LEKEBCOJDEK, JDODDOLDFBK) == 0x14, "CinemachineDialogueShot__LEKEBCOJDEK.JDODDOLDFBK offset mismatch");
static_assert(offsetof(CinemachineDialogueShot__LEKEBCOJDEK, KCIJCPLKPFJ) == 0x18, "CinemachineDialogueShot__LEKEBCOJDEK.KCIJCPLKPFJ offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Cinemachine
