#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace HoudiniEngineUnity {
namespace offsets {
struct HAPI_PDG_WorkItemInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42152u;
    static constexpr ::std::size_t kSize = 0xCu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_index = 0x0u;
    static constexpr ::std::size_t kField_outputFileCount = 0x4u;
    static constexpr ::std::size_t kField_nameSH = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HAPI_PDG_WorkItemInfo_TypeDefinitionIndex = 42152u;
#pragma pack(push, 1)
struct HAPI_PDG_WorkItemInfo {
    ::System::Int32 index; // 0x0
    ::System::Int32 outputFileCount; // 0x4
    ::System::Int32 nameSH; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HAPI_PDG_WorkItemInfo) == 0xC, "HAPI_PDG_WorkItemInfo size mismatch");
static_assert(offsetof(HAPI_PDG_WorkItemInfo, index) == 0x0, "HAPI_PDG_WorkItemInfo.index offset mismatch");
static_assert(offsetof(HAPI_PDG_WorkItemInfo, outputFileCount) == 0x4, "HAPI_PDG_WorkItemInfo.outputFileCount offset mismatch");
static_assert(offsetof(HAPI_PDG_WorkItemInfo, nameSH) == 0x8, "HAPI_PDG_WorkItemInfo.nameSH offset mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity
