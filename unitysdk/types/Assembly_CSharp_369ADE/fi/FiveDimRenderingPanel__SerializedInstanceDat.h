#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

namespace offsets {
struct FiveDimRenderingPanel__SerializedInstanceData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48996u;
    static constexpr ::std::size_t kSize = 0x2Cu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_prototypeIndex = 0x0u;
    static constexpr ::std::size_t kField_localPosition = 0x4u;
    static constexpr ::std::size_t kField_localRotation = 0x10u;
    static constexpr ::std::size_t kField_localScale = 0x20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimRenderingPanel__SerializedInstanceData_TypeDefinitionIndex = 48996u;
#pragma pack(push, 1)
struct FiveDimRenderingPanel__SerializedInstanceData {
    ::System::Int32 prototypeIndex; // 0x0
    ::UnityEngine::Vector3 localPosition; // 0x4
    ::UnityEngine::Quaternion localRotation; // 0x10
    ::UnityEngine::Vector3 localScale; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimRenderingPanel__SerializedInstanceData) == 0x2C, "FiveDimRenderingPanel__SerializedInstanceData size mismatch");
static_assert(offsetof(FiveDimRenderingPanel__SerializedInstanceData, prototypeIndex) == 0x0, "FiveDimRenderingPanel__SerializedInstanceData.prototypeIndex offset mismatch");
static_assert(offsetof(FiveDimRenderingPanel__SerializedInstanceData, localPosition) == 0x4, "FiveDimRenderingPanel__SerializedInstanceData.localPosition offset mismatch");
static_assert(offsetof(FiveDimRenderingPanel__SerializedInstanceData, localRotation) == 0x10, "FiveDimRenderingPanel__SerializedInstanceData.localRotation offset mismatch");
static_assert(offsetof(FiveDimRenderingPanel__SerializedInstanceData, localScale) == 0x20, "FiveDimRenderingPanel__SerializedInstanceData.localScale offset mismatch");
UNITYSDK_DIAG_POP
