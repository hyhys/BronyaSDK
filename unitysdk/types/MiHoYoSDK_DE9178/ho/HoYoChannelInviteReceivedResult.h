#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/ho/HoYoChannelBaseResult.h"

#define MIHOYO_SDK_PC_OS_HOYOCHANNELINVITERECEIVEDRESULT_CTOR_OFFSET UNITYSDK_OFFSET(0x1DEFBCA0)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELINVITERECEIVEDRESULT_TOJSON_OFFSET UNITYSDK_OFFSET(0x1DEFBC90)

namespace MiHoYo::SDK::PC::OS {
namespace offsets {
struct HoYoChannelInviteReceivedResult_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8727u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_xbox = 0x30u;
    static constexpr ::std::size_t kField_discord = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DEFBCA0u;
    static constexpr ::std::uintptr_t kRva_ToJson = 0x1DEFBC90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HoYoChannelInviteReceivedResult_TypeDefinitionIndex = 8727u;
#pragma pack(push, 1)
class HoYoChannelInviteReceivedResult : public ::MiHoYo::SDK::PC::OS::HoYoChannelBaseResult {
public:
    ::MiHoYo::SDK::PC::OS::XboxInviteReceivedExtension* xbox; // 0x30
    ::MiHoYo::SDK::PC::OS::DiscordInviteReceivedExtension* discord; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DEFBCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELINVITERECEIVEDRESULT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELINVITERECEIVEDRESULT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ToJson = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToJson { static constexpr ::std::uintptr_t rva = 0x1DEFBC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToJson"; using Fn = Fn_ToJson; };
    ::System::String* ToJson(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELINVITERECEIVEDRESULT_TOJSON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELINVITERECEIVEDRESULT_TOJSON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HoYoChannelInviteReceivedResult) == 0x40, "HoYoChannelInviteReceivedResult size mismatch");
static_assert(offsetof(HoYoChannelInviteReceivedResult, xbox) == 0x30, "HoYoChannelInviteReceivedResult.xbox offset mismatch");
static_assert(offsetof(HoYoChannelInviteReceivedResult, discord) == 0x38, "HoYoChannelInviteReceivedResult.discord offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PC::OS
