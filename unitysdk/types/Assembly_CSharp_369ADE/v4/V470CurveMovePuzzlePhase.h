#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::Prop {
namespace offsets {
struct V470CurveMovePuzzlePhase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83588u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class V470CurveMovePuzzlePhase : ::System::Int32 {
    None = 0,
    Enter = 1,
    EnterFinished = 2,
    CurveMove = 3,
    CurveMoveFinished = 4,
    End = 5,
};
static_assert(sizeof(V470CurveMovePuzzlePhase) == 0x4, "V470CurveMovePuzzlePhase enum size mismatch");
} // namespace RPG::Client::Prop
