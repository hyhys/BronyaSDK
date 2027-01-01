#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::PerformanceTools {
namespace offsets {
struct CpuProfileApiCode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77413u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CpuProfileApiCode : ::System::Int32 {
    Ok = 0,
    NoChange = 1,
    PartialSuccess = 2,
    Unsupported = 3,
    NotInitialized = 4,
    InvalidArgument = 5,
    WrongThread = 6,
    NotPlaying = 7,
    Busy = 8,
    Unavailable = 9,
    ConfigurationRejected = 10,
    Failed = 11,
};
static_assert(sizeof(CpuProfileApiCode) == 0x4, "CpuProfileApiCode enum size mismatch");
} // namespace RPG::Client::PerformanceTools
