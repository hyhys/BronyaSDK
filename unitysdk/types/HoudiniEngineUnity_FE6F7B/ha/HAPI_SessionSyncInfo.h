#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace HoudiniEngineUnity {
namespace offsets {
struct HAPI_SessionSyncInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42155u;
    static constexpr ::std::size_t kSize = 0x2u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_cookUsingHoudiniTime = 0x0u;
    static constexpr ::std::size_t kField_syncViewport = 0x1u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HAPI_SessionSyncInfo_TypeDefinitionIndex = 42155u;
#pragma pack(push, 1)
struct HAPI_SessionSyncInfo {
    ::System::Boolean cookUsingHoudiniTime; // 0x0
    ::System::Boolean syncViewport; // 0x1
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HAPI_SessionSyncInfo) == 0x2, "HAPI_SessionSyncInfo size mismatch");
static_assert(offsetof(HAPI_SessionSyncInfo, cookUsingHoudiniTime) == 0x0, "HAPI_SessionSyncInfo.cookUsingHoudiniTime offset mismatch");
static_assert(offsetof(HAPI_SessionSyncInfo, syncViewport) == 0x1, "HAPI_SessionSyncInfo.syncViewport offset mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity
