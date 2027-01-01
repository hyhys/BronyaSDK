#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Cinemachine {
namespace offsets {
struct CinemachineStateDrivenCamera__HashPair_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41341u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_parentHash = 0x0u;
    static constexpr ::std::size_t kField_hash = 0x4u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CinemachineStateDrivenCamera__HashPair_TypeDefinitionIndex = 41341u;
#pragma pack(push, 1)
struct CinemachineStateDrivenCamera__HashPair {
    ::System::Int32 parentHash; // 0x0
    ::System::Int32 hash; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CinemachineStateDrivenCamera__HashPair) == 0x8, "CinemachineStateDrivenCamera__HashPair size mismatch");
static_assert(offsetof(CinemachineStateDrivenCamera__HashPair, parentHash) == 0x0, "CinemachineStateDrivenCamera__HashPair.parentHash offset mismatch");
static_assert(offsetof(CinemachineStateDrivenCamera__HashPair, hash) == 0x4, "CinemachineStateDrivenCamera__HashPair.hash offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Cinemachine
