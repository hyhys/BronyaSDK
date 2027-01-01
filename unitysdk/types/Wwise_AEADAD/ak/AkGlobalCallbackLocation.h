#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct AkGlobalCallbackLocation_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46645u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AkGlobalCallbackLocation : ::System::Int32 {
    AkGlobalCallbackLocation_Register = 1,
    AkGlobalCallbackLocation_Begin = 2,
    AkGlobalCallbackLocation_PreProcessMessageQueueForRender = 4,
    AkGlobalCallbackLocation_PostMessagesProcessed = 8,
    AkGlobalCallbackLocation_BeginRender = 16,
    AkGlobalCallbackLocation_EndRender = 32,
    AkGlobalCallbackLocation_End = 64,
    AkGlobalCallbackLocation_Term = 128,
    AkGlobalCallbackLocation_Monitor = 256,
    AkGlobalCallbackLocation_MonitorRecap = 512,
    AkGlobalCallbackLocation_Init = 1024,
    AkGlobalCallbackLocation_Suspend = 2048,
    AkGlobalCallbackLocation_WakeupFromSuspend = 4096,
    AkGlobalCallbackLocation_Num = 13,
};
static_assert(sizeof(AkGlobalCallbackLocation) == 0x4, "AkGlobalCallbackLocation enum size mismatch");
