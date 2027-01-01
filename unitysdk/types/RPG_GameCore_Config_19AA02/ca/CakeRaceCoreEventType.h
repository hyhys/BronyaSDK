#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct CakeRaceCoreEventType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19110u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CakeRaceCoreEventType : ::System::Int32 {
    None = 0,
    ThrowTrash = 1,
    BeforeSectionStart = 2,
    SectionStart = 3,
    SectionEnd = 4,
};
static_assert(sizeof(CakeRaceCoreEventType) == 0x4, "CakeRaceCoreEventType enum size mismatch");
} // namespace RPG::GameCore
