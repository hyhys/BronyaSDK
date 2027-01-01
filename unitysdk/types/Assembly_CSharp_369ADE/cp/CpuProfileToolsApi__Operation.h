#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::PerformanceTools {
namespace offsets {
struct CpuProfileToolsApi__Operation_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77418u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CpuProfileToolsApi__Operation : ::System::Int32 {
    SetModuleSelected = 0,
    StartSelected = 1,
    StopAll = 2,
    UploadRecent = 3,
    RequestSnapshot = 4,
};
static_assert(sizeof(CpuProfileToolsApi__Operation) == 0x4, "CpuProfileToolsApi__Operation enum size mismatch");
} // namespace RPG::Client::PerformanceTools
