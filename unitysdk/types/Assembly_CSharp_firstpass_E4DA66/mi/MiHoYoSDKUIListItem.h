#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PLUGINUI_MIHOYOSDKUILISTITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xB9C9210)

namespace MiHoYo::SDK::PluginUI {
namespace offsets {
struct MiHoYoSDKUIListItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48757u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_itemData = 0x10u;
    static constexpr ::std::size_t kField_deleteInvocation = 0x18u;
    static constexpr ::std::size_t kField_invocation = 0x20u;
    static constexpr ::std::size_t kField_isSelected = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB9C9210u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MiHoYoSDKUIListItem_TypeDefinitionIndex = 48757u;
#pragma pack(push, 1)
class MiHoYoSDKUIListItem : public ::Il2CppObject {
public:
    ::System::String* itemData; // 0x10
    ::Il2CppObject* deleteInvocation; // 0x18
    ::Il2CppObject* invocation; // 0x20
    ::System::Boolean isSelected; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB9C9210u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_MIHOYOSDKUILISTITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_MIHOYOSDKUILISTITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MiHoYoSDKUIListItem) == 0x30, "MiHoYoSDKUIListItem size mismatch");
static_assert(offsetof(MiHoYoSDKUIListItem, itemData) == 0x10, "MiHoYoSDKUIListItem.itemData offset mismatch");
static_assert(offsetof(MiHoYoSDKUIListItem, deleteInvocation) == 0x18, "MiHoYoSDKUIListItem.deleteInvocation offset mismatch");
static_assert(offsetof(MiHoYoSDKUIListItem, invocation) == 0x20, "MiHoYoSDKUIListItem.invocation offset mismatch");
static_assert(offsetof(MiHoYoSDKUIListItem, isSelected) == 0x28, "MiHoYoSDKUIListItem.isSelected offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PluginUI
