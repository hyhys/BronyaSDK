#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/ho/HoYoChannelBaseResult.h"

#define MIHOYO_SDK_PC_OS_HOYOCHANNELAUTHTOKENRESULT_CTOR_OFFSET UNITYSDK_OFFSET(0x1DEE93A0)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELAUTHTOKENRESULT_TOJSON_OFFSET UNITYSDK_OFFSET(0x1DEF0170)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELAUTHTOKENRESULT_FROMJSON_OFFSET UNITYSDK_OFFSET(0x1DEF0180)

namespace MiHoYo::SDK::PC::OS {
namespace offsets {
struct HoYoChannelAuthTokenResult_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8679u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_token = 0x30u;
    static constexpr ::std::size_t kField_xbox = 0x38u;
    static constexpr ::std::size_t kField_epic = 0x40u;
    static constexpr ::std::size_t kField_discord = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DEE93A0u;
    static constexpr ::std::uintptr_t kRva_ToJson = 0x1DEF0170u;
    static constexpr ::std::uintptr_t kRva_FromJson = 0x1DEF0180u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HoYoChannelAuthTokenResult_TypeDefinitionIndex = 8679u;
#pragma pack(push, 1)
class HoYoChannelAuthTokenResult : public ::MiHoYo::SDK::PC::OS::HoYoChannelBaseResult {
public:
    ::System::String* token; // 0x30
    ::MiHoYo::SDK::PC::OS::XboxAuthTokenExtension* xbox; // 0x38
    ::MiHoYo::SDK::PC::OS::EpicAuthTokenExtension* epic; // 0x40
    ::MiHoYo::SDK::PC::OS::DiscordAuthTokenExtension* discord; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DEE93A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELAUTHTOKENRESULT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELAUTHTOKENRESULT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ToJson = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToJson { static constexpr ::std::uintptr_t rva = 0x1DEF0170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToJson"; using Fn = Fn_ToJson; };
    ::System::String* ToJson(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELAUTHTOKENRESULT_TOJSON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELAUTHTOKENRESULT_TOJSON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FromJson = ::MiHoYo::SDK::PC::OS::HoYoChannelAuthTokenResult* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_FromJson { static constexpr ::std::uintptr_t rva = 0x1DEF0180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromJson"; using Fn = Fn_FromJson; };
    static ::MiHoYo::SDK::PC::OS::HoYoChannelAuthTokenResult* FromJson(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELAUTHTOKENRESULT_FROMJSON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::PC::OS::HoYoChannelAuthTokenResult* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELAUTHTOKENRESULT_FROMJSON_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HoYoChannelAuthTokenResult) == 0x50, "HoYoChannelAuthTokenResult size mismatch");
static_assert(offsetof(HoYoChannelAuthTokenResult, token) == 0x30, "HoYoChannelAuthTokenResult.token offset mismatch");
static_assert(offsetof(HoYoChannelAuthTokenResult, xbox) == 0x38, "HoYoChannelAuthTokenResult.xbox offset mismatch");
static_assert(offsetof(HoYoChannelAuthTokenResult, epic) == 0x40, "HoYoChannelAuthTokenResult.epic offset mismatch");
static_assert(offsetof(HoYoChannelAuthTokenResult, discord) == 0x48, "HoYoChannelAuthTokenResult.discord offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PC::OS
