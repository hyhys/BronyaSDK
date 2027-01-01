#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace CriWare {
namespace offsets {
struct CriAtomExAsrRack__StreamType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41546u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CriAtomExAsrRack__StreamType : ::System::Int32 {
    Music = 0,
    Alarm = 1,
    Dtmf = 2,
    Notification = 3,
    Ring = 4,
    System_ = 5,
    VoiceCall = 6,
};
static_assert(sizeof(CriAtomExAsrRack__StreamType) == 0x4, "CriAtomExAsrRack__StreamType enum size mismatch");
} // namespace CriWare
