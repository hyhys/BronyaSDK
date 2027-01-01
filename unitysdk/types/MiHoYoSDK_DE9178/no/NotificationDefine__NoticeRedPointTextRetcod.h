#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK {
namespace offsets {
struct NotificationDefine__NoticeRedPointTextRetcode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7612u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class NotificationDefine__NoticeRedPointTextRetcode : ::System::Int32 {
    SUCCESS = 0,
    FAILURE = -1,
};
static_assert(sizeof(NotificationDefine__NoticeRedPointTextRetcode) == 0x4, "NotificationDefine__NoticeRedPointTextRetcode enum size mismatch");
} // namespace MiHoYo::SDK
