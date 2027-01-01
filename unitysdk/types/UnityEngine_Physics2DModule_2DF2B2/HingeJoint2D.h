#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_Physics2DModule_2DF2B2/AnchoredJoint2D.h"

namespace UnityEngine {
namespace offsets {
struct HingeJoint2D_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5841u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HingeJoint2D_TypeDefinitionIndex = 5841u;
#pragma pack(push, 1)
class HingeJoint2D : public ::UnityEngine::AnchoredJoint2D {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HingeJoint2D) == 0x18, "HingeJoint2D size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
