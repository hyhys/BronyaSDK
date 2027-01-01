#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/HoudiniEngineUnity_FE6F7B/ha/HAPI_NodeType.h"

namespace HoudiniEngineUnity {
namespace offsets {
struct HAPI_NodeInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42131u;
    static constexpr ::std::size_t kSize = 0x44u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_id = 0x0u;
    static constexpr ::std::size_t kField_parentId = 0x4u;
    static constexpr ::std::size_t kField_nameSH = 0x8u;
    static constexpr ::std::size_t kField_type = 0xCu;
    static constexpr ::std::size_t kField_isValid = 0x10u;
    static constexpr ::std::size_t kField_totalCookCount = 0x14u;
    static constexpr ::std::size_t kField_uniqueHoudiniNodeId = 0x18u;
    static constexpr ::std::size_t kField_internalNodePathSH = 0x1Cu;
    static constexpr ::std::size_t kField_parmCount = 0x20u;
    static constexpr ::std::size_t kField_parmIntValueCount = 0x24u;
    static constexpr ::std::size_t kField_parmFloatValueCount = 0x28u;
    static constexpr ::std::size_t kField_parmStringValueCount = 0x2Cu;
    static constexpr ::std::size_t kField_parmChoiceCount = 0x30u;
    static constexpr ::std::size_t kField_childNodeCount = 0x34u;
    static constexpr ::std::size_t kField_inputCount = 0x38u;
    static constexpr ::std::size_t kField_outputCount = 0x3Cu;
    static constexpr ::std::size_t kField_createdPostAssetLoad = 0x40u;
    static constexpr ::std::size_t kField_isTimeDependent = 0x41u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HAPI_NodeInfo_TypeDefinitionIndex = 42131u;
#pragma pack(push, 1)
struct HAPI_NodeInfo {
    ::System::Int32 id; // 0x0
    ::System::Int32 parentId; // 0x4
    ::System::Int32 nameSH; // 0x8
    ::HoudiniEngineUnity::HAPI_NodeType type; // 0xC
    ::System::Boolean isValid; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::System::Int32 totalCookCount; // 0x14
    ::System::Int32 uniqueHoudiniNodeId; // 0x18
    ::System::Int32 internalNodePathSH; // 0x1C
    ::System::Int32 parmCount; // 0x20
    ::System::Int32 parmIntValueCount; // 0x24
    ::System::Int32 parmFloatValueCount; // 0x28
    ::System::Int32 parmStringValueCount; // 0x2C
    ::System::Int32 parmChoiceCount; // 0x30
    ::System::Int32 childNodeCount; // 0x34
    ::System::Int32 inputCount; // 0x38
    ::System::Int32 outputCount; // 0x3C
    ::System::Boolean createdPostAssetLoad; // 0x40
    ::System::Boolean isTimeDependent; // 0x41
    ::std::uint8_t _tail_pad_0x42[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HAPI_NodeInfo) == 0x44, "HAPI_NodeInfo size mismatch");
static_assert(offsetof(HAPI_NodeInfo, id) == 0x0, "HAPI_NodeInfo.id offset mismatch");
static_assert(offsetof(HAPI_NodeInfo, parentId) == 0x4, "HAPI_NodeInfo.parentId offset mismatch");
static_assert(offsetof(HAPI_NodeInfo, nameSH) == 0x8, "HAPI_NodeInfo.nameSH offset mismatch");
static_assert(offsetof(HAPI_NodeInfo, type) == 0xC, "HAPI_NodeInfo.type offset mismatch");
static_assert(offsetof(HAPI_NodeInfo, isValid) == 0x10, "HAPI_NodeInfo.isValid offset mismatch");
static_assert(offsetof(HAPI_NodeInfo, totalCookCount) == 0x14, "HAPI_NodeInfo.totalCookCount offset mismatch");
static_assert(offsetof(HAPI_NodeInfo, uniqueHoudiniNodeId) == 0x18, "HAPI_NodeInfo.uniqueHoudiniNodeId offset mismatch");
static_assert(offsetof(HAPI_NodeInfo, internalNodePathSH) == 0x1C, "HAPI_NodeInfo.internalNodePathSH offset mismatch");
static_assert(offsetof(HAPI_NodeInfo, parmCount) == 0x20, "HAPI_NodeInfo.parmCount offset mismatch");
static_assert(offsetof(HAPI_NodeInfo, parmIntValueCount) == 0x24, "HAPI_NodeInfo.parmIntValueCount offset mismatch");
static_assert(offsetof(HAPI_NodeInfo, parmFloatValueCount) == 0x28, "HAPI_NodeInfo.parmFloatValueCount offset mismatch");
static_assert(offsetof(HAPI_NodeInfo, parmStringValueCount) == 0x2C, "HAPI_NodeInfo.parmStringValueCount offset mismatch");
static_assert(offsetof(HAPI_NodeInfo, parmChoiceCount) == 0x30, "HAPI_NodeInfo.parmChoiceCount offset mismatch");
static_assert(offsetof(HAPI_NodeInfo, childNodeCount) == 0x34, "HAPI_NodeInfo.childNodeCount offset mismatch");
static_assert(offsetof(HAPI_NodeInfo, inputCount) == 0x38, "HAPI_NodeInfo.inputCount offset mismatch");
static_assert(offsetof(HAPI_NodeInfo, outputCount) == 0x3C, "HAPI_NodeInfo.outputCount offset mismatch");
static_assert(offsetof(HAPI_NodeInfo, createdPostAssetLoad) == 0x40, "HAPI_NodeInfo.createdPostAssetLoad offset mismatch");
static_assert(offsetof(HAPI_NodeInfo, isTimeDependent) == 0x41, "HAPI_NodeInfo.isTimeDependent offset mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity
