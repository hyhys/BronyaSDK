#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_CONSOLE_COMBOMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0x1DC26EA0)
#define MIHOYO_SDK_CONSOLE_COMBOMANAGER_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DC26EB0)
#define MIHOYO_SDK_CONSOLE_COMBOMANAGER_INIT_OFFSET UNITYSDK_OFFSET(0x1DC22660)
#define MIHOYO_SDK_CONSOLE_COMBOMANAGER_LOGIN_OFFSET UNITYSDK_OFFSET(0x1DC227B0)
#define MIHOYO_SDK_CONSOLE_COMBOMANAGER_LOGOUT_OFFSET UNITYSDK_OFFSET(0x1DC22E00)
#define MIHOYO_SDK_CONSOLE_COMBOMANAGER_LOGOUTWITHGAMENOTIFICATION_OFFSET UNITYSDK_OFFSET(0x1DC23280)
#define MIHOYO_SDK_CONSOLE_COMBOMANAGER_LOGOUTWITHOUTCONFIRM_OFFSET UNITYSDK_OFFSET(0x1DC22E10)
#define MIHOYO_SDK_CONSOLE_COMBOMANAGER_SWITCHROLE_OFFSET UNITYSDK_OFFSET(0x1DC233F0)
#define MIHOYO_SDK_CONSOLE_COMBOMANAGER_ONMDKLOGIN_OFFSET UNITYSDK_OFFSET(0x1DC23710)
#define MIHOYO_SDK_CONSOLE_COMBOMANAGER_ONCOMBOLOGIN_OFFSET UNITYSDK_OFFSET(0x1DC245C0)
#define MIHOYO_SDK_CONSOLE_COMBOMANAGER_MERGECOMBODATA_OFFSET UNITYSDK_OFFSET(0x1DC25E50)
#define MIHOYO_SDK_CONSOLE_COMBOMANAGER_ONCOMBOLOGINCALLBACK_OFFSET UNITYSDK_OFFSET(0x1DC24370)
#define MIHOYO_SDK_CONSOLE_COMBOMANAGER_SIGNCOMBOBODY_OFFSET UNITYSDK_OFFSET(0x1DC23D90)
#define MIHOYO_SDK_CONSOLE_COMBOMANAGER_PING_OFFSET UNITYSDK_OFFSET(0x1DC26070)
#define MIHOYO_SDK_CONSOLE_COMBOMANAGER_STOPPING_OFFSET UNITYSDK_OFFSET(0x1DC26220)
#define MIHOYO_SDK_CONSOLE_COMBOMANAGER_REQUESTPING_OFFSET UNITYSDK_OFFSET(0x1DC260E0)
#define MIHOYO_SDK_CONSOLE_COMBOMANAGER_ONGETPING_OFFSET UNITYSDK_OFFSET(0x1DC262F0)
#define MIHOYO_SDK_CONSOLE_COMBOMANAGER_REQUESTREDPOINT_OFFSET UNITYSDK_OFFSET(0x1DC26D40)

namespace MiHoYo::SDK::Console {
namespace offsets {
struct ComboManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9084u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_comboLoginCallback = 0x10u;
    static constexpr ::std::size_t kField_pingCoroutine = 0x18u;
    static constexpr ::std::size_t kField_totalTime = 0x20u;
    static constexpr ::std::size_t kField_pingTime = 0x28u;
    static constexpr ::std::uint32_t kStatic_Instance = 0x3CFD0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DC26EA0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DC26EB0u;
    static constexpr ::std::uintptr_t kRva_Init = 0x1DC22660u;
    static constexpr ::std::uintptr_t kRva_Login = 0x1DC227B0u;
    static constexpr ::std::uintptr_t kRva_Logout = 0x1DC22E00u;
    static constexpr ::std::uintptr_t kRva_LogoutWithGameNotification = 0x1DC23280u;
    static constexpr ::std::uintptr_t kRva_LogoutWithoutConfirm = 0x1DC22E10u;
    static constexpr ::std::uintptr_t kRva_SwitchRole = 0x1DC233F0u;
    static constexpr ::std::uintptr_t kRva_OnMDKLogin = 0x1DC23710u;
    static constexpr ::std::uintptr_t kRva_OnComboLogin = 0x1DC245C0u;
    static constexpr ::std::uintptr_t kRva_MergeComboData = 0x1DC25E50u;
    static constexpr ::std::uintptr_t kRva_OnComboLoginCallback = 0x1DC24370u;
    static constexpr ::std::uintptr_t kRva_SignComboBody = 0x1DC23D90u;
    static constexpr ::std::uintptr_t kRva_Ping = 0x1DC26070u;
    static constexpr ::std::uintptr_t kRva_StopPing = 0x1DC26220u;
    static constexpr ::std::uintptr_t kRva_RequestPing = 0x1DC260E0u;
    static constexpr ::std::uintptr_t kRva_OnGetPing = 0x1DC262F0u;
    static constexpr ::std::uintptr_t kRva_RequestRedPoint = 0x1DC26D40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ComboManager_TypeDefinitionIndex = 9084u;
#pragma pack(push, 1)
class ComboManager : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass9_0 = ::MiHoYo::SDK::Console::ComboManager__u_u_c_u_DisplayClass9_0;
    using u_u_c = ::MiHoYo::SDK::Console::ComboManager__u_u_c;
    ::Il2CppObject* comboLoginCallback; // 0x10
    ::UnityEngine::Coroutine* pingCoroutine; // 0x18
    ::System::Int64 totalTime; // 0x20
    ::System::Single pingTime; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::Console::ComboManager** StaticGet_Instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::Console::ComboManager**>(::Il2CppClass::GetStaticFieldFromIndex(ComboManager_TypeDefinitionIndex, 0x3CFD0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DC26EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_COMBOMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_COMBOMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DC26EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_COMBOMANAGER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_COMBOMANAGER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0x1DC22660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_COMBOMANAGER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_COMBOMANAGER_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Login = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Login { static constexpr ::std::uintptr_t rva = 0x1DC227B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Login"; using Fn = Fn_Login; };
    ::System::Void Login(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_COMBOMANAGER_LOGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_COMBOMANAGER_LOGIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Logout = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Logout { static constexpr ::std::uintptr_t rva = 0x1DC22E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Logout"; using Fn = Fn_Logout; };
    ::System::Void Logout(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_COMBOMANAGER_LOGOUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_COMBOMANAGER_LOGOUT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LogoutWithGameNotification = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LogoutWithGameNotification { static constexpr ::std::uintptr_t rva = 0x1DC23280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LogoutWithGameNotification"; using Fn = Fn_LogoutWithGameNotification; };
    ::System::Void LogoutWithGameNotification(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_COMBOMANAGER_LOGOUTWITHGAMENOTIFICATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_COMBOMANAGER_LOGOUTWITHGAMENOTIFICATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LogoutWithoutConfirm = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LogoutWithoutConfirm { static constexpr ::std::uintptr_t rva = 0x1DC22E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LogoutWithoutConfirm"; using Fn = Fn_LogoutWithoutConfirm; };
    ::System::Void LogoutWithoutConfirm(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_COMBOMANAGER_LOGOUTWITHOUTCONFIRM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_COMBOMANAGER_LOGOUTWITHOUTCONFIRM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SwitchRole = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SwitchRole { static constexpr ::std::uintptr_t rva = 0x1DC233F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SwitchRole"; using Fn = Fn_SwitchRole; };
    ::System::Void SwitchRole(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_COMBOMANAGER_SWITCHROLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_COMBOMANAGER_SWITCHROLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnMDKLogin = ::System::Void (*)(void*, ::System::Int32, ::System::String*, ::MiHoYo::SDK::AccountModel*, const ::MethodInfo*);
    struct Hook_OnMDKLogin { static constexpr ::std::uintptr_t rva = 0x1DC23710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnMDKLogin"; using Fn = Fn_OnMDKLogin; };
    ::System::Void OnMDKLogin(::System::Int32 a1, ::System::String* a2, ::MiHoYo::SDK::AccountModel* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_COMBOMANAGER_ONMDKLOGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::String*, ::MiHoYo::SDK::AccountModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_COMBOMANAGER_ONMDKLOGIN_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_OnComboLogin = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*);
    struct Hook_OnComboLogin { static constexpr ::std::uintptr_t rva = 0x1DC245C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnComboLogin"; using Fn = Fn_OnComboLogin; };
    ::System::Void OnComboLogin(::MiHoYo::SDK::NetworkResponseModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_COMBOMANAGER_ONCOMBOLOGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_COMBOMANAGER_ONCOMBOLOGIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MergeComboData = ::System::Void (*)(void*, ::MiHoYo::SDK::JSONNode*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*);
    struct Hook_MergeComboData { static constexpr ::std::uintptr_t rva = 0x1DC25E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MergeComboData"; using Fn = Fn_MergeComboData; };
    ::System::Void MergeComboData(::MiHoYo::SDK::JSONNode* a1, ::MiHoYo::SDK::JSONNode* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_COMBOMANAGER_MERGECOMBODATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::JSONNode*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_COMBOMANAGER_MERGECOMBODATA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnComboLoginCallback = ::System::Void (*)(void*, ::System::Int32, ::System::String*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*);
    struct Hook_OnComboLoginCallback { static constexpr ::std::uintptr_t rva = 0x1DC24370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnComboLoginCallback"; using Fn = Fn_OnComboLoginCallback; };
    ::System::Void OnComboLoginCallback(::System::Int32 a1, ::System::String* a2, ::MiHoYo::SDK::JSONNode* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_COMBOMANAGER_ONCOMBOLOGINCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::String*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_COMBOMANAGER_ONCOMBOLOGINCALLBACK_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SignComboBody = ::System::String* (*)(void*, ::MiHoYo::SDK::JSONObject*, ::System::String*, const ::MethodInfo*);
    struct Hook_SignComboBody { static constexpr ::std::uintptr_t rva = 0x1DC23D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SignComboBody"; using Fn = Fn_SignComboBody; };
    ::System::String* SignComboBody(::MiHoYo::SDK::JSONObject* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_COMBOMANAGER_SIGNCOMBOBODY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::MiHoYo::SDK::JSONObject*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_COMBOMANAGER_SIGNCOMBOBODY_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Ping = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Ping { static constexpr ::std::uintptr_t rva = 0x1DC26070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Ping"; using Fn = Fn_Ping; };
    ::System::Void Ping(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_COMBOMANAGER_PING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_COMBOMANAGER_PING_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_StopPing = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StopPing { static constexpr ::std::uintptr_t rva = 0x1DC26220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StopPing"; using Fn = Fn_StopPing; };
    ::System::Void StopPing(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_COMBOMANAGER_STOPPING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_COMBOMANAGER_STOPPING_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RequestPing = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RequestPing { static constexpr ::std::uintptr_t rva = 0x1DC260E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestPing"; using Fn = Fn_RequestPing; };
    ::System::Void RequestPing(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_COMBOMANAGER_REQUESTPING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_COMBOMANAGER_REQUESTPING_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnGetPing = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*);
    struct Hook_OnGetPing { static constexpr ::std::uintptr_t rva = 0x1DC262F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnGetPing"; using Fn = Fn_OnGetPing; };
    ::System::Void OnGetPing(::MiHoYo::SDK::NetworkResponseModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_COMBOMANAGER_ONGETPING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_COMBOMANAGER_ONGETPING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RequestRedPoint = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RequestRedPoint { static constexpr ::std::uintptr_t rva = 0x1DC26D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestRedPoint"; using Fn = Fn_RequestRedPoint; };
    ::System::Void RequestRedPoint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_COMBOMANAGER_REQUESTREDPOINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_COMBOMANAGER_REQUESTREDPOINT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ComboManager) == 0x30, "ComboManager size mismatch");
static_assert(offsetof(ComboManager, comboLoginCallback) == 0x10, "ComboManager.comboLoginCallback offset mismatch");
static_assert(offsetof(ComboManager, pingCoroutine) == 0x18, "ComboManager.pingCoroutine offset mismatch");
static_assert(offsetof(ComboManager, totalTime) == 0x20, "ComboManager.totalTime offset mismatch");
static_assert(offsetof(ComboManager, pingTime) == 0x28, "ComboManager.pingTime offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Console
