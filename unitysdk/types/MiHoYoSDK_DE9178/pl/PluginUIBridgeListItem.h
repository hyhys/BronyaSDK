#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PLUGINUI_PLUGINUIBRIDGELISTITEM_CTOR_OFFSET UNITYSDK_OFFSET(0x1DF55B40)

namespace MiHoYo::SDK::PluginUI {
namespace offsets {
struct PluginUIBridgeListItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9294u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_action_index = 0x10u;
    static constexpr ::std::size_t kField_delete_action_index = 0x14u;
    static constexpr ::std::size_t kField_is_selected = 0x18u;
    static constexpr ::std::size_t kField_item_data = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DF55B40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PluginUIBridgeListItem_TypeDefinitionIndex = 9294u;
#pragma pack(push, 1)
class PluginUIBridgeListItem : public ::Il2CppObject {
public:
    ::System::Int32 action_index; // 0x10
    ::System::Int32 delete_action_index; // 0x14
    ::System::Boolean is_selected; // 0x18
    ::std::uint8_t _pad_0x19[0x7];
    ::System::String* item_data; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DF55B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_PLUGINUIBRIDGELISTITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_PLUGINUIBRIDGELISTITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PluginUIBridgeListItem) == 0x28, "PluginUIBridgeListItem size mismatch");
static_assert(offsetof(PluginUIBridgeListItem, action_index) == 0x10, "PluginUIBridgeListItem.action_index offset mismatch");
static_assert(offsetof(PluginUIBridgeListItem, delete_action_index) == 0x14, "PluginUIBridgeListItem.delete_action_index offset mismatch");
static_assert(offsetof(PluginUIBridgeListItem, is_selected) == 0x18, "PluginUIBridgeListItem.is_selected offset mismatch");
static_assert(offsetof(PluginUIBridgeListItem, item_data) == 0x20, "PluginUIBridgeListItem.item_data offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PluginUI
