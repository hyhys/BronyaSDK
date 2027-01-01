#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

namespace BansheeGz::BGSpline::Curve {
namespace offsets {
struct BGCurveMathI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37600u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BGCurveMathI_TypeDefinitionIndex = 37600u;
#pragma pack(push, 1)
class BGCurveMathI : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BGCurveMathI) == 0x10, "BGCurveMathI size mismatch");
UNITYSDK_DIAG_POP
} // namespace BansheeGz::BGSpline::Curve
