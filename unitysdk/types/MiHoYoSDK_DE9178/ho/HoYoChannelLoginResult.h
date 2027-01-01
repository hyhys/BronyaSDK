#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/ho/HoYoChannelBaseResult.h"

#define MIHOYO_SDK_PC_OS_HOYOCHANNELLOGINRESULT_CTOR_OFFSET UNITYSDK_OFFSET(0x1DEE91E0)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELLOGINRESULT_TOJSON_OFFSET UNITYSDK_OFFSET(0x1DEFBDD0)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELLOGINRESULT_FROMJSON_OFFSET UNITYSDK_OFFSET(0x1DEFBDE0)

namespace MiHoYo::SDK::PC::OS {
namespace offsets {
struct HoYoChannelLoginResult_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8677u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_authenticated = 0x30u;
    static constexpr ::std::size_t kField_steam = 0x38u;
    static constexpr ::std::size_t kField_xbox = 0x40u;
    static constexpr ::std::size_t kField_epic = 0x48u;
    static constexpr ::std::size_t kField_discord = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DEE91E0u;
    static constexpr ::std::uintptr_t kRva_ToJson = 0x1DEFBDD0u;
    static constexpr ::std::uintptr_t kRva_FromJson = 0x1DEFBDE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HoYoChannelLoginResult_TypeDefinitionIndex = 8677u;
#pragma pack(push, 1)
class HoYoChannelLoginResult : public ::MiHoYo::SDK::PC::OS::HoYoChannelBaseResult {
public:
    ::System::Boolean authenticated; // 0x30
    ::std::uint8_t _pad_0x31[0x7];
    ::MiHoYo::SDK::PC::OS::SteamLoginExtension* steam; // 0x38
    ::MiHoYo::SDK::PC::OS::XboxLoginExtension* xbox; // 0x40
    ::MiHoYo::SDK::PC::OS::EpicLoginExtension* epic; // 0x48
    ::MiHoYo::SDK::PC::OS::DiscordLoginExtension* discord; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DEE91E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELLOGINRESULT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELLOGINRESULT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ToJson = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToJson { static constexpr ::std::uintptr_t rva = 0x1DEFBDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToJson"; using Fn = Fn_ToJson; };
    ::System::String* ToJson(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELLOGINRESULT_TOJSON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELLOGINRESULT_TOJSON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FromJson = ::MiHoYo::SDK::PC::OS::HoYoChannelLoginResult* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_FromJson { static constexpr ::std::uintptr_t rva = 0x1DEFBDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromJson"; using Fn = Fn_FromJson; };
    static ::MiHoYo::SDK::PC::OS::HoYoChannelLoginResult* FromJson(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELLOGINRESULT_FROMJSON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::PC::OS::HoYoChannelLoginResult* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELLOGINRESULT_FROMJSON_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HoYoChannelLoginResult) == 0x58, "HoYoChannelLoginResult size mismatch");
static_assert(offsetof(HoYoChannelLoginResult, authenticated) == 0x30, "HoYoChannelLoginResult.authenticated offset mismatch");
static_assert(offsetof(HoYoChannelLoginResult, steam) == 0x38, "HoYoChannelLoginResult.steam offset mismatch");
static_assert(offsetof(HoYoChannelLoginResult, xbox) == 0x40, "HoYoChannelLoginResult.xbox offset mismatch");
static_assert(offsetof(HoYoChannelLoginResult, epic) == 0x48, "HoYoChannelLoginResult.epic offset mismatch");
static_assert(offsetof(HoYoChannelLoginResult, discord) == 0x50, "HoYoChannelLoginResult.discord offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PC::OS
