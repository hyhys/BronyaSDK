#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_firstpass_E4DA66/mi/MiHoYoSDKUIElement.h"

#define MIHOYO_SDK_PLUGINUI_MIHOYOSDKUILISTELEMENT_CTOR_OFFSET UNITYSDK_OFFSET(0xB9C9200)

namespace MiHoYo::SDK::PluginUI {
namespace offsets {
struct MiHoYoSDKUIListElement_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48758u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_itemsDeleteInvocation = 0x40u;
    static constexpr ::std::size_t kField_itemsInvocation = 0x48u;
    static constexpr ::std::size_t kField_lstItem = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB9C9200u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MiHoYoSDKUIListElement_TypeDefinitionIndex = 48758u;
#pragma pack(push, 1)
class MiHoYoSDKUIListElement : public ::MiHoYo::SDK::PluginUI::MiHoYoSDKUIElement {
public:
    ::Il2CppObject* itemsDeleteInvocation; // 0x40
    ::Il2CppObject* itemsInvocation; // 0x48
    ::Il2CppList<::MiHoYo::SDK::PluginUI::MiHoYoSDKUIListItem*>* lstItem; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB9C9200u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_MIHOYOSDKUILISTELEMENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_MIHOYOSDKUILISTELEMENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MiHoYoSDKUIListElement) == 0x58, "MiHoYoSDKUIListElement size mismatch");
static_assert(offsetof(MiHoYoSDKUIListElement, itemsDeleteInvocation) == 0x40, "MiHoYoSDKUIListElement.itemsDeleteInvocation offset mismatch");
static_assert(offsetof(MiHoYoSDKUIListElement, itemsInvocation) == 0x48, "MiHoYoSDKUIListElement.itemsInvocation offset mismatch");
static_assert(offsetof(MiHoYoSDKUIListElement, lstItem) == 0x50, "MiHoYoSDKUIListElement.lstItem offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PluginUI
