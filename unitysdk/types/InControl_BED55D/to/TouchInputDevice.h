#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/InControl_BED55D/in/InputDevice.h"

#define INCONTROL_TOUCHINPUTDEVICE_CTOR_OFFSET UNITYSDK_OFFSET(0x1DA1FB10)

namespace InControl {
namespace offsets {
struct TouchInputDevice_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42520u;
    static constexpr ::std::size_t kSize = 0x198u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DA1FB10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TouchInputDevice_TypeDefinitionIndex = 42520u;
#pragma pack(push, 1)
class TouchInputDevice : public ::InControl::InputDevice {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DA1FB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHINPUTDEVICE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHINPUTDEVICE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TouchInputDevice) == 0x198, "TouchInputDevice size mismatch");
UNITYSDK_DIAG_POP
} // namespace InControl
