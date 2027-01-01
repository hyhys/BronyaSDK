#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_BROWSERWIN32HELPER_RESOLUTIONCHANGEDEVENT_CTOR_OFFSET UNITYSDK_OFFSET(0xB8FCBD0)

namespace MiHoYo::SDK {
namespace offsets {
struct BrowserWin32Helper__ResolutionChangedEvent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48480u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB8FCBD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BrowserWin32Helper__ResolutionChangedEvent_TypeDefinitionIndex = 48480u;
#pragma pack(push, 1)
class BrowserWin32Helper__ResolutionChangedEvent : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB8FCBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BROWSERWIN32HELPER_RESOLUTIONCHANGEDEVENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BROWSERWIN32HELPER_RESOLUTIONCHANGEDEVENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace MiHoYo::SDK
