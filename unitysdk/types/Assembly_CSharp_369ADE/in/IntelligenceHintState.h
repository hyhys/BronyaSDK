#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::ActivityBangboo::ViewModel {
namespace offsets {
struct IntelligenceHintState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88179u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class IntelligenceHintState : ::System::Int32 {
    Default = 0,
    WaitSurvey = 1,
    AlreadyRead = 2,
};
static_assert(sizeof(IntelligenceHintState) == 0x4, "IntelligenceHintState enum size mismatch");
} // namespace RPG::Client::ActivityBangboo::ViewModel
