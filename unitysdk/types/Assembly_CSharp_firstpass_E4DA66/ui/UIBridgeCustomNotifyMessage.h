#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PLUGINUI_UIBRIDGECUSTOMNOTIFYMESSAGE_CTOR_OFFSET UNITYSDK_OFFSET(0xB9CB880)

namespace MiHoYo::SDK::PluginUI {
namespace offsets {
struct UIBridgeCustomNotifyMessage_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48660u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_custom_notify_message_id = 0x10u;
    static constexpr ::std::size_t kField_custom_notify_message_param = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB9CB880u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UIBridgeCustomNotifyMessage_TypeDefinitionIndex = 48660u;
#pragma pack(push, 1)
class UIBridgeCustomNotifyMessage : public ::Il2CppObject {
public:
    ::System::Int32 custom_notify_message_id; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::System::String* custom_notify_message_param; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB9CB880u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_UIBRIDGECUSTOMNOTIFYMESSAGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_UIBRIDGECUSTOMNOTIFYMESSAGE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UIBridgeCustomNotifyMessage) == 0x20, "UIBridgeCustomNotifyMessage size mismatch");
static_assert(offsetof(UIBridgeCustomNotifyMessage, custom_notify_message_id) == 0x10, "UIBridgeCustomNotifyMessage.custom_notify_message_id offset mismatch");
static_assert(offsetof(UIBridgeCustomNotifyMessage, custom_notify_message_param) == 0x18, "UIBridgeCustomNotifyMessage.custom_notify_message_param offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PluginUI
