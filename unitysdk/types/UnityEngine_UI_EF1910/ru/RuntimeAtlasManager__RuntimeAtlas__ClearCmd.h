#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2Int.h"

namespace UnityEngine::UI {
namespace offsets {
struct RuntimeAtlasManager__RuntimeAtlas__ClearCmd_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6842u;
    static constexpr ::std::size_t kSize = 0xCu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_dstPos = 0x0u;
    static constexpr ::std::size_t kField_blockSize = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RuntimeAtlasManager__RuntimeAtlas__ClearCmd_TypeDefinitionIndex = 6842u;
#pragma pack(push, 1)
struct RuntimeAtlasManager__RuntimeAtlas__ClearCmd {
    ::UnityEngine::Vector2Int dstPos; // 0x0
    ::System::Int32 blockSize; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RuntimeAtlasManager__RuntimeAtlas__ClearCmd) == 0xC, "RuntimeAtlasManager__RuntimeAtlas__ClearCmd size mismatch");
static_assert(offsetof(RuntimeAtlasManager__RuntimeAtlas__ClearCmd, dstPos) == 0x0, "RuntimeAtlasManager__RuntimeAtlas__ClearCmd.dstPos offset mismatch");
static_assert(offsetof(RuntimeAtlasManager__RuntimeAtlas__ClearCmd, blockSize) == 0x8, "RuntimeAtlasManager__RuntimeAtlas__ClearCmd.blockSize offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::UI
