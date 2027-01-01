#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define MIHOYO_SDK_WIN_WEGAMEMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0x1DDB00D0)
#define MIHOYO_SDK_WIN_WEGAMEMANAGER_ADD_WEGAMEEXITEVENT_OFFSET UNITYSDK_OFFSET(0x1DDAD600)
#define MIHOYO_SDK_WIN_WEGAMEMANAGER_REMOVE_WEGAMEEXITEVENT_OFFSET UNITYSDK_OFFSET(0x1DDAD680)
#define MIHOYO_SDK_WIN_WEGAMEMANAGER_ADD_WEGAMEANTIADDICTIONEVENT_OFFSET UNITYSDK_OFFSET(0x1DDAD700)
#define MIHOYO_SDK_WIN_WEGAMEMANAGER_REMOVE_WEGAMEANTIADDICTIONEVENT_OFFSET UNITYSDK_OFFSET(0x1DDAD780)
#define MIHOYO_SDK_WIN_WEGAMEMANAGER_INSTANCE_OFFSET UNITYSDK_OFFSET(0x1DDAD800)
#define MIHOYO_SDK_WIN_WEGAMEMANAGER_CHECKCHANNEL_OFFSET UNITYSDK_OFFSET(0x1DDAD8C0)
#define MIHOYO_SDK_WIN_WEGAMEMANAGER_AWAKE_OFFSET UNITYSDK_OFFSET(0x1DDAD970)
#define MIHOYO_SDK_WIN_WEGAMEMANAGER_START_OFFSET UNITYSDK_OFFSET(0x1DDADA00)
#define MIHOYO_SDK_WIN_WEGAMEMANAGER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x1DDADA90)
#define MIHOYO_SDK_WIN_WEGAMEMANAGER_UPDATE_OFFSET UNITYSDK_OFFSET(0x1DDADB20)
#define MIHOYO_SDK_WIN_WEGAMEMANAGER_INIT_OFFSET UNITYSDK_OFFSET(0x1DDADBB0)
#define MIHOYO_SDK_WIN_WEGAMEMANAGER_SETNOTIFYWINDOWENABLE_OFFSET UNITYSDK_OFFSET(0x1DDADBC0)
#define MIHOYO_SDK_WIN_WEGAMEMANAGER_LOGIN_OFFSET UNITYSDK_OFFSET(0x1DDADC40)
#define MIHOYO_SDK_WIN_WEGAMEMANAGER_PAY_OFFSET UNITYSDK_OFFSET(0x1DDADD10)
#define MIHOYO_SDK_WIN_WEGAMEMANAGER_CREATORDER_OFFSET UNITYSDK_OFFSET(0x1DDAE0F0)
#define MIHOYO_SDK_WIN_WEGAMEMANAGER_ONCREATEORDER_OFFSET UNITYSDK_OFFSET(0x1DDAF700)
#define MIHOYO_SDK_WIN_WEGAMEMANAGER_ONPAYFAIL_OFFSET UNITYSDK_OFFSET(0x1DDAE0E0)
#define MIHOYO_SDK_WIN_WEGAMEMANAGER_ONPAYCANCEL_OFFSET UNITYSDK_OFFSET(0x1DDAFD60)
#define MIHOYO_SDK_WIN_WEGAMEMANAGER_ONPAYSUCCESS_OFFSET UNITYSDK_OFFSET(0x1DDAFD80)
#define MIHOYO_SDK_WIN_WEGAMEMANAGER_ONCALLBACK_OFFSET UNITYSDK_OFFSET(0x1DDAFBC0)
#define MIHOYO_SDK_WIN_WEGAMEMANAGER_HANDLELOGINFLOWNOTIFICATION_OFFSET UNITYSDK_OFFSET(0x1DDAFDA0)
#define MIHOYO_SDK_WIN_WEGAMEMANAGER_ONGETWEGAMESESSIONTICKET_OFFSET UNITYSDK_OFFSET(0x1DDAFEA0)
#define MIHOYO_SDK_WIN_WEGAMEMANAGER_ONWEGAMEANTIADDICTION_OFFSET UNITYSDK_OFFSET(0x1DDB0070)
#define MIHOYO_SDK_WIN_WEGAMEMANAGER_ONWEGAMEEXIT_OFFSET UNITYSDK_OFFSET(0x1DDB00A0)

namespace MiHoYo::SDK::Win {
namespace offsets {
struct WeGameManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9605u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_WeGameExitEvent = 0x18u;
    static constexpr ::std::size_t kField_WeGameAntiAddictionEvent = 0x20u;
    static constexpr ::std::size_t kField_loginCallback = 0x28u;
    static constexpr ::std::size_t kField_payCallback = 0x30u;
    static constexpr ::std::uint32_t kStatic__instance = 0x289D0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DDB00D0u;
    static constexpr ::std::uintptr_t kRva_add_WeGameExitEvent = 0x1DDAD600u;
    static constexpr ::std::uintptr_t kRva_remove_WeGameExitEvent = 0x1DDAD680u;
    static constexpr ::std::uintptr_t kRva_add_WeGameAntiAddictionEvent = 0x1DDAD700u;
    static constexpr ::std::uintptr_t kRva_remove_WeGameAntiAddictionEvent = 0x1DDAD780u;
    static constexpr ::std::uintptr_t kRva_Instance = 0x1DDAD800u;
    static constexpr ::std::uintptr_t kRva_CheckChannel = 0x1DDAD8C0u;
    static constexpr ::std::uintptr_t kRva_Awake = 0x1DDAD970u;
    static constexpr ::std::uintptr_t kRva_Start = 0x1DDADA00u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0x1DDADA90u;
    static constexpr ::std::uintptr_t kRva_Update = 0x1DDADB20u;
    static constexpr ::std::uintptr_t kRva_Init = 0x1DDADBB0u;
    static constexpr ::std::uintptr_t kRva_SetNotifyWindowEnable = 0x1DDADBC0u;
    static constexpr ::std::uintptr_t kRva_Login = 0x1DDADC40u;
    static constexpr ::std::uintptr_t kRva_Pay = 0x1DDADD10u;
    static constexpr ::std::uintptr_t kRva_CreatOrder = 0x1DDAE0F0u;
    static constexpr ::std::uintptr_t kRva_OnCreateOrder = 0x1DDAF700u;
    static constexpr ::std::uintptr_t kRva_OnPayFail = 0x1DDAE0E0u;
    static constexpr ::std::uintptr_t kRva_OnPayCancel = 0x1DDAFD60u;
    static constexpr ::std::uintptr_t kRva_OnPaySuccess = 0x1DDAFD80u;
    static constexpr ::std::uintptr_t kRva_OnCallback = 0x1DDAFBC0u;
    static constexpr ::std::uintptr_t kRva_HandleLoginFlowNotification = 0x1DDAFDA0u;
    static constexpr ::std::uintptr_t kRva_OnGetWeGameSessionTicket = 0x1DDAFEA0u;
    static constexpr ::std::uintptr_t kRva_OnWeGameAntiAddiction = 0x1DDB0070u;
    static constexpr ::std::uintptr_t kRva_OnWeGameExit = 0x1DDB00A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WeGameManager_TypeDefinitionIndex = 9605u;
#pragma pack(push, 1)
class WeGameManager : public ::UnityEngine::MonoBehaviour {
public:
    using WeGameExitDelegate = ::MiHoYo::SDK::Win::WeGameManager__WeGameExitDelegate;
    using WeGameAntiAddictionDelegate = ::MiHoYo::SDK::Win::WeGameManager__WeGameAntiAddictionDelegate;
    using u_u_c_u_DisplayClass22_0 = ::MiHoYo::SDK::Win::WeGameManager__u_u_c_u_DisplayClass22_0;
    ::MiHoYo::SDK::Win::WeGameManager__WeGameExitDelegate* WeGameExitEvent; // 0x18
    ::MiHoYo::SDK::Win::WeGameManager__WeGameAntiAddictionDelegate* WeGameAntiAddictionEvent; // 0x20
    ::Il2CppObject* loginCallback; // 0x28
    ::Il2CppObject* payCallback; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::Win::WeGameManager** StaticGet__instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::Win::WeGameManager**>(::Il2CppClass::GetStaticFieldFromIndex(WeGameManager_TypeDefinitionIndex, 0x289D0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DDB00D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_WEGAMEMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_WEGAMEMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_add_WeGameExitEvent = ::System::Void (*)(void*, ::MiHoYo::SDK::Win::WeGameManager__WeGameExitDelegate*, const ::MethodInfo*);
    struct Hook_add_WeGameExitEvent { static constexpr ::std::uintptr_t rva = 0x1DDAD600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_WeGameExitEvent"; using Fn = Fn_add_WeGameExitEvent; };
    ::System::Void add_WeGameExitEvent(::MiHoYo::SDK::Win::WeGameManager__WeGameExitDelegate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_WEGAMEMANAGER_ADD_WEGAMEEXITEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::Win::WeGameManager__WeGameExitDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_WEGAMEMANAGER_ADD_WEGAMEEXITEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_WeGameExitEvent = ::System::Void (*)(void*, ::MiHoYo::SDK::Win::WeGameManager__WeGameExitDelegate*, const ::MethodInfo*);
    struct Hook_remove_WeGameExitEvent { static constexpr ::std::uintptr_t rva = 0x1DDAD680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_WeGameExitEvent"; using Fn = Fn_remove_WeGameExitEvent; };
    ::System::Void remove_WeGameExitEvent(::MiHoYo::SDK::Win::WeGameManager__WeGameExitDelegate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_WEGAMEMANAGER_REMOVE_WEGAMEEXITEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::Win::WeGameManager__WeGameExitDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_WEGAMEMANAGER_REMOVE_WEGAMEEXITEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_WeGameAntiAddictionEvent = ::System::Void (*)(void*, ::MiHoYo::SDK::Win::WeGameManager__WeGameAntiAddictionDelegate*, const ::MethodInfo*);
    struct Hook_add_WeGameAntiAddictionEvent { static constexpr ::std::uintptr_t rva = 0x1DDAD700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_WeGameAntiAddictionEvent"; using Fn = Fn_add_WeGameAntiAddictionEvent; };
    ::System::Void add_WeGameAntiAddictionEvent(::MiHoYo::SDK::Win::WeGameManager__WeGameAntiAddictionDelegate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_WEGAMEMANAGER_ADD_WEGAMEANTIADDICTIONEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::Win::WeGameManager__WeGameAntiAddictionDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_WEGAMEMANAGER_ADD_WEGAMEANTIADDICTIONEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_WeGameAntiAddictionEvent = ::System::Void (*)(void*, ::MiHoYo::SDK::Win::WeGameManager__WeGameAntiAddictionDelegate*, const ::MethodInfo*);
    struct Hook_remove_WeGameAntiAddictionEvent { static constexpr ::std::uintptr_t rva = 0x1DDAD780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_WeGameAntiAddictionEvent"; using Fn = Fn_remove_WeGameAntiAddictionEvent; };
    ::System::Void remove_WeGameAntiAddictionEvent(::MiHoYo::SDK::Win::WeGameManager__WeGameAntiAddictionDelegate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_WEGAMEMANAGER_REMOVE_WEGAMEANTIADDICTIONEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::Win::WeGameManager__WeGameAntiAddictionDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_WEGAMEMANAGER_REMOVE_WEGAMEANTIADDICTIONEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Instance = ::MiHoYo::SDK::Win::WeGameManager* (*)(const ::MethodInfo*);
    struct Hook_Instance { static constexpr ::std::uintptr_t rva = 0x1DDAD800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Instance"; using Fn = Fn_Instance; };
    static ::MiHoYo::SDK::Win::WeGameManager* Instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_WEGAMEMANAGER_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::Win::WeGameManager* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_WEGAMEMANAGER_INSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_CheckChannel = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_CheckChannel { static constexpr ::std::uintptr_t rva = 0x1DDAD8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckChannel"; using Fn = Fn_CheckChannel; };
    static ::System::Boolean CheckChannel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_WEGAMEMANAGER_CHECKCHANNEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_WEGAMEMANAGER_CHECKCHANNEL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x1DDAD970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_WEGAMEMANAGER_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_WEGAMEMANAGER_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0x1DDADA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_WEGAMEMANAGER_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_WEGAMEMANAGER_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0x1DDADA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_WEGAMEMANAGER_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_WEGAMEMANAGER_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x1DDADB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_WEGAMEMANAGER_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_WEGAMEMANAGER_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0x1DDADBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_WEGAMEMANAGER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_WEGAMEMANAGER_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetNotifyWindowEnable = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetNotifyWindowEnable { static constexpr ::std::uintptr_t rva = 0x1DDADBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetNotifyWindowEnable"; using Fn = Fn_SetNotifyWindowEnable; };
    ::System::Void SetNotifyWindowEnable(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_WEGAMEMANAGER_SETNOTIFYWINDOWENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_WEGAMEMANAGER_SETNOTIFYWINDOWENABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Login = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Login { static constexpr ::std::uintptr_t rva = 0x1DDADC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Login"; using Fn = Fn_Login; };
    ::System::Void Login(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_WEGAMEMANAGER_LOGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_WEGAMEMANAGER_LOGIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Pay = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Pay { static constexpr ::std::uintptr_t rva = 0x1DDADD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Pay"; using Fn = Fn_Pay; };
    ::System::Void Pay(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_WEGAMEMANAGER_PAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_WEGAMEMANAGER_PAY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CreatOrder = ::System::Void (*)(void*, ::MiHoYo::SDK::JSONNode*, ::MiHoYo::SDK::JSONNode*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CreatOrder { static constexpr ::std::uintptr_t rva = 0x1DDAE0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreatOrder"; using Fn = Fn_CreatOrder; };
    ::System::Void CreatOrder(::MiHoYo::SDK::JSONNode* a1, ::MiHoYo::SDK::JSONNode* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_WEGAMEMANAGER_CREATORDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::JSONNode*, ::MiHoYo::SDK::JSONNode*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_WEGAMEMANAGER_CREATORDER_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_OnCreateOrder = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*);
    struct Hook_OnCreateOrder { static constexpr ::std::uintptr_t rva = 0x1DDAF700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnCreateOrder"; using Fn = Fn_OnCreateOrder; };
    ::System::Void OnCreateOrder(::MiHoYo::SDK::NetworkResponseModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_WEGAMEMANAGER_ONCREATEORDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_WEGAMEMANAGER_ONCREATEORDER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnPayFail = ::System::Void (*)(::Il2CppObject*, ::System::String*, const ::MethodInfo*);
    struct Hook_OnPayFail { static constexpr ::std::uintptr_t rva = 0x1DDAE0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnPayFail"; using Fn = Fn_OnPayFail; };
    static ::System::Void OnPayFail(::Il2CppObject* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_WEGAMEMANAGER_ONPAYFAIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_WEGAMEMANAGER_ONPAYFAIL_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_OnPayCancel = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnPayCancel { static constexpr ::std::uintptr_t rva = 0x1DDAFD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnPayCancel"; using Fn = Fn_OnPayCancel; };
    static ::System::Void OnPayCancel(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_WEGAMEMANAGER_ONPAYCANCEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_WEGAMEMANAGER_ONPAYCANCEL_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_OnPaySuccess = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnPaySuccess { static constexpr ::std::uintptr_t rva = 0x1DDAFD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnPaySuccess"; using Fn = Fn_OnPaySuccess; };
    static ::System::Void OnPaySuccess(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_WEGAMEMANAGER_ONPAYSUCCESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_WEGAMEMANAGER_ONPAYSUCCESS_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_OnCallback = ::System::Void (*)(::System::Int32, ::System::String*, ::Il2CppObject*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*);
    struct Hook_OnCallback { static constexpr ::std::uintptr_t rva = 0x1DDAFBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnCallback"; using Fn = Fn_OnCallback; };
    static ::System::Void OnCallback(::System::Int32 a1, ::System::String* a2, ::Il2CppObject* a3, ::MiHoYo::SDK::JSONNode* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_WEGAMEMANAGER_ONCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::String*, ::Il2CppObject*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_WEGAMEMANAGER_ONCALLBACK_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_HandleLoginFlowNotification = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_HandleLoginFlowNotification { static constexpr ::std::uintptr_t rva = 0x1DDAFDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HandleLoginFlowNotification"; using Fn = Fn_HandleLoginFlowNotification; };
    static ::System::Void HandleLoginFlowNotification(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_WEGAMEMANAGER_HANDLELOGINFLOWNOTIFICATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_WEGAMEMANAGER_HANDLELOGINFLOWNOTIFICATION_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_OnGetWeGameSessionTicket = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnGetWeGameSessionTicket { static constexpr ::std::uintptr_t rva = 0x1DDAFEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnGetWeGameSessionTicket"; using Fn = Fn_OnGetWeGameSessionTicket; };
    ::System::Void OnGetWeGameSessionTicket(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_WEGAMEMANAGER_ONGETWEGAMESESSIONTICKET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_WEGAMEMANAGER_ONGETWEGAMESESSIONTICKET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnWeGameAntiAddiction = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_OnWeGameAntiAddiction { static constexpr ::std::uintptr_t rva = 0x1DDB0070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnWeGameAntiAddiction"; using Fn = Fn_OnWeGameAntiAddiction; };
    ::System::Void OnWeGameAntiAddiction(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_WEGAMEMANAGER_ONWEGAMEANTIADDICTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_WEGAMEMANAGER_ONWEGAMEANTIADDICTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnWeGameExit = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_OnWeGameExit { static constexpr ::std::uintptr_t rva = 0x1DDB00A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnWeGameExit"; using Fn = Fn_OnWeGameExit; };
    ::System::Void OnWeGameExit(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_WEGAMEMANAGER_ONWEGAMEEXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_WEGAMEMANAGER_ONWEGAMEEXIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WeGameManager) == 0x38, "WeGameManager size mismatch");
static_assert(offsetof(WeGameManager, WeGameExitEvent) == 0x18, "WeGameManager.WeGameExitEvent offset mismatch");
static_assert(offsetof(WeGameManager, WeGameAntiAddictionEvent) == 0x20, "WeGameManager.WeGameAntiAddictionEvent offset mismatch");
static_assert(offsetof(WeGameManager, loginCallback) == 0x28, "WeGameManager.loginCallback offset mismatch");
static_assert(offsetof(WeGameManager, payCallback) == 0x30, "WeGameManager.payCallback offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Win
