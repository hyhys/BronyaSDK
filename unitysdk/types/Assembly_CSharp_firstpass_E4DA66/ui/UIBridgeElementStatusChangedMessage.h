#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PLUGINUI_UIBRIDGEELEMENTSTATUSCHANGEDMESSAGE_CTOR_OFFSET UNITYSDK_OFFSET(0xB9CB890)

namespace MiHoYo::SDK::PluginUI {
namespace offsets {
struct UIBridgeElementStatusChangedMessage_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48659u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_id = 0x10u;
    static constexpr ::std::size_t kField_status_name = 0x18u;
    static constexpr ::std::size_t kField_status_value = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB9CB890u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UIBridgeElementStatusChangedMessage_TypeDefinitionIndex = 48659u;
#pragma pack(push, 1)
class UIBridgeElementStatusChangedMessage : public ::Il2CppObject {
public:
    ::System::String* id; // 0x10
    ::System::String* status_name; // 0x18
    ::System::String* status_value; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB9CB890u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_UIBRIDGEELEMENTSTATUSCHANGEDMESSAGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_UIBRIDGEELEMENTSTATUSCHANGEDMESSAGE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UIBridgeElementStatusChangedMessage) == 0x28, "UIBridgeElementStatusChangedMessage size mismatch");
static_assert(offsetof(UIBridgeElementStatusChangedMessage, id) == 0x10, "UIBridgeElementStatusChangedMessage.id offset mismatch");
static_assert(offsetof(UIBridgeElementStatusChangedMessage, status_name) == 0x18, "UIBridgeElementStatusChangedMessage.status_name offset mismatch");
static_assert(offsetof(UIBridgeElementStatusChangedMessage, status_value) == 0x20, "UIBridgeElementStatusChangedMessage.status_value offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PluginUI
