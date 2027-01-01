#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/lo/LoginPhase.h"

#define RPG_CLIENT_SERVERSELECTPHASE_CTOR_OFFSET UNITYSDK_OFFSET(0xF4D6FE0)
#define RPG_CLIENT_SERVERSELECTPHASE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF4D7060)
#define RPG_CLIENT_SERVERSELECTPHASE_TICK_OFFSET UNITYSDK_OFFSET(0xF4D70B0)
#define RPG_CLIENT_SERVERSELECTPHASE_ENTER_OFFSET UNITYSDK_OFFSET(0xF4D7110)
#define RPG_CLIENT_SERVERSELECTPHASE_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xF4D75E0)
#define RPG_CLIENT_SERVERSELECTPHASE_LEAVE_OFFSET UNITYSDK_OFFSET(0xF4D7640)
#define RPG_CLIENT_SERVERSELECTPHASE_GETGAMEPHASETYPE_OFFSET UNITYSDK_OFFSET(0xF4D76C0)
#define RPG_CLIENT_SERVERSELECTPHASE_STARTSERVERLOGIN_OFFSET UNITYSDK_OFFSET(0xF4D7350)
#define RPG_CLIENT_SERVERSELECTPHASE_STARTLOGIN_OFFSET UNITYSDK_OFFSET(0xF4D7710)
#define RPG_CLIENT_SERVERSELECTPHASE_CHECKUPDATEIFIX_OFFSET UNITYSDK_OFFSET(0xF4D7770)
#define RPG_CLIENT_SERVERSELECTPHASE_ONEXCEPTION_OFFSET UNITYSDK_OFFSET(0xF4D78B0)
#define RPG_CLIENT_SERVERSELECTPHASE_CHECKSERVERSTATE_OFFSET UNITYSDK_OFFSET(0xF4D7C90)
#define RPG_CLIENT_SERVERSELECTPHASE_SERVERSELECTCOMPLETE_OFFSET UNITYSDK_OFFSET(0xF4D7EE0)
#define RPG_CLIENT_SERVERSELECTPHASE_REPORTLOCALASSETINFO_OFFSET UNITYSDK_OFFSET(0xF4D7FC0)

namespace RPG::Client {
namespace offsets {
struct ServerSelectPhase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63709u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF4D6FE0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF4D7060u;
    static constexpr int kSlot_Dispose = 8;
    static constexpr ::std::uintptr_t kRva_Tick = 0xF4D70B0u;
    static constexpr int kSlot_Tick = 9;
    static constexpr ::std::uintptr_t kRva_Enter = 0xF4D7110u;
    static constexpr int kSlot_Enter = 4;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0xF4D75E0u;
    static constexpr int kSlot_LateUpdate = 5;
    static constexpr ::std::uintptr_t kRva_Leave = 0xF4D7640u;
    static constexpr int kSlot_Leave = 6;
    static constexpr ::std::uintptr_t kRva_GetGamePhaseType = 0xF4D76C0u;
    static constexpr int kSlot_GetGamePhaseType = 7;
    static constexpr ::std::uintptr_t kRva_StartServerLogin = 0xF4D7350u;
    static constexpr ::std::uintptr_t kRva_m_StartLogin = 0xF4D7710u;
    static constexpr ::std::uintptr_t kRva_CheckUpdateIFix = 0xF4D7770u;
    static constexpr ::std::uintptr_t kRva_m_OnException = 0xF4D78B0u;
    static constexpr ::std::uintptr_t kRva_m_CheckServerState = 0xF4D7C90u;
    static constexpr ::std::uintptr_t kRva_m_ServerSelectComplete = 0xF4D7EE0u;
    static constexpr ::std::uintptr_t kRva_m_ReportLocalAssetInfo = 0xF4D7FC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ServerSelectPhase_TypeDefinitionIndex = 63709u;
#pragma pack(push, 1)
class ServerSelectPhase : public ::RPG::Client::LoginPhase {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF4D6FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SERVERSELECTPHASE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SERVERSELECTPHASE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF4D7060u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SERVERSELECTPHASE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SERVERSELECTPHASE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xF4D70B0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SERVERSELECTPHASE_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SERVERSELECTPHASE_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_Enter = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_Enter { static constexpr ::std::uintptr_t rva = 0xF4D7110u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Enter"; using Fn = Fn_Enter; };
    ::System::Boolean Enter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SERVERSELECTPHASE_ENTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SERVERSELECTPHASE_ENTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Enter() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0xF4D75E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SERVERSELECTPHASE_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SERVERSELECTPHASE_LATEUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LateUpdate(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Leave = ::System::Boolean (*)(void*, ::CFNBLNHMHGO*, const ::MethodInfo*);
    struct Hook_Leave { static constexpr ::std::uintptr_t rva = 0xF4D7640u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Leave"; using Fn = Fn_Leave; };
    ::System::Boolean Leave(::CFNBLNHMHGO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SERVERSELECTPHASE_LEAVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::CFNBLNHMHGO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SERVERSELECTPHASE_LEAVE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Leave(::CFNBLNHMHGO* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_GetGamePhaseType = ::RPG::Client::GamePhaseType (*)(void*, const ::MethodInfo*);
    struct Hook_GetGamePhaseType { static constexpr ::std::uintptr_t rva = 0xF4D76C0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetGamePhaseType"; using Fn = Fn_GetGamePhaseType; };
    ::RPG::Client::GamePhaseType GetGamePhaseType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SERVERSELECTPHASE_GETGAMEPHASETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GamePhaseType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SERVERSELECTPHASE_GETGAMEPHASETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::GamePhaseType CallVirtual_GetGamePhaseType() {
        return ::unitysdk::invoke_virtual<::RPG::Client::GamePhaseType>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_StartServerLogin = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_StartServerLogin { static constexpr ::std::uintptr_t rva = 0xF4D7350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartServerLogin"; using Fn = Fn_StartServerLogin; };
    ::RPG::Client::Promises::IPromise* StartServerLogin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SERVERSELECTPHASE_STARTSERVERLOGIN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SERVERSELECTPHASE_STARTSERVERLOGIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_StartLogin = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_m_StartLogin { static constexpr ::std::uintptr_t rva = 0xF4D7710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_StartLogin"; using Fn = Fn_m_StartLogin; };
    ::RPG::Client::Promises::IPromise* m_StartLogin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SERVERSELECTPHASE_STARTLOGIN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SERVERSELECTPHASE_STARTLOGIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckUpdateIFix = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_CheckUpdateIFix { static constexpr ::std::uintptr_t rva = 0xF4D7770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckUpdateIFix"; using Fn = Fn_CheckUpdateIFix; };
    ::RPG::Client::Promises::IPromise* CheckUpdateIFix(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SERVERSELECTPHASE_CHECKUPDATEIFIX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SERVERSELECTPHASE_CHECKUPDATEIFIX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnException = ::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*);
    struct Hook_m_OnException { static constexpr ::std::uintptr_t rva = 0xF4D78B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnException"; using Fn = Fn_m_OnException; };
    ::System::Void m_OnException(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SERVERSELECTPHASE_ONEXCEPTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SERVERSELECTPHASE_ONEXCEPTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CheckServerState = ::RPG::Client::Promises::IPromise* (*)(void*, ::NMGLDNNFHFB*, const ::MethodInfo*);
    struct Hook_m_CheckServerState { static constexpr ::std::uintptr_t rva = 0xF4D7C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckServerState"; using Fn = Fn_m_CheckServerState; };
    ::RPG::Client::Promises::IPromise* m_CheckServerState(::NMGLDNNFHFB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SERVERSELECTPHASE_CHECKSERVERSTATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::NMGLDNNFHFB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SERVERSELECTPHASE_CHECKSERVERSTATE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ServerSelectComplete = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_m_ServerSelectComplete { static constexpr ::std::uintptr_t rva = 0xF4D7EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ServerSelectComplete"; using Fn = Fn_m_ServerSelectComplete; };
    ::RPG::Client::Promises::IPromise* m_ServerSelectComplete(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SERVERSELECTPHASE_SERVERSELECTCOMPLETE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SERVERSELECTPHASE_SERVERSELECTCOMPLETE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ReportLocalAssetInfo = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_m_ReportLocalAssetInfo { static constexpr ::std::uintptr_t rva = 0xF4D7FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ReportLocalAssetInfo"; using Fn = Fn_m_ReportLocalAssetInfo; };
    ::RPG::Client::Promises::IPromise* m_ReportLocalAssetInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SERVERSELECTPHASE_REPORTLOCALASSETINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SERVERSELECTPHASE_REPORTLOCALASSETINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ServerSelectPhase) == 0x28, "ServerSelectPhase size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
