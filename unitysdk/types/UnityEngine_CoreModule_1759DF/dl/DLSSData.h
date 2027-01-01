#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct DLSSData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4817u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SetTextureCallback = 0x0u;
    static constexpr ::std::size_t kField_ExecuteCallback = 0x8u;
    static constexpr ::std::size_t kField_ExecuteData = 0x10u;
    static constexpr ::std::size_t kField_ExecuteEventID = 0x18u;
    static constexpr ::std::size_t kField_FeatureSlot = 0x1Cu;
    static constexpr ::std::size_t kField_Enabled = 0x20u;
    static constexpr ::std::size_t kField_Quality = 0x24u;
    static constexpr ::std::size_t kField_MipMapBias = 0x28u;
    static constexpr ::std::size_t kField_ClipColor = 0x2Cu;
    static constexpr ::std::size_t kField_ClipColorByTAA = 0x2Du;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DLSSData_TypeDefinitionIndex = 4817u;
#pragma pack(push, 1)
struct DLSSData {
    ::System::IntPtr SetTextureCallback; // 0x0
    ::System::IntPtr ExecuteCallback; // 0x8
    ::System::IntPtr ExecuteData; // 0x10
    ::System::Int32 ExecuteEventID; // 0x18
    ::System::Int32 FeatureSlot; // 0x1C
    ::System::Boolean Enabled; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::System::Int32 Quality; // 0x24
    ::System::Single MipMapBias; // 0x28
    ::System::Boolean ClipColor; // 0x2C
    ::System::Boolean ClipColorByTAA; // 0x2D
    ::std::uint8_t _tail_pad_0x2E[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DLSSData) == 0x30, "DLSSData size mismatch");
static_assert(offsetof(DLSSData, SetTextureCallback) == 0x0, "DLSSData.SetTextureCallback offset mismatch");
static_assert(offsetof(DLSSData, ExecuteCallback) == 0x8, "DLSSData.ExecuteCallback offset mismatch");
static_assert(offsetof(DLSSData, ExecuteData) == 0x10, "DLSSData.ExecuteData offset mismatch");
static_assert(offsetof(DLSSData, ExecuteEventID) == 0x18, "DLSSData.ExecuteEventID offset mismatch");
static_assert(offsetof(DLSSData, FeatureSlot) == 0x1C, "DLSSData.FeatureSlot offset mismatch");
static_assert(offsetof(DLSSData, Enabled) == 0x20, "DLSSData.Enabled offset mismatch");
static_assert(offsetof(DLSSData, Quality) == 0x24, "DLSSData.Quality offset mismatch");
static_assert(offsetof(DLSSData, MipMapBias) == 0x28, "DLSSData.MipMapBias offset mismatch");
static_assert(offsetof(DLSSData, ClipColor) == 0x2C, "DLSSData.ClipColor offset mismatch");
static_assert(offsetof(DLSSData, ClipColorByTAA) == 0x2D, "DLSSData.ClipColorByTAA offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
