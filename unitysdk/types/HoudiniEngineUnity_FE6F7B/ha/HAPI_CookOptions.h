#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/HoudiniEngineUnity_FE6F7B/ha/HAPI_PackedPrimInstancingMode.h"

namespace HoudiniEngineUnity {
namespace offsets {
struct HAPI_CookOptions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42130u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_splitGeosByGroup = 0x0u;
    static constexpr ::std::size_t kField_splitGroupSH = 0x4u;
    static constexpr ::std::size_t kField_splitGeosByAttribute = 0x8u;
    static constexpr ::std::size_t kField_splitAttrSH = 0xCu;
    static constexpr ::std::size_t kField_maxVerticesPerPrimitive = 0x10u;
    static constexpr ::std::size_t kField_refineCurveToLinear = 0x14u;
    static constexpr ::std::size_t kField_curveRefineLOD = 0x18u;
    static constexpr ::std::size_t kField_clearErrorsAndWarnings = 0x1Cu;
    static constexpr ::std::size_t kField_cookTemplatedGeos = 0x1Du;
    static constexpr ::std::size_t kField_splitPointsByVertexAttributes = 0x1Eu;
    static constexpr ::std::size_t kField_packedPrimInstancingMode = 0x20u;
    static constexpr ::std::size_t kField_handleBoxPartTypes = 0x24u;
    static constexpr ::std::size_t kField_handleSpherePartTypes = 0x25u;
    static constexpr ::std::size_t kField_checkPartChanges = 0x26u;
    static constexpr ::std::size_t kField_cacheMeshTopology = 0x27u;
    static constexpr ::std::size_t kField_preferOutputNodes = 0x28u;
    static constexpr ::std::size_t kField_extraFlags = 0x2Cu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HAPI_CookOptions_TypeDefinitionIndex = 42130u;
#pragma pack(push, 1)
struct HAPI_CookOptions {
    ::System::Boolean splitGeosByGroup; // 0x0
    ::std::uint8_t _pad_0x1[0x3];
    ::System::Int32 splitGroupSH; // 0x4
    ::System::Boolean splitGeosByAttribute; // 0x8
    ::std::uint8_t _pad_0x9[0x3];
    ::System::Int32 splitAttrSH; // 0xC
    ::System::Int32 maxVerticesPerPrimitive; // 0x10
    ::System::Boolean refineCurveToLinear; // 0x14
    ::std::uint8_t _pad_0x15[0x3];
    ::System::Single curveRefineLOD; // 0x18
    ::System::Boolean clearErrorsAndWarnings; // 0x1C
    ::System::Boolean cookTemplatedGeos; // 0x1D
    ::System::Boolean splitPointsByVertexAttributes; // 0x1E
    ::std::uint8_t _pad_0x1F[0x1];
    ::HoudiniEngineUnity::HAPI_PackedPrimInstancingMode packedPrimInstancingMode; // 0x20
    ::System::Boolean handleBoxPartTypes; // 0x24
    ::System::Boolean handleSpherePartTypes; // 0x25
    ::System::Boolean checkPartChanges; // 0x26
    ::System::Boolean cacheMeshTopology; // 0x27
    ::System::Boolean preferOutputNodes; // 0x28
    ::std::uint8_t _pad_0x29[0x3];
    ::System::Int32 extraFlags; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HAPI_CookOptions) == 0x30, "HAPI_CookOptions size mismatch");
static_assert(offsetof(HAPI_CookOptions, splitGeosByGroup) == 0x0, "HAPI_CookOptions.splitGeosByGroup offset mismatch");
static_assert(offsetof(HAPI_CookOptions, splitGroupSH) == 0x4, "HAPI_CookOptions.splitGroupSH offset mismatch");
static_assert(offsetof(HAPI_CookOptions, splitGeosByAttribute) == 0x8, "HAPI_CookOptions.splitGeosByAttribute offset mismatch");
static_assert(offsetof(HAPI_CookOptions, splitAttrSH) == 0xC, "HAPI_CookOptions.splitAttrSH offset mismatch");
static_assert(offsetof(HAPI_CookOptions, maxVerticesPerPrimitive) == 0x10, "HAPI_CookOptions.maxVerticesPerPrimitive offset mismatch");
static_assert(offsetof(HAPI_CookOptions, refineCurveToLinear) == 0x14, "HAPI_CookOptions.refineCurveToLinear offset mismatch");
static_assert(offsetof(HAPI_CookOptions, curveRefineLOD) == 0x18, "HAPI_CookOptions.curveRefineLOD offset mismatch");
static_assert(offsetof(HAPI_CookOptions, clearErrorsAndWarnings) == 0x1C, "HAPI_CookOptions.clearErrorsAndWarnings offset mismatch");
static_assert(offsetof(HAPI_CookOptions, cookTemplatedGeos) == 0x1D, "HAPI_CookOptions.cookTemplatedGeos offset mismatch");
static_assert(offsetof(HAPI_CookOptions, splitPointsByVertexAttributes) == 0x1E, "HAPI_CookOptions.splitPointsByVertexAttributes offset mismatch");
static_assert(offsetof(HAPI_CookOptions, packedPrimInstancingMode) == 0x20, "HAPI_CookOptions.packedPrimInstancingMode offset mismatch");
static_assert(offsetof(HAPI_CookOptions, handleBoxPartTypes) == 0x24, "HAPI_CookOptions.handleBoxPartTypes offset mismatch");
static_assert(offsetof(HAPI_CookOptions, handleSpherePartTypes) == 0x25, "HAPI_CookOptions.handleSpherePartTypes offset mismatch");
static_assert(offsetof(HAPI_CookOptions, checkPartChanges) == 0x26, "HAPI_CookOptions.checkPartChanges offset mismatch");
static_assert(offsetof(HAPI_CookOptions, cacheMeshTopology) == 0x27, "HAPI_CookOptions.cacheMeshTopology offset mismatch");
static_assert(offsetof(HAPI_CookOptions, preferOutputNodes) == 0x28, "HAPI_CookOptions.preferOutputNodes offset mismatch");
static_assert(offsetof(HAPI_CookOptions, extraFlags) == 0x2C, "HAPI_CookOptions.extraFlags offset mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity
