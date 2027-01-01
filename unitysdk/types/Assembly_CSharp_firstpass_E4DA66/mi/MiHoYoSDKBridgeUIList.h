#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_firstpass_E4DA66/mi/MiHoYoSDKBridgeUIElement.h"

#define MIHOYO_SDK_PLUGINUI_MIHOYOSDKBRIDGEUILIST_CTOR_OFFSET UNITYSDK_OFFSET(0xB9C67E0)

namespace MiHoYo::SDK::PluginUI {
namespace offsets {
struct MiHoYoSDKBridgeUIList_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48662u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_items_action_index = 0x38u;
    static constexpr ::std::size_t kField_items_delete_action_index = 0x3Cu;
    static constexpr ::std::size_t kField_items = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB9C67E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MiHoYoSDKBridgeUIList_TypeDefinitionIndex = 48662u;
#pragma pack(push, 1)
class MiHoYoSDKBridgeUIList : public ::MiHoYo::SDK::PluginUI::MiHoYoSDKBridgeUIElement {
public:
    ::System::Int32 items_action_index; // 0x38
    ::System::Int32 items_delete_action_index; // 0x3C
    ::Il2CppList<::MiHoYo::SDK::PluginUI::MiHoYoSDKBridgeUIListItem*>* items; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB9C67E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_MIHOYOSDKBRIDGEUILIST_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_MIHOYOSDKBRIDGEUILIST_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MiHoYoSDKBridgeUIList) == 0x48, "MiHoYoSDKBridgeUIList size mismatch");
static_assert(offsetof(MiHoYoSDKBridgeUIList, items_action_index) == 0x38, "MiHoYoSDKBridgeUIList.items_action_index offset mismatch");
static_assert(offsetof(MiHoYoSDKBridgeUIList, items_delete_action_index) == 0x3C, "MiHoYoSDKBridgeUIList.items_delete_action_index offset mismatch");
static_assert(offsetof(MiHoYoSDKBridgeUIList, items) == 0x40, "MiHoYoSDKBridgeUIList.items offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PluginUI
