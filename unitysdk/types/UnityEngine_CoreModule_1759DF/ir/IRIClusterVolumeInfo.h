#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/Bounds.h"

namespace UnityEngine {
namespace offsets {
struct IRIClusterVolumeInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4293u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TransformComp = 0x0u;
    static constexpr ::std::size_t kField_LocalAABB = 0x8u;
    static constexpr ::std::size_t kField_MatrixNativeArrayCount = 0x20u;
    static constexpr ::std::size_t kField_MatrixNativeArrayPtr = 0x28u;
    static constexpr ::std::size_t kField_Types = 0x30u;
    static constexpr ::std::size_t kField_TypesCount = 0x38u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IRIClusterVolumeInfo_TypeDefinitionIndex = 4293u;
#pragma pack(push, 1)
struct IRIClusterVolumeInfo {
    ::UnityEngine::Transform* TransformComp; // 0x0
    ::UnityEngine::Bounds LocalAABB; // 0x8
    ::System::UInt32 MatrixNativeArrayCount; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    void* MatrixNativeArrayPtr; // 0x28
    void* Types; // 0x30
    ::System::UInt32 TypesCount; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IRIClusterVolumeInfo) == 0x40, "IRIClusterVolumeInfo size mismatch");
static_assert(offsetof(IRIClusterVolumeInfo, TransformComp) == 0x0, "IRIClusterVolumeInfo.TransformComp offset mismatch");
static_assert(offsetof(IRIClusterVolumeInfo, LocalAABB) == 0x8, "IRIClusterVolumeInfo.LocalAABB offset mismatch");
static_assert(offsetof(IRIClusterVolumeInfo, MatrixNativeArrayCount) == 0x20, "IRIClusterVolumeInfo.MatrixNativeArrayCount offset mismatch");
static_assert(offsetof(IRIClusterVolumeInfo, MatrixNativeArrayPtr) == 0x28, "IRIClusterVolumeInfo.MatrixNativeArrayPtr offset mismatch");
static_assert(offsetof(IRIClusterVolumeInfo, Types) == 0x30, "IRIClusterVolumeInfo.Types offset mismatch");
static_assert(offsetof(IRIClusterVolumeInfo, TypesCount) == 0x38, "IRIClusterVolumeInfo.TypesCount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
