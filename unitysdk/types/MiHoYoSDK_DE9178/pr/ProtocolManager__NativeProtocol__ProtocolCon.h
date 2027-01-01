#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PROTOCOLMANAGER_NATIVEPROTOCOL_PROTOCOLCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1DF8DD90)

namespace MiHoYo::SDK {
namespace offsets {
struct ProtocolManager__NativeProtocol__ProtocolConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8094u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_config_key = 0x10u;
    static constexpr ::std::size_t kField_config_value = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DF8DD90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ProtocolManager__NativeProtocol__ProtocolConfig_TypeDefinitionIndex = 8094u;
#pragma pack(push, 1)
class ProtocolManager__NativeProtocol__ProtocolConfig : public ::Il2CppObject {
public:
    ::System::String* config_key; // 0x10
    ::System::String* config_value; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DF8DD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOCOLMANAGER_NATIVEPROTOCOL_PROTOCOLCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOCOLMANAGER_NATIVEPROTOCOL_PROTOCOLCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ProtocolManager__NativeProtocol__ProtocolConfig) == 0x20, "ProtocolManager__NativeProtocol__ProtocolConfig size mismatch");
static_assert(offsetof(ProtocolManager__NativeProtocol__ProtocolConfig, config_key) == 0x10, "ProtocolManager__NativeProtocol__ProtocolConfig.config_key offset mismatch");
static_assert(offsetof(ProtocolManager__NativeProtocol__ProtocolConfig, config_value) == 0x18, "ProtocolManager__NativeProtocol__ProtocolConfig.config_value offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
