#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/no/NotifyType.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pr/ProgressID.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define EDIKPOPFJCM_CTOR_OFFSET UNITYSDK_OFFSET(0x15D074C0)
#define EDIKPOPFJCM_GETTYPENAME_OFFSET UNITYSDK_OFFSET(0x15D072A0)
#define EDIKPOPFJCM_GET_ID_OFFSET UNITYSDK_OFFSET(0x15D07310)
#define EDIKPOPFJCM_SET_ID_OFFSET UNITYSDK_OFFSET(0x15D07320)
#define EDIKPOPFJCM_CHMFHIFJJDO_OFFSET UNITYSDK_OFFSET(0x15D07330)
#define EDIKPOPFJCM_GET_ROOTQUEUE_OFFSET UNITYSDK_OFFSET(0x15D07340)
#define EDIKPOPFJCM_GET_ACTIONSYSTEM_OFFSET UNITYSDK_OFFSET(0x15D07350)
#define EDIKPOPFJCM_GET_TOTALCOUNT_OFFSET UNITYSDK_OFFSET(0x15D07360)
#define EDIKPOPFJCM_SET_TOTALCOUNT_OFFSET UNITYSDK_OFFSET(0x15D07370)
#define EDIKPOPFJCM_GET_SUCCESSCOUNT_OFFSET UNITYSDK_OFFSET(0x15D07380)
#define EDIKPOPFJCM_SET_SUCCESSCOUNT_OFFSET UNITYSDK_OFFSET(0x15D07390)
#define EDIKPOPFJCM_GET_FAILURECOUNT_OFFSET UNITYSDK_OFFSET(0x15D073A0)
#define EDIKPOPFJCM_SET_FAILURECOUNT_OFFSET UNITYSDK_OFFSET(0x15D073B0)
#define EDIKPOPFJCM_GET_FINISHCOUNT_OFFSET UNITYSDK_OFFSET(0x15D073C0)
#define EDIKPOPFJCM_SET_FINISHCOUNT_OFFSET UNITYSDK_OFFSET(0x15D073D0)
#define EDIKPOPFJCM_GET_ONSTARTING_OFFSET UNITYSDK_OFFSET(0x15D073E0)
#define EDIKPOPFJCM_SET_ONSTARTING_OFFSET UNITYSDK_OFFSET(0x15D073F0)
#define EDIKPOPFJCM_GET_ONSUCCEED_OFFSET UNITYSDK_OFFSET(0x15D07400)
#define EDIKPOPFJCM_SET_ONSUCCEED_OFFSET UNITYSDK_OFFSET(0x15D07410)
#define EDIKPOPFJCM_GET_ONFAILED_OFFSET UNITYSDK_OFFSET(0x15D07420)
#define EDIKPOPFJCM_SET_ONFAILED_OFFSET UNITYSDK_OFFSET(0x15D07430)
#define EDIKPOPFJCM_GET_ONFINISH_OFFSET UNITYSDK_OFFSET(0x15D07440)
#define EDIKPOPFJCM_SET_ONFINISH_OFFSET UNITYSDK_OFFSET(0x15D07450)
#define EDIKPOPFJCM_GET_ONITEMSTARTING_OFFSET UNITYSDK_OFFSET(0x15D07460)
#define EDIKPOPFJCM_SET_ONITEMSTARTING_OFFSET UNITYSDK_OFFSET(0x15D07470)
#define EDIKPOPFJCM_GET_ONITEMSUCCEED_OFFSET UNITYSDK_OFFSET(0x15D07480)
#define EDIKPOPFJCM_SET_ONITEMSUCCEED_OFFSET UNITYSDK_OFFSET(0x15D07490)
#define EDIKPOPFJCM_GET_ONITEMFAILED_OFFSET UNITYSDK_OFFSET(0x15D074A0)
#define EDIKPOPFJCM_SET_ONITEMFAILED_OFFSET UNITYSDK_OFFSET(0x15D074B0)
#define EDIKPOPFJCM_FIPDBFMPEKH_OFFSET UNITYSDK_OFFSET(0x15D07670)
#define EDIKPOPFJCM_EXECUTE_OFFSET UNITYSDK_OFFSET(0x15D078B0)
#define EDIKPOPFJCM_OGBECCFABIP_OFFSET UNITYSDK_OFFSET(0x15D08E20)
#define EDIKPOPFJCM_LCAMBEMBCBB_OFFSET UNITYSDK_OFFSET(0x15D08B90)
#define EDIKPOPFJCM_PHIDJEINBFH_OFFSET UNITYSDK_OFFSET(0x15D08E90)
#define EDIKPOPFJCM_DOFAILED_OFFSET UNITYSDK_OFFSET(0x15D08FB0)
#define EDIKPOPFJCM_DOSUCCEED_OFFSET UNITYSDK_OFFSET(0x15D08A20)
#define EDIKPOPFJCM_UPDATEPROGRESS_OFFSET UNITYSDK_OFFSET(0x15D092F0)
#define EDIKPOPFJCM_HOGLGBBBFJM_OFFSET UNITYSDK_OFFSET(0x15D09150)
#define EDIKPOPFJCM_GGGPEKKMBHP_OFFSET UNITYSDK_OFFSET(0x15D09350)

namespace offsets {
struct EDIKPOPFJCM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61963u;
    static constexpr ::std::size_t kSize = 0xC8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_OnFinish_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_OnItemStarting_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_OnFailed_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_HLPMFMHBAMP = 0x28u;
    static constexpr ::std::size_t kField_EMKBAECEJEP = 0x30u;
    static constexpr ::std::size_t kField_AALBFNGDCGI = 0x38u;
    static constexpr ::std::size_t kField_m_OnItemFailed_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_FEICCPBBIHG = 0x48u;
    static constexpr ::std::size_t kField_m_OnStarting_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_MNFCECOFEHK = 0x58u;
    static constexpr ::std::size_t kField_m_OnItemSucceed_k_u_BackingField = 0x60u;
    static constexpr ::std::size_t kField_MIPPNCGOJNM = 0x68u;
    static constexpr ::std::size_t kField_m_OnSucceed_k_u_BackingField = 0x70u;
    static constexpr ::std::size_t kField_EMPDPJLAHHG = 0x78u;
    static constexpr ::std::size_t kField_BBMGOLIHLMD = 0x88u;
    static constexpr ::std::size_t kField_DFIHEOOHNPO = 0x8Cu;
    static constexpr ::std::size_t kField_m_SuccessCount_k_u_BackingField = 0x90u;
    static constexpr ::std::size_t kField_EFLEIEELLLI = 0x94u;
    static constexpr ::std::size_t kField_LDGJHAPDMLM = 0x95u;
    static constexpr ::std::size_t kField_m_FinishCount_k_u_BackingField = 0x98u;
    static constexpr ::std::size_t kField_IKMIGDGILIB = 0x9Cu;
    static constexpr ::std::size_t kField_m_FailureCount_k_u_BackingField = 0xA0u;
    static constexpr ::std::size_t kField_OFFMEOODAED = 0xA8u;
    static constexpr ::std::size_t kField_AMGIJIELHFI = 0xB8u;
    static constexpr ::std::size_t kField_m_TotalCount_k_u_BackingField = 0xC0u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0xC4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x15D074C0u;
    static constexpr ::std::uintptr_t kRva_GetTypeName = 0x15D072A0u;
    static constexpr int kSlot_GetTypeName = 27;
    static constexpr ::std::uintptr_t kRva_get_ID = 0x15D07310u;
    static constexpr int kSlot_get_ID = 4;
    static constexpr ::std::uintptr_t kRva_set_ID = 0x15D07320u;
    static constexpr ::std::uintptr_t kRva_CHMFHIFJJDO = 0x15D07330u;
    static constexpr ::std::uintptr_t kRva_get_RootQueue = 0x15D07340u;
    static constexpr int kSlot_get_RootQueue = 5;
    static constexpr ::std::uintptr_t kRva_get_ActionSystem = 0x15D07350u;
    static constexpr int kSlot_get_ActionSystem = 6;
    static constexpr ::std::uintptr_t kRva_get_TotalCount = 0x15D07360u;
    static constexpr int kSlot_get_TotalCount = 7;
    static constexpr ::std::uintptr_t kRva_set_TotalCount = 0x15D07370u;
    static constexpr ::std::uintptr_t kRva_get_SuccessCount = 0x15D07380u;
    static constexpr int kSlot_get_SuccessCount = 8;
    static constexpr ::std::uintptr_t kRva_set_SuccessCount = 0x15D07390u;
    static constexpr ::std::uintptr_t kRva_get_FailureCount = 0x15D073A0u;
    static constexpr int kSlot_get_FailureCount = 9;
    static constexpr ::std::uintptr_t kRva_set_FailureCount = 0x15D073B0u;
    static constexpr ::std::uintptr_t kRva_get_FinishCount = 0x15D073C0u;
    static constexpr int kSlot_get_FinishCount = 10;
    static constexpr ::std::uintptr_t kRva_set_FinishCount = 0x15D073D0u;
    static constexpr ::std::uintptr_t kRva_get_OnStarting = 0x15D073E0u;
    static constexpr int kSlot_get_OnStarting = 11;
    static constexpr ::std::uintptr_t kRva_set_OnStarting = 0x15D073F0u;
    static constexpr int kSlot_set_OnStarting = 12;
    static constexpr ::std::uintptr_t kRva_get_OnSucceed = 0x15D07400u;
    static constexpr int kSlot_get_OnSucceed = 13;
    static constexpr ::std::uintptr_t kRva_set_OnSucceed = 0x15D07410u;
    static constexpr int kSlot_set_OnSucceed = 14;
    static constexpr ::std::uintptr_t kRva_get_OnFailed = 0x15D07420u;
    static constexpr int kSlot_get_OnFailed = 15;
    static constexpr ::std::uintptr_t kRva_set_OnFailed = 0x15D07430u;
    static constexpr int kSlot_set_OnFailed = 16;
    static constexpr ::std::uintptr_t kRva_get_OnFinish = 0x15D07440u;
    static constexpr int kSlot_get_OnFinish = 17;
    static constexpr ::std::uintptr_t kRva_set_OnFinish = 0x15D07450u;
    static constexpr int kSlot_set_OnFinish = 18;
    static constexpr ::std::uintptr_t kRva_get_OnItemStarting = 0x15D07460u;
    static constexpr int kSlot_get_OnItemStarting = 19;
    static constexpr ::std::uintptr_t kRva_set_OnItemStarting = 0x15D07470u;
    static constexpr int kSlot_set_OnItemStarting = 20;
    static constexpr ::std::uintptr_t kRva_get_OnItemSucceed = 0x15D07480u;
    static constexpr int kSlot_get_OnItemSucceed = 21;
    static constexpr ::std::uintptr_t kRva_set_OnItemSucceed = 0x15D07490u;
    static constexpr int kSlot_set_OnItemSucceed = 22;
    static constexpr ::std::uintptr_t kRva_get_OnItemFailed = 0x15D074A0u;
    static constexpr int kSlot_get_OnItemFailed = 23;
    static constexpr ::std::uintptr_t kRva_set_OnItemFailed = 0x15D074B0u;
    static constexpr int kSlot_set_OnItemFailed = 24;
    static constexpr ::std::uintptr_t kRva_FIPDBFMPEKH = 0x15D07670u;
    static constexpr ::std::uintptr_t kRva_Execute = 0x15D078B0u;
    static constexpr int kSlot_Execute = 25;
    static constexpr ::std::uintptr_t kRva_OGBECCFABIP = 0x15D08E20u;
    static constexpr ::std::uintptr_t kRva_LCAMBEMBCBB = 0x15D08B90u;
    static constexpr ::std::uintptr_t kRva_PHIDJEINBFH = 0x15D08E90u;
    static constexpr ::std::uintptr_t kRva_DoFailed = 0x15D08FB0u;
    static constexpr int kSlot_DoFailed = 29;
    static constexpr ::std::uintptr_t kRva_DoSucceed = 0x15D08A20u;
    static constexpr int kSlot_DoSucceed = 28;
    static constexpr ::std::uintptr_t kRva_UpdateProgress = 0x15D092F0u;
    static constexpr int kSlot_UpdateProgress = 26;
    static constexpr ::std::uintptr_t kRva_HOGLGBBBFJM = 0x15D09150u;
    static constexpr ::std::uintptr_t kRva_GGGPEKKMBHP = 0x15D09350u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EDIKPOPFJCM_TypeDefinitionIndex = 61963u;
#pragma pack(push, 1)
class EDIKPOPFJCM : public ::Il2CppObject {
public:
    using AMMIOFPNLBF = ::EDIKPOPFJCM__AMMIOFPNLBF;
    ::Il2CppObject* m_OnFinish_k_u_BackingField; // 0x10
    ::Il2CppObject* m_OnItemStarting_k_u_BackingField; // 0x18
    ::Il2CppObject* m_OnFailed_k_u_BackingField; // 0x20
    ::KJHGBANLEIC* HLPMFMHBAMP; // 0x28
    ::System::String* EMKBAECEJEP; // 0x30
    ::Il2CppList<::EDIKPOPFJCM__AMMIOFPNLBF*>* AALBFNGDCGI; // 0x38
    ::Il2CppObject* m_OnItemFailed_k_u_BackingField; // 0x40
    ::EJLIOMPMHHI* FEICCPBBIHG; // 0x48
    ::Il2CppObject* m_OnStarting_k_u_BackingField; // 0x50
    ::System::String* MNFCECOFEHK; // 0x58
    ::Il2CppObject* m_OnItemSucceed_k_u_BackingField; // 0x60
    ::JIAFOPELMJJ* MIPPNCGOJNM; // 0x68
    ::Il2CppObject* m_OnSucceed_k_u_BackingField; // 0x70
    ::RPG::Client::TextID EMPDPJLAHHG; // 0x78
    ::RPG::Client::NotifyType BBMGOLIHLMD; // 0x88
    ::RPG::Client::NotifyType DFIHEOOHNPO; // 0x8C
    ::System::Int32 m_SuccessCount_k_u_BackingField; // 0x90
    ::System::Boolean EFLEIEELLLI; // 0x94
    ::System::Boolean LDGJHAPDMLM; // 0x95
    ::std::uint8_t _pad_0x96[0x2];
    ::System::Int32 m_FinishCount_k_u_BackingField; // 0x98
    ::System::Int32 IKMIGDGILIB; // 0x9C
    ::System::Int32 m_FailureCount_k_u_BackingField; // 0xA0
    ::std::uint8_t _pad_0xA4[0x4];
    ::RPG::Client::TextID OFFMEOODAED; // 0xA8
    ::System::Int64 AMGIJIELHFI; // 0xB8
    ::System::Int32 m_TotalCount_k_u_BackingField; // 0xC0
    ::RPG::Client::ProgressID m_ID_k_u_BackingField; // 0xC4
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::ProgressID, ::EJLIOMPMHHI*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x15D074C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::ProgressID a1, ::EJLIOMPMHHI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDIKPOPFJCM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ProgressID, ::EJLIOMPMHHI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDIKPOPFJCM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetTypeName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTypeName { static constexpr ::std::uintptr_t rva = 0x15D072A0u; static constexpr int slot = 27; static constexpr ::std::string_view name = "GetTypeName"; using Fn = Fn_GetTypeName; };
    ::System::String* GetTypeName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDIKPOPFJCM_GETTYPENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDIKPOPFJCM_GETTYPENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetTypeName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 27);
    }
    using Fn_get_ID = ::RPG::Client::ProgressID (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0x15D07310u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::RPG::Client::ProgressID get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDIKPOPFJCM_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ProgressID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDIKPOPFJCM_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::ProgressID CallVirtual_get_ID() {
        return ::unitysdk::invoke_virtual<::RPG::Client::ProgressID>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_ID = ::System::Void (*)(void*, ::RPG::Client::ProgressID, const ::MethodInfo*);
    struct Hook_set_ID { static constexpr ::std::uintptr_t rva = 0x15D07320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ID"; using Fn = Fn_set_ID; };
    ::System::Void set_ID(::RPG::Client::ProgressID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDIKPOPFJCM_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ProgressID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDIKPOPFJCM_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CHMFHIFJJDO = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_CHMFHIFJJDO { static constexpr ::std::uintptr_t rva = 0x15D07330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CHMFHIFJJDO"; using Fn = Fn_CHMFHIFJJDO; };
    ::System::Int64 CHMFHIFJJDO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDIKPOPFJCM_CHMFHIFJJDO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDIKPOPFJCM_CHMFHIFJJDO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RootQueue = ::EJLIOMPMHHI* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RootQueue { static constexpr ::std::uintptr_t rva = 0x15D07340u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_RootQueue"; using Fn = Fn_get_RootQueue; };
    ::EJLIOMPMHHI* get_RootQueue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDIKPOPFJCM_GET_ROOTQUEUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EJLIOMPMHHI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDIKPOPFJCM_GET_ROOTQUEUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::EJLIOMPMHHI* CallVirtual_get_RootQueue() {
        return ::unitysdk::invoke_virtual<::EJLIOMPMHHI*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_ActionSystem = ::PFKBJGECBDE* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActionSystem { static constexpr ::std::uintptr_t rva = 0x15D07350u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_ActionSystem"; using Fn = Fn_get_ActionSystem; };
    ::PFKBJGECBDE* get_ActionSystem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDIKPOPFJCM_GET_ACTIONSYSTEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PFKBJGECBDE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDIKPOPFJCM_GET_ACTIONSYSTEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::PFKBJGECBDE* CallVirtual_get_ActionSystem() {
        return ::unitysdk::invoke_virtual<::PFKBJGECBDE*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_TotalCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalCount { static constexpr ::std::uintptr_t rva = 0x15D07360u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_TotalCount"; using Fn = Fn_get_TotalCount; };
    ::System::Int32 get_TotalCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDIKPOPFJCM_GET_TOTALCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDIKPOPFJCM_GET_TOTALCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_TotalCount() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_set_TotalCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_TotalCount { static constexpr ::std::uintptr_t rva = 0x15D07370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TotalCount"; using Fn = Fn_set_TotalCount; };
    ::System::Void set_TotalCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDIKPOPFJCM_SET_TOTALCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDIKPOPFJCM_SET_TOTALCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SuccessCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SuccessCount { static constexpr ::std::uintptr_t rva = 0x15D07380u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_SuccessCount"; using Fn = Fn_get_SuccessCount; };
    ::System::Int32 get_SuccessCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDIKPOPFJCM_GET_SUCCESSCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDIKPOPFJCM_GET_SUCCESSCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_SuccessCount() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_set_SuccessCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_SuccessCount { static constexpr ::std::uintptr_t rva = 0x15D07390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SuccessCount"; using Fn = Fn_set_SuccessCount; };
    ::System::Void set_SuccessCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDIKPOPFJCM_SET_SUCCESSCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDIKPOPFJCM_SET_SUCCESSCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FailureCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FailureCount { static constexpr ::std::uintptr_t rva = 0x15D073A0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_FailureCount"; using Fn = Fn_get_FailureCount; };
    ::System::Int32 get_FailureCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDIKPOPFJCM_GET_FAILURECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDIKPOPFJCM_GET_FAILURECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_FailureCount() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_set_FailureCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_FailureCount { static constexpr ::std::uintptr_t rva = 0x15D073B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FailureCount"; using Fn = Fn_set_FailureCount; };
    ::System::Void set_FailureCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDIKPOPFJCM_SET_FAILURECOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDIKPOPFJCM_SET_FAILURECOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FinishCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FinishCount { static constexpr ::std::uintptr_t rva = 0x15D073C0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_FinishCount"; using Fn = Fn_get_FinishCount; };
    ::System::Int32 get_FinishCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDIKPOPFJCM_GET_FINISHCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDIKPOPFJCM_GET_FINISHCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_FinishCount() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_set_FinishCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_FinishCount { static constexpr ::std::uintptr_t rva = 0x15D073D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FinishCount"; using Fn = Fn_set_FinishCount; };
    ::System::Void set_FinishCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDIKPOPFJCM_SET_FINISHCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDIKPOPFJCM_SET_FINISHCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OnStarting = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnStarting { static constexpr ::std::uintptr_t rva = 0x15D073E0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_OnStarting"; using Fn = Fn_get_OnStarting; };
    ::Il2CppObject* get_OnStarting(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDIKPOPFJCM_GET_ONSTARTING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDIKPOPFJCM_GET_ONSTARTING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_OnStarting() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_set_OnStarting = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_OnStarting { static constexpr ::std::uintptr_t rva = 0x15D073F0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "set_OnStarting"; using Fn = Fn_set_OnStarting; };
    ::System::Void set_OnStarting(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDIKPOPFJCM_SET_ONSTARTING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDIKPOPFJCM_SET_ONSTARTING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_OnStarting(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_get_OnSucceed = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnSucceed { static constexpr ::std::uintptr_t rva = 0x15D07400u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_OnSucceed"; using Fn = Fn_get_OnSucceed; };
    ::Il2CppObject* get_OnSucceed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDIKPOPFJCM_GET_ONSUCCEED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDIKPOPFJCM_GET_ONSUCCEED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_OnSucceed() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_set_OnSucceed = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_OnSucceed { static constexpr ::std::uintptr_t rva = 0x15D07410u; static constexpr int slot = 14; static constexpr ::std::string_view name = "set_OnSucceed"; using Fn = Fn_set_OnSucceed; };
    ::System::Void set_OnSucceed(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDIKPOPFJCM_SET_ONSUCCEED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDIKPOPFJCM_SET_ONSUCCEED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_OnSucceed(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_get_OnFailed = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnFailed { static constexpr ::std::uintptr_t rva = 0x15D07420u; static constexpr int slot = 15; static constexpr ::std::string_view name = "get_OnFailed"; using Fn = Fn_get_OnFailed; };
    ::Il2CppObject* get_OnFailed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDIKPOPFJCM_GET_ONFAILED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDIKPOPFJCM_GET_ONFAILED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_OnFailed() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_set_OnFailed = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_OnFailed { static constexpr ::std::uintptr_t rva = 0x15D07430u; static constexpr int slot = 16; static constexpr ::std::string_view name = "set_OnFailed"; using Fn = Fn_set_OnFailed; };
    ::System::Void set_OnFailed(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDIKPOPFJCM_SET_ONFAILED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDIKPOPFJCM_SET_ONFAILED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_OnFailed(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16, a1);
    }
    using Fn_get_OnFinish = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnFinish { static constexpr ::std::uintptr_t rva = 0x15D07440u; static constexpr int slot = 17; static constexpr ::std::string_view name = "get_OnFinish"; using Fn = Fn_get_OnFinish; };
    ::Il2CppObject* get_OnFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDIKPOPFJCM_GET_ONFINISH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDIKPOPFJCM_GET_ONFINISH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_OnFinish() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_set_OnFinish = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_OnFinish { static constexpr ::std::uintptr_t rva = 0x15D07450u; static constexpr int slot = 18; static constexpr ::std::string_view name = "set_OnFinish"; using Fn = Fn_set_OnFinish; };
    ::System::Void set_OnFinish(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDIKPOPFJCM_SET_ONFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDIKPOPFJCM_SET_ONFINISH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_OnFinish(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_get_OnItemStarting = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnItemStarting { static constexpr ::std::uintptr_t rva = 0x15D07460u; static constexpr int slot = 19; static constexpr ::std::string_view name = "get_OnItemStarting"; using Fn = Fn_get_OnItemStarting; };
    ::Il2CppObject* get_OnItemStarting(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDIKPOPFJCM_GET_ONITEMSTARTING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDIKPOPFJCM_GET_ONITEMSTARTING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_OnItemStarting() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_set_OnItemStarting = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_OnItemStarting { static constexpr ::std::uintptr_t rva = 0x15D07470u; static constexpr int slot = 20; static constexpr ::std::string_view name = "set_OnItemStarting"; using Fn = Fn_set_OnItemStarting; };
    ::System::Void set_OnItemStarting(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDIKPOPFJCM_SET_ONITEMSTARTING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDIKPOPFJCM_SET_ONITEMSTARTING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_OnItemStarting(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20, a1);
    }
    using Fn_get_OnItemSucceed = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnItemSucceed { static constexpr ::std::uintptr_t rva = 0x15D07480u; static constexpr int slot = 21; static constexpr ::std::string_view name = "get_OnItemSucceed"; using Fn = Fn_get_OnItemSucceed; };
    ::Il2CppObject* get_OnItemSucceed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDIKPOPFJCM_GET_ONITEMSUCCEED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDIKPOPFJCM_GET_ONITEMSUCCEED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_OnItemSucceed() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_set_OnItemSucceed = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_OnItemSucceed { static constexpr ::std::uintptr_t rva = 0x15D07490u; static constexpr int slot = 22; static constexpr ::std::string_view name = "set_OnItemSucceed"; using Fn = Fn_set_OnItemSucceed; };
    ::System::Void set_OnItemSucceed(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDIKPOPFJCM_SET_ONITEMSUCCEED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDIKPOPFJCM_SET_ONITEMSUCCEED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_OnItemSucceed(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22, a1);
    }
    using Fn_get_OnItemFailed = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnItemFailed { static constexpr ::std::uintptr_t rva = 0x15D074A0u; static constexpr int slot = 23; static constexpr ::std::string_view name = "get_OnItemFailed"; using Fn = Fn_get_OnItemFailed; };
    ::Il2CppObject* get_OnItemFailed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDIKPOPFJCM_GET_ONITEMFAILED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDIKPOPFJCM_GET_ONITEMFAILED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_OnItemFailed() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_set_OnItemFailed = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_OnItemFailed { static constexpr ::std::uintptr_t rva = 0x15D074B0u; static constexpr int slot = 24; static constexpr ::std::string_view name = "set_OnItemFailed"; using Fn = Fn_set_OnItemFailed; };
    ::System::Void set_OnItemFailed(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDIKPOPFJCM_SET_ONITEMFAILED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDIKPOPFJCM_SET_ONITEMFAILED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_OnItemFailed(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24, a1);
    }
    using Fn_FIPDBFMPEKH = ::EDIKPOPFJCM* (*)(void*, ::KGPCBBIOGLB*, ::Il2CppObject*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_FIPDBFMPEKH { static constexpr ::std::uintptr_t rva = 0x15D07670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FIPDBFMPEKH"; using Fn = Fn_FIPDBFMPEKH; };
    ::EDIKPOPFJCM* FIPDBFMPEKH(::KGPCBBIOGLB* a1, ::Il2CppObject* a2, ::System::Boolean a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDIKPOPFJCM_FIPDBFMPEKH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EDIKPOPFJCM* (*)(void*, ::KGPCBBIOGLB*, ::Il2CppObject*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDIKPOPFJCM_FIPDBFMPEKH_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0x15D078B0u; static constexpr int slot = 25; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDIKPOPFJCM_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDIKPOPFJCM_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_OGBECCFABIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OGBECCFABIP { static constexpr ::std::uintptr_t rva = 0x15D08E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OGBECCFABIP"; using Fn = Fn_OGBECCFABIP; };
    ::System::Void OGBECCFABIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDIKPOPFJCM_OGBECCFABIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDIKPOPFJCM_OGBECCFABIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LCAMBEMBCBB = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LCAMBEMBCBB { static constexpr ::std::uintptr_t rva = 0x15D08B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCAMBEMBCBB"; using Fn = Fn_LCAMBEMBCBB; };
    ::System::Boolean LCAMBEMBCBB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDIKPOPFJCM_LCAMBEMBCBB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDIKPOPFJCM_LCAMBEMBCBB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PHIDJEINBFH = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_PHIDJEINBFH { static constexpr ::std::uintptr_t rva = 0x15D08E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PHIDJEINBFH"; using Fn = Fn_PHIDJEINBFH; };
    ::System::Void PHIDJEINBFH(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDIKPOPFJCM_PHIDJEINBFH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDIKPOPFJCM_PHIDJEINBFH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DoFailed = ::System::Void (*)(void*, ::HIAMBDKHMIJ*, const ::MethodInfo*);
    struct Hook_DoFailed { static constexpr ::std::uintptr_t rva = 0x15D08FB0u; static constexpr int slot = 29; static constexpr ::std::string_view name = "DoFailed"; using Fn = Fn_DoFailed; };
    ::System::Void DoFailed(::HIAMBDKHMIJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDIKPOPFJCM_DOFAILED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIAMBDKHMIJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDIKPOPFJCM_DOFAILED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_DoFailed(::HIAMBDKHMIJ* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 29, a1);
    }
    using Fn_DoSucceed = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DoSucceed { static constexpr ::std::uintptr_t rva = 0x15D08A20u; static constexpr int slot = 28; static constexpr ::std::string_view name = "DoSucceed"; using Fn = Fn_DoSucceed; };
    ::System::Void DoSucceed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDIKPOPFJCM_DOSUCCEED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDIKPOPFJCM_DOSUCCEED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DoSucceed() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28);
    }
    using Fn_UpdateProgress = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateProgress { static constexpr ::std::uintptr_t rva = 0x15D092F0u; static constexpr int slot = 26; static constexpr ::std::string_view name = "UpdateProgress"; using Fn = Fn_UpdateProgress; };
    ::System::Void UpdateProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDIKPOPFJCM_UPDATEPROGRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDIKPOPFJCM_UPDATEPROGRESS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateProgress() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
    using Fn_HOGLGBBBFJM = ::System::Void (*)(void*, ::RPG::Client::NotifyType, ::System::String*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_HOGLGBBBFJM { static constexpr ::std::uintptr_t rva = 0x15D09150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HOGLGBBBFJM"; using Fn = Fn_HOGLGBBBFJM; };
    ::System::Void HOGLGBBBFJM(::RPG::Client::NotifyType a1, ::System::String* a2, ::RPG::Client::TextID a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDIKPOPFJCM_HOGLGBBBFJM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::NotifyType, ::System::String*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDIKPOPFJCM_HOGLGBBBFJM_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GGGPEKKMBHP = ::System::Void (*)(void*, ::RPG::Client::VersionUpdateProgressInfo*, const ::MethodInfo*);
    struct Hook_GGGPEKKMBHP { static constexpr ::std::uintptr_t rva = 0x15D09350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGGPEKKMBHP"; using Fn = Fn_GGGPEKKMBHP; };
    ::System::Void GGGPEKKMBHP(::RPG::Client::VersionUpdateProgressInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDIKPOPFJCM_GGGPEKKMBHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::VersionUpdateProgressInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDIKPOPFJCM_GGGPEKKMBHP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EDIKPOPFJCM) == 0xC8, "EDIKPOPFJCM size mismatch");
static_assert(offsetof(EDIKPOPFJCM, m_OnFinish_k_u_BackingField) == 0x10, "EDIKPOPFJCM.m_OnFinish_k_u_BackingField offset mismatch");
static_assert(offsetof(EDIKPOPFJCM, m_OnItemStarting_k_u_BackingField) == 0x18, "EDIKPOPFJCM.m_OnItemStarting_k_u_BackingField offset mismatch");
static_assert(offsetof(EDIKPOPFJCM, m_OnFailed_k_u_BackingField) == 0x20, "EDIKPOPFJCM.m_OnFailed_k_u_BackingField offset mismatch");
static_assert(offsetof(EDIKPOPFJCM, HLPMFMHBAMP) == 0x28, "EDIKPOPFJCM.HLPMFMHBAMP offset mismatch");
static_assert(offsetof(EDIKPOPFJCM, EMKBAECEJEP) == 0x30, "EDIKPOPFJCM.EMKBAECEJEP offset mismatch");
static_assert(offsetof(EDIKPOPFJCM, AALBFNGDCGI) == 0x38, "EDIKPOPFJCM.AALBFNGDCGI offset mismatch");
static_assert(offsetof(EDIKPOPFJCM, m_OnItemFailed_k_u_BackingField) == 0x40, "EDIKPOPFJCM.m_OnItemFailed_k_u_BackingField offset mismatch");
static_assert(offsetof(EDIKPOPFJCM, FEICCPBBIHG) == 0x48, "EDIKPOPFJCM.FEICCPBBIHG offset mismatch");
static_assert(offsetof(EDIKPOPFJCM, m_OnStarting_k_u_BackingField) == 0x50, "EDIKPOPFJCM.m_OnStarting_k_u_BackingField offset mismatch");
static_assert(offsetof(EDIKPOPFJCM, MNFCECOFEHK) == 0x58, "EDIKPOPFJCM.MNFCECOFEHK offset mismatch");
static_assert(offsetof(EDIKPOPFJCM, m_OnItemSucceed_k_u_BackingField) == 0x60, "EDIKPOPFJCM.m_OnItemSucceed_k_u_BackingField offset mismatch");
static_assert(offsetof(EDIKPOPFJCM, MIPPNCGOJNM) == 0x68, "EDIKPOPFJCM.MIPPNCGOJNM offset mismatch");
static_assert(offsetof(EDIKPOPFJCM, m_OnSucceed_k_u_BackingField) == 0x70, "EDIKPOPFJCM.m_OnSucceed_k_u_BackingField offset mismatch");
static_assert(offsetof(EDIKPOPFJCM, EMPDPJLAHHG) == 0x78, "EDIKPOPFJCM.EMPDPJLAHHG offset mismatch");
static_assert(offsetof(EDIKPOPFJCM, BBMGOLIHLMD) == 0x88, "EDIKPOPFJCM.BBMGOLIHLMD offset mismatch");
static_assert(offsetof(EDIKPOPFJCM, DFIHEOOHNPO) == 0x8C, "EDIKPOPFJCM.DFIHEOOHNPO offset mismatch");
static_assert(offsetof(EDIKPOPFJCM, m_SuccessCount_k_u_BackingField) == 0x90, "EDIKPOPFJCM.m_SuccessCount_k_u_BackingField offset mismatch");
static_assert(offsetof(EDIKPOPFJCM, EFLEIEELLLI) == 0x94, "EDIKPOPFJCM.EFLEIEELLLI offset mismatch");
static_assert(offsetof(EDIKPOPFJCM, LDGJHAPDMLM) == 0x95, "EDIKPOPFJCM.LDGJHAPDMLM offset mismatch");
static_assert(offsetof(EDIKPOPFJCM, m_FinishCount_k_u_BackingField) == 0x98, "EDIKPOPFJCM.m_FinishCount_k_u_BackingField offset mismatch");
static_assert(offsetof(EDIKPOPFJCM, IKMIGDGILIB) == 0x9C, "EDIKPOPFJCM.IKMIGDGILIB offset mismatch");
static_assert(offsetof(EDIKPOPFJCM, m_FailureCount_k_u_BackingField) == 0xA0, "EDIKPOPFJCM.m_FailureCount_k_u_BackingField offset mismatch");
static_assert(offsetof(EDIKPOPFJCM, OFFMEOODAED) == 0xA8, "EDIKPOPFJCM.OFFMEOODAED offset mismatch");
static_assert(offsetof(EDIKPOPFJCM, AMGIJIELHFI) == 0xB8, "EDIKPOPFJCM.AMGIJIELHFI offset mismatch");
static_assert(offsetof(EDIKPOPFJCM, m_TotalCount_k_u_BackingField) == 0xC0, "EDIKPOPFJCM.m_TotalCount_k_u_BackingField offset mismatch");
static_assert(offsetof(EDIKPOPFJCM, m_ID_k_u_BackingField) == 0xC4, "EDIKPOPFJCM.m_ID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
