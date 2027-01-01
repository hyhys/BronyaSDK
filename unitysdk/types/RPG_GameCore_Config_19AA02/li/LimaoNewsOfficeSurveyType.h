#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct LimaoNewsOfficeSurveyType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14451u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LimaoNewsOfficeSurveyType : ::System::Int32 {
    None = 0,
    Main = 1,
    Branch = 2,
    Interact = 3,
    Talked = 4,
};
static_assert(sizeof(LimaoNewsOfficeSurveyType) == 0x4, "LimaoNewsOfficeSurveyType enum size mismatch");
} // namespace RPG::GameCore
