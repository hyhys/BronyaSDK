#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace HoudiniEngineUnity {
namespace offsets {
struct HAPI_PDG_EventInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42151u;
    static constexpr ::std::size_t kSize = 0x1Cu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_nodeId = 0x0u;
    static constexpr ::std::size_t kField_workItemId = 0x4u;
    static constexpr ::std::size_t kField_dependencyId = 0x8u;
    static constexpr ::std::size_t kField_currentState = 0xCu;
    static constexpr ::std::size_t kField_lastState = 0x10u;
    static constexpr ::std::size_t kField_eventType = 0x14u;
    static constexpr ::std::size_t kField_msgSH = 0x18u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HAPI_PDG_EventInfo_TypeDefinitionIndex = 42151u;
#pragma pack(push, 1)
struct HAPI_PDG_EventInfo {
    ::System::Int32 nodeId; // 0x0
    ::System::Int32 workItemId; // 0x4
    ::System::Int32 dependencyId; // 0x8
    ::System::Int32 currentState; // 0xC
    ::System::Int32 lastState; // 0x10
    ::System::Int32 eventType; // 0x14
    ::System::Int32 msgSH; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HAPI_PDG_EventInfo) == 0x1C, "HAPI_PDG_EventInfo size mismatch");
static_assert(offsetof(HAPI_PDG_EventInfo, nodeId) == 0x0, "HAPI_PDG_EventInfo.nodeId offset mismatch");
static_assert(offsetof(HAPI_PDG_EventInfo, workItemId) == 0x4, "HAPI_PDG_EventInfo.workItemId offset mismatch");
static_assert(offsetof(HAPI_PDG_EventInfo, dependencyId) == 0x8, "HAPI_PDG_EventInfo.dependencyId offset mismatch");
static_assert(offsetof(HAPI_PDG_EventInfo, currentState) == 0xC, "HAPI_PDG_EventInfo.currentState offset mismatch");
static_assert(offsetof(HAPI_PDG_EventInfo, lastState) == 0x10, "HAPI_PDG_EventInfo.lastState offset mismatch");
static_assert(offsetof(HAPI_PDG_EventInfo, eventType) == 0x14, "HAPI_PDG_EventInfo.eventType offset mismatch");
static_assert(offsetof(HAPI_PDG_EventInfo, msgSH) == 0x18, "HAPI_PDG_EventInfo.msgSH offset mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity
