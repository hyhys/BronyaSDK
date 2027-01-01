#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseModule.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/me/MessageSituationType.h"

#define RPG_CLIENT_OPERATIONMODULE_CTOR_OFFSET UNITYSDK_OFFSET(0xEE60670)
#define RPG_CLIENT_OPERATIONMODULE_CCTOR_OFFSET UNITYSDK_OFFSET(0xEE633A0)
#define RPG_CLIENT_OPERATIONMODULE_REDDOTDISPOSE_OFFSET UNITYSDK_OFFSET(0xEE5F650)
#define RPG_CLIENT_OPERATIONMODULE_UPDATEREDDOT_OFFSET UNITYSDK_OFFSET(0xEE5F6E0)
#define RPG_CLIENT_OPERATIONMODULE_GETIMREDDOTTYPE_OFFSET UNITYSDK_OFFSET(0xEE5F950)
#define RPG_CLIENT_OPERATIONMODULE_GETACTIVITYPLAYERREDDOTTYPE_OFFSET UNITYSDK_OFFSET(0xEE5FA60)
#define RPG_CLIENT_OPERATIONMODULE_GETACTIVITYSERVERREDDOTTYPE_OFFSET UNITYSDK_OFFSET(0xEE5FB70)
#define RPG_CLIENT_OPERATIONMODULE_GETPLAYERRETURNINVITEPLAYERREDDOTTYPE_OFFSET UNITYSDK_OFFSET(0xEE5FC80)
#define RPG_CLIENT_OPERATIONMODULE_GETPLAYERRETURNINVITESERVERREDDOTTYPE_OFFSET UNITYSDK_OFFSET(0xEE5FD90)
#define RPG_CLIENT_OPERATIONMODULE_GETWEBTOOLREDDOTTYPE_OFFSET UNITYSDK_OFFSET(0xEE5FEA0)
#define RPG_CLIENT_OPERATIONMODULE_REDDOTADDPACKETHANDLERS_OFFSET UNITYSDK_OFFSET(0xEE5FFB0)
#define RPG_CLIENT_OPERATIONMODULE_ONSETREDPOINTSTATUSSCNOTIFY_OFFSET UNITYSDK_OFFSET(0xEE60090)
#define RPG_CLIENT_OPERATIONMODULE_GET_IMHASREDDOT_OFFSET UNITYSDK_OFFSET(0xEE60560)
#define RPG_CLIENT_OPERATIONMODULE_SET_IMHASREDDOT_OFFSET UNITYSDK_OFFSET(0xEE60570)
#define RPG_CLIENT_OPERATIONMODULE_GET_ACTIVITYHASREDDOT_OFFSET UNITYSDK_OFFSET(0xEE60580)
#define RPG_CLIENT_OPERATIONMODULE_GET_PLAYERRETURNINVITEHASREDDOT_OFFSET UNITYSDK_OFFSET(0xEE605F0)
#define RPG_CLIENT_OPERATIONMODULE_GET_WEBTOOLHASREDDOT_OFFSET UNITYSDK_OFFSET(0xEE60650)
#define RPG_CLIENT_OPERATIONMODULE_SET_WEBTOOLHASREDDOT_OFFSET UNITYSDK_OFFSET(0xEE60660)
#define RPG_CLIENT_OPERATIONMODULE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xEE607C0)
#define RPG_CLIENT_OPERATIONMODULE_ONRECONNECT_OFFSET UNITYSDK_OFFSET(0xEE60810)
#define RPG_CLIENT_OPERATIONMODULE_GETAUTHKEYPROMISE_OFFSET UNITYSDK_OFFSET(0xEE608D0)
#define RPG_CLIENT_OPERATIONMODULE_SETUPHTTPAUTHKEYPROMISED_OFFSET UNITYSDK_OFFSET(0xEE60B30)
#define RPG_CLIENT_OPERATIONMODULE_REPORTMESSAGESENT_OFFSET UNITYSDK_OFFSET(0xEE60C80)
#define RPG_CLIENT_OPERATIONMODULE_REPORTCLIENTVIDEOSETTING_OFFSET UNITYSDK_OFFSET(0xEE60CD0)
#define RPG_CLIENT_OPERATIONMODULE_BUILDCLIENTVIDEOSETTING_OFFSET UNITYSDK_OFFSET(0xEE60D70)
#define RPG_CLIENT_OPERATIONMODULE_ADDPACKETHANDLERS_OFFSET UNITYSDK_OFFSET(0xEE61EB0)
#define RPG_CLIENT_OPERATIONMODULE_ONGETAUTHKEYSCRSP_OFFSET UNITYSDK_OFFSET(0xEE62050)
#define RPG_CLIENT_OPERATIONMODULE_ONSERVERANNOUNCENOTIFY_OFFSET UNITYSDK_OFFSET(0xEE62250)
#define RPG_CLIENT_OPERATIONMODULE_ADDNOTIFYHANDLERS_OFFSET UNITYSDK_OFFSET(0xEE62710)
#define RPG_CLIENT_OPERATIONMODULE_ONREPORTOPTIONCHOSEN_OFFSET UNITYSDK_OFFSET(0xEE62870)
#define RPG_CLIENT_OPERATIONMODULE_ONMESSAGESITUATIONCHANGED_OFFSET UNITYSDK_OFFSET(0xEE62930)
#define RPG_CLIENT_OPERATIONMODULE_GET_AUTHKEYDATA_OFFSET UNITYSDK_OFFSET(0xEE62A50)
#define RPG_CLIENT_OPERATIONMODULE_SET_AUTHKEYDATA_OFFSET UNITYSDK_OFFSET(0xEE62A60)
#define RPG_CLIENT_OPERATIONMODULE_PREPAREHTTPREQUEST_OFFSET UNITYSDK_OFFSET(0xEE62A70)
#define RPG_CLIENT_OPERATIONMODULE_SENDUSECDKEYHTTPREQ_OFFSET UNITYSDK_OFFSET(0xEE62B90)
#define RPG_CLIENT_OPERATIONMODULE_ONUSECDKEY_OFFSET UNITYSDK_OFFSET(0xEE632C0)
#define RPG_CLIENT_OPERATIONMODULE_ONUSECDKEYFAILED_OFFSET UNITYSDK_OFFSET(0xEE63320)

namespace RPG::Client {
namespace offsets {
struct OperationModule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69546u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ActivityServerRedDotContentIDs = 0x10u;
    static constexpr ::std::size_t kField_m_AuthKeyPromises = 0x18u;
    static constexpr ::std::size_t kField_m_ActivityPlayerRedDotContentIDs = 0x20u;
    static constexpr ::std::size_t kField_m_AuthKeyData_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_AnnounceDataList = 0x30u;
    static constexpr ::std::size_t kField_m_PlayerReturnInviteHasPlayerRedDot = 0x38u;
    static constexpr ::std::size_t kField_m_WebToolHasRedDot_k_u_BackingField = 0x39u;
    static constexpr ::std::size_t kField_m_IMHasRedDot_k_u_BackingField = 0x3Au;
    static constexpr ::std::size_t kField_m_PlayerReturnInviteHasServerRedDot = 0x3Bu;
    static constexpr ::std::size_t kField_m_IMRedDotType = 0x3Cu;
    static constexpr ::std::size_t kField_m_MessageSituationType = 0x40u;
    static constexpr ::std::uint32_t kStatic_CDKEY_SIGN_TYPE = 0x29580u;
    static constexpr ::std::uint32_t kStatic_CDKEY_URL_TO_USE = 0x29588u;
    static constexpr ::std::uint32_t kStatic_CDKEY_AUTH_KEY_VERSION = 0x29590u;
    static constexpr ::std::uint32_t kStatic_CDKEY_APPID = 0x29598u;
    static constexpr ::std::uint32_t kStatic_CDKEY_URL_KEY = 0x295A0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEE60670u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xEE633A0u;
    static constexpr ::std::uintptr_t kRva_m_RedDotDispose = 0xEE5F650u;
    static constexpr ::std::uintptr_t kRva_UpdateRedDot = 0xEE5F6E0u;
    static constexpr ::std::uintptr_t kRva_m_GetIMRedDotType = 0xEE5F950u;
    static constexpr ::std::uintptr_t kRva_m_GetActivityPlayerRedDotType = 0xEE5FA60u;
    static constexpr ::std::uintptr_t kRva_m_GetActivityServerRedDotType = 0xEE5FB70u;
    static constexpr ::std::uintptr_t kRva_m_GetPlayerReturnInvitePlayerRedDotType = 0xEE5FC80u;
    static constexpr ::std::uintptr_t kRva_m_GetPlayerReturnInviteServerRedDotType = 0xEE5FD90u;
    static constexpr ::std::uintptr_t kRva_m_GetWebToolRedDotType = 0xEE5FEA0u;
    static constexpr ::std::uintptr_t kRva_m_RedDotAddPacketHandlers = 0xEE5FFB0u;
    static constexpr ::std::uintptr_t kRva_m_OnSetRedPointStatusScNotify = 0xEE60090u;
    static constexpr ::std::uintptr_t kRva_get_IMHasRedDot = 0xEE60560u;
    static constexpr ::std::uintptr_t kRva_set_IMHasRedDot = 0xEE60570u;
    static constexpr ::std::uintptr_t kRva_get_ActivityHasRedDot = 0xEE60580u;
    static constexpr ::std::uintptr_t kRva_get_PlayerReturnInviteHasRedDot = 0xEE605F0u;
    static constexpr ::std::uintptr_t kRva_get_WebToolHasRedDot = 0xEE60650u;
    static constexpr ::std::uintptr_t kRva_set_WebToolHasRedDot = 0xEE60660u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xEE607C0u;
    static constexpr int kSlot_Dispose = 8;
    static constexpr ::std::uintptr_t kRva_OnReconnect = 0xEE60810u;
    static constexpr int kSlot_OnReconnect = 6;
    static constexpr ::std::uintptr_t kRva_GetAuthKeyPromise = 0xEE608D0u;
    static constexpr ::std::uintptr_t kRva_SetupHttpAuthKeyPromised = 0xEE60B30u;
    static constexpr ::std::uintptr_t kRva_ReportMessageSent = 0xEE60C80u;
    static constexpr ::std::uintptr_t kRva_ReportClientVideoSetting = 0xEE60CD0u;
    static constexpr ::std::uintptr_t kRva_m_BuildClientVideoSetting = 0xEE60D70u;
    static constexpr ::std::uintptr_t kRva_m_AddPacketHandlers = 0xEE61EB0u;
    static constexpr int kSlot_m_AddPacketHandlers = 10;
    static constexpr ::std::uintptr_t kRva_m_OnGetAuthkeyScRsp = 0xEE62050u;
    static constexpr ::std::uintptr_t kRva_m_OnServerAnnounceNotify = 0xEE62250u;
    static constexpr ::std::uintptr_t kRva_m_AddNotifyHandlers = 0xEE62710u;
    static constexpr int kSlot_m_AddNotifyHandlers = 9;
    static constexpr ::std::uintptr_t kRva_m_OnReportOptionChosen = 0xEE62870u;
    static constexpr ::std::uintptr_t kRva_m_OnMessageSituationChanged = 0xEE62930u;
    static constexpr ::std::uintptr_t kRva_get_AuthKeyData = 0xEE62A50u;
    static constexpr ::std::uintptr_t kRva_set_AuthKeyData = 0xEE62A60u;
    static constexpr ::std::uintptr_t kRva_m_PrepareHttpRequest = 0xEE62A70u;
    static constexpr ::std::uintptr_t kRva_SendUseCDKeyHttpReq = 0xEE62B90u;
    static constexpr ::std::uintptr_t kRva_m_OnUseCDKey = 0xEE632C0u;
    static constexpr ::std::uintptr_t kRva_m_OnUseCDKeyFailed = 0xEE63320u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OperationModule_TypeDefinitionIndex = 69546u;
#pragma pack(push, 1)
class OperationModule : public ::RPG::Client::BaseModule {
public:
    using u_u_c = ::RPG::Client::OperationModule__u_u_c;
    using u_u_c_u_DisplayClass36_0 = ::RPG::Client::OperationModule__u_u_c_u_DisplayClass36_0;
    using u_u_c_u_DisplayClass42_0 = ::RPG::Client::OperationModule__u_u_c_u_DisplayClass42_0;
    ::Il2CppList<::System::UInt32>* m_ActivityServerRedDotContentIDs; // 0x10
    ::Il2CppDictionary<::System::String*, ::Il2CppObject*>* m_AuthKeyPromises; // 0x18
    ::Il2CppList<::System::UInt32>* m_ActivityPlayerRedDotContentIDs; // 0x20
    ::RPG::Client::AuthKeyData* m_AuthKeyData_k_u_BackingField; // 0x28
    ::Il2CppList<::RPG::Client::AnnounceData*>* AnnounceDataList; // 0x30
    ::System::Boolean m_PlayerReturnInviteHasPlayerRedDot; // 0x38
    ::System::Boolean m_WebToolHasRedDot_k_u_BackingField; // 0x39
    ::System::Boolean m_IMHasRedDot_k_u_BackingField; // 0x3A
    ::System::Boolean m_PlayerReturnInviteHasServerRedDot; // 0x3B
    ::System::Int32 m_IMRedDotType; // 0x3C
    ::RPG::Client::MessageSituationType m_MessageSituationType; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_CDKEY_SIGN_TYPE() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(OperationModule_TypeDefinitionIndex, 0x29580u));
    }
    [[nodiscard]] static ::System::String** StaticGet_CDKEY_URL_TO_USE() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(OperationModule_TypeDefinitionIndex, 0x29588u));
    }
    [[nodiscard]] static ::System::String** StaticGet_CDKEY_AUTH_KEY_VERSION() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(OperationModule_TypeDefinitionIndex, 0x29590u));
    }
    [[nodiscard]] static ::System::String** StaticGet_CDKEY_APPID() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(OperationModule_TypeDefinitionIndex, 0x29598u));
    }
    [[nodiscard]] static ::System::String** StaticGet_CDKEY_URL_KEY() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(OperationModule_TypeDefinitionIndex, 0x295A0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEE60670u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPERATIONMODULE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPERATIONMODULE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xEE633A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPERATIONMODULE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPERATIONMODULE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_m_RedDotDispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RedDotDispose { static constexpr ::std::uintptr_t rva = 0xEE5F650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RedDotDispose"; using Fn = Fn_m_RedDotDispose; };
    ::System::Void m_RedDotDispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPERATIONMODULE_REDDOTDISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPERATIONMODULE_REDDOTDISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateRedDot = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_UpdateRedDot { static constexpr ::std::uintptr_t rva = 0xEE5F6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateRedDot"; using Fn = Fn_UpdateRedDot; };
    ::System::Void UpdateRedDot(::System::UInt32 a1, ::System::UInt32 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPERATIONMODULE_UPDATEREDDOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPERATIONMODULE_UPDATEREDDOT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_GetIMRedDotType = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetIMRedDotType { static constexpr ::std::uintptr_t rva = 0xEE5F950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetIMRedDotType"; using Fn = Fn_m_GetIMRedDotType; };
    ::System::Int32 m_GetIMRedDotType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPERATIONMODULE_GETIMREDDOTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPERATIONMODULE_GETIMREDDOTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetActivityPlayerRedDotType = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetActivityPlayerRedDotType { static constexpr ::std::uintptr_t rva = 0xEE5FA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetActivityPlayerRedDotType"; using Fn = Fn_m_GetActivityPlayerRedDotType; };
    ::System::Int32 m_GetActivityPlayerRedDotType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPERATIONMODULE_GETACTIVITYPLAYERREDDOTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPERATIONMODULE_GETACTIVITYPLAYERREDDOTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetActivityServerRedDotType = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetActivityServerRedDotType { static constexpr ::std::uintptr_t rva = 0xEE5FB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetActivityServerRedDotType"; using Fn = Fn_m_GetActivityServerRedDotType; };
    ::System::Int32 m_GetActivityServerRedDotType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPERATIONMODULE_GETACTIVITYSERVERREDDOTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPERATIONMODULE_GETACTIVITYSERVERREDDOTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetPlayerReturnInvitePlayerRedDotType = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetPlayerReturnInvitePlayerRedDotType { static constexpr ::std::uintptr_t rva = 0xEE5FC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetPlayerReturnInvitePlayerRedDotType"; using Fn = Fn_m_GetPlayerReturnInvitePlayerRedDotType; };
    ::System::Int32 m_GetPlayerReturnInvitePlayerRedDotType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPERATIONMODULE_GETPLAYERRETURNINVITEPLAYERREDDOTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPERATIONMODULE_GETPLAYERRETURNINVITEPLAYERREDDOTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetPlayerReturnInviteServerRedDotType = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetPlayerReturnInviteServerRedDotType { static constexpr ::std::uintptr_t rva = 0xEE5FD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetPlayerReturnInviteServerRedDotType"; using Fn = Fn_m_GetPlayerReturnInviteServerRedDotType; };
    ::System::Int32 m_GetPlayerReturnInviteServerRedDotType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPERATIONMODULE_GETPLAYERRETURNINVITESERVERREDDOTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPERATIONMODULE_GETPLAYERRETURNINVITESERVERREDDOTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetWebToolRedDotType = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetWebToolRedDotType { static constexpr ::std::uintptr_t rva = 0xEE5FEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetWebToolRedDotType"; using Fn = Fn_m_GetWebToolRedDotType; };
    ::System::Int32 m_GetWebToolRedDotType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPERATIONMODULE_GETWEBTOOLREDDOTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPERATIONMODULE_GETWEBTOOLREDDOTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RedDotAddPacketHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RedDotAddPacketHandlers { static constexpr ::std::uintptr_t rva = 0xEE5FFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RedDotAddPacketHandlers"; using Fn = Fn_m_RedDotAddPacketHandlers; };
    ::System::Void m_RedDotAddPacketHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPERATIONMODULE_REDDOTADDPACKETHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPERATIONMODULE_REDDOTADDPACKETHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnSetRedPointStatusScNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnSetRedPointStatusScNotify { static constexpr ::std::uintptr_t rva = 0xEE60090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnSetRedPointStatusScNotify"; using Fn = Fn_m_OnSetRedPointStatusScNotify; };
    ::System::Void m_OnSetRedPointStatusScNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPERATIONMODULE_ONSETREDPOINTSTATUSSCNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPERATIONMODULE_ONSETREDPOINTSTATUSSCNOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_IMHasRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IMHasRedDot { static constexpr ::std::uintptr_t rva = 0xEE60560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IMHasRedDot"; using Fn = Fn_get_IMHasRedDot; };
    ::System::Boolean get_IMHasRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPERATIONMODULE_GET_IMHASREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPERATIONMODULE_GET_IMHASREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IMHasRedDot = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IMHasRedDot { static constexpr ::std::uintptr_t rva = 0xEE60570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IMHasRedDot"; using Fn = Fn_set_IMHasRedDot; };
    ::System::Void set_IMHasRedDot(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPERATIONMODULE_SET_IMHASREDDOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPERATIONMODULE_SET_IMHASREDDOT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ActivityHasRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActivityHasRedDot { static constexpr ::std::uintptr_t rva = 0xEE60580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActivityHasRedDot"; using Fn = Fn_get_ActivityHasRedDot; };
    ::System::Boolean get_ActivityHasRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPERATIONMODULE_GET_ACTIVITYHASREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPERATIONMODULE_GET_ACTIVITYHASREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PlayerReturnInviteHasRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlayerReturnInviteHasRedDot { static constexpr ::std::uintptr_t rva = 0xEE605F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlayerReturnInviteHasRedDot"; using Fn = Fn_get_PlayerReturnInviteHasRedDot; };
    ::System::Boolean get_PlayerReturnInviteHasRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPERATIONMODULE_GET_PLAYERRETURNINVITEHASREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPERATIONMODULE_GET_PLAYERRETURNINVITEHASREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_WebToolHasRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_WebToolHasRedDot { static constexpr ::std::uintptr_t rva = 0xEE60650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WebToolHasRedDot"; using Fn = Fn_get_WebToolHasRedDot; };
    ::System::Boolean get_WebToolHasRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPERATIONMODULE_GET_WEBTOOLHASREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPERATIONMODULE_GET_WEBTOOLHASREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_WebToolHasRedDot = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_WebToolHasRedDot { static constexpr ::std::uintptr_t rva = 0xEE60660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_WebToolHasRedDot"; using Fn = Fn_set_WebToolHasRedDot; };
    ::System::Void set_WebToolHasRedDot(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPERATIONMODULE_SET_WEBTOOLHASREDDOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPERATIONMODULE_SET_WEBTOOLHASREDDOT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xEE607C0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPERATIONMODULE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPERATIONMODULE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_OnReconnect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnReconnect { static constexpr ::std::uintptr_t rva = 0xEE60810u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnReconnect"; using Fn = Fn_OnReconnect; };
    ::System::Void OnReconnect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPERATIONMODULE_ONRECONNECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPERATIONMODULE_ONRECONNECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnReconnect() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GetAuthKeyPromise = ::Il2CppObject* (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetAuthKeyPromise { static constexpr ::std::uintptr_t rva = 0xEE608D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAuthKeyPromise"; using Fn = Fn_GetAuthKeyPromise; };
    ::Il2CppObject* GetAuthKeyPromise(::System::String* a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPERATIONMODULE_GETAUTHKEYPROMISE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPERATIONMODULE_GETAUTHKEYPROMISE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetupHttpAuthKeyPromised = ::Il2CppObject* (*)(void*, ::GHHJNCOAIJF*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetupHttpAuthKeyPromised { static constexpr ::std::uintptr_t rva = 0xEE60B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupHttpAuthKeyPromised"; using Fn = Fn_SetupHttpAuthKeyPromised; };
    ::Il2CppObject* SetupHttpAuthKeyPromised(::GHHJNCOAIJF* a1, ::System::String* a2, ::System::String* a3, ::System::String* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPERATIONMODULE_SETUPHTTPAUTHKEYPROMISED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::GHHJNCOAIJF*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPERATIONMODULE_SETUPHTTPAUTHKEYPROMISED_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ReportMessageSent = ::System::Void (*)(void*, ::RPG::Client::MessageSectionData*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ReportMessageSent { static constexpr ::std::uintptr_t rva = 0xEE60C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReportMessageSent"; using Fn = Fn_ReportMessageSent; };
    ::System::Void ReportMessageSent(::RPG::Client::MessageSectionData* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPERATIONMODULE_REPORTMESSAGESENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MessageSectionData*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPERATIONMODULE_REPORTMESSAGESENT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ReportClientVideoSetting = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ReportClientVideoSetting { static constexpr ::std::uintptr_t rva = 0xEE60CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReportClientVideoSetting"; using Fn = Fn_ReportClientVideoSetting; };
    ::System::Void ReportClientVideoSetting(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPERATIONMODULE_REPORTCLIENTVIDEOSETTING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPERATIONMODULE_REPORTCLIENTVIDEOSETTING_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_BuildClientVideoSetting = ::DLDPJEILCDB* (*)(const ::MethodInfo*);
    struct Hook_m_BuildClientVideoSetting { static constexpr ::std::uintptr_t rva = 0xEE60D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BuildClientVideoSetting"; using Fn = Fn_m_BuildClientVideoSetting; };
    static ::DLDPJEILCDB* m_BuildClientVideoSetting(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPERATIONMODULE_BUILDCLIENTVIDEOSETTING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DLDPJEILCDB* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPERATIONMODULE_BUILDCLIENTVIDEOSETTING_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_m_AddPacketHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddPacketHandlers { static constexpr ::std::uintptr_t rva = 0xEE61EB0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_AddPacketHandlers"; using Fn = Fn_m_AddPacketHandlers; };
    ::System::Void m_AddPacketHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPERATIONMODULE_ADDPACKETHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPERATIONMODULE_ADDPACKETHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddPacketHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_OnGetAuthkeyScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnGetAuthkeyScRsp { static constexpr ::std::uintptr_t rva = 0xEE62050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGetAuthkeyScRsp"; using Fn = Fn_m_OnGetAuthkeyScRsp; };
    ::System::Void m_OnGetAuthkeyScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPERATIONMODULE_ONGETAUTHKEYSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPERATIONMODULE_ONGETAUTHKEYSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnServerAnnounceNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnServerAnnounceNotify { static constexpr ::std::uintptr_t rva = 0xEE62250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnServerAnnounceNotify"; using Fn = Fn_m_OnServerAnnounceNotify; };
    ::System::Void m_OnServerAnnounceNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPERATIONMODULE_ONSERVERANNOUNCENOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPERATIONMODULE_ONSERVERANNOUNCENOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_AddNotifyHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddNotifyHandlers { static constexpr ::std::uintptr_t rva = 0xEE62710u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_AddNotifyHandlers"; using Fn = Fn_m_AddNotifyHandlers; };
    ::System::Void m_AddNotifyHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPERATIONMODULE_ADDNOTIFYHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPERATIONMODULE_ADDNOTIFYHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddNotifyHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_m_OnReportOptionChosen = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnReportOptionChosen { static constexpr ::std::uintptr_t rva = 0xEE62870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnReportOptionChosen"; using Fn = Fn_m_OnReportOptionChosen; };
    ::System::Void m_OnReportOptionChosen(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPERATIONMODULE_ONREPORTOPTIONCHOSEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPERATIONMODULE_ONREPORTOPTIONCHOSEN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnMessageSituationChanged = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnMessageSituationChanged { static constexpr ::std::uintptr_t rva = 0xEE62930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnMessageSituationChanged"; using Fn = Fn_m_OnMessageSituationChanged; };
    ::System::Void m_OnMessageSituationChanged(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPERATIONMODULE_ONMESSAGESITUATIONCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPERATIONMODULE_ONMESSAGESITUATIONCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AuthKeyData = ::RPG::Client::AuthKeyData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AuthKeyData { static constexpr ::std::uintptr_t rva = 0xEE62A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AuthKeyData"; using Fn = Fn_get_AuthKeyData; };
    ::RPG::Client::AuthKeyData* get_AuthKeyData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPERATIONMODULE_GET_AUTHKEYDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AuthKeyData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPERATIONMODULE_GET_AUTHKEYDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AuthKeyData = ::System::Void (*)(void*, ::RPG::Client::AuthKeyData*, const ::MethodInfo*);
    struct Hook_set_AuthKeyData { static constexpr ::std::uintptr_t rva = 0xEE62A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AuthKeyData"; using Fn = Fn_set_AuthKeyData; };
    ::System::Void set_AuthKeyData(::RPG::Client::AuthKeyData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPERATIONMODULE_SET_AUTHKEYDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::AuthKeyData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPERATIONMODULE_SET_AUTHKEYDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_PrepareHttpRequest = ::Il2CppObject* (*)(::GHHJNCOAIJF*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_PrepareHttpRequest { static constexpr ::std::uintptr_t rva = 0xEE62A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PrepareHttpRequest"; using Fn = Fn_m_PrepareHttpRequest; };
    static ::Il2CppObject* m_PrepareHttpRequest(::GHHJNCOAIJF* a1, ::System::String* a2, ::System::String* a3, ::System::String* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPERATIONMODULE_PREPAREHTTPREQUEST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::GHHJNCOAIJF*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPERATIONMODULE_PREPAREHTTPREQUEST_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SendUseCDKeyHttpReq = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SendUseCDKeyHttpReq { static constexpr ::std::uintptr_t rva = 0xEE62B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendUseCDKeyHttpReq"; using Fn = Fn_SendUseCDKeyHttpReq; };
    ::System::Void SendUseCDKeyHttpReq(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPERATIONMODULE_SENDUSECDKEYHTTPREQ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPERATIONMODULE_SENDUSECDKEYHTTPREQ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnUseCDKey = ::System::Void (*)(void*, ::HKNBPHAJEJF*, const ::MethodInfo*);
    struct Hook_m_OnUseCDKey { static constexpr ::std::uintptr_t rva = 0xEE632C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnUseCDKey"; using Fn = Fn_m_OnUseCDKey; };
    ::System::Void m_OnUseCDKey(::HKNBPHAJEJF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPERATIONMODULE_ONUSECDKEY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HKNBPHAJEJF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPERATIONMODULE_ONUSECDKEY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnUseCDKeyFailed = ::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*);
    struct Hook_m_OnUseCDKeyFailed { static constexpr ::std::uintptr_t rva = 0xEE63320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnUseCDKeyFailed"; using Fn = Fn_m_OnUseCDKeyFailed; };
    ::System::Void m_OnUseCDKeyFailed(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPERATIONMODULE_ONUSECDKEYFAILED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPERATIONMODULE_ONUSECDKEYFAILED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OperationModule) == 0x48, "OperationModule size mismatch");
static_assert(offsetof(OperationModule, m_ActivityServerRedDotContentIDs) == 0x10, "OperationModule.m_ActivityServerRedDotContentIDs offset mismatch");
static_assert(offsetof(OperationModule, m_AuthKeyPromises) == 0x18, "OperationModule.m_AuthKeyPromises offset mismatch");
static_assert(offsetof(OperationModule, m_ActivityPlayerRedDotContentIDs) == 0x20, "OperationModule.m_ActivityPlayerRedDotContentIDs offset mismatch");
static_assert(offsetof(OperationModule, m_AuthKeyData_k_u_BackingField) == 0x28, "OperationModule.m_AuthKeyData_k_u_BackingField offset mismatch");
static_assert(offsetof(OperationModule, AnnounceDataList) == 0x30, "OperationModule.AnnounceDataList offset mismatch");
static_assert(offsetof(OperationModule, m_PlayerReturnInviteHasPlayerRedDot) == 0x38, "OperationModule.m_PlayerReturnInviteHasPlayerRedDot offset mismatch");
static_assert(offsetof(OperationModule, m_WebToolHasRedDot_k_u_BackingField) == 0x39, "OperationModule.m_WebToolHasRedDot_k_u_BackingField offset mismatch");
static_assert(offsetof(OperationModule, m_IMHasRedDot_k_u_BackingField) == 0x3A, "OperationModule.m_IMHasRedDot_k_u_BackingField offset mismatch");
static_assert(offsetof(OperationModule, m_PlayerReturnInviteHasServerRedDot) == 0x3B, "OperationModule.m_PlayerReturnInviteHasServerRedDot offset mismatch");
static_assert(offsetof(OperationModule, m_IMRedDotType) == 0x3C, "OperationModule.m_IMRedDotType offset mismatch");
static_assert(offsetof(OperationModule, m_MessageSituationType) == 0x40, "OperationModule.m_MessageSituationType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
