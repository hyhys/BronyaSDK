#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

namespace RPG::Client {
namespace offsets {
struct MonoEffectPluginTilingByTargetID__TilingOffsetData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73304u;
    static constexpr ::std::size_t kSize = 0x14u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CharacterID = 0x0u;
    static constexpr ::std::size_t kField_Tiling = 0x4u;
    static constexpr ::std::size_t kField_Offset = 0xCu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoEffectPluginTilingByTargetID__TilingOffsetData_TypeDefinitionIndex = 73304u;
#pragma pack(push, 1)
struct MonoEffectPluginTilingByTargetID__TilingOffsetData {
    ::System::UInt32 CharacterID; // 0x0
    ::UnityEngine::Vector2 Tiling; // 0x4
    ::UnityEngine::Vector2 Offset; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoEffectPluginTilingByTargetID__TilingOffsetData) == 0x14, "MonoEffectPluginTilingByTargetID__TilingOffsetData size mismatch");
static_assert(offsetof(MonoEffectPluginTilingByTargetID__TilingOffsetData, CharacterID) == 0x0, "MonoEffectPluginTilingByTargetID__TilingOffsetData.CharacterID offset mismatch");
static_assert(offsetof(MonoEffectPluginTilingByTargetID__TilingOffsetData, Tiling) == 0x4, "MonoEffectPluginTilingByTargetID__TilingOffsetData.Tiling offset mismatch");
static_assert(offsetof(MonoEffectPluginTilingByTargetID__TilingOffsetData, Offset) == 0xC, "MonoEffectPluginTilingByTargetID__TilingOffsetData.Offset offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
