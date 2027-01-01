#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK {
namespace offsets {
struct HoYoSDKNetworkNative__u_u_O_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47981u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__2_u_HoYoNetworkProgressInternalCallback = 0x6A820u;
    static constexpr ::std::uint32_t kStatic__0_u_HoYoNetworkWriteInternalCallback = 0x6A828u;
    static constexpr ::std::uint32_t kStatic__1_u_HoYoNetworkHeaderInternalCallback = 0x6A830u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HoYoSDKNetworkNative__u_u_O_TypeDefinitionIndex = 47981u;
#pragma pack(push, 1)
class HoYoSDKNetworkNative__u_u_O : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::HoYoSDKNetworkNative__HoYoNetworkProgressCallback** StaticGet__2_u_HoYoNetworkProgressInternalCallback() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::HoYoSDKNetworkNative__HoYoNetworkProgressCallback**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoSDKNetworkNative__u_u_O_TypeDefinitionIndex, 0x6A820u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::HoYoSDKNetworkNative__HoYoNetworkWriteCallback** StaticGet__0_u_HoYoNetworkWriteInternalCallback() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::HoYoSDKNetworkNative__HoYoNetworkWriteCallback**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoSDKNetworkNative__u_u_O_TypeDefinitionIndex, 0x6A828u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::HoYoSDKNetworkNative__HoYoNetworkHeaderCallback** StaticGet__1_u_HoYoNetworkHeaderInternalCallback() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::HoYoSDKNetworkNative__HoYoNetworkHeaderCallback**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoSDKNetworkNative__u_u_O_TypeDefinitionIndex, 0x6A830u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HoYoSDKNetworkNative__u_u_O) == 0x10, "HoYoSDKNetworkNative__u_u_O size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
