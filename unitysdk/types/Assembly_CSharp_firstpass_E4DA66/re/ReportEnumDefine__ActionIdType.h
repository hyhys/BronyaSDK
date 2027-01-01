#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK {
namespace offsets {
struct ReportEnumDefine__ActionIdType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48345u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ReportEnumDefine__ActionIdType : ::System::Int32 {
    game_voice_function = 1050,
    game_voice_to_text = 1054,
};
static_assert(sizeof(ReportEnumDefine__ActionIdType) == 0x4, "ReportEnumDefine__ActionIdType enum size mismatch");
} // namespace MiHoYo::SDK
