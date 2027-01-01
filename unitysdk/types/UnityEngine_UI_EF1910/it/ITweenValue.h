#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::UI::CoroutineTween {
namespace offsets {
struct ITweenValue_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6919u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ITweenValue_TypeDefinitionIndex = 6919u;
#pragma pack(push, 1)
class ITweenValue : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ITweenValue) == 0x10, "ITweenValue size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::UI::CoroutineTween
