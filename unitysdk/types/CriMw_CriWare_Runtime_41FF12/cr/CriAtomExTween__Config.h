#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/CriMw_CriWare_Runtime_41FF12/cr/CriAtomExTween__Config__Target.h"
#include "unitysdk/types/CriMw_CriWare_Runtime_41FF12/cr/CriAtomExTween__ParameterType.h"

namespace CriWare {
namespace offsets {
struct CriAtomExTween__Config_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41701u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_target = 0x0u;
    static constexpr ::std::size_t kField_parameterType = 0x4u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriAtomExTween__Config_TypeDefinitionIndex = 41701u;
#pragma pack(push, 1)
struct CriAtomExTween__Config {
    using Target = ::CriWare::CriAtomExTween__Config__Target;
    ::CriWare::CriAtomExTween__Config__Target target; // 0x0
    ::CriWare::CriAtomExTween__ParameterType parameterType; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriAtomExTween__Config) == 0x8, "CriAtomExTween__Config size mismatch");
static_assert(offsetof(CriAtomExTween__Config, target) == 0x0, "CriAtomExTween__Config.target offset mismatch");
static_assert(offsetof(CriAtomExTween__Config, parameterType) == 0x4, "CriAtomExTween__Config.parameterType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare
