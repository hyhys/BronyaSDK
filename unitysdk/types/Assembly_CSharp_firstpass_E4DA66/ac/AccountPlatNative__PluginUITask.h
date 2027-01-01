#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_ACCOUNTPLATNATIVE_PLUGINUITASK_CTOR_OFFSET UNITYSDK_OFFSET(0xB8EE0A0)

namespace MiHoYo::SDK {
namespace offsets {
struct AccountPlatNative__PluginUITask_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47946u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_strMsgName = 0x10u;
    static constexpr ::std::size_t kField_m_strParams = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB8EE0A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AccountPlatNative__PluginUITask_TypeDefinitionIndex = 47946u;
#pragma pack(push, 1)
class AccountPlatNative__PluginUITask : public ::Il2CppObject {
public:
    ::System::String* m_strMsgName; // 0x10
    ::System::String* m_strParams; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB8EE0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ACCOUNTPLATNATIVE_PLUGINUITASK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ACCOUNTPLATNATIVE_PLUGINUITASK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AccountPlatNative__PluginUITask) == 0x20, "AccountPlatNative__PluginUITask size mismatch");
static_assert(offsetof(AccountPlatNative__PluginUITask, m_strMsgName) == 0x10, "AccountPlatNative__PluginUITask.m_strMsgName offset mismatch");
static_assert(offsetof(AccountPlatNative__PluginUITask, m_strParams) == 0x18, "AccountPlatNative__PluginUITask.m_strParams offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
