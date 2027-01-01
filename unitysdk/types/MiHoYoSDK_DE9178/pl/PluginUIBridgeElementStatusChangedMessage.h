#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PLUGINUI_PLUGINUIBRIDGEELEMENTSTATUSCHANGEDMESSAGE_CTOR_OFFSET UNITYSDK_OFFSET(0x1DF55B20)

namespace MiHoYo::SDK::PluginUI {
namespace offsets {
struct PluginUIBridgeElementStatusChangedMessage_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9293u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_id = 0x10u;
    static constexpr ::std::size_t kField_status_name = 0x18u;
    static constexpr ::std::size_t kField_status_value = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DF55B20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PluginUIBridgeElementStatusChangedMessage_TypeDefinitionIndex = 9293u;
#pragma pack(push, 1)
class PluginUIBridgeElementStatusChangedMessage : public ::Il2CppObject {
public:
    ::System::String* id; // 0x10
    ::System::String* status_name; // 0x18
    ::System::String* status_value; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DF55B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_PLUGINUIBRIDGEELEMENTSTATUSCHANGEDMESSAGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_PLUGINUIBRIDGEELEMENTSTATUSCHANGEDMESSAGE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PluginUIBridgeElementStatusChangedMessage) == 0x28, "PluginUIBridgeElementStatusChangedMessage size mismatch");
static_assert(offsetof(PluginUIBridgeElementStatusChangedMessage, id) == 0x10, "PluginUIBridgeElementStatusChangedMessage.id offset mismatch");
static_assert(offsetof(PluginUIBridgeElementStatusChangedMessage, status_name) == 0x18, "PluginUIBridgeElementStatusChangedMessage.status_name offset mismatch");
static_assert(offsetof(PluginUIBridgeElementStatusChangedMessage, status_value) == 0x20, "PluginUIBridgeElementStatusChangedMessage.status_value offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PluginUI
