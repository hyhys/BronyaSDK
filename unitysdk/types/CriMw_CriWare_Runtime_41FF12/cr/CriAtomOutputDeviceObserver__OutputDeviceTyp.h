#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace CriWare {
namespace offsets {
struct CriAtomOutputDeviceObserver__OutputDeviceType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41569u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CriAtomOutputDeviceObserver__OutputDeviceType : ::System::Int32 {
    BuiltinSpeaker = 0,
    WiredDevice = 1,
    WirelessDevice = 2,
};
static_assert(sizeof(CriAtomOutputDeviceObserver__OutputDeviceType) == 0x4, "CriAtomOutputDeviceObserver__OutputDeviceType enum size mismatch");
} // namespace CriWare
