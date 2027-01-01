#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::SimpRTX {
namespace offsets {
struct SimpRTXDiagnosticKind_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53962u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SimpRTXDiagnosticKind : ::System::Int32 {
    MissingGeometry = 0,
    InvalidGeometry = 1,
    SliceExhausted = 2,
    SceneUnavailable = 3,
    NativeRegisterFailed = 4,
    InstanceBudgetFull = 5,
    StaticMoveRejected = 6,
    NonUniformScale = 7,
    StagedOpsBacklog = 8,
    Count = 9,
};
static_assert(sizeof(SimpRTXDiagnosticKind) == 0x4, "SimpRTXDiagnosticKind enum size mismatch");
} // namespace RPG::SimpRTX
