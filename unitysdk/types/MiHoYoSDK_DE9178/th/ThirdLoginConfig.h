#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_THIRDLOGINCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1DFB4400)
#define MIHOYO_SDK_THIRDLOGINCONFIG_GETLOGINTYPE_OFFSET UNITYSDK_OFFSET(0x1DFB4240)

namespace MiHoYo::SDK {
namespace offsets {
struct ThirdLoginConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7959u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_token_type = 0x10u;
    static constexpr ::std::size_t kField_game_token_expires_in = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DFB4400u;
    static constexpr ::std::uintptr_t kRva_GetLoginType = 0x1DFB4240u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ThirdLoginConfig_TypeDefinitionIndex = 7959u;
#pragma pack(push, 1)
class ThirdLoginConfig : public ::Il2CppObject {
public:
    ::System::String* token_type; // 0x10
    ::System::Int64 game_token_expires_in; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DFB4400u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_THIRDLOGINCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_THIRDLOGINCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetLoginType = ::MiHoYo::SDK::ThirdpartyLoginType (*)(void*, const ::MethodInfo*);
    struct Hook_GetLoginType { static constexpr ::std::uintptr_t rva = 0x1DFB4240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLoginType"; using Fn = Fn_GetLoginType; };
    ::MiHoYo::SDK::ThirdpartyLoginType GetLoginType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_THIRDLOGINCONFIG_GETLOGINTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::ThirdpartyLoginType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_THIRDLOGINCONFIG_GETLOGINTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ThirdLoginConfig) == 0x20, "ThirdLoginConfig size mismatch");
static_assert(offsetof(ThirdLoginConfig, token_type) == 0x10, "ThirdLoginConfig.token_type offset mismatch");
static_assert(offsetof(ThirdLoginConfig, game_token_expires_in) == 0x18, "ThirdLoginConfig.game_token_expires_in offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
