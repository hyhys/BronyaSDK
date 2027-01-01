#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace TMPro {
namespace offsets {
struct TMP_SpriteInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46588u;
    static constexpr ::std::size_t kSize = 0xCu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_spriteIndex = 0x0u;
    static constexpr ::std::size_t kField_characterIndex = 0x4u;
    static constexpr ::std::size_t kField_vertexIndex = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TMP_SpriteInfo_TypeDefinitionIndex = 46588u;
#pragma pack(push, 1)
struct TMP_SpriteInfo {
    ::System::Int32 spriteIndex; // 0x0
    ::System::Int32 characterIndex; // 0x4
    ::System::Int32 vertexIndex; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TMP_SpriteInfo) == 0xC, "TMP_SpriteInfo size mismatch");
static_assert(offsetof(TMP_SpriteInfo, spriteIndex) == 0x0, "TMP_SpriteInfo.spriteIndex offset mismatch");
static_assert(offsetof(TMP_SpriteInfo, characterIndex) == 0x4, "TMP_SpriteInfo.characterIndex offset mismatch");
static_assert(offsetof(TMP_SpriteInfo, vertexIndex) == 0x8, "TMP_SpriteInfo.vertexIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace TMPro
