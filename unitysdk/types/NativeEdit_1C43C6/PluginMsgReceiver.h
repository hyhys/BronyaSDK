#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define PLUGINMSGRECEIVER_CTOR_OFFSET UNITYSDK_OFFSET(0x1E336DE0)
#define PLUGINMSGRECEIVER_START_OFFSET UNITYSDK_OFFSET(0x1E336B00)
#define PLUGINMSGRECEIVER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x1E336BC0)
#define PLUGINMSGRECEIVER_SENDPLUGINMSG_OFFSET UNITYSDK_OFFSET(0x1E336C80)

namespace offsets {
struct PluginMsgReceiver_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42973u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__receiverId = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E336DE0u;
    static constexpr ::std::uintptr_t kRva_Start = 0x1E336B00u;
    static constexpr int kSlot_Start = 4;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0x1E336BC0u;
    static constexpr int kSlot_OnDestroy = 5;
    static constexpr ::std::uintptr_t kRva_SendPluginMsg = 0x1E336C80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PluginMsgReceiver_TypeDefinitionIndex = 42973u;
#pragma pack(push, 1)
class PluginMsgReceiver : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Int32 _receiverId; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E336DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLUGINMSGRECEIVER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLUGINMSGRECEIVER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0x1E336B00u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLUGINMSGRECEIVER_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLUGINMSGRECEIVER_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Start() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0x1E336BC0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLUGINMSGRECEIVER_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLUGINMSGRECEIVER_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDestroy() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_SendPluginMsg = ::JsonObject* (*)(void*, ::JsonObject*, const ::MethodInfo*);
    struct Hook_SendPluginMsg { static constexpr ::std::uintptr_t rva = 0x1E336C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendPluginMsg"; using Fn = Fn_SendPluginMsg; };
    ::JsonObject* SendPluginMsg(::JsonObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLUGINMSGRECEIVER_SENDPLUGINMSG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JsonObject* (*)(void*, ::JsonObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLUGINMSGRECEIVER_SENDPLUGINMSG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PluginMsgReceiver) == 0x20, "PluginMsgReceiver size mismatch");
static_assert(offsetof(PluginMsgReceiver, _receiverId) == 0x18, "PluginMsgReceiver._receiverId offset mismatch");
UNITYSDK_DIAG_POP
