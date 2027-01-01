#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/pl/PluginUIBridgeElement.h"

#define MIHOYO_SDK_PLUGINUI_PLUGINUIBRIDGELIST_CTOR_OFFSET UNITYSDK_OFFSET(0x1DF55B30)

namespace MiHoYo::SDK::PluginUI {
namespace offsets {
struct PluginUIBridgeList_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9296u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_items = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DF55B30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PluginUIBridgeList_TypeDefinitionIndex = 9296u;
#pragma pack(push, 1)
class PluginUIBridgeList : public ::MiHoYo::SDK::PluginUI::PluginUIBridgeElement {
public:
    ::Il2CppList<::MiHoYo::SDK::PluginUI::PluginUIBridgeListItem*>* items; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DF55B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_PLUGINUIBRIDGELIST_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_PLUGINUIBRIDGELIST_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PluginUIBridgeList) == 0x40, "PluginUIBridgeList size mismatch");
static_assert(offsetof(PluginUIBridgeList, items) == 0x38, "PluginUIBridgeList.items offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PluginUI
