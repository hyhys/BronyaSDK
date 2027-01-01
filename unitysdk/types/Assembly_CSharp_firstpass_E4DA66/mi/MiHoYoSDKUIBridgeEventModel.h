#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PLUGINUI_MIHOYOSDKUIBRIDGEEVENTMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xB9C6F10)

namespace MiHoYo::SDK::PluginUI {
namespace offsets {
struct MiHoYoSDKUIBridgeEventModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48656u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_event_name = 0x10u;
    static constexpr ::std::size_t kField_element_data = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB9C6F10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MiHoYoSDKUIBridgeEventModel_TypeDefinitionIndex = 48656u;
#pragma pack(push, 1)
class MiHoYoSDKUIBridgeEventModel : public ::Il2CppObject {
public:
    ::System::String* event_name; // 0x10
    ::Il2CppList<::MiHoYo::SDK::PluginUI::MiHoYoSDKBridgeUIElement*>* element_data; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB9C6F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_MIHOYOSDKUIBRIDGEEVENTMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_MIHOYOSDKUIBRIDGEEVENTMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MiHoYoSDKUIBridgeEventModel) == 0x20, "MiHoYoSDKUIBridgeEventModel size mismatch");
static_assert(offsetof(MiHoYoSDKUIBridgeEventModel, event_name) == 0x10, "MiHoYoSDKUIBridgeEventModel.event_name offset mismatch");
static_assert(offsetof(MiHoYoSDKUIBridgeEventModel, element_data) == 0x18, "MiHoYoSDKUIBridgeEventModel.element_data offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PluginUI
