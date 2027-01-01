#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/ho/HoYoChannelBaseResult.h"

#define MIHOYO_SDK_PC_OS_HOYOCHANNELINITRESULT_CTOR_OFFSET UNITYSDK_OFFSET(0x1DEE8F20)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELINITRESULT_TOJSON_OFFSET UNITYSDK_OFFSET(0x1DEFBC70)

namespace MiHoYo::SDK::PC::OS {
namespace offsets {
struct HoYoChannelInitResult_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8676u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_steam = 0x30u;
    static constexpr ::std::size_t kField_epic = 0x38u;
    static constexpr ::std::size_t kField_discord = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DEE8F20u;
    static constexpr ::std::uintptr_t kRva_ToJson = 0x1DEFBC70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HoYoChannelInitResult_TypeDefinitionIndex = 8676u;
#pragma pack(push, 1)
class HoYoChannelInitResult : public ::MiHoYo::SDK::PC::OS::HoYoChannelBaseResult {
public:
    ::MiHoYo::SDK::PC::OS::SteamInitExtension* steam; // 0x30
    ::MiHoYo::SDK::PC::OS::EpicInitExtension* epic; // 0x38
    ::MiHoYo::SDK::PC::OS::DiscordInitExtension* discord; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DEE8F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELINITRESULT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELINITRESULT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ToJson = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToJson { static constexpr ::std::uintptr_t rva = 0x1DEFBC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToJson"; using Fn = Fn_ToJson; };
    ::System::String* ToJson(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELINITRESULT_TOJSON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELINITRESULT_TOJSON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HoYoChannelInitResult) == 0x48, "HoYoChannelInitResult size mismatch");
static_assert(offsetof(HoYoChannelInitResult, steam) == 0x30, "HoYoChannelInitResult.steam offset mismatch");
static_assert(offsetof(HoYoChannelInitResult, epic) == 0x38, "HoYoChannelInitResult.epic offset mismatch");
static_assert(offsetof(HoYoChannelInitResult, discord) == 0x40, "HoYoChannelInitResult.discord offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PC::OS
