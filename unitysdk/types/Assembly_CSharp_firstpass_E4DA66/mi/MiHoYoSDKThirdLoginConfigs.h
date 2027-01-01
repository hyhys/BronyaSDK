#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_MIHOYOSDKTHIRDLOGINCONFIGS_CTOR_OFFSET UNITYSDK_OFFSET(0xB97DA60)

namespace MiHoYo::SDK {
namespace offsets {
struct MiHoYoSDKThirdLoginConfigs_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48197u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_tw = 0x10u;
    static constexpr ::std::size_t kField_fb = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB97DA60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MiHoYoSDKThirdLoginConfigs_TypeDefinitionIndex = 48197u;
#pragma pack(push, 1)
class MiHoYoSDKThirdLoginConfigs : public ::Il2CppObject {
public:
    ::MiHoYo::SDK::MiHoYoSDKThirdLoginConfig* tw; // 0x10
    ::MiHoYo::SDK::MiHoYoSDKThirdLoginConfig* fb; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB97DA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKTHIRDLOGINCONFIGS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKTHIRDLOGINCONFIGS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MiHoYoSDKThirdLoginConfigs) == 0x20, "MiHoYoSDKThirdLoginConfigs size mismatch");
static_assert(offsetof(MiHoYoSDKThirdLoginConfigs, tw) == 0x10, "MiHoYoSDKThirdLoginConfigs.tw offset mismatch");
static_assert(offsetof(MiHoYoSDKThirdLoginConfigs, fb) == 0x18, "MiHoYoSDKThirdLoginConfigs.fb offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
