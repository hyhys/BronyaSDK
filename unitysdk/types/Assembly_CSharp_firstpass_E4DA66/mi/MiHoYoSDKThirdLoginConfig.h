#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_MIHOYOSDKTHIRDLOGINCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xB97DA50)
#define MIHOYO_SDK_MIHOYOSDKTHIRDLOGINCONFIG_GETLOGINTYPE_OFFSET UNITYSDK_OFFSET(0xB97D890)

namespace MiHoYo::SDK {
namespace offsets {
struct MiHoYoSDKThirdLoginConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48196u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_token_type = 0x10u;
    static constexpr ::std::size_t kField_game_token_expires_in = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB97DA50u;
    static constexpr ::std::uintptr_t kRva_GetLoginType = 0xB97D890u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MiHoYoSDKThirdLoginConfig_TypeDefinitionIndex = 48196u;
#pragma pack(push, 1)
class MiHoYoSDKThirdLoginConfig : public ::Il2CppObject {
public:
    ::System::String* token_type; // 0x10
    ::System::Int64 game_token_expires_in; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB97DA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKTHIRDLOGINCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKTHIRDLOGINCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetLoginType = ::MiHoYo::SDK::ThirdpartyLoginType (*)(void*, const ::MethodInfo*);
    struct Hook_GetLoginType { static constexpr ::std::uintptr_t rva = 0xB97D890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLoginType"; using Fn = Fn_GetLoginType; };
    ::MiHoYo::SDK::ThirdpartyLoginType GetLoginType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKTHIRDLOGINCONFIG_GETLOGINTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::ThirdpartyLoginType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKTHIRDLOGINCONFIG_GETLOGINTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MiHoYoSDKThirdLoginConfig) == 0x20, "MiHoYoSDKThirdLoginConfig size mismatch");
static_assert(offsetof(MiHoYoSDKThirdLoginConfig, token_type) == 0x10, "MiHoYoSDKThirdLoginConfig.token_type offset mismatch");
static_assert(offsetof(MiHoYoSDKThirdLoginConfig, game_token_expires_in) == 0x18, "MiHoYoSDKThirdLoginConfig.game_token_expires_in offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
