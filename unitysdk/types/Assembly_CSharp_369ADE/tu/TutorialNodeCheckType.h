#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct TutorialNodeCheckType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71366u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TutorialNodeCheckType : ::System::Int32 {
    Active = 1,
    UISize = 2,
    Moving = 4,
    BtnCanClick = 8,
    End = 16,
    Default = 7,
};
static_assert(sizeof(TutorialNodeCheckType) == 0x4, "TutorialNodeCheckType enum size mismatch");
} // namespace RPG::Client
