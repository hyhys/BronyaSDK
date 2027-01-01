#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PLUGINUI_MIHOYOSDKBRIDGEUIELEMENT_CTOR_OFFSET UNITYSDK_OFFSET(0xB9C67D0)

namespace MiHoYo::SDK::PluginUI {
namespace offsets {
struct MiHoYoSDKBridgeUIElement_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48655u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_id = 0x10u;
    static constexpr ::std::size_t kField_action_index = 0x18u;
    static constexpr ::std::size_t kField_text = 0x20u;
    static constexpr ::std::size_t kField_hint_text = 0x28u;
    static constexpr ::std::size_t kField_visible = 0x30u;
    static constexpr ::std::size_t kField_is_checked = 0x31u;
    static constexpr ::std::size_t kField_type = 0x32u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB9C67D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MiHoYoSDKBridgeUIElement_TypeDefinitionIndex = 48655u;
#pragma pack(push, 1)
class MiHoYoSDKBridgeUIElement : public ::Il2CppObject {
public:
    ::System::String* id; // 0x10
    ::System::Int32 action_index; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::System::String* text; // 0x20
    ::System::String* hint_text; // 0x28
    ::System::Boolean visible; // 0x30
    ::System::Boolean is_checked; // 0x31
    ::System::Int16 type; // 0x32
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB9C67D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_MIHOYOSDKBRIDGEUIELEMENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_MIHOYOSDKBRIDGEUIELEMENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MiHoYoSDKBridgeUIElement) == 0x38, "MiHoYoSDKBridgeUIElement size mismatch");
static_assert(offsetof(MiHoYoSDKBridgeUIElement, id) == 0x10, "MiHoYoSDKBridgeUIElement.id offset mismatch");
static_assert(offsetof(MiHoYoSDKBridgeUIElement, action_index) == 0x18, "MiHoYoSDKBridgeUIElement.action_index offset mismatch");
static_assert(offsetof(MiHoYoSDKBridgeUIElement, text) == 0x20, "MiHoYoSDKBridgeUIElement.text offset mismatch");
static_assert(offsetof(MiHoYoSDKBridgeUIElement, hint_text) == 0x28, "MiHoYoSDKBridgeUIElement.hint_text offset mismatch");
static_assert(offsetof(MiHoYoSDKBridgeUIElement, visible) == 0x30, "MiHoYoSDKBridgeUIElement.visible offset mismatch");
static_assert(offsetof(MiHoYoSDKBridgeUIElement, is_checked) == 0x31, "MiHoYoSDKBridgeUIElement.is_checked offset mismatch");
static_assert(offsetof(MiHoYoSDKBridgeUIElement, type) == 0x32, "MiHoYoSDKBridgeUIElement.type offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PluginUI
