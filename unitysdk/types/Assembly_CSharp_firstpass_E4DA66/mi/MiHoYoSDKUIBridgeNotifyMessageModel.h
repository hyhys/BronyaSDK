#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PLUGINUI_MIHOYOSDKUIBRIDGENOTIFYMESSAGEMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xB9C6F20)

namespace MiHoYo::SDK::PluginUI {
namespace offsets {
struct MiHoYoSDKUIBridgeNotifyMessageModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48657u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_event_name = 0x10u;
    static constexpr ::std::size_t kField_msg_id = 0x18u;
    static constexpr ::std::size_t kField_msg_params = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB9C6F20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MiHoYoSDKUIBridgeNotifyMessageModel_TypeDefinitionIndex = 48657u;
#pragma pack(push, 1)
class MiHoYoSDKUIBridgeNotifyMessageModel : public ::Il2CppObject {
public:
    ::System::String* event_name; // 0x10
    ::System::Int32 msg_id; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::System::String* msg_params; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB9C6F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_MIHOYOSDKUIBRIDGENOTIFYMESSAGEMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_MIHOYOSDKUIBRIDGENOTIFYMESSAGEMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MiHoYoSDKUIBridgeNotifyMessageModel) == 0x28, "MiHoYoSDKUIBridgeNotifyMessageModel size mismatch");
static_assert(offsetof(MiHoYoSDKUIBridgeNotifyMessageModel, event_name) == 0x10, "MiHoYoSDKUIBridgeNotifyMessageModel.event_name offset mismatch");
static_assert(offsetof(MiHoYoSDKUIBridgeNotifyMessageModel, msg_id) == 0x18, "MiHoYoSDKUIBridgeNotifyMessageModel.msg_id offset mismatch");
static_assert(offsetof(MiHoYoSDKUIBridgeNotifyMessageModel, msg_params) == 0x20, "MiHoYoSDKUIBridgeNotifyMessageModel.msg_params offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PluginUI
