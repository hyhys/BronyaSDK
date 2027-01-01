#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct CRPPreDevConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4873u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DebugPlatform = 0x0u;
    static constexpr ::std::size_t kField_GBufferDebug = 0x4u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CRPPreDevConfig_TypeDefinitionIndex = 4873u;
#pragma pack(push, 1)
struct CRPPreDevConfig {
    ::System::Int32 DebugPlatform; // 0x0
    ::System::Boolean GBufferDebug; // 0x4
    ::std::uint8_t _tail_pad_0x5[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CRPPreDevConfig) == 0x8, "CRPPreDevConfig size mismatch");
static_assert(offsetof(CRPPreDevConfig, DebugPlatform) == 0x0, "CRPPreDevConfig.DebugPlatform offset mismatch");
static_assert(offsetof(CRPPreDevConfig, GBufferDebug) == 0x4, "CRPPreDevConfig.GBufferDebug offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
