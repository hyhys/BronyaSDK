#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_ACCOUNTPLATNATIVE_PLUGINUIARGS_CTOR_OFFSET UNITYSDK_OFFSET(0xB8EE090)

namespace MiHoYo::SDK {
namespace offsets {
struct AccountPlatNative__PluginUIArgs_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47945u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_event_name = 0x10u;
    static constexpr ::std::size_t kField_element_data = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB8EE090u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AccountPlatNative__PluginUIArgs_TypeDefinitionIndex = 47945u;
#pragma pack(push, 1)
class AccountPlatNative__PluginUIArgs : public ::Il2CppObject {
public:
    ::System::String* event_name; // 0x10
    ::Il2CppList<::MiHoYo::SDK::PluginUI::MiHoYoSDKBridgeUIElement*>* element_data; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB8EE090u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ACCOUNTPLATNATIVE_PLUGINUIARGS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ACCOUNTPLATNATIVE_PLUGINUIARGS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AccountPlatNative__PluginUIArgs) == 0x20, "AccountPlatNative__PluginUIArgs size mismatch");
static_assert(offsetof(AccountPlatNative__PluginUIArgs, event_name) == 0x10, "AccountPlatNative__PluginUIArgs.event_name offset mismatch");
static_assert(offsetof(AccountPlatNative__PluginUIArgs, element_data) == 0x18, "AccountPlatNative__PluginUIArgs.element_data offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
