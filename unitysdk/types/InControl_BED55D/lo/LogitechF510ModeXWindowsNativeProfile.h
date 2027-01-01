#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/InControl_BED55D/in/InputDeviceProfile.h"

#define INCONTROL_NATIVEDEVICEPROFILES_LOGITECHF510MODEXWINDOWSNATIVEPROFILE_CTOR_OFFSET UNITYSDK_OFFSET(0x1D9C4570)
#define INCONTROL_NATIVEDEVICEPROFILES_LOGITECHF510MODEXWINDOWSNATIVEPROFILE_DEFINE_OFFSET UNITYSDK_OFFSET(0x1D9C34D0)

namespace InControl::NativeDeviceProfiles {
namespace offsets {
struct LogitechF510ModeXWindowsNativeProfile_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42943u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D9C4570u;
    static constexpr ::std::uintptr_t kRva_Define = 0x1D9C34D0u;
    static constexpr int kSlot_Define = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LogitechF510ModeXWindowsNativeProfile_TypeDefinitionIndex = 42943u;
#pragma pack(push, 1)
class LogitechF510ModeXWindowsNativeProfile : public ::InControl::InputDeviceProfile {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D9C4570u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_NATIVEDEVICEPROFILES_LOGITECHF510MODEXWINDOWSNATIVEPROFILE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_NATIVEDEVICEPROFILES_LOGITECHF510MODEXWINDOWSNATIVEPROFILE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Define = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Define { static constexpr ::std::uintptr_t rva = 0x1D9C34D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Define"; using Fn = Fn_Define; };
    ::System::Void Define(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_NATIVEDEVICEPROFILES_LOGITECHF510MODEXWINDOWSNATIVEPROFILE_DEFINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_NATIVEDEVICEPROFILES_LOGITECHF510MODEXWINDOWSNATIVEPROFILE_DEFINE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Define() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LogitechF510ModeXWindowsNativeProfile) == 0x98, "LogitechF510ModeXWindowsNativeProfile size mismatch");
UNITYSDK_DIAG_POP
} // namespace InControl::NativeDeviceProfiles
