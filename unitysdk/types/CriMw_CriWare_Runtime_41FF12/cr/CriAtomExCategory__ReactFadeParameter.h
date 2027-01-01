#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/CriMw_CriWare_Runtime_41FF12/cr/CriAtomEx__CurveType.h"

namespace CriWare {
namespace offsets {
struct CriAtomExCategory__ReactFadeParameter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41619u;
    static constexpr ::std::size_t kSize = 0xCu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_curveType = 0x0u;
    static constexpr ::std::size_t kField_curveStrength = 0x4u;
    static constexpr ::std::size_t kField_fadeTimeMs = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriAtomExCategory__ReactFadeParameter_TypeDefinitionIndex = 41619u;
#pragma pack(push, 1)
struct CriAtomExCategory__ReactFadeParameter {
    ::CriWare::CriAtomEx__CurveType curveType; // 0x0
    ::System::Single curveStrength; // 0x4
    ::System::UInt16 fadeTimeMs; // 0x8
    ::std::uint8_t _tail_pad_0xA[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriAtomExCategory__ReactFadeParameter) == 0xC, "CriAtomExCategory__ReactFadeParameter size mismatch");
static_assert(offsetof(CriAtomExCategory__ReactFadeParameter, curveType) == 0x0, "CriAtomExCategory__ReactFadeParameter.curveType offset mismatch");
static_assert(offsetof(CriAtomExCategory__ReactFadeParameter, curveStrength) == 0x4, "CriAtomExCategory__ReactFadeParameter.curveStrength offset mismatch");
static_assert(offsetof(CriAtomExCategory__ReactFadeParameter, fadeTimeMs) == 0x8, "CriAtomExCategory__ReactFadeParameter.fadeTimeMs offset mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare
