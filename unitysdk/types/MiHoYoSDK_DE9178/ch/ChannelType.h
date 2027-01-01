#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK {
namespace offsets {
struct ChannelType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8138u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ChannelType : ::System::Int32 {
    Official = 1,
    MiHoYoSONY = 2,
    MiHoYoCX = 4,
    MiHoYoKid = 5,
    XiaoMi = 11,
    KuPai = 12,
    YYB = 13,
    Bili = 14,
    HW = 15,
    MZ = 16,
    QiHu = 17,
    OPPO = 18,
    VIVO = 19,
    ALi = 20,
    WDJ = 21,
    Lenovo = 22,
    JinLi = 23,
    BaiDu = 25,
    DL = 26,
    WeGame = 27,
};
static_assert(sizeof(ChannelType) == 0x4, "ChannelType enum size mismatch");
} // namespace MiHoYo::SDK
