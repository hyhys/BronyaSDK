#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace HoudiniEngineUnity {
namespace offsets {
struct HAPI_JobStatus_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42081u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HAPI_JobStatus : ::System::Int32 {
    HAPI_JOB_STATUS_RUNNING = 0,
    HAPI_JOB_STATUS_IDLE = 1,
    HAPI_JOB_STATUS_MAX = 2,
};
static_assert(sizeof(HAPI_JobStatus) == 0x4, "HAPI_JobStatus enum size mismatch");
} // namespace HoudiniEngineUnity
