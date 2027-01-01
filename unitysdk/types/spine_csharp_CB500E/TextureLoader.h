#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Spine {
namespace offsets {
struct TextureLoader_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41236u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TextureLoader_TypeDefinitionIndex = 41236u;
#pragma pack(push, 1)
class TextureLoader : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TextureLoader) == 0x10, "TextureLoader size mismatch");
UNITYSDK_DIAG_POP
} // namespace Spine
