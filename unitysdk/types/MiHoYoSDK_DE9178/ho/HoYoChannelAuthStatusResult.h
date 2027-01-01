#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/ho/HoYoChannelBaseResult.h"

#define MIHOYO_SDK_PC_OS_HOYOCHANNELAUTHSTATUSRESULT_CTOR_OFFSET UNITYSDK_OFFSET(0x1DEF0130)

namespace MiHoYo::SDK::PC::OS {
namespace offsets {
struct HoYoChannelAuthStatusResult_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8685u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_status = 0x30u;
    static constexpr ::std::size_t kField_xbox = 0x38u;
    static constexpr ::std::size_t kField_epic = 0x40u;
    static constexpr ::std::size_t kField_discord = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DEF0130u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HoYoChannelAuthStatusResult_TypeDefinitionIndex = 8685u;
#pragma pack(push, 1)
class HoYoChannelAuthStatusResult : public ::MiHoYo::SDK::PC::OS::HoYoChannelBaseResult {
public:
    ::System::Int32 status; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::MiHoYo::SDK::PC::OS::XboxAuthStatusExtension* xbox; // 0x38
    ::MiHoYo::SDK::PC::OS::EpicAuthStatusExtension* epic; // 0x40
    ::MiHoYo::SDK::PC::OS::DiscordAuthStatusExtension* discord; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DEF0130u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELAUTHSTATUSRESULT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELAUTHSTATUSRESULT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HoYoChannelAuthStatusResult) == 0x50, "HoYoChannelAuthStatusResult size mismatch");
static_assert(offsetof(HoYoChannelAuthStatusResult, status) == 0x30, "HoYoChannelAuthStatusResult.status offset mismatch");
static_assert(offsetof(HoYoChannelAuthStatusResult, xbox) == 0x38, "HoYoChannelAuthStatusResult.xbox offset mismatch");
static_assert(offsetof(HoYoChannelAuthStatusResult, epic) == 0x40, "HoYoChannelAuthStatusResult.epic offset mismatch");
static_assert(offsetof(HoYoChannelAuthStatusResult, discord) == 0x48, "HoYoChannelAuthStatusResult.discord offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PC::OS
