#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::UI {
namespace offsets {
struct IMeshModifier_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6914u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IMeshModifier_TypeDefinitionIndex = 6914u;
#pragma pack(push, 1)
class IMeshModifier : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IMeshModifier) == 0x10, "IMeshModifier size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::UI
