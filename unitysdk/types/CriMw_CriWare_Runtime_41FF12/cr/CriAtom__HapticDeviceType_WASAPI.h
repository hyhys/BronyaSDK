#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace CriWare {
namespace offsets {
struct CriAtom__HapticDeviceType_WASAPI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41541u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CriAtom__HapticDeviceType_WASAPI : ::System::Int32 {
    Default = 0,
    Dls = 1,
};
static_assert(sizeof(CriAtom__HapticDeviceType_WASAPI) == 0x4, "CriAtom__HapticDeviceType_WASAPI enum size mismatch");
} // namespace CriWare
