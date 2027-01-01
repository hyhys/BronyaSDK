#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

namespace UnityEngine {
namespace offsets {
struct HumanLimit_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5740u;
    static constexpr ::std::size_t kSize = 0x2Cu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Min = 0x0u;
    static constexpr ::std::size_t kField_m_Max = 0xCu;
    static constexpr ::std::size_t kField_m_Center = 0x18u;
    static constexpr ::std::size_t kField_m_AxisLength = 0x24u;
    static constexpr ::std::size_t kField_m_UseDefaultValues = 0x28u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HumanLimit_TypeDefinitionIndex = 5740u;
#pragma pack(push, 1)
struct HumanLimit {
    ::UnityEngine::Vector3 m_Min; // 0x0
    ::UnityEngine::Vector3 m_Max; // 0xC
    ::UnityEngine::Vector3 m_Center; // 0x18
    ::System::Single m_AxisLength; // 0x24
    ::System::Int32 m_UseDefaultValues; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HumanLimit) == 0x2C, "HumanLimit size mismatch");
static_assert(offsetof(HumanLimit, m_Min) == 0x0, "HumanLimit.m_Min offset mismatch");
static_assert(offsetof(HumanLimit, m_Max) == 0xC, "HumanLimit.m_Max offset mismatch");
static_assert(offsetof(HumanLimit, m_Center) == 0x18, "HumanLimit.m_Center offset mismatch");
static_assert(offsetof(HumanLimit, m_AxisLength) == 0x24, "HumanLimit.m_AxisLength offset mismatch");
static_assert(offsetof(HumanLimit, m_UseDefaultValues) == 0x28, "HumanLimit.m_UseDefaultValues offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
