#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2Int.h"

namespace UnityEngine::UI {
namespace offsets {
struct RuntimeAtlasManager__RuntimeAtlas__CopyCmd_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6841u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_dstPos = 0x0u;
    static constexpr ::std::size_t kField_srcTex = 0x8u;
    static constexpr ::std::size_t kField_instanceID = 0x10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RuntimeAtlasManager__RuntimeAtlas__CopyCmd_TypeDefinitionIndex = 6841u;
#pragma pack(push, 1)
struct RuntimeAtlasManager__RuntimeAtlas__CopyCmd {
    ::UnityEngine::Vector2Int dstPos; // 0x0
    ::UnityEngine::Texture* srcTex; // 0x8
    ::System::Int32 instanceID; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RuntimeAtlasManager__RuntimeAtlas__CopyCmd) == 0x18, "RuntimeAtlasManager__RuntimeAtlas__CopyCmd size mismatch");
static_assert(offsetof(RuntimeAtlasManager__RuntimeAtlas__CopyCmd, dstPos) == 0x0, "RuntimeAtlasManager__RuntimeAtlas__CopyCmd.dstPos offset mismatch");
static_assert(offsetof(RuntimeAtlasManager__RuntimeAtlas__CopyCmd, srcTex) == 0x8, "RuntimeAtlasManager__RuntimeAtlas__CopyCmd.srcTex offset mismatch");
static_assert(offsetof(RuntimeAtlasManager__RuntimeAtlas__CopyCmd, instanceID) == 0x10, "RuntimeAtlasManager__RuntimeAtlas__CopyCmd.instanceID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::UI
