#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct CRPTestConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4875u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Flag = 0x0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CRPTestConfig_TypeDefinitionIndex = 4875u;
#pragma pack(push, 1)
struct CRPTestConfig {
    ::System::UInt64 m_Flag; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CRPTestConfig) == 0x8, "CRPTestConfig size mismatch");
static_assert(offsetof(CRPTestConfig, m_Flag) == 0x0, "CRPTestConfig.m_Flag offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
