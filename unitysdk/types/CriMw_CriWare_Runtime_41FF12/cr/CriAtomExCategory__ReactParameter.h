#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/CriMw_CriWare_Runtime_41FF12/cr/CriAtomExCategory__ReactParameter__Parameter.h"
#include "unitysdk/types/CriMw_CriWare_Runtime_41FF12/cr/CriAtomExCategory__ReactType.h"

namespace CriWare {
namespace offsets {
struct CriAtomExCategory__ReactParameter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41626u;
    static constexpr ::std::size_t kSize = 0x34u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_parameter = 0x0u;
    static constexpr ::std::size_t kField_type = 0x2Cu;
    static constexpr ::std::size_t kField_enablePausingCue = 0x30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriAtomExCategory__ReactParameter_TypeDefinitionIndex = 41626u;
#pragma pack(push, 1)
struct CriAtomExCategory__ReactParameter {
    using Parameter = ::CriWare::CriAtomExCategory__ReactParameter__Parameter;
    ::CriWare::CriAtomExCategory__ReactParameter__Parameter parameter; // 0x0
    ::CriWare::CriAtomExCategory__ReactType type; // 0x2C
    ::System::Boolean enablePausingCue; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriAtomExCategory__ReactParameter) == 0x34, "CriAtomExCategory__ReactParameter size mismatch");
static_assert(offsetof(CriAtomExCategory__ReactParameter, parameter) == 0x0, "CriAtomExCategory__ReactParameter.parameter offset mismatch");
static_assert(offsetof(CriAtomExCategory__ReactParameter, type) == 0x2C, "CriAtomExCategory__ReactParameter.type offset mismatch");
static_assert(offsetof(CriAtomExCategory__ReactParameter, enablePausingCue) == 0x30, "CriAtomExCategory__ReactParameter.enablePausingCue offset mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare
