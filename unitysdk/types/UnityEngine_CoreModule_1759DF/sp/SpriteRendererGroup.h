#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Experimental::U2D {
namespace offsets {
struct SpriteRendererGroup_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4949u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SpriteRendererGroup_TypeDefinitionIndex = 4949u;
#pragma pack(push, 1)
class SpriteRendererGroup : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SpriteRendererGroup) == 0x10, "SpriteRendererGroup size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Experimental::U2D
