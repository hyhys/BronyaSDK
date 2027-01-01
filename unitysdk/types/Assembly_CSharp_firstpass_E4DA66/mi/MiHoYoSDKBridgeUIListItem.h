#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PLUGINUI_MIHOYOSDKBRIDGEUILISTITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xB9C67F0)

namespace MiHoYo::SDK::PluginUI {
namespace offsets {
struct MiHoYoSDKBridgeUIListItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48661u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_action_index = 0x10u;
    static constexpr ::std::size_t kField_delete_action_index = 0x14u;
    static constexpr ::std::size_t kField_is_selected = 0x18u;
    static constexpr ::std::size_t kField_item_data = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB9C67F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MiHoYoSDKBridgeUIListItem_TypeDefinitionIndex = 48661u;
#pragma pack(push, 1)
class MiHoYoSDKBridgeUIListItem : public ::Il2CppObject {
public:
    ::System::Int32 action_index; // 0x10
    ::System::Int32 delete_action_index; // 0x14
    ::System::Boolean is_selected; // 0x18
    ::std::uint8_t _pad_0x19[0x7];
    ::System::String* item_data; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB9C67F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_MIHOYOSDKBRIDGEUILISTITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_MIHOYOSDKBRIDGEUILISTITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MiHoYoSDKBridgeUIListItem) == 0x28, "MiHoYoSDKBridgeUIListItem size mismatch");
static_assert(offsetof(MiHoYoSDKBridgeUIListItem, action_index) == 0x10, "MiHoYoSDKBridgeUIListItem.action_index offset mismatch");
static_assert(offsetof(MiHoYoSDKBridgeUIListItem, delete_action_index) == 0x14, "MiHoYoSDKBridgeUIListItem.delete_action_index offset mismatch");
static_assert(offsetof(MiHoYoSDKBridgeUIListItem, is_selected) == 0x18, "MiHoYoSDKBridgeUIListItem.is_selected offset mismatch");
static_assert(offsetof(MiHoYoSDKBridgeUIListItem, item_data) == 0x20, "MiHoYoSDKBridgeUIListItem.item_data offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PluginUI
