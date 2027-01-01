#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PC_OS_AGEGATEPAYMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0x1DE85030)
#define MIHOYO_SDK_PC_OS_AGEGATEPAYMANAGER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x1DE84FC0)
#define MIHOYO_SDK_PC_OS_AGEGATEPAYMANAGER_GET_RSAKEY_OFFSET UNITYSDK_OFFSET(0x1DE85040)
#define MIHOYO_SDK_PC_OS_AGEGATEPAYMANAGER_CHECKISAGEGATEPAYERROR_OFFSET UNITYSDK_OFFSET(0x1DE850F0)
#define MIHOYO_SDK_PC_OS_AGEGATEPAYMANAGER_RESET_OFFSET UNITYSDK_OFFSET(0x1DE85290)
#define MIHOYO_SDK_PC_OS_AGEGATEPAYMANAGER_EXTRACTAGEGATEFIELDSFROMHEADERS_OFFSET UNITYSDK_OFFSET(0x1DE852C0)
#define MIHOYO_SDK_PC_OS_AGEGATEPAYMANAGER_TRYPARSEPAYLOAD_OFFSET UNITYSDK_OFFSET(0x1DE85550)
#define MIHOYO_SDK_PC_OS_AGEGATEPAYMANAGER_CLOSEALL_OFFSET UNITYSDK_OFFSET(0x1DE85DC0)
#define MIHOYO_SDK_PC_OS_AGEGATEPAYMANAGER_SHOWPARENTCONSENTREQUIRED_OFFSET UNITYSDK_OFFSET(0x1DE86060)
#define MIHOYO_SDK_PC_OS_AGEGATEPAYMANAGER_SHOWPARENTCONSENTPENDING_OFFSET UNITYSDK_OFFSET(0x1DE86350)
#define MIHOYO_SDK_PC_OS_AGEGATEPAYMANAGER_SHOWPARENTCONSENTDETAILS_OFFSET UNITYSDK_OFFSET(0x1DE86580)
#define MIHOYO_SDK_PC_OS_AGEGATEPAYMANAGER_SHOWPARENTDENY_OFFSET UNITYSDK_OFFSET(0x1DE86730)
#define MIHOYO_SDK_PC_OS_AGEGATEPAYMANAGER_SHOWPARENTDENY_OFFSET_2 UNITYSDK_OFFSET(0x1DE85B20)
#define MIHOYO_SDK_PC_OS_AGEGATEPAYMANAGER_SHOWBRPAYMENTBLOCKED_OFFSET UNITYSDK_OFFSET(0x1DE85CA0)
#define MIHOYO_SDK_PC_OS_AGEGATEPAYMANAGER_SHOWBRADULTAGEASSURANCE_OFFSET UNITYSDK_OFFSET(0x1DE85D30)
#define MIHOYO_SDK_PC_OS_AGEGATEPAYMANAGER_SENDPARENTEMAIL_OFFSET UNITYSDK_OFFSET(0x1DE86950)
#define MIHOYO_SDK_PC_OS_AGEGATEPAYMANAGER_REQUESTPARENTCONSENT_OFFSET UNITYSDK_OFFSET(0x1DE86A60)
#define MIHOYO_SDK_PC_OS_AGEGATEPAYMANAGER_PARENTCONSENTCALLBACK_OFFSET UNITYSDK_OFFSET(0x1DE86BC0)
#define MIHOYO_SDK_PC_OS_AGEGATEPAYMANAGER_PARENTCONSENTDENYCALLBACK_OFFSET UNITYSDK_OFFSET(0x1DE87260)
#define MIHOYO_SDK_PC_OS_AGEGATEPAYMANAGER_TRYLOADTICKET_OFFSET UNITYSDK_OFFSET(0x1DE85A80)
#define MIHOYO_SDK_PC_OS_AGEGATEPAYMANAGER_TRYUPDATETICKET_OFFSET UNITYSDK_OFFSET(0x1DE87560)
#define MIHOYO_SDK_PC_OS_AGEGATEPAYMANAGER_GETREPORTBODY_OFFSET UNITYSDK_OFFSET(0x1DE86290)
#define MIHOYO_SDK_PC_OS_AGEGATEPAYMANAGER_SHOWPARENTCONSENTREQUIRED_B_23_0_OFFSET UNITYSDK_OFFSET(0x1DE87780)
#define MIHOYO_SDK_PC_OS_AGEGATEPAYMANAGER_SHOWPARENTCONSENTREQUIRED_B_23_3_OFFSET UNITYSDK_OFFSET(0x1DE87AD0)
#define MIHOYO_SDK_PC_OS_AGEGATEPAYMANAGER_SHOWPARENTCONSENTREQUIRED_B_23_1_OFFSET UNITYSDK_OFFSET(0x1DE87B60)
#define MIHOYO_SDK_PC_OS_AGEGATEPAYMANAGER_SHOWPARENTCONSENTPENDING_B_24_0_OFFSET UNITYSDK_OFFSET(0x1DE87CD0)
#define MIHOYO_SDK_PC_OS_AGEGATEPAYMANAGER_SHOWPARENTCONSENTPENDING_B_24_2_OFFSET UNITYSDK_OFFSET(0x1DE87DD0)
#define MIHOYO_SDK_PC_OS_AGEGATEPAYMANAGER_SHOWPARENTCONSENTPENDING_B_24_1_OFFSET UNITYSDK_OFFSET(0x1DE87E10)
#define MIHOYO_SDK_PC_OS_AGEGATEPAYMANAGER_SHOWPARENTCONSENTDETAILS_B_25_0_OFFSET UNITYSDK_OFFSET(0x1DE87FF0)
#define MIHOYO_SDK_PC_OS_AGEGATEPAYMANAGER_SHOWPARENTDENY_B_26_0_OFFSET UNITYSDK_OFFSET(0x1DE88090)
#define MIHOYO_SDK_PC_OS_AGEGATEPAYMANAGER_SHOWPARENTDENY_B_26_2_OFFSET UNITYSDK_OFFSET(0x1DE88110)
#define MIHOYO_SDK_PC_OS_AGEGATEPAYMANAGER_SHOWPARENTDENY_B_26_1_OFFSET UNITYSDK_OFFSET(0x1DE88150)
#define MIHOYO_SDK_PC_OS_AGEGATEPAYMANAGER_SHOWPARENTDENY_B_27_0_OFFSET UNITYSDK_OFFSET(0x1DE88320)
#define MIHOYO_SDK_PC_OS_AGEGATEPAYMANAGER_SHOWBRPAYMENTBLOCKED_B_28_0_OFFSET UNITYSDK_OFFSET(0x1DE883E0)
#define MIHOYO_SDK_PC_OS_AGEGATEPAYMANAGER_SHOWBRADULTAGEASSURANCE_B_29_0_OFFSET UNITYSDK_OFFSET(0x1DE88400)

namespace MiHoYo::SDK::PC::OS {
namespace offsets {
struct AgeGatePayManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8552u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_hintMessage = 0x10u;
    static constexpr ::std::size_t kField_onCancel = 0x18u;
    static constexpr ::std::size_t kField_hideAgeAssuranceDialog = 0x20u;
    static constexpr ::std::size_t kField_parentalConsentRequiredDialog = 0x28u;
    static constexpr ::std::size_t kField_parentConsenDetailsDialog = 0x30u;
    static constexpr ::std::size_t kField_onFail = 0x38u;
    static constexpr ::std::size_t kField_payload = 0x40u;
    static constexpr ::std::size_t kField_ticket = 0x48u;
    static constexpr ::std::size_t kField_hideAgeAppealDialog = 0x50u;
    static constexpr ::std::size_t kField_parentalConsentPendingDialog = 0x58u;
    static constexpr ::std::size_t kField_type = 0x60u;
    static constexpr ::std::size_t kField_parentDenyDialog = 0x68u;
    static constexpr ::std::size_t kField_defaultCoolDown = 0x70u;
    static constexpr ::std::uint32_t kStatic__instance = 0x4E9E0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DE85030u;
    static constexpr ::std::uintptr_t kRva_get_Instance = 0x1DE84FC0u;
    static constexpr ::std::uintptr_t kRva_get_RSAKey = 0x1DE85040u;
    static constexpr ::std::uintptr_t kRva_CheckIsAgeGatePayError = 0x1DE850F0u;
    static constexpr ::std::uintptr_t kRva_Reset = 0x1DE85290u;
    static constexpr ::std::uintptr_t kRva_ExtractAgeGateFieldsFromHeaders = 0x1DE852C0u;
    static constexpr ::std::uintptr_t kRva_TryParsePayload = 0x1DE85550u;
    static constexpr ::std::uintptr_t kRva_CloseAll = 0x1DE85DC0u;
    static constexpr ::std::uintptr_t kRva_ShowParentConsentRequired = 0x1DE86060u;
    static constexpr ::std::uintptr_t kRva_ShowParentConsentPending = 0x1DE86350u;
    static constexpr ::std::uintptr_t kRva_ShowParentConsentDetails = 0x1DE86580u;
    static constexpr ::std::uintptr_t kRva_ShowParentDeny = 0x1DE86730u;
    static constexpr ::std::uintptr_t kRva_ShowParentDeny_2 = 0x1DE85B20u;
    static constexpr ::std::uintptr_t kRva_ShowBrPaymentBlocked = 0x1DE85CA0u;
    static constexpr ::std::uintptr_t kRva_ShowBrAdultAgeAssurance = 0x1DE85D30u;
    static constexpr ::std::uintptr_t kRva_SendParentEmail = 0x1DE86950u;
    static constexpr ::std::uintptr_t kRva_RequestParentConsent = 0x1DE86A60u;
    static constexpr ::std::uintptr_t kRva_ParentConsentCallback = 0x1DE86BC0u;
    static constexpr ::std::uintptr_t kRva_ParentConsentDenyCallback = 0x1DE87260u;
    static constexpr ::std::uintptr_t kRva_TryLoadTicket = 0x1DE85A80u;
    static constexpr ::std::uintptr_t kRva_TryUpdateTicket = 0x1DE87560u;
    static constexpr ::std::uintptr_t kRva_GetReportBody = 0x1DE86290u;
    static constexpr ::std::uintptr_t kRva_m_ShowParentConsentRequired_b_u_23_0 = 0x1DE87780u;
    static constexpr ::std::uintptr_t kRva_m_ShowParentConsentRequired_b_u_23_3 = 0x1DE87AD0u;
    static constexpr ::std::uintptr_t kRva_m_ShowParentConsentRequired_b_u_23_1 = 0x1DE87B60u;
    static constexpr ::std::uintptr_t kRva_m_ShowParentConsentPending_b_u_24_0 = 0x1DE87CD0u;
    static constexpr ::std::uintptr_t kRva_m_ShowParentConsentPending_b_u_24_2 = 0x1DE87DD0u;
    static constexpr ::std::uintptr_t kRva_m_ShowParentConsentPending_b_u_24_1 = 0x1DE87E10u;
    static constexpr ::std::uintptr_t kRva_m_ShowParentConsentDetails_b_u_25_0 = 0x1DE87FF0u;
    static constexpr ::std::uintptr_t kRva_m_ShowParentDeny_b_u_26_0 = 0x1DE88090u;
    static constexpr ::std::uintptr_t kRva_m_ShowParentDeny_b_u_26_2 = 0x1DE88110u;
    static constexpr ::std::uintptr_t kRva_m_ShowParentDeny_b_u_26_1 = 0x1DE88150u;
    static constexpr ::std::uintptr_t kRva_m_ShowParentDeny_b_u_27_0 = 0x1DE88320u;
    static constexpr ::std::uintptr_t kRva_m_ShowBrPaymentBlocked_b_u_28_0 = 0x1DE883E0u;
    static constexpr ::std::uintptr_t kRva_m_ShowBrAdultAgeAssurance_b_u_29_0 = 0x1DE88400u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AgeGatePayManager_TypeDefinitionIndex = 8552u;
#pragma pack(push, 1)
class AgeGatePayManager : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass23_0 = ::MiHoYo::SDK::PC::OS::AgeGatePayManager__u_u_c_u_DisplayClass23_0;
    using u_u_c_u_DisplayClass30_0 = ::MiHoYo::SDK::PC::OS::AgeGatePayManager__u_u_c_u_DisplayClass30_0;
    using u_u_c_u_DisplayClass31_0 = ::MiHoYo::SDK::PC::OS::AgeGatePayManager__u_u_c_u_DisplayClass31_0;
    using u_u_c_u_DisplayClass35_0 = ::MiHoYo::SDK::PC::OS::AgeGatePayManager__u_u_c_u_DisplayClass35_0;
    ::System::String* hintMessage; // 0x10
    ::Il2CppObject* onCancel; // 0x18
    ::System::Action* hideAgeAssuranceDialog; // 0x20
    ::MiHoYo::SDK::UI::OS::IWinAgeGateParentalConsentDialog* parentalConsentRequiredDialog; // 0x28
    ::MiHoYo::SDK::UI::OS::IWinAgeGateParentalConsentDetailsDialog* parentConsenDetailsDialog; // 0x30
    ::System::Action* onFail; // 0x38
    ::System::String* payload; // 0x40
    ::System::String* ticket; // 0x48
    ::System::Action* hideAgeAppealDialog; // 0x50
    ::MiHoYo::SDK::UI::OS::IWinAgeGateParentalConsentSentDialog* parentalConsentPendingDialog; // 0x58
    ::System::String* type; // 0x60
    ::MiHoYo::SDK::UI::OS::IWinAgeGateParentalDenyDialog* parentDenyDialog; // 0x68
    ::System::Int32 defaultCoolDown; // 0x70
    ::std::uint8_t _tail_pad_0x74[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::PC::OS::AgeGatePayManager** StaticGet__instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::PC::OS::AgeGatePayManager**>(::Il2CppClass::GetStaticFieldFromIndex(AgeGatePayManager_TypeDefinitionIndex, 0x4E9E0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DE85030u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_AGEGATEPAYMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_AGEGATEPAYMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Instance = ::MiHoYo::SDK::PC::OS::AgeGatePayManager* (*)(const ::MethodInfo*);
    struct Hook_get_Instance { static constexpr ::std::uintptr_t rva = 0x1DE84FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Instance"; using Fn = Fn_get_Instance; };
    static ::MiHoYo::SDK::PC::OS::AgeGatePayManager* get_Instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_AGEGATEPAYMANAGER_GET_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::PC::OS::AgeGatePayManager* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_AGEGATEPAYMANAGER_GET_INSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_RSAKey = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_get_RSAKey { static constexpr ::std::uintptr_t rva = 0x1DE85040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RSAKey"; using Fn = Fn_get_RSAKey; };
    static ::System::String* get_RSAKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_AGEGATEPAYMANAGER_GET_RSAKEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_AGEGATEPAYMANAGER_GET_RSAKEY_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_CheckIsAgeGatePayError = ::System::Boolean (*)(void*, ::System::Int32, ::Il2CppDictionary<::System::String*, ::System::String*>*, const ::MethodInfo*);
    struct Hook_CheckIsAgeGatePayError { static constexpr ::std::uintptr_t rva = 0x1DE850F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckIsAgeGatePayError"; using Fn = Fn_CheckIsAgeGatePayError; };
    ::System::Boolean CheckIsAgeGatePayError(::System::Int32 a1, ::Il2CppDictionary<::System::String*, ::System::String*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_AGEGATEPAYMANAGER_CHECKISAGEGATEPAYERROR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::Il2CppDictionary<::System::String*, ::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_AGEGATEPAYMANAGER_CHECKISAGEGATEPAYERROR_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0x1DE85290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_AGEGATEPAYMANAGER_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_AGEGATEPAYMANAGER_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ExtractAgeGateFieldsFromHeaders = ::System::Void (*)(void*, ::Il2CppDictionary<::System::String*, ::System::String*>*, const ::MethodInfo*);
    struct Hook_ExtractAgeGateFieldsFromHeaders { static constexpr ::std::uintptr_t rva = 0x1DE852C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExtractAgeGateFieldsFromHeaders"; using Fn = Fn_ExtractAgeGateFieldsFromHeaders; };
    ::System::Void ExtractAgeGateFieldsFromHeaders(::Il2CppDictionary<::System::String*, ::System::String*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_AGEGATEPAYMANAGER_EXTRACTAGEGATEFIELDSFROMHEADERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::String*, ::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_AGEGATEPAYMANAGER_EXTRACTAGEGATEFIELDSFROMHEADERS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryParsePayload = ::System::Void (*)(void*, ::System::Int32, ::Il2CppDictionary<::System::String*, ::System::String*>*, ::System::String*, ::Il2CppObject*, ::System::Action*, const ::MethodInfo*);
    struct Hook_TryParsePayload { static constexpr ::std::uintptr_t rva = 0x1DE85550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryParsePayload"; using Fn = Fn_TryParsePayload; };
    ::System::Void TryParsePayload(::System::Int32 a1, ::Il2CppDictionary<::System::String*, ::System::String*>* a2, ::System::String* a3, ::Il2CppObject* a4, ::System::Action* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_AGEGATEPAYMANAGER_TRYPARSEPAYLOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppDictionary<::System::String*, ::System::String*>*, ::System::String*, ::Il2CppObject*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_AGEGATEPAYMANAGER_TRYPARSEPAYLOAD_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_CloseAll = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CloseAll { static constexpr ::std::uintptr_t rva = 0x1DE85DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CloseAll"; using Fn = Fn_CloseAll; };
    ::System::Void CloseAll(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_AGEGATEPAYMANAGER_CLOSEALL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_AGEGATEPAYMANAGER_CLOSEALL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowParentConsentRequired = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ShowParentConsentRequired { static constexpr ::std::uintptr_t rva = 0x1DE86060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowParentConsentRequired"; using Fn = Fn_ShowParentConsentRequired; };
    ::System::Void ShowParentConsentRequired(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_AGEGATEPAYMANAGER_SHOWPARENTCONSENTREQUIRED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_AGEGATEPAYMANAGER_SHOWPARENTCONSENTREQUIRED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowParentConsentPending = ::System::Void (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ShowParentConsentPending { static constexpr ::std::uintptr_t rva = 0x1DE86350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowParentConsentPending"; using Fn = Fn_ShowParentConsentPending; };
    ::System::Void ShowParentConsentPending(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_AGEGATEPAYMANAGER_SHOWPARENTCONSENTPENDING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_AGEGATEPAYMANAGER_SHOWPARENTCONSENTPENDING_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ShowParentConsentDetails = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ShowParentConsentDetails { static constexpr ::std::uintptr_t rva = 0x1DE86580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowParentConsentDetails"; using Fn = Fn_ShowParentConsentDetails; };
    ::System::Void ShowParentConsentDetails(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_AGEGATEPAYMANAGER_SHOWPARENTCONSENTDETAILS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_AGEGATEPAYMANAGER_SHOWPARENTCONSENTDETAILS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowParentDeny = ::System::Void (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ShowParentDeny { static constexpr ::std::uintptr_t rva = 0x1DE86730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowParentDeny"; using Fn = Fn_ShowParentDeny; };
    ::System::Void ShowParentDeny(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_AGEGATEPAYMANAGER_SHOWPARENTDENY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_AGEGATEPAYMANAGER_SHOWPARENTDENY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ShowParentDeny_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ShowParentDeny_2 { static constexpr ::std::uintptr_t rva = 0x1DE85B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowParentDeny"; using Fn = Fn_ShowParentDeny_2; };
    ::System::Void ShowParentDeny_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_AGEGATEPAYMANAGER_SHOWPARENTDENY_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_AGEGATEPAYMANAGER_SHOWPARENTDENY_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowBrPaymentBlocked = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ShowBrPaymentBlocked { static constexpr ::std::uintptr_t rva = 0x1DE85CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowBrPaymentBlocked"; using Fn = Fn_ShowBrPaymentBlocked; };
    ::System::Void ShowBrPaymentBlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_AGEGATEPAYMANAGER_SHOWBRPAYMENTBLOCKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_AGEGATEPAYMANAGER_SHOWBRPAYMENTBLOCKED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowBrAdultAgeAssurance = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ShowBrAdultAgeAssurance { static constexpr ::std::uintptr_t rva = 0x1DE85D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowBrAdultAgeAssurance"; using Fn = Fn_ShowBrAdultAgeAssurance; };
    ::System::Void ShowBrAdultAgeAssurance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_AGEGATEPAYMANAGER_SHOWBRADULTAGEASSURANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_AGEGATEPAYMANAGER_SHOWBRADULTAGEASSURANCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SendParentEmail = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_SendParentEmail { static constexpr ::std::uintptr_t rva = 0x1DE86950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendParentEmail"; using Fn = Fn_SendParentEmail; };
    ::System::Void SendParentEmail(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_AGEGATEPAYMANAGER_SENDPARENTEMAIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_AGEGATEPAYMANAGER_SENDPARENTEMAIL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RequestParentConsent = ::System::Void (*)(void*, ::System::Int32, ::System::Action*, const ::MethodInfo*);
    struct Hook_RequestParentConsent { static constexpr ::std::uintptr_t rva = 0x1DE86A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestParentConsent"; using Fn = Fn_RequestParentConsent; };
    ::System::Void RequestParentConsent(::System::Int32 a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_AGEGATEPAYMANAGER_REQUESTPARENTCONSENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_AGEGATEPAYMANAGER_REQUESTPARENTCONSENT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ParentConsentCallback = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModelEx*, const ::MethodInfo*);
    struct Hook_ParentConsentCallback { static constexpr ::std::uintptr_t rva = 0x1DE86BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParentConsentCallback"; using Fn = Fn_ParentConsentCallback; };
    ::System::Void ParentConsentCallback(::MiHoYo::SDK::NetworkResponseModelEx* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_AGEGATEPAYMANAGER_PARENTCONSENTCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModelEx*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_AGEGATEPAYMANAGER_PARENTCONSENTCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ParentConsentDenyCallback = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModelEx*, const ::MethodInfo*);
    struct Hook_ParentConsentDenyCallback { static constexpr ::std::uintptr_t rva = 0x1DE87260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParentConsentDenyCallback"; using Fn = Fn_ParentConsentDenyCallback; };
    ::System::Void ParentConsentDenyCallback(::MiHoYo::SDK::NetworkResponseModelEx* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_AGEGATEPAYMANAGER_PARENTCONSENTDENYCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModelEx*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_AGEGATEPAYMANAGER_PARENTCONSENTDENYCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryLoadTicket = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_TryLoadTicket { static constexpr ::std::uintptr_t rva = 0x1DE85A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryLoadTicket"; using Fn = Fn_TryLoadTicket; };
    ::System::Void TryLoadTicket(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_AGEGATEPAYMANAGER_TRYLOADTICKET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_AGEGATEPAYMANAGER_TRYLOADTICKET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryUpdateTicket = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_TryUpdateTicket { static constexpr ::std::uintptr_t rva = 0x1DE87560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryUpdateTicket"; using Fn = Fn_TryUpdateTicket; };
    ::System::Void TryUpdateTicket(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_AGEGATEPAYMANAGER_TRYUPDATETICKET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_AGEGATEPAYMANAGER_TRYUPDATETICKET_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetReportBody = ::MiHoYo::SDK::JSONObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetReportBody { static constexpr ::std::uintptr_t rva = 0x1DE86290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetReportBody"; using Fn = Fn_GetReportBody; };
    ::MiHoYo::SDK::JSONObject* GetReportBody(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_AGEGATEPAYMANAGER_GETREPORTBODY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::JSONObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_AGEGATEPAYMANAGER_GETREPORTBODY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowParentConsentRequired_b_u_23_0 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_ShowParentConsentRequired_b_u_23_0 { static constexpr ::std::uintptr_t rva = 0x1DE87780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowParentConsentRequired>b__23_0"; using Fn = Fn_m_ShowParentConsentRequired_b_u_23_0; };
    ::System::Void m_ShowParentConsentRequired_b_u_23_0(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_AGEGATEPAYMANAGER_SHOWPARENTCONSENTREQUIRED_B_23_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_AGEGATEPAYMANAGER_SHOWPARENTCONSENTREQUIRED_B_23_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ShowParentConsentRequired_b_u_23_3 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowParentConsentRequired_b_u_23_3 { static constexpr ::std::uintptr_t rva = 0x1DE87AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowParentConsentRequired>b__23_3"; using Fn = Fn_m_ShowParentConsentRequired_b_u_23_3; };
    ::System::Void m_ShowParentConsentRequired_b_u_23_3(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_AGEGATEPAYMANAGER_SHOWPARENTCONSENTREQUIRED_B_23_3_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_AGEGATEPAYMANAGER_SHOWPARENTCONSENTREQUIRED_B_23_3_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowParentConsentRequired_b_u_23_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowParentConsentRequired_b_u_23_1 { static constexpr ::std::uintptr_t rva = 0x1DE87B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowParentConsentRequired>b__23_1"; using Fn = Fn_m_ShowParentConsentRequired_b_u_23_1; };
    ::System::Void m_ShowParentConsentRequired_b_u_23_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_AGEGATEPAYMANAGER_SHOWPARENTCONSENTREQUIRED_B_23_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_AGEGATEPAYMANAGER_SHOWPARENTCONSENTREQUIRED_B_23_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowParentConsentPending_b_u_24_0 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_ShowParentConsentPending_b_u_24_0 { static constexpr ::std::uintptr_t rva = 0x1DE87CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowParentConsentPending>b__24_0"; using Fn = Fn_m_ShowParentConsentPending_b_u_24_0; };
    ::System::Void m_ShowParentConsentPending_b_u_24_0(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_AGEGATEPAYMANAGER_SHOWPARENTCONSENTPENDING_B_24_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_AGEGATEPAYMANAGER_SHOWPARENTCONSENTPENDING_B_24_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ShowParentConsentPending_b_u_24_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowParentConsentPending_b_u_24_2 { static constexpr ::std::uintptr_t rva = 0x1DE87DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowParentConsentPending>b__24_2"; using Fn = Fn_m_ShowParentConsentPending_b_u_24_2; };
    ::System::Void m_ShowParentConsentPending_b_u_24_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_AGEGATEPAYMANAGER_SHOWPARENTCONSENTPENDING_B_24_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_AGEGATEPAYMANAGER_SHOWPARENTCONSENTPENDING_B_24_2_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowParentConsentPending_b_u_24_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowParentConsentPending_b_u_24_1 { static constexpr ::std::uintptr_t rva = 0x1DE87E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowParentConsentPending>b__24_1"; using Fn = Fn_m_ShowParentConsentPending_b_u_24_1; };
    ::System::Void m_ShowParentConsentPending_b_u_24_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_AGEGATEPAYMANAGER_SHOWPARENTCONSENTPENDING_B_24_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_AGEGATEPAYMANAGER_SHOWPARENTCONSENTPENDING_B_24_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowParentConsentDetails_b_u_25_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowParentConsentDetails_b_u_25_0 { static constexpr ::std::uintptr_t rva = 0x1DE87FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowParentConsentDetails>b__25_0"; using Fn = Fn_m_ShowParentConsentDetails_b_u_25_0; };
    ::System::Void m_ShowParentConsentDetails_b_u_25_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_AGEGATEPAYMANAGER_SHOWPARENTCONSENTDETAILS_B_25_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_AGEGATEPAYMANAGER_SHOWPARENTCONSENTDETAILS_B_25_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowParentDeny_b_u_26_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowParentDeny_b_u_26_0 { static constexpr ::std::uintptr_t rva = 0x1DE88090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowParentDeny>b__26_0"; using Fn = Fn_m_ShowParentDeny_b_u_26_0; };
    ::System::Void m_ShowParentDeny_b_u_26_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_AGEGATEPAYMANAGER_SHOWPARENTDENY_B_26_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_AGEGATEPAYMANAGER_SHOWPARENTDENY_B_26_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowParentDeny_b_u_26_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowParentDeny_b_u_26_2 { static constexpr ::std::uintptr_t rva = 0x1DE88110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowParentDeny>b__26_2"; using Fn = Fn_m_ShowParentDeny_b_u_26_2; };
    ::System::Void m_ShowParentDeny_b_u_26_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_AGEGATEPAYMANAGER_SHOWPARENTDENY_B_26_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_AGEGATEPAYMANAGER_SHOWPARENTDENY_B_26_2_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowParentDeny_b_u_26_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowParentDeny_b_u_26_1 { static constexpr ::std::uintptr_t rva = 0x1DE88150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowParentDeny>b__26_1"; using Fn = Fn_m_ShowParentDeny_b_u_26_1; };
    ::System::Void m_ShowParentDeny_b_u_26_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_AGEGATEPAYMANAGER_SHOWPARENTDENY_B_26_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_AGEGATEPAYMANAGER_SHOWPARENTDENY_B_26_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowParentDeny_b_u_27_0 = ::System::Void (*)(void*, ::MiHoYo::SDK::Alert__AlertResult, const ::MethodInfo*);
    struct Hook_m_ShowParentDeny_b_u_27_0 { static constexpr ::std::uintptr_t rva = 0x1DE88320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowParentDeny>b__27_0"; using Fn = Fn_m_ShowParentDeny_b_u_27_0; };
    ::System::Void m_ShowParentDeny_b_u_27_0(::MiHoYo::SDK::Alert__AlertResult a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_AGEGATEPAYMANAGER_SHOWPARENTDENY_B_27_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::Alert__AlertResult, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_AGEGATEPAYMANAGER_SHOWPARENTDENY_B_27_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ShowBrPaymentBlocked_b_u_28_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowBrPaymentBlocked_b_u_28_0 { static constexpr ::std::uintptr_t rva = 0x1DE883E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowBrPaymentBlocked>b__28_0"; using Fn = Fn_m_ShowBrPaymentBlocked_b_u_28_0; };
    ::System::Void m_ShowBrPaymentBlocked_b_u_28_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_AGEGATEPAYMANAGER_SHOWBRPAYMENTBLOCKED_B_28_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_AGEGATEPAYMANAGER_SHOWBRPAYMENTBLOCKED_B_28_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowBrAdultAgeAssurance_b_u_29_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowBrAdultAgeAssurance_b_u_29_0 { static constexpr ::std::uintptr_t rva = 0x1DE88400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowBrAdultAgeAssurance>b__29_0"; using Fn = Fn_m_ShowBrAdultAgeAssurance_b_u_29_0; };
    ::System::Void m_ShowBrAdultAgeAssurance_b_u_29_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_AGEGATEPAYMANAGER_SHOWBRADULTAGEASSURANCE_B_29_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_AGEGATEPAYMANAGER_SHOWBRADULTAGEASSURANCE_B_29_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AgeGatePayManager) == 0x78, "AgeGatePayManager size mismatch");
static_assert(offsetof(AgeGatePayManager, hintMessage) == 0x10, "AgeGatePayManager.hintMessage offset mismatch");
static_assert(offsetof(AgeGatePayManager, onCancel) == 0x18, "AgeGatePayManager.onCancel offset mismatch");
static_assert(offsetof(AgeGatePayManager, hideAgeAssuranceDialog) == 0x20, "AgeGatePayManager.hideAgeAssuranceDialog offset mismatch");
static_assert(offsetof(AgeGatePayManager, parentalConsentRequiredDialog) == 0x28, "AgeGatePayManager.parentalConsentRequiredDialog offset mismatch");
static_assert(offsetof(AgeGatePayManager, parentConsenDetailsDialog) == 0x30, "AgeGatePayManager.parentConsenDetailsDialog offset mismatch");
static_assert(offsetof(AgeGatePayManager, onFail) == 0x38, "AgeGatePayManager.onFail offset mismatch");
static_assert(offsetof(AgeGatePayManager, payload) == 0x40, "AgeGatePayManager.payload offset mismatch");
static_assert(offsetof(AgeGatePayManager, ticket) == 0x48, "AgeGatePayManager.ticket offset mismatch");
static_assert(offsetof(AgeGatePayManager, hideAgeAppealDialog) == 0x50, "AgeGatePayManager.hideAgeAppealDialog offset mismatch");
static_assert(offsetof(AgeGatePayManager, parentalConsentPendingDialog) == 0x58, "AgeGatePayManager.parentalConsentPendingDialog offset mismatch");
static_assert(offsetof(AgeGatePayManager, type) == 0x60, "AgeGatePayManager.type offset mismatch");
static_assert(offsetof(AgeGatePayManager, parentDenyDialog) == 0x68, "AgeGatePayManager.parentDenyDialog offset mismatch");
static_assert(offsetof(AgeGatePayManager, defaultCoolDown) == 0x70, "AgeGatePayManager.defaultCoolDown offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PC::OS
