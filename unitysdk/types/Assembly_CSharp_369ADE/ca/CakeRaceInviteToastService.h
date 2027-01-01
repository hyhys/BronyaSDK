#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CAKERACEINVITETOASTSERVICE_CTOR_OFFSET UNITYSDK_OFFSET(0xDBBA2A0)
#define RPG_CLIENT_CAKERACEINVITETOASTSERVICE_SETCANSHOW_OFFSET UNITYSDK_OFFSET(0xDBBA8D0)
#define RPG_CLIENT_CAKERACEINVITETOASTSERVICE_SETRUNNING_OFFSET UNITYSDK_OFFSET(0xDB92AF0)
#define RPG_CLIENT_CAKERACEINVITETOASTSERVICE_SETDISABLED_OFFSET UNITYSDK_OFFSET(0xDBBAC10)
#define RPG_CLIENT_CAKERACEINVITETOASTSERVICE_INIT_OFFSET UNITYSDK_OFFSET(0xDBBA6C0)
#define RPG_CLIENT_CAKERACEINVITETOASTSERVICE_ONRECEIVECONTACT_OFFSET UNITYSDK_OFFSET(0xDBBACD0)
#define RPG_CLIENT_CAKERACEINVITETOASTSERVICE_ONTOASTDIALOGEXIT_OFFSET UNITYSDK_OFFSET(0xDBBAF60)
#define RPG_CLIENT_CAKERACEINVITETOASTSERVICE_ONFOCUSCHANGED_OFFSET UNITYSDK_OFFSET(0xDBBAFC0)
#define RPG_CLIENT_CAKERACEINVITETOASTSERVICE_TRYPLAYNEXT_OFFSET UNITYSDK_OFFSET(0xDBBA980)
#define RPG_CLIENT_CAKERACEINVITETOASTSERVICE_TRYSTOPCURRENT_OFFSET UNITYSDK_OFFSET(0xDBBABB0)
#define RPG_CLIENT_CAKERACEINVITETOASTSERVICE_GET_ISFORCEVALID_OFFSET UNITYSDK_OFFSET(0xDBBB1C0)
#define RPG_CLIENT_CAKERACEINVITETOASTSERVICE_SET_ISFORCEVALID_OFFSET UNITYSDK_OFFSET(0xDBBB1D0)
#define RPG_CLIENT_CAKERACEINVITETOASTSERVICE_ISVALIDINVITATION_OFFSET UNITYSDK_OFFSET(0xDBBAE40)
#define RPG_CLIENT_CAKERACEINVITETOASTSERVICE_GET_GAMEFLOW_OFFSET UNITYSDK_OFFSET(0xDBBB1E0)
#define RPG_CLIENT_CAKERACEINVITETOASTSERVICE_GET_UIMANAGER_OFFSET UNITYSDK_OFFSET(0xDBBB0E0)
#define RPG_CLIENT_CAKERACEINVITETOASTSERVICE_GET_ISACTIVE_OFFSET UNITYSDK_OFFSET(0xDBBADC0)
#define RPG_CLIENT_CAKERACEINVITETOASTSERVICE_GET_ISRUNNING_OFFSET UNITYSDK_OFFSET(0xDBBB2D0)
#define RPG_CLIENT_CAKERACEINVITETOASTSERVICE_SET_ISRUNNING_OFFSET UNITYSDK_OFFSET(0xDBBB2E0)
#define RPG_CLIENT_CAKERACEINVITETOASTSERVICE_GET_ISSHOWING_OFFSET UNITYSDK_OFFSET(0xDBBB090)
#define RPG_CLIENT_CAKERACEINVITETOASTSERVICE_GET_DISABLED_OFFSET UNITYSDK_OFFSET(0xDBBB290)
#define RPG_CLIENT_CAKERACEINVITETOASTSERVICE_SET_DISABLED_OFFSET UNITYSDK_OFFSET(0xDBBAC80)
#define RPG_CLIENT_CAKERACEINVITETOASTSERVICE_TRYPLAYNEXT_B_8_0_OFFSET UNITYSDK_OFFSET(0xDBBB2F0)

namespace RPG::Client {
namespace offsets {
struct CakeRaceInviteToastService_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65671u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AutomaticallySetCanShowOnFocus = 0x10u;
    static constexpr ::std::size_t kField_m_AutomaticallySetCanShowOnFocusTypes = 0x18u;
    static constexpr ::std::size_t kField_m_CurrentDialog = 0x20u;
    static constexpr ::std::size_t kField_m_PendingInvitations = 0x28u;
    static constexpr ::std::size_t kField_u_u_IsRunning_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_CanShow = 0x31u;
    static constexpr ::std::uint32_t kStatic_m_IsForceValid_k_u_BackingField = 0x15D70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDBBA2A0u;
    static constexpr ::std::uintptr_t kRva_SetCanShow = 0xDBBA8D0u;
    static constexpr ::std::uintptr_t kRva_SetRunning = 0xDB92AF0u;
    static constexpr ::std::uintptr_t kRva_SetDisabled = 0xDBBAC10u;
    static constexpr ::std::uintptr_t kRva_m_Init = 0xDBBA6C0u;
    static constexpr ::std::uintptr_t kRva_m_OnReceiveContact = 0xDBBACD0u;
    static constexpr ::std::uintptr_t kRva_m_OnToastDialogExit = 0xDBBAF60u;
    static constexpr ::std::uintptr_t kRva_m_OnFocusChanged = 0xDBBAFC0u;
    static constexpr ::std::uintptr_t kRva_m_TryPlayNext = 0xDBBA980u;
    static constexpr ::std::uintptr_t kRva_m_TryStopCurrent = 0xDBBABB0u;
    static constexpr ::std::uintptr_t kRva_get_IsForceValid = 0xDBBB1C0u;
    static constexpr ::std::uintptr_t kRva_set_IsForceValid = 0xDBBB1D0u;
    static constexpr ::std::uintptr_t kRva_m_IsValidInvitation = 0xDBBAE40u;
    static constexpr ::std::uintptr_t kRva_get_GameFlow = 0xDBBB1E0u;
    static constexpr ::std::uintptr_t kRva_get_UIManager = 0xDBBB0E0u;
    static constexpr ::std::uintptr_t kRva_get_u_IsActive = 0xDBBADC0u;
    static constexpr ::std::uintptr_t kRva_get_u_IsRunning = 0xDBBB2D0u;
    static constexpr ::std::uintptr_t kRva_set_u_IsRunning = 0xDBBB2E0u;
    static constexpr ::std::uintptr_t kRva_get_u_IsShowing = 0xDBBB090u;
    static constexpr ::std::uintptr_t kRva_get_u_Disabled = 0xDBBB290u;
    static constexpr ::std::uintptr_t kRva_set_u_Disabled = 0xDBBAC80u;
    static constexpr ::std::uintptr_t kRva_u_u_TryPlayNext_b_u_8_0 = 0xDBBB2F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CakeRaceInviteToastService_TypeDefinitionIndex = 65671u;
#pragma pack(push, 1)
class CakeRaceInviteToastService : public ::Il2CppObject {
public:
    ::Il2CppObject* m_AutomaticallySetCanShowOnFocus; // 0x10
    ::Il2CppList<::RPG::Client::CakeRace::CakeRaceUIType>* m_AutomaticallySetCanShowOnFocusTypes; // 0x18
    ::RPG::Client::LuaUIController* m_CurrentDialog; // 0x20
    ::Il2CppObject* m_PendingInvitations; // 0x28
    ::System::Boolean u_u_IsRunning_k_u_BackingField; // 0x30
    ::System::Boolean m_CanShow; // 0x31
    ::std::uint8_t _tail_pad_0x32[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Boolean* StaticGet_m_IsForceValid_k_u_BackingField() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(CakeRaceInviteToastService_TypeDefinitionIndex, 0x15D70u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDBBA2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEINVITETOASTSERVICE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEINVITETOASTSERVICE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetCanShow = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetCanShow { static constexpr ::std::uintptr_t rva = 0xDBBA8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCanShow"; using Fn = Fn_SetCanShow; };
    ::System::Void SetCanShow(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEINVITETOASTSERVICE_SETCANSHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEINVITETOASTSERVICE_SETCANSHOW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetRunning = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetRunning { static constexpr ::std::uintptr_t rva = 0xDB92AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRunning"; using Fn = Fn_SetRunning; };
    ::System::Void SetRunning(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEINVITETOASTSERVICE_SETRUNNING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEINVITETOASTSERVICE_SETRUNNING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetDisabled = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetDisabled { static constexpr ::std::uintptr_t rva = 0xDBBAC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDisabled"; using Fn = Fn_SetDisabled; };
    ::System::Void SetDisabled(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEINVITETOASTSERVICE_SETDISABLED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEINVITETOASTSERVICE_SETDISABLED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Init { static constexpr ::std::uintptr_t rva = 0xDBBA6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Init"; using Fn = Fn_m_Init; };
    ::System::Void m_Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEINVITETOASTSERVICE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEINVITETOASTSERVICE_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnReceiveContact = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnReceiveContact { static constexpr ::std::uintptr_t rva = 0xDBBACD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnReceiveContact"; using Fn = Fn_m_OnReceiveContact; };
    ::System::Void m_OnReceiveContact(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEINVITETOASTSERVICE_ONRECEIVECONTACT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEINVITETOASTSERVICE_ONRECEIVECONTACT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnToastDialogExit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnToastDialogExit { static constexpr ::std::uintptr_t rva = 0xDBBAF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnToastDialogExit"; using Fn = Fn_m_OnToastDialogExit; };
    ::System::Void m_OnToastDialogExit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEINVITETOASTSERVICE_ONTOASTDIALOGEXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEINVITETOASTSERVICE_ONTOASTDIALOGEXIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnFocusChanged = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnFocusChanged { static constexpr ::std::uintptr_t rva = 0xDBBAFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnFocusChanged"; using Fn = Fn_m_OnFocusChanged; };
    ::System::Void m_OnFocusChanged(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEINVITETOASTSERVICE_ONFOCUSCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEINVITETOASTSERVICE_ONFOCUSCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TryPlayNext = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryPlayNext { static constexpr ::std::uintptr_t rva = 0xDBBA980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryPlayNext"; using Fn = Fn_m_TryPlayNext; };
    ::System::Void m_TryPlayNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEINVITETOASTSERVICE_TRYPLAYNEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEINVITETOASTSERVICE_TRYPLAYNEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryStopCurrent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryStopCurrent { static constexpr ::std::uintptr_t rva = 0xDBBABB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryStopCurrent"; using Fn = Fn_m_TryStopCurrent; };
    ::System::Void m_TryStopCurrent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEINVITETOASTSERVICE_TRYSTOPCURRENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEINVITETOASTSERVICE_TRYSTOPCURRENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsForceValid = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_IsForceValid { static constexpr ::std::uintptr_t rva = 0xDBBB1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsForceValid"; using Fn = Fn_get_IsForceValid; };
    static ::System::Boolean get_IsForceValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEINVITETOASTSERVICE_GET_ISFORCEVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEINVITETOASTSERVICE_GET_ISFORCEVALID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_IsForceValid = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsForceValid { static constexpr ::std::uintptr_t rva = 0xDBBB1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsForceValid"; using Fn = Fn_set_IsForceValid; };
    static ::System::Void set_IsForceValid(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEINVITETOASTSERVICE_SET_ISFORCEVALID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEINVITETOASTSERVICE_SET_ISFORCEVALID_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_IsValidInvitation = ::System::Boolean (*)(::RPG::Client::ChatMessageData*, const ::MethodInfo*);
    struct Hook_m_IsValidInvitation { static constexpr ::std::uintptr_t rva = 0xDBBAE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsValidInvitation"; using Fn = Fn_m_IsValidInvitation; };
    static ::System::Boolean m_IsValidInvitation(::RPG::Client::ChatMessageData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEINVITETOASTSERVICE_ISVALIDINVITATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::ChatMessageData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEINVITETOASTSERVICE_ISVALIDINVITATION_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_GameFlow = ::RPG::Client::CakeRace::CakeRaceGameFlow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GameFlow { static constexpr ::std::uintptr_t rva = 0xDBBB1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GameFlow"; using Fn = Fn_get_GameFlow; };
    ::RPG::Client::CakeRace::CakeRaceGameFlow* get_GameFlow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEINVITETOASTSERVICE_GET_GAMEFLOW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CakeRace::CakeRaceGameFlow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEINVITETOASTSERVICE_GET_GAMEFLOW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UIManager = ::BJIAFAFAFNE* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UIManager { static constexpr ::std::uintptr_t rva = 0xDBBB0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UIManager"; using Fn = Fn_get_UIManager; };
    ::BJIAFAFAFNE* get_UIManager(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEINVITETOASTSERVICE_GET_UIMANAGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BJIAFAFAFNE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEINVITETOASTSERVICE_GET_UIMANAGER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_IsActive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_IsActive { static constexpr ::std::uintptr_t rva = 0xDBBADC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__IsActive"; using Fn = Fn_get_u_IsActive; };
    ::System::Boolean get_u_IsActive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEINVITETOASTSERVICE_GET_ISACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEINVITETOASTSERVICE_GET_ISACTIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_IsRunning = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_IsRunning { static constexpr ::std::uintptr_t rva = 0xDBBB2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__IsRunning"; using Fn = Fn_get_u_IsRunning; };
    ::System::Boolean get_u_IsRunning(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEINVITETOASTSERVICE_GET_ISRUNNING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEINVITETOASTSERVICE_GET_ISRUNNING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_u_IsRunning = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_u_IsRunning { static constexpr ::std::uintptr_t rva = 0xDBBB2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set__IsRunning"; using Fn = Fn_set_u_IsRunning; };
    ::System::Void set_u_IsRunning(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEINVITETOASTSERVICE_SET_ISRUNNING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEINVITETOASTSERVICE_SET_ISRUNNING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_IsShowing = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_IsShowing { static constexpr ::std::uintptr_t rva = 0xDBBB090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__IsShowing"; using Fn = Fn_get_u_IsShowing; };
    ::System::Boolean get_u_IsShowing(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEINVITETOASTSERVICE_GET_ISSHOWING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEINVITETOASTSERVICE_GET_ISSHOWING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_Disabled = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Disabled { static constexpr ::std::uintptr_t rva = 0xDBBB290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Disabled"; using Fn = Fn_get_u_Disabled; };
    ::System::Boolean get_u_Disabled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEINVITETOASTSERVICE_GET_DISABLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEINVITETOASTSERVICE_GET_DISABLED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_u_Disabled = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_u_Disabled { static constexpr ::std::uintptr_t rva = 0xDBBAC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set__Disabled"; using Fn = Fn_set_u_Disabled; };
    ::System::Void set_u_Disabled(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEINVITETOASTSERVICE_SET_DISABLED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEINVITETOASTSERVICE_SET_DISABLED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_TryPlayNext_b_u_8_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_TryPlayNext_b_u_8_0 { static constexpr ::std::uintptr_t rva = 0xDBBB2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_TryPlayNext>b__8_0"; using Fn = Fn_u_u_TryPlayNext_b_u_8_0; };
    ::System::Void u_u_TryPlayNext_b_u_8_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEINVITETOASTSERVICE_TRYPLAYNEXT_B_8_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEINVITETOASTSERVICE_TRYPLAYNEXT_B_8_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CakeRaceInviteToastService) == 0x38, "CakeRaceInviteToastService size mismatch");
static_assert(offsetof(CakeRaceInviteToastService, m_AutomaticallySetCanShowOnFocus) == 0x10, "CakeRaceInviteToastService.m_AutomaticallySetCanShowOnFocus offset mismatch");
static_assert(offsetof(CakeRaceInviteToastService, m_AutomaticallySetCanShowOnFocusTypes) == 0x18, "CakeRaceInviteToastService.m_AutomaticallySetCanShowOnFocusTypes offset mismatch");
static_assert(offsetof(CakeRaceInviteToastService, m_CurrentDialog) == 0x20, "CakeRaceInviteToastService.m_CurrentDialog offset mismatch");
static_assert(offsetof(CakeRaceInviteToastService, m_PendingInvitations) == 0x28, "CakeRaceInviteToastService.m_PendingInvitations offset mismatch");
static_assert(offsetof(CakeRaceInviteToastService, u_u_IsRunning_k_u_BackingField) == 0x30, "CakeRaceInviteToastService.u_u_IsRunning_k_u_BackingField offset mismatch");
static_assert(offsetof(CakeRaceInviteToastService, m_CanShow) == 0x31, "CakeRaceInviteToastService.m_CanShow offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
