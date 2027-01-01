#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

namespace RPG::Client {
namespace offsets {
struct ParticleInitialData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73783u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_initialRateOverTime = 0x0u;
    static constexpr ::std::size_t kField_initialSpread = 0x8u;
    static constexpr ::std::size_t kField_initialPosition = 0xCu;
    static constexpr ::std::size_t kField_initialBurstCountMin = 0x18u;
    static constexpr ::std::size_t kField_initialBurstCountMax = 0x20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ParticleInitialData_TypeDefinitionIndex = 73783u;
#pragma pack(push, 1)
struct ParticleInitialData {
    ::UnityEngine::Vector2 initialRateOverTime; // 0x0
    ::System::Single initialSpread; // 0x8
    ::UnityEngine::Vector3 initialPosition; // 0xC
    ::Il2CppArray<::System::Single>* initialBurstCountMin; // 0x18
    ::Il2CppArray<::System::Single>* initialBurstCountMax; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ParticleInitialData) == 0x28, "ParticleInitialData size mismatch");
static_assert(offsetof(ParticleInitialData, initialRateOverTime) == 0x0, "ParticleInitialData.initialRateOverTime offset mismatch");
static_assert(offsetof(ParticleInitialData, initialSpread) == 0x8, "ParticleInitialData.initialSpread offset mismatch");
static_assert(offsetof(ParticleInitialData, initialPosition) == 0xC, "ParticleInitialData.initialPosition offset mismatch");
static_assert(offsetof(ParticleInitialData, initialBurstCountMin) == 0x18, "ParticleInitialData.initialBurstCountMin offset mismatch");
static_assert(offsetof(ParticleInitialData, initialBurstCountMax) == 0x20, "ParticleInitialData.initialBurstCountMax offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
