#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define INCONTROL_INPUTDEVICESTYLEEXTENSIONS_LEFTCOMMANDCONTROL_OFFSET UNITYSDK_OFFSET(0x1D994CC0)
#define INCONTROL_INPUTDEVICESTYLEEXTENSIONS_RIGHTCOMMANDCONTROL_OFFSET UNITYSDK_OFFSET(0x1D994CE0)

namespace InControl {
namespace offsets {
struct InputDeviceStyleExtensions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42480u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_LeftCommandControl = 0x1D994CC0u;
    static constexpr ::std::uintptr_t kRva_RightCommandControl = 0x1D994CE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t InputDeviceStyleExtensions_TypeDefinitionIndex = 42480u;
#pragma pack(push, 1)
class InputDeviceStyleExtensions : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_LeftCommandControl = ::InControl::InputControlType (*)(::InControl::InputDeviceStyle, const ::MethodInfo*);
    struct Hook_LeftCommandControl { static constexpr ::std::uintptr_t rva = 0x1D994CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LeftCommandControl"; using Fn = Fn_LeftCommandControl; };
    static ::InControl::InputControlType LeftCommandControl(::InControl::InputDeviceStyle a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICESTYLEEXTENSIONS_LEFTCOMMANDCONTROL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::InControl::InputControlType (*)(::InControl::InputDeviceStyle, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICESTYLEEXTENSIONS_LEFTCOMMANDCONTROL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_RightCommandControl = ::InControl::InputControlType (*)(::InControl::InputDeviceStyle, const ::MethodInfo*);
    struct Hook_RightCommandControl { static constexpr ::std::uintptr_t rva = 0x1D994CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RightCommandControl"; using Fn = Fn_RightCommandControl; };
    static ::InControl::InputControlType RightCommandControl(::InControl::InputDeviceStyle a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICESTYLEEXTENSIONS_RIGHTCOMMANDCONTROL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::InControl::InputControlType (*)(::InControl::InputDeviceStyle, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICESTYLEEXTENSIONS_RIGHTCOMMANDCONTROL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(InputDeviceStyleExtensions) == 0x10, "InputDeviceStyleExtensions size mismatch");
UNITYSDK_DIAG_POP
} // namespace InControl
