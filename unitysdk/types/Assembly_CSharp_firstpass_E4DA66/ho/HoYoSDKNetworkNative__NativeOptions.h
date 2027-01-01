#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_HOYOSDKNETWORKNATIVE_NATIVEOPTIONS_CCTOR_OFFSET UNITYSDK_OFFSET(0xB948800)

namespace MiHoYo::SDK {
namespace offsets {
struct HoYoSDKNetworkNative__NativeOptions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47980u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_NETWORK_CONNECTION_LIMIT_OPTION = 0x6AB10u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xB948800u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HoYoSDKNetworkNative__NativeOptions_TypeDefinitionIndex = 47980u;
#pragma pack(push, 1)
class HoYoSDKNetworkNative__NativeOptions : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_NETWORK_CONNECTION_LIMIT_OPTION() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoSDKNetworkNative__NativeOptions_TypeDefinitionIndex, 0x6AB10u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xB948800u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOSDKNETWORKNATIVE_NATIVEOPTIONS_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOSDKNETWORKNATIVE_NATIVEOPTIONS_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HoYoSDKNetworkNative__NativeOptions) == 0x10, "HoYoSDKNetworkNative__NativeOptions size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
