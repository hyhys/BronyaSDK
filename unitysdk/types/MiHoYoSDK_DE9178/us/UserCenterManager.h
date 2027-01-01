#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_HOYOPASS_USERCENTERMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0x1DE39F70)
#define MIHOYO_SDK_HOYOPASS_USERCENTERMANAGER_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DE3B700)
#define MIHOYO_SDK_HOYOPASS_USERCENTERMANAGER_CANOPENUSERCENTER_OFFSET UNITYSDK_OFFSET(0x1DE3A2A0)
#define MIHOYO_SDK_HOYOPASS_USERCENTERMANAGER_OPEN_OFFSET UNITYSDK_OFFSET(0x1DE3A360)
#define MIHOYO_SDK_HOYOPASS_USERCENTERMANAGER_MANUALLYCLOSE_OFFSET UNITYSDK_OFFSET(0x1DE3A6C0)
#define MIHOYO_SDK_HOYOPASS_USERCENTERMANAGER_REGISTERRESULTHANDLER_OFFSET UNITYSDK_OFFSET(0x1DE3A020)
#define MIHOYO_SDK_HOYOPASS_USERCENTERMANAGER_ONGETTHIRDTOKENINVOKED_OFFSET UNITYSDK_OFFSET(0x1DE3A820)
#define MIHOYO_SDK_HOYOPASS_USERCENTERMANAGER_ONUSERCENTERRESULT_OFFSET UNITYSDK_OFFSET(0x1DE3B0B0)
#define MIHOYO_SDK_HOYOPASS_USERCENTERMANAGER_ONLOGOUT_OFFSET UNITYSDK_OFFSET(0x1DE3B3E0)
#define MIHOYO_SDK_HOYOPASS_USERCENTERMANAGER_NOTIFYOPENERROR_OFFSET UNITYSDK_OFFSET(0x1DE3A6B0)
#define MIHOYO_SDK_HOYOPASS_USERCENTERMANAGER_NOTIFYNORMALCLOSE_OFFSET UNITYSDK_OFFSET(0x1DE3B3D0)
#define MIHOYO_SDK_HOYOPASS_USERCENTERMANAGER_NOTIFYUSERCENTERRESULT_OFFSET UNITYSDK_OFFSET(0x1DE3B440)
#define MIHOYO_SDK_HOYOPASS_USERCENTERMANAGER_REGISTERRESULTHANDLER_B_15_0_OFFSET UNITYSDK_OFFSET(0x1DE3B830)
#define MIHOYO_SDK_HOYOPASS_USERCENTERMANAGER_REGISTERRESULTHANDLER_B_15_3_OFFSET UNITYSDK_OFFSET(0x1DE3B900)
#define MIHOYO_SDK_HOYOPASS_USERCENTERMANAGER_REGISTERRESULTHANDLER_B_15_1_OFFSET UNITYSDK_OFFSET(0x1DE3B960)
#define MIHOYO_SDK_HOYOPASS_USERCENTERMANAGER_REGISTERRESULTHANDLER_B_15_4_OFFSET UNITYSDK_OFFSET(0x1DE3BA30)

namespace MiHoYo::SDK::HoYoPass {
namespace offsets {
struct UserCenterManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8331u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_userCenterCallback = 0x10u;
    static constexpr ::std::size_t kField_resultHandlerMap = 0x18u;
    static constexpr ::std::size_t kField_NOTICE_ERROR_CODE = 0x20u;
    static constexpr ::std::size_t kField_TOKEN_INVALID = 0x24u;
    static constexpr ::std::uint32_t kStatic_COOKIE_TOKEN_INVALID_MSG = 0x21F30u;
    static constexpr ::std::uint32_t kStatic_Instance = 0x21F38u;
    static constexpr ::std::uint32_t kStatic_USER_CENTER_NOMALLY_CLOSE_MSG = 0x21F40u;
    static constexpr ::std::uint32_t kStatic_CURRENT_USER_INVALID_MSG = 0x21F48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DE39F70u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DE3B700u;
    static constexpr ::std::uintptr_t kRva_CanOpenUserCenter = 0x1DE3A2A0u;
    static constexpr ::std::uintptr_t kRva_Open = 0x1DE3A360u;
    static constexpr ::std::uintptr_t kRva_ManuallyClose = 0x1DE3A6C0u;
    static constexpr ::std::uintptr_t kRva_RegisterResultHandler = 0x1DE3A020u;
    static constexpr ::std::uintptr_t kRva_OnGetThirdTokenInvoked = 0x1DE3A820u;
    static constexpr ::std::uintptr_t kRva_OnUserCenterResult = 0x1DE3B0B0u;
    static constexpr ::std::uintptr_t kRva_onLogout = 0x1DE3B3E0u;
    static constexpr ::std::uintptr_t kRva_NotifyOpenError = 0x1DE3A6B0u;
    static constexpr ::std::uintptr_t kRva_NotifyNormalClose = 0x1DE3B3D0u;
    static constexpr ::std::uintptr_t kRva_NotifyUserCenterResult = 0x1DE3B440u;
    static constexpr ::std::uintptr_t kRva_m_RegisterResultHandler_b_u_15_0 = 0x1DE3B830u;
    static constexpr ::std::uintptr_t kRva_m_RegisterResultHandler_b_u_15_3 = 0x1DE3B900u;
    static constexpr ::std::uintptr_t kRva_m_RegisterResultHandler_b_u_15_1 = 0x1DE3B960u;
    static constexpr ::std::uintptr_t kRva_m_RegisterResultHandler_b_u_15_4 = 0x1DE3BA30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UserCenterManager_TypeDefinitionIndex = 8331u;
#pragma pack(push, 1)
class UserCenterManager : public ::Il2CppObject {
public:
    using UserCenterJsBridge = ::MiHoYo::SDK::HoYoPass::UserCenterManager__UserCenterJsBridge;
    using ResultType = ::MiHoYo::SDK::HoYoPass::UserCenterManager__ResultType;
    using u_u_c_u_DisplayClass13_0 = ::MiHoYo::SDK::HoYoPass::UserCenterManager__u_u_c_u_DisplayClass13_0;
    using u_u_c_u_DisplayClass13_1 = ::MiHoYo::SDK::HoYoPass::UserCenterManager__u_u_c_u_DisplayClass13_1;
    using u_u_c = ::MiHoYo::SDK::HoYoPass::UserCenterManager__u_u_c;
    using u_u_c_u_DisplayClass16_0 = ::MiHoYo::SDK::HoYoPass::UserCenterManager__u_u_c_u_DisplayClass16_0;
    ::Il2CppObject* userCenterCallback; // 0x10
    ::Il2CppDictionary<::System::String*, ::MiHoYo::SDK::HoYoPass::UserCenterManager__UserCenterJsBridge*>* resultHandlerMap; // 0x18
    ::System::Int32 NOTICE_ERROR_CODE; // 0x20
    ::System::Int32 TOKEN_INVALID; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_COOKIE_TOKEN_INVALID_MSG() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(UserCenterManager_TypeDefinitionIndex, 0x21F30u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::HoYoPass::UserCenterManager** StaticGet_Instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::HoYoPass::UserCenterManager**>(::Il2CppClass::GetStaticFieldFromIndex(UserCenterManager_TypeDefinitionIndex, 0x21F38u));
    }
    [[nodiscard]] static ::System::String** StaticGet_USER_CENTER_NOMALLY_CLOSE_MSG() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(UserCenterManager_TypeDefinitionIndex, 0x21F40u));
    }
    [[nodiscard]] static ::System::String** StaticGet_CURRENT_USER_INVALID_MSG() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(UserCenterManager_TypeDefinitionIndex, 0x21F48u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DE39F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_USERCENTERMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_USERCENTERMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DE3B700u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_USERCENTERMANAGER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_USERCENTERMANAGER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_CanOpenUserCenter = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CanOpenUserCenter { static constexpr ::std::uintptr_t rva = 0x1DE3A2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CanOpenUserCenter"; using Fn = Fn_CanOpenUserCenter; };
    ::System::Boolean CanOpenUserCenter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_USERCENTERMANAGER_CANOPENUSERCENTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_USERCENTERMANAGER_CANOPENUSERCENTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Open = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Open { static constexpr ::std::uintptr_t rva = 0x1DE3A360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Open"; using Fn = Fn_Open; };
    ::System::Void Open(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_USERCENTERMANAGER_OPEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_USERCENTERMANAGER_OPEN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ManuallyClose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ManuallyClose { static constexpr ::std::uintptr_t rva = 0x1DE3A6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ManuallyClose"; using Fn = Fn_ManuallyClose; };
    ::System::Void ManuallyClose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_USERCENTERMANAGER_MANUALLYCLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_USERCENTERMANAGER_MANUALLYCLOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RegisterResultHandler = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RegisterResultHandler { static constexpr ::std::uintptr_t rva = 0x1DE3A020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterResultHandler"; using Fn = Fn_RegisterResultHandler; };
    ::System::Void RegisterResultHandler(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_USERCENTERMANAGER_REGISTERRESULTHANDLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_USERCENTERMANAGER_REGISTERRESULTHANDLER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnGetThirdTokenInvoked = ::System::Void (*)(void*, ::MiHoYo::SDK::Web*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*);
    struct Hook_OnGetThirdTokenInvoked { static constexpr ::std::uintptr_t rva = 0x1DE3A820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnGetThirdTokenInvoked"; using Fn = Fn_OnGetThirdTokenInvoked; };
    ::System::Void OnGetThirdTokenInvoked(::MiHoYo::SDK::Web* a1, ::MiHoYo::SDK::JSONNode* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_USERCENTERMANAGER_ONGETTHIRDTOKENINVOKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::Web*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_USERCENTERMANAGER_ONGETTHIRDTOKENINVOKED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnUserCenterResult = ::System::Void (*)(void*, ::System::Int32, ::System::String*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*);
    struct Hook_OnUserCenterResult { static constexpr ::std::uintptr_t rva = 0x1DE3B0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnUserCenterResult"; using Fn = Fn_OnUserCenterResult; };
    ::System::Void OnUserCenterResult(::System::Int32 a1, ::System::String* a2, ::MiHoYo::SDK::JSONNode* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_USERCENTERMANAGER_ONUSERCENTERRESULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::String*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_USERCENTERMANAGER_ONUSERCENTERRESULT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_onLogout = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_onLogout { static constexpr ::std::uintptr_t rva = 0x1DE3B3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "onLogout"; using Fn = Fn_onLogout; };
    ::System::Void onLogout(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_USERCENTERMANAGER_ONLOGOUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_USERCENTERMANAGER_ONLOGOUT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NotifyOpenError = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_NotifyOpenError { static constexpr ::std::uintptr_t rva = 0x1DE3A6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NotifyOpenError"; using Fn = Fn_NotifyOpenError; };
    ::System::Void NotifyOpenError(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_USERCENTERMANAGER_NOTIFYOPENERROR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_USERCENTERMANAGER_NOTIFYOPENERROR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NotifyNormalClose = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_NotifyNormalClose { static constexpr ::std::uintptr_t rva = 0x1DE3B3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NotifyNormalClose"; using Fn = Fn_NotifyNormalClose; };
    ::System::Void NotifyNormalClose(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_USERCENTERMANAGER_NOTIFYNORMALCLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_USERCENTERMANAGER_NOTIFYNORMALCLOSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NotifyUserCenterResult = ::System::Void (*)(void*, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_NotifyUserCenterResult { static constexpr ::std::uintptr_t rva = 0x1DE3B440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NotifyUserCenterResult"; using Fn = Fn_NotifyUserCenterResult; };
    ::System::Void NotifyUserCenterResult(::System::Int32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_USERCENTERMANAGER_NOTIFYUSERCENTERRESULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_USERCENTERMANAGER_NOTIFYUSERCENTERRESULT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_RegisterResultHandler_b_u_15_0 = ::System::Void (*)(void*, ::System::Int32, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*);
    struct Hook_m_RegisterResultHandler_b_u_15_0 { static constexpr ::std::uintptr_t rva = 0x1DE3B830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RegisterResultHandler>b__15_0"; using Fn = Fn_m_RegisterResultHandler_b_u_15_0; };
    ::System::Void m_RegisterResultHandler_b_u_15_0(::System::Int32 a1, ::MiHoYo::SDK::JSONNode* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_USERCENTERMANAGER_REGISTERRESULTHANDLER_B_15_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_USERCENTERMANAGER_REGISTERRESULTHANDLER_B_15_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_RegisterResultHandler_b_u_15_3 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_RegisterResultHandler_b_u_15_3 { static constexpr ::std::uintptr_t rva = 0x1DE3B900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RegisterResultHandler>b__15_3"; using Fn = Fn_m_RegisterResultHandler_b_u_15_3; };
    ::System::Void m_RegisterResultHandler_b_u_15_3(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_USERCENTERMANAGER_REGISTERRESULTHANDLER_B_15_3_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_USERCENTERMANAGER_REGISTERRESULTHANDLER_B_15_3_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RegisterResultHandler_b_u_15_1 = ::System::Void (*)(void*, ::System::Int32, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*);
    struct Hook_m_RegisterResultHandler_b_u_15_1 { static constexpr ::std::uintptr_t rva = 0x1DE3B960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RegisterResultHandler>b__15_1"; using Fn = Fn_m_RegisterResultHandler_b_u_15_1; };
    ::System::Void m_RegisterResultHandler_b_u_15_1(::System::Int32 a1, ::MiHoYo::SDK::JSONNode* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_USERCENTERMANAGER_REGISTERRESULTHANDLER_B_15_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_USERCENTERMANAGER_REGISTERRESULTHANDLER_B_15_1_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_RegisterResultHandler_b_u_15_4 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_RegisterResultHandler_b_u_15_4 { static constexpr ::std::uintptr_t rva = 0x1DE3BA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RegisterResultHandler>b__15_4"; using Fn = Fn_m_RegisterResultHandler_b_u_15_4; };
    ::System::Void m_RegisterResultHandler_b_u_15_4(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_USERCENTERMANAGER_REGISTERRESULTHANDLER_B_15_4_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_USERCENTERMANAGER_REGISTERRESULTHANDLER_B_15_4_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UserCenterManager) == 0x28, "UserCenterManager size mismatch");
static_assert(offsetof(UserCenterManager, userCenterCallback) == 0x10, "UserCenterManager.userCenterCallback offset mismatch");
static_assert(offsetof(UserCenterManager, resultHandlerMap) == 0x18, "UserCenterManager.resultHandlerMap offset mismatch");
static_assert(offsetof(UserCenterManager, NOTICE_ERROR_CODE) == 0x20, "UserCenterManager.NOTICE_ERROR_CODE offset mismatch");
static_assert(offsetof(UserCenterManager, TOKEN_INVALID) == 0x24, "UserCenterManager.TOKEN_INVALID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::HoYoPass
