#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define PLUGINMSGHANDLER_CTOR_OFFSET UNITYSDK_OFFSET(0x1E336AF0)
#define PLUGINMSGHANDLER_GET_ISEDITOR_OFFSET UNITYSDK_OFFSET(0x1E3364E0)
#define PLUGINMSGHANDLER_GET_ISSTANDALONE_OFFSET UNITYSDK_OFFSET(0x1E3364F0)
#define PLUGINMSGHANDLER_GETINSTANCEFORRECEIVER_OFFSET UNITYSDK_OFFSET(0x1E336500)
#define PLUGINMSGHANDLER_AWAKE_OFFSET UNITYSDK_OFFSET(0x1E3365A0)
#define PLUGINMSGHANDLER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x1E336640)
#define PLUGINMSGHANDLER_REGISTERANDGETRECEIVERID_OFFSET UNITYSDK_OFFSET(0x1E336670)
#define PLUGINMSGHANDLER_REMOVERECEIVER_OFFSET UNITYSDK_OFFSET(0x1E336740)
#define PLUGINMSGHANDLER_GETRECEIVER_OFFSET UNITYSDK_OFFSET(0x1E3367E0)
#define PLUGINMSGHANDLER_ONMSGFROMPLUGIN_OFFSET UNITYSDK_OFFSET(0x1E336880)
#define PLUGINMSGHANDLER_INITIALIZEHANDLER_OFFSET UNITYSDK_OFFSET(0x1E336630)
#define PLUGINMSGHANDLER_FINALIZEHANDLER_OFFSET UNITYSDK_OFFSET(0x1E336660)
#define PLUGINMSGHANDLER_SENDMSGTOPLUGIN_OFFSET UNITYSDK_OFFSET(0x1E336A50)

namespace offsets {
struct PluginMsgHandler_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42972u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__curReceiverIndex = 0x18u;
    static constexpr ::std::size_t kField__receiverDict = 0x20u;
    static constexpr ::std::uint32_t kStatic__instance = 0xCE0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E336AF0u;
    static constexpr ::std::uintptr_t kRva_get_isEditor = 0x1E3364E0u;
    static constexpr ::std::uintptr_t kRva_get_isStandalone = 0x1E3364F0u;
    static constexpr ::std::uintptr_t kRva_GetInstanceForReceiver = 0x1E336500u;
    static constexpr ::std::uintptr_t kRva_Awake = 0x1E3365A0u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0x1E336640u;
    static constexpr ::std::uintptr_t kRva_RegisterAndGetReceiverId = 0x1E336670u;
    static constexpr ::std::uintptr_t kRva_RemoveReceiver = 0x1E336740u;
    static constexpr ::std::uintptr_t kRva_GetReceiver = 0x1E3367E0u;
    static constexpr ::std::uintptr_t kRva_OnMsgFromPlugin = 0x1E336880u;
    static constexpr ::std::uintptr_t kRva_InitializeHandler = 0x1E336630u;
    static constexpr ::std::uintptr_t kRva_FinalizeHandler = 0x1E336660u;
    static constexpr ::std::uintptr_t kRva_SendMsgToPlugin = 0x1E336A50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PluginMsgHandler_TypeDefinitionIndex = 42972u;
#pragma pack(push, 1)
class PluginMsgHandler : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Int32 _curReceiverIndex; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::Il2CppDictionary<::System::Int32, ::PluginMsgReceiver*>* _receiverDict; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::PluginMsgHandler** StaticGet__instance() noexcept {
        return reinterpret_cast<::PluginMsgHandler**>(::Il2CppClass::GetStaticFieldFromIndex(PluginMsgHandler_TypeDefinitionIndex, 0xCE0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E336AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLUGINMSGHANDLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLUGINMSGHANDLER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_isEditor = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_isEditor { static constexpr ::std::uintptr_t rva = 0x1E3364E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_isEditor"; using Fn = Fn_get_isEditor; };
    ::System::Boolean get_isEditor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLUGINMSGHANDLER_GET_ISEDITOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLUGINMSGHANDLER_GET_ISEDITOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_isStandalone = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_isStandalone { static constexpr ::std::uintptr_t rva = 0x1E3364F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_isStandalone"; using Fn = Fn_get_isStandalone; };
    ::System::Boolean get_isStandalone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLUGINMSGHANDLER_GET_ISSTANDALONE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLUGINMSGHANDLER_GET_ISSTANDALONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetInstanceForReceiver = ::PluginMsgHandler* (*)(::PluginMsgReceiver*, const ::MethodInfo*);
    struct Hook_GetInstanceForReceiver { static constexpr ::std::uintptr_t rva = 0x1E336500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetInstanceForReceiver"; using Fn = Fn_GetInstanceForReceiver; };
    static ::PluginMsgHandler* GetInstanceForReceiver(::PluginMsgReceiver* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLUGINMSGHANDLER_GETINSTANCEFORRECEIVER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PluginMsgHandler* (*)(::PluginMsgReceiver*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLUGINMSGHANDLER_GETINSTANCEFORRECEIVER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x1E3365A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLUGINMSGHANDLER_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLUGINMSGHANDLER_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0x1E336640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLUGINMSGHANDLER_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLUGINMSGHANDLER_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RegisterAndGetReceiverId = ::System::Int32 (*)(void*, ::PluginMsgReceiver*, const ::MethodInfo*);
    struct Hook_RegisterAndGetReceiverId { static constexpr ::std::uintptr_t rva = 0x1E336670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterAndGetReceiverId"; using Fn = Fn_RegisterAndGetReceiverId; };
    ::System::Int32 RegisterAndGetReceiverId(::PluginMsgReceiver* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLUGINMSGHANDLER_REGISTERANDGETRECEIVERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::PluginMsgReceiver*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLUGINMSGHANDLER_REGISTERANDGETRECEIVERID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveReceiver = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_RemoveReceiver { static constexpr ::std::uintptr_t rva = 0x1E336740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveReceiver"; using Fn = Fn_RemoveReceiver; };
    ::System::Void RemoveReceiver(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLUGINMSGHANDLER_REMOVERECEIVER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLUGINMSGHANDLER_REMOVERECEIVER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetReceiver = ::PluginMsgReceiver* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetReceiver { static constexpr ::std::uintptr_t rva = 0x1E3367E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetReceiver"; using Fn = Fn_GetReceiver; };
    ::PluginMsgReceiver* GetReceiver(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLUGINMSGHANDLER_GETRECEIVER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PluginMsgReceiver* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLUGINMSGHANDLER_GETRECEIVER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnMsgFromPlugin = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_OnMsgFromPlugin { static constexpr ::std::uintptr_t rva = 0x1E336880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnMsgFromPlugin"; using Fn = Fn_OnMsgFromPlugin; };
    ::System::Void OnMsgFromPlugin(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLUGINMSGHANDLER_ONMSGFROMPLUGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLUGINMSGHANDLER_ONMSGFROMPLUGIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InitializeHandler = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitializeHandler { static constexpr ::std::uintptr_t rva = 0x1E336630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitializeHandler"; using Fn = Fn_InitializeHandler; };
    ::System::Void InitializeHandler(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLUGINMSGHANDLER_INITIALIZEHANDLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLUGINMSGHANDLER_INITIALIZEHANDLER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FinalizeHandler = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FinalizeHandler { static constexpr ::std::uintptr_t rva = 0x1E336660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FinalizeHandler"; using Fn = Fn_FinalizeHandler; };
    ::System::Void FinalizeHandler(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLUGINMSGHANDLER_FINALIZEHANDLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLUGINMSGHANDLER_FINALIZEHANDLER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SendMsgToPlugin = ::JsonObject* (*)(void*, ::System::Int32, ::JsonObject*, const ::MethodInfo*);
    struct Hook_SendMsgToPlugin { static constexpr ::std::uintptr_t rva = 0x1E336A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendMsgToPlugin"; using Fn = Fn_SendMsgToPlugin; };
    ::JsonObject* SendMsgToPlugin(::System::Int32 a1, ::JsonObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLUGINMSGHANDLER_SENDMSGTOPLUGIN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JsonObject* (*)(void*, ::System::Int32, ::JsonObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLUGINMSGHANDLER_SENDMSGTOPLUGIN_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PluginMsgHandler) == 0x28, "PluginMsgHandler size mismatch");
static_assert(offsetof(PluginMsgHandler, _curReceiverIndex) == 0x18, "PluginMsgHandler._curReceiverIndex offset mismatch");
static_assert(offsetof(PluginMsgHandler, _receiverDict) == 0x20, "PluginMsgHandler._receiverDict offset mismatch");
UNITYSDK_DIAG_POP
