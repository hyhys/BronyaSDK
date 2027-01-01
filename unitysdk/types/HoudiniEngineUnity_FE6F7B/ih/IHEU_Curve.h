#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

namespace HoudiniEngineUnity {
namespace offsets {
struct IHEU_Curve_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42187u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IHEU_Curve_TypeDefinitionIndex = 42187u;
#pragma pack(push, 1)
class IHEU_Curve : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IHEU_Curve) == 0x10, "IHEU_Curve size mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity
