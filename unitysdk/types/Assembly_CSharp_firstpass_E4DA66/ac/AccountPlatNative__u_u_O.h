#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK {
namespace offsets {
struct AccountPlatNative__u_u_O_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47950u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__1_u_HoYoSDKInternalPluginUICallback = 0x64B00u;
    static constexpr ::std::uint32_t kStatic__0_u_HoYoSDKInternalNotification = 0x64B08u;
    static constexpr ::std::uint32_t kStatic__2_u_HoYoSDKInternalCallback = 0x64B10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AccountPlatNative__u_u_O_TypeDefinitionIndex = 47950u;
#pragma pack(push, 1)
class AccountPlatNative__u_u_O : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::AccountPlatNative__HoYoSDKPluginUICallback** StaticGet__1_u_HoYoSDKInternalPluginUICallback() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::AccountPlatNative__HoYoSDKPluginUICallback**>(::Il2CppClass::GetStaticFieldFromIndex(AccountPlatNative__u_u_O_TypeDefinitionIndex, 0x64B00u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::AccountPlatNative__HoYoSDKNotification** StaticGet__0_u_HoYoSDKInternalNotification() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::AccountPlatNative__HoYoSDKNotification**>(::Il2CppClass::GetStaticFieldFromIndex(AccountPlatNative__u_u_O_TypeDefinitionIndex, 0x64B08u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::AccountPlatNative__HoYoSDKNativeCallback** StaticGet__2_u_HoYoSDKInternalCallback() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::AccountPlatNative__HoYoSDKNativeCallback**>(::Il2CppClass::GetStaticFieldFromIndex(AccountPlatNative__u_u_O_TypeDefinitionIndex, 0x64B10u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AccountPlatNative__u_u_O) == 0x10, "AccountPlatNative__u_u_O size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
