#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct EvolveBuildUtils__u_u_c_u_DisplayClass15_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66441u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ExpStepFormat = 0x0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EvolveBuildUtils__u_u_c_u_DisplayClass15_0_TypeDefinitionIndex = 66441u;
#pragma pack(push, 1)
struct EvolveBuildUtils__u_u_c_u_DisplayClass15_0 {
    ::Il2CppArray<::RPG::GameCore::FixPoint>* m_ExpStepFormat; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EvolveBuildUtils__u_u_c_u_DisplayClass15_0) == 0x8, "EvolveBuildUtils__u_u_c_u_DisplayClass15_0 size mismatch");
static_assert(offsetof(EvolveBuildUtils__u_u_c_u_DisplayClass15_0, m_ExpStepFormat) == 0x0, "EvolveBuildUtils__u_u_c_u_DisplayClass15_0.m_ExpStepFormat offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
