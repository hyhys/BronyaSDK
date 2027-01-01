#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/no/NotifyType.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pr/ProgressID.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define APBALBFNHIN_CTOR_OFFSET UNITYSDK_OFFSET(0x173B3020)
#define APBALBFNHIN_GETTYPENAME_OFFSET UNITYSDK_OFFSET(0x173B2E10)
#define APBALBFNHIN_GET_ID_OFFSET UNITYSDK_OFFSET(0x173B2E80)
#define APBALBFNHIN_SET_ID_OFFSET UNITYSDK_OFFSET(0x173B2E90)
#define APBALBFNHIN_GET_ROOTQUEUE_OFFSET UNITYSDK_OFFSET(0x173B2EA0)
#define APBALBFNHIN_GET_ACTIONSYSTEM_OFFSET UNITYSDK_OFFSET(0x173B2EB0)
#define APBALBFNHIN_GET_TOTALCOUNT_OFFSET UNITYSDK_OFFSET(0x173B2EC0)
#define APBALBFNHIN_SET_TOTALCOUNT_OFFSET UNITYSDK_OFFSET(0x173B2ED0)
#define APBALBFNHIN_GET_SUCCESSCOUNT_OFFSET UNITYSDK_OFFSET(0x173B2EE0)
#define APBALBFNHIN_SET_SUCCESSCOUNT_OFFSET UNITYSDK_OFFSET(0x173B2EF0)
#define APBALBFNHIN_GET_FAILURECOUNT_OFFSET UNITYSDK_OFFSET(0x173B2F00)
#define APBALBFNHIN_SET_FAILURECOUNT_OFFSET UNITYSDK_OFFSET(0x173B2F10)
#define APBALBFNHIN_GET_FINISHCOUNT_OFFSET UNITYSDK_OFFSET(0x173B2F20)
#define APBALBFNHIN_SET_FINISHCOUNT_OFFSET UNITYSDK_OFFSET(0x173B2F30)
#define APBALBFNHIN_GET_ONSTARTING_OFFSET UNITYSDK_OFFSET(0x173B2F40)
#define APBALBFNHIN_SET_ONSTARTING_OFFSET UNITYSDK_OFFSET(0x173B2F50)
#define APBALBFNHIN_GET_ONSUCCEED_OFFSET UNITYSDK_OFFSET(0x173B2F60)
#define APBALBFNHIN_SET_ONSUCCEED_OFFSET UNITYSDK_OFFSET(0x173B2F70)
#define APBALBFNHIN_GET_ONFAILED_OFFSET UNITYSDK_OFFSET(0x173B2F80)
#define APBALBFNHIN_SET_ONFAILED_OFFSET UNITYSDK_OFFSET(0x173B2F90)
#define APBALBFNHIN_GET_ONFINISH_OFFSET UNITYSDK_OFFSET(0x173B2FA0)
#define APBALBFNHIN_SET_ONFINISH_OFFSET UNITYSDK_OFFSET(0x173B2FB0)
#define APBALBFNHIN_GET_ONITEMSTARTING_OFFSET UNITYSDK_OFFSET(0x173B2FC0)
#define APBALBFNHIN_SET_ONITEMSTARTING_OFFSET UNITYSDK_OFFSET(0x173B2FD0)
#define APBALBFNHIN_GET_ONITEMSUCCEED_OFFSET UNITYSDK_OFFSET(0x173B2FE0)
#define APBALBFNHIN_SET_ONITEMSUCCEED_OFFSET UNITYSDK_OFFSET(0x173B2FF0)
#define APBALBFNHIN_GET_ONITEMFAILED_OFFSET UNITYSDK_OFFSET(0x173B3000)
#define APBALBFNHIN_SET_ONITEMFAILED_OFFSET UNITYSDK_OFFSET(0x173B3010)
#define APBALBFNHIN_FIPDBFMPEKH_OFFSET UNITYSDK_OFFSET(0x173B31C0)
#define APBALBFNHIN_FIPDBFMPEKH_OFFSET_2 UNITYSDK_OFFSET(0x173B33D0)
#define APBALBFNHIN_EXECUTE_OFFSET UNITYSDK_OFFSET(0x173B35D0)
#define APBALBFNHIN_OGBECCFABIP_OFFSET UNITYSDK_OFFSET(0x173B4100)
#define APBALBFNHIN_DOFAILED_OFFSET UNITYSDK_OFFSET(0x173B4170)
#define APBALBFNHIN_DOSUCCEED_OFFSET UNITYSDK_OFFSET(0x173B3F90)
#define APBALBFNHIN_UPDATEPROGRESS_OFFSET UNITYSDK_OFFSET(0x173B4420)
#define APBALBFNHIN_HOGLGBBBFJM_OFFSET UNITYSDK_OFFSET(0x173B4320)

namespace offsets {
struct APBALBFNHIN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61958u;
    static constexpr ::std::size_t kSize = 0xC8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MNFCECOFEHK = 0x10u;
    static constexpr ::std::size_t kField_m_OnItemSucceed_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_MIPPNCGOJNM = 0x20u;
    static constexpr ::std::size_t kField_m_OnFailed_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_OnStarting_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_OnItemStarting_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_LPEEGPIGBDG = 0x40u;
    static constexpr ::std::size_t kField_HLPMFMHBAMP = 0x48u;
    static constexpr ::std::size_t kField_m_OnFinish_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_OnSucceed_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_m_OnItemFailed_k_u_BackingField = 0x60u;
    static constexpr ::std::size_t kField_EMKBAECEJEP = 0x68u;
    static constexpr ::std::size_t kField_AALBFNGDCGI = 0x70u;
    static constexpr ::std::size_t kField_FEICCPBBIHG = 0x78u;
    static constexpr ::std::size_t kField_OFFMEOODAED = 0x80u;
    static constexpr ::std::size_t kField_AMGIJIELHFI = 0x90u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x98u;
    static constexpr ::std::size_t kField_m_TotalCount_k_u_BackingField = 0x9Cu;
    static constexpr ::std::size_t kField_m_FinishCount_k_u_BackingField = 0xA0u;
    static constexpr ::std::size_t kField_m_SuccessCount_k_u_BackingField = 0xA4u;
    static constexpr ::std::size_t kField_EMPDPJLAHHG = 0xA8u;
    static constexpr ::std::size_t kField_DFIHEOOHNPO = 0xB8u;
    static constexpr ::std::size_t kField_m_FailureCount_k_u_BackingField = 0xBCu;
    static constexpr ::std::size_t kField_HIMMHPOOGID = 0xC0u;
    static constexpr ::std::size_t kField_BBMGOLIHLMD = 0xC4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x173B3020u;
    static constexpr ::std::uintptr_t kRva_GetTypeName = 0x173B2E10u;
    static constexpr int kSlot_GetTypeName = 27;
    static constexpr ::std::uintptr_t kRva_get_ID = 0x173B2E80u;
    static constexpr int kSlot_get_ID = 4;
    static constexpr ::std::uintptr_t kRva_set_ID = 0x173B2E90u;
    static constexpr ::std::uintptr_t kRva_get_RootQueue = 0x173B2EA0u;
    static constexpr int kSlot_get_RootQueue = 5;
    static constexpr ::std::uintptr_t kRva_get_ActionSystem = 0x173B2EB0u;
    static constexpr int kSlot_get_ActionSystem = 6;
    static constexpr ::std::uintptr_t kRva_get_TotalCount = 0x173B2EC0u;
    static constexpr int kSlot_get_TotalCount = 7;
    static constexpr ::std::uintptr_t kRva_set_TotalCount = 0x173B2ED0u;
    static constexpr ::std::uintptr_t kRva_get_SuccessCount = 0x173B2EE0u;
    static constexpr int kSlot_get_SuccessCount = 8;
    static constexpr ::std::uintptr_t kRva_set_SuccessCount = 0x173B2EF0u;
    static constexpr ::std::uintptr_t kRva_get_FailureCount = 0x173B2F00u;
    static constexpr int kSlot_get_FailureCount = 9;
    static constexpr ::std::uintptr_t kRva_set_FailureCount = 0x173B2F10u;
    static constexpr ::std::uintptr_t kRva_get_FinishCount = 0x173B2F20u;
    static constexpr int kSlot_get_FinishCount = 10;
    static constexpr ::std::uintptr_t kRva_set_FinishCount = 0x173B2F30u;
    static constexpr ::std::uintptr_t kRva_get_OnStarting = 0x173B2F40u;
    static constexpr int kSlot_get_OnStarting = 11;
    static constexpr ::std::uintptr_t kRva_set_OnStarting = 0x173B2F50u;
    static constexpr int kSlot_set_OnStarting = 12;
    static constexpr ::std::uintptr_t kRva_get_OnSucceed = 0x173B2F60u;
    static constexpr int kSlot_get_OnSucceed = 13;
    static constexpr ::std::uintptr_t kRva_set_OnSucceed = 0x173B2F70u;
    static constexpr int kSlot_set_OnSucceed = 14;
    static constexpr ::std::uintptr_t kRva_get_OnFailed = 0x173B2F80u;
    static constexpr int kSlot_get_OnFailed = 15;
    static constexpr ::std::uintptr_t kRva_set_OnFailed = 0x173B2F90u;
    static constexpr int kSlot_set_OnFailed = 16;
    static constexpr ::std::uintptr_t kRva_get_OnFinish = 0x173B2FA0u;
    static constexpr int kSlot_get_OnFinish = 17;
    static constexpr ::std::uintptr_t kRva_set_OnFinish = 0x173B2FB0u;
    static constexpr int kSlot_set_OnFinish = 18;
    static constexpr ::std::uintptr_t kRva_get_OnItemStarting = 0x173B2FC0u;
    static constexpr int kSlot_get_OnItemStarting = 19;
    static constexpr ::std::uintptr_t kRva_set_OnItemStarting = 0x173B2FD0u;
    static constexpr int kSlot_set_OnItemStarting = 20;
    static constexpr ::std::uintptr_t kRva_get_OnItemSucceed = 0x173B2FE0u;
    static constexpr int kSlot_get_OnItemSucceed = 21;
    static constexpr ::std::uintptr_t kRva_set_OnItemSucceed = 0x173B2FF0u;
    static constexpr int kSlot_set_OnItemSucceed = 22;
    static constexpr ::std::uintptr_t kRva_get_OnItemFailed = 0x173B3000u;
    static constexpr int kSlot_get_OnItemFailed = 23;
    static constexpr ::std::uintptr_t kRva_set_OnItemFailed = 0x173B3010u;
    static constexpr int kSlot_set_OnItemFailed = 24;
    static constexpr ::std::uintptr_t kRva_FIPDBFMPEKH = 0x173B31C0u;
    static constexpr ::std::uintptr_t kRva_FIPDBFMPEKH_2 = 0x173B33D0u;
    static constexpr ::std::uintptr_t kRva_Execute = 0x173B35D0u;
    static constexpr int kSlot_Execute = 25;
    static constexpr ::std::uintptr_t kRva_OGBECCFABIP = 0x173B4100u;
    static constexpr ::std::uintptr_t kRva_DoFailed = 0x173B4170u;
    static constexpr int kSlot_DoFailed = 29;
    static constexpr ::std::uintptr_t kRva_DoSucceed = 0x173B3F90u;
    static constexpr int kSlot_DoSucceed = 28;
    static constexpr ::std::uintptr_t kRva_UpdateProgress = 0x173B4420u;
    static constexpr int kSlot_UpdateProgress = 26;
    static constexpr ::std::uintptr_t kRva_HOGLGBBBFJM = 0x173B4320u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t APBALBFNHIN_TypeDefinitionIndex = 61958u;
#pragma pack(push, 1)
class APBALBFNHIN : public ::Il2CppObject {
public:
    using HFOADFAKIFC = ::APBALBFNHIN__HFOADFAKIFC;
    ::System::String* MNFCECOFEHK; // 0x10
    ::Il2CppObject* m_OnItemSucceed_k_u_BackingField; // 0x18
    ::JIAFOPELMJJ* MIPPNCGOJNM; // 0x20
    ::Il2CppObject* m_OnFailed_k_u_BackingField; // 0x28
    ::Il2CppObject* m_OnStarting_k_u_BackingField; // 0x30
    ::Il2CppObject* m_OnItemStarting_k_u_BackingField; // 0x38
    ::System::String* LPEEGPIGBDG; // 0x40
    ::KJHGBANLEIC* HLPMFMHBAMP; // 0x48
    ::Il2CppObject* m_OnFinish_k_u_BackingField; // 0x50
    ::Il2CppObject* m_OnSucceed_k_u_BackingField; // 0x58
    ::Il2CppObject* m_OnItemFailed_k_u_BackingField; // 0x60
    ::System::String* EMKBAECEJEP; // 0x68
    ::Il2CppList<::APBALBFNHIN__HFOADFAKIFC*>* AALBFNGDCGI; // 0x70
    ::EJLIOMPMHHI* FEICCPBBIHG; // 0x78
    ::RPG::Client::TextID OFFMEOODAED; // 0x80
    ::System::Int64 AMGIJIELHFI; // 0x90
    ::RPG::Client::ProgressID m_ID_k_u_BackingField; // 0x98
    ::System::Int32 m_TotalCount_k_u_BackingField; // 0x9C
    ::System::Int32 m_FinishCount_k_u_BackingField; // 0xA0
    ::System::Int32 m_SuccessCount_k_u_BackingField; // 0xA4
    ::RPG::Client::TextID EMPDPJLAHHG; // 0xA8
    ::RPG::Client::NotifyType DFIHEOOHNPO; // 0xB8
    ::System::Int32 m_FailureCount_k_u_BackingField; // 0xBC
    ::System::Boolean HIMMHPOOGID; // 0xC0
    ::std::uint8_t _pad_0xC1[0x3];
    ::RPG::Client::NotifyType BBMGOLIHLMD; // 0xC4
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::ProgressID, ::EJLIOMPMHHI*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x173B3020u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::ProgressID a1, ::EJLIOMPMHHI* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APBALBFNHIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ProgressID, ::EJLIOMPMHHI*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APBALBFNHIN_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetTypeName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTypeName { static constexpr ::std::uintptr_t rva = 0x173B2E10u; static constexpr int slot = 27; static constexpr ::std::string_view name = "GetTypeName"; using Fn = Fn_GetTypeName; };
    ::System::String* GetTypeName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APBALBFNHIN_GETTYPENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APBALBFNHIN_GETTYPENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetTypeName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 27);
    }
    using Fn_get_ID = ::RPG::Client::ProgressID (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0x173B2E80u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::RPG::Client::ProgressID get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APBALBFNHIN_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ProgressID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APBALBFNHIN_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::ProgressID CallVirtual_get_ID() {
        return ::unitysdk::invoke_virtual<::RPG::Client::ProgressID>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_ID = ::System::Void (*)(void*, ::RPG::Client::ProgressID, const ::MethodInfo*);
    struct Hook_set_ID { static constexpr ::std::uintptr_t rva = 0x173B2E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ID"; using Fn = Fn_set_ID; };
    ::System::Void set_ID(::RPG::Client::ProgressID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APBALBFNHIN_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ProgressID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APBALBFNHIN_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RootQueue = ::EJLIOMPMHHI* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RootQueue { static constexpr ::std::uintptr_t rva = 0x173B2EA0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_RootQueue"; using Fn = Fn_get_RootQueue; };
    ::EJLIOMPMHHI* get_RootQueue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APBALBFNHIN_GET_ROOTQUEUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EJLIOMPMHHI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APBALBFNHIN_GET_ROOTQUEUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::EJLIOMPMHHI* CallVirtual_get_RootQueue() {
        return ::unitysdk::invoke_virtual<::EJLIOMPMHHI*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_ActionSystem = ::PFKBJGECBDE* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActionSystem { static constexpr ::std::uintptr_t rva = 0x173B2EB0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_ActionSystem"; using Fn = Fn_get_ActionSystem; };
    ::PFKBJGECBDE* get_ActionSystem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APBALBFNHIN_GET_ACTIONSYSTEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PFKBJGECBDE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APBALBFNHIN_GET_ACTIONSYSTEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::PFKBJGECBDE* CallVirtual_get_ActionSystem() {
        return ::unitysdk::invoke_virtual<::PFKBJGECBDE*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_TotalCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalCount { static constexpr ::std::uintptr_t rva = 0x173B2EC0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_TotalCount"; using Fn = Fn_get_TotalCount; };
    ::System::Int32 get_TotalCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APBALBFNHIN_GET_TOTALCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APBALBFNHIN_GET_TOTALCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_TotalCount() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_set_TotalCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_TotalCount { static constexpr ::std::uintptr_t rva = 0x173B2ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TotalCount"; using Fn = Fn_set_TotalCount; };
    ::System::Void set_TotalCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APBALBFNHIN_SET_TOTALCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APBALBFNHIN_SET_TOTALCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SuccessCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SuccessCount { static constexpr ::std::uintptr_t rva = 0x173B2EE0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_SuccessCount"; using Fn = Fn_get_SuccessCount; };
    ::System::Int32 get_SuccessCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APBALBFNHIN_GET_SUCCESSCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APBALBFNHIN_GET_SUCCESSCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_SuccessCount() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_set_SuccessCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_SuccessCount { static constexpr ::std::uintptr_t rva = 0x173B2EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SuccessCount"; using Fn = Fn_set_SuccessCount; };
    ::System::Void set_SuccessCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APBALBFNHIN_SET_SUCCESSCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APBALBFNHIN_SET_SUCCESSCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FailureCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FailureCount { static constexpr ::std::uintptr_t rva = 0x173B2F00u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_FailureCount"; using Fn = Fn_get_FailureCount; };
    ::System::Int32 get_FailureCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APBALBFNHIN_GET_FAILURECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APBALBFNHIN_GET_FAILURECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_FailureCount() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_set_FailureCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_FailureCount { static constexpr ::std::uintptr_t rva = 0x173B2F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FailureCount"; using Fn = Fn_set_FailureCount; };
    ::System::Void set_FailureCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APBALBFNHIN_SET_FAILURECOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APBALBFNHIN_SET_FAILURECOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FinishCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FinishCount { static constexpr ::std::uintptr_t rva = 0x173B2F20u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_FinishCount"; using Fn = Fn_get_FinishCount; };
    ::System::Int32 get_FinishCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APBALBFNHIN_GET_FINISHCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APBALBFNHIN_GET_FINISHCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_FinishCount() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_set_FinishCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_FinishCount { static constexpr ::std::uintptr_t rva = 0x173B2F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FinishCount"; using Fn = Fn_set_FinishCount; };
    ::System::Void set_FinishCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APBALBFNHIN_SET_FINISHCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APBALBFNHIN_SET_FINISHCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OnStarting = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnStarting { static constexpr ::std::uintptr_t rva = 0x173B2F40u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_OnStarting"; using Fn = Fn_get_OnStarting; };
    ::Il2CppObject* get_OnStarting(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APBALBFNHIN_GET_ONSTARTING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APBALBFNHIN_GET_ONSTARTING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_OnStarting() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_set_OnStarting = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_OnStarting { static constexpr ::std::uintptr_t rva = 0x173B2F50u; static constexpr int slot = 12; static constexpr ::std::string_view name = "set_OnStarting"; using Fn = Fn_set_OnStarting; };
    ::System::Void set_OnStarting(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APBALBFNHIN_SET_ONSTARTING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APBALBFNHIN_SET_ONSTARTING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_OnStarting(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_get_OnSucceed = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnSucceed { static constexpr ::std::uintptr_t rva = 0x173B2F60u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_OnSucceed"; using Fn = Fn_get_OnSucceed; };
    ::Il2CppObject* get_OnSucceed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APBALBFNHIN_GET_ONSUCCEED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APBALBFNHIN_GET_ONSUCCEED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_OnSucceed() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_set_OnSucceed = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_OnSucceed { static constexpr ::std::uintptr_t rva = 0x173B2F70u; static constexpr int slot = 14; static constexpr ::std::string_view name = "set_OnSucceed"; using Fn = Fn_set_OnSucceed; };
    ::System::Void set_OnSucceed(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APBALBFNHIN_SET_ONSUCCEED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APBALBFNHIN_SET_ONSUCCEED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_OnSucceed(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_get_OnFailed = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnFailed { static constexpr ::std::uintptr_t rva = 0x173B2F80u; static constexpr int slot = 15; static constexpr ::std::string_view name = "get_OnFailed"; using Fn = Fn_get_OnFailed; };
    ::Il2CppObject* get_OnFailed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APBALBFNHIN_GET_ONFAILED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APBALBFNHIN_GET_ONFAILED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_OnFailed() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_set_OnFailed = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_OnFailed { static constexpr ::std::uintptr_t rva = 0x173B2F90u; static constexpr int slot = 16; static constexpr ::std::string_view name = "set_OnFailed"; using Fn = Fn_set_OnFailed; };
    ::System::Void set_OnFailed(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APBALBFNHIN_SET_ONFAILED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APBALBFNHIN_SET_ONFAILED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_OnFailed(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16, a1);
    }
    using Fn_get_OnFinish = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnFinish { static constexpr ::std::uintptr_t rva = 0x173B2FA0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "get_OnFinish"; using Fn = Fn_get_OnFinish; };
    ::Il2CppObject* get_OnFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APBALBFNHIN_GET_ONFINISH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APBALBFNHIN_GET_ONFINISH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_OnFinish() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_set_OnFinish = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_OnFinish { static constexpr ::std::uintptr_t rva = 0x173B2FB0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "set_OnFinish"; using Fn = Fn_set_OnFinish; };
    ::System::Void set_OnFinish(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APBALBFNHIN_SET_ONFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APBALBFNHIN_SET_ONFINISH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_OnFinish(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_get_OnItemStarting = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnItemStarting { static constexpr ::std::uintptr_t rva = 0x173B2FC0u; static constexpr int slot = 19; static constexpr ::std::string_view name = "get_OnItemStarting"; using Fn = Fn_get_OnItemStarting; };
    ::Il2CppObject* get_OnItemStarting(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APBALBFNHIN_GET_ONITEMSTARTING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APBALBFNHIN_GET_ONITEMSTARTING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_OnItemStarting() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_set_OnItemStarting = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_OnItemStarting { static constexpr ::std::uintptr_t rva = 0x173B2FD0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "set_OnItemStarting"; using Fn = Fn_set_OnItemStarting; };
    ::System::Void set_OnItemStarting(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APBALBFNHIN_SET_ONITEMSTARTING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APBALBFNHIN_SET_ONITEMSTARTING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_OnItemStarting(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20, a1);
    }
    using Fn_get_OnItemSucceed = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnItemSucceed { static constexpr ::std::uintptr_t rva = 0x173B2FE0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "get_OnItemSucceed"; using Fn = Fn_get_OnItemSucceed; };
    ::Il2CppObject* get_OnItemSucceed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APBALBFNHIN_GET_ONITEMSUCCEED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APBALBFNHIN_GET_ONITEMSUCCEED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_OnItemSucceed() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_set_OnItemSucceed = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_OnItemSucceed { static constexpr ::std::uintptr_t rva = 0x173B2FF0u; static constexpr int slot = 22; static constexpr ::std::string_view name = "set_OnItemSucceed"; using Fn = Fn_set_OnItemSucceed; };
    ::System::Void set_OnItemSucceed(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APBALBFNHIN_SET_ONITEMSUCCEED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APBALBFNHIN_SET_ONITEMSUCCEED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_OnItemSucceed(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22, a1);
    }
    using Fn_get_OnItemFailed = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnItemFailed { static constexpr ::std::uintptr_t rva = 0x173B3000u; static constexpr int slot = 23; static constexpr ::std::string_view name = "get_OnItemFailed"; using Fn = Fn_get_OnItemFailed; };
    ::Il2CppObject* get_OnItemFailed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APBALBFNHIN_GET_ONITEMFAILED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APBALBFNHIN_GET_ONITEMFAILED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_OnItemFailed() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_set_OnItemFailed = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_OnItemFailed { static constexpr ::std::uintptr_t rva = 0x173B3010u; static constexpr int slot = 24; static constexpr ::std::string_view name = "set_OnItemFailed"; using Fn = Fn_set_OnItemFailed; };
    ::System::Void set_OnItemFailed(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APBALBFNHIN_SET_ONITEMFAILED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APBALBFNHIN_SET_ONITEMFAILED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_OnItemFailed(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24, a1);
    }
    using Fn_FIPDBFMPEKH = ::APBALBFNHIN* (*)(void*, ::System::String*, ::KGPCBBIOGLB*, const ::MethodInfo*);
    struct Hook_FIPDBFMPEKH { static constexpr ::std::uintptr_t rva = 0x173B31C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FIPDBFMPEKH"; using Fn = Fn_FIPDBFMPEKH; };
    ::APBALBFNHIN* FIPDBFMPEKH(::System::String* a1, ::KGPCBBIOGLB* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APBALBFNHIN_FIPDBFMPEKH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::APBALBFNHIN* (*)(void*, ::System::String*, ::KGPCBBIOGLB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APBALBFNHIN_FIPDBFMPEKH_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FIPDBFMPEKH_2 = ::APBALBFNHIN* (*)(void*, ::CFAFCENLLLD*, ::KGPCBBIOGLB*, const ::MethodInfo*);
    struct Hook_FIPDBFMPEKH_2 { static constexpr ::std::uintptr_t rva = 0x173B33D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FIPDBFMPEKH"; using Fn = Fn_FIPDBFMPEKH_2; };
    ::APBALBFNHIN* FIPDBFMPEKH_2(::CFAFCENLLLD* a1, ::KGPCBBIOGLB* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APBALBFNHIN_FIPDBFMPEKH_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::APBALBFNHIN* (*)(void*, ::CFAFCENLLLD*, ::KGPCBBIOGLB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APBALBFNHIN_FIPDBFMPEKH_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0x173B35D0u; static constexpr int slot = 25; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APBALBFNHIN_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APBALBFNHIN_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_OGBECCFABIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OGBECCFABIP { static constexpr ::std::uintptr_t rva = 0x173B4100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OGBECCFABIP"; using Fn = Fn_OGBECCFABIP; };
    ::System::Void OGBECCFABIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APBALBFNHIN_OGBECCFABIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APBALBFNHIN_OGBECCFABIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DoFailed = ::System::Void (*)(void*, ::HIAMBDKHMIJ*, const ::MethodInfo*);
    struct Hook_DoFailed { static constexpr ::std::uintptr_t rva = 0x173B4170u; static constexpr int slot = 29; static constexpr ::std::string_view name = "DoFailed"; using Fn = Fn_DoFailed; };
    ::System::Void DoFailed(::HIAMBDKHMIJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APBALBFNHIN_DOFAILED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIAMBDKHMIJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APBALBFNHIN_DOFAILED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_DoFailed(::HIAMBDKHMIJ* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 29, a1);
    }
    using Fn_DoSucceed = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DoSucceed { static constexpr ::std::uintptr_t rva = 0x173B3F90u; static constexpr int slot = 28; static constexpr ::std::string_view name = "DoSucceed"; using Fn = Fn_DoSucceed; };
    ::System::Void DoSucceed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APBALBFNHIN_DOSUCCEED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APBALBFNHIN_DOSUCCEED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DoSucceed() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28);
    }
    using Fn_UpdateProgress = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateProgress { static constexpr ::std::uintptr_t rva = 0x173B4420u; static constexpr int slot = 26; static constexpr ::std::string_view name = "UpdateProgress"; using Fn = Fn_UpdateProgress; };
    ::System::Void UpdateProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APBALBFNHIN_UPDATEPROGRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APBALBFNHIN_UPDATEPROGRESS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateProgress() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
    using Fn_HOGLGBBBFJM = ::System::Void (*)(void*, ::RPG::Client::NotifyType, ::System::String*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_HOGLGBBBFJM { static constexpr ::std::uintptr_t rva = 0x173B4320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HOGLGBBBFJM"; using Fn = Fn_HOGLGBBBFJM; };
    ::System::Void HOGLGBBBFJM(::RPG::Client::NotifyType a1, ::System::String* a2, ::RPG::Client::TextID a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APBALBFNHIN_HOGLGBBBFJM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::NotifyType, ::System::String*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APBALBFNHIN_HOGLGBBBFJM_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(APBALBFNHIN) == 0xC8, "APBALBFNHIN size mismatch");
static_assert(offsetof(APBALBFNHIN, MNFCECOFEHK) == 0x10, "APBALBFNHIN.MNFCECOFEHK offset mismatch");
static_assert(offsetof(APBALBFNHIN, m_OnItemSucceed_k_u_BackingField) == 0x18, "APBALBFNHIN.m_OnItemSucceed_k_u_BackingField offset mismatch");
static_assert(offsetof(APBALBFNHIN, MIPPNCGOJNM) == 0x20, "APBALBFNHIN.MIPPNCGOJNM offset mismatch");
static_assert(offsetof(APBALBFNHIN, m_OnFailed_k_u_BackingField) == 0x28, "APBALBFNHIN.m_OnFailed_k_u_BackingField offset mismatch");
static_assert(offsetof(APBALBFNHIN, m_OnStarting_k_u_BackingField) == 0x30, "APBALBFNHIN.m_OnStarting_k_u_BackingField offset mismatch");
static_assert(offsetof(APBALBFNHIN, m_OnItemStarting_k_u_BackingField) == 0x38, "APBALBFNHIN.m_OnItemStarting_k_u_BackingField offset mismatch");
static_assert(offsetof(APBALBFNHIN, LPEEGPIGBDG) == 0x40, "APBALBFNHIN.LPEEGPIGBDG offset mismatch");
static_assert(offsetof(APBALBFNHIN, HLPMFMHBAMP) == 0x48, "APBALBFNHIN.HLPMFMHBAMP offset mismatch");
static_assert(offsetof(APBALBFNHIN, m_OnFinish_k_u_BackingField) == 0x50, "APBALBFNHIN.m_OnFinish_k_u_BackingField offset mismatch");
static_assert(offsetof(APBALBFNHIN, m_OnSucceed_k_u_BackingField) == 0x58, "APBALBFNHIN.m_OnSucceed_k_u_BackingField offset mismatch");
static_assert(offsetof(APBALBFNHIN, m_OnItemFailed_k_u_BackingField) == 0x60, "APBALBFNHIN.m_OnItemFailed_k_u_BackingField offset mismatch");
static_assert(offsetof(APBALBFNHIN, EMKBAECEJEP) == 0x68, "APBALBFNHIN.EMKBAECEJEP offset mismatch");
static_assert(offsetof(APBALBFNHIN, AALBFNGDCGI) == 0x70, "APBALBFNHIN.AALBFNGDCGI offset mismatch");
static_assert(offsetof(APBALBFNHIN, FEICCPBBIHG) == 0x78, "APBALBFNHIN.FEICCPBBIHG offset mismatch");
static_assert(offsetof(APBALBFNHIN, OFFMEOODAED) == 0x80, "APBALBFNHIN.OFFMEOODAED offset mismatch");
static_assert(offsetof(APBALBFNHIN, AMGIJIELHFI) == 0x90, "APBALBFNHIN.AMGIJIELHFI offset mismatch");
static_assert(offsetof(APBALBFNHIN, m_ID_k_u_BackingField) == 0x98, "APBALBFNHIN.m_ID_k_u_BackingField offset mismatch");
static_assert(offsetof(APBALBFNHIN, m_TotalCount_k_u_BackingField) == 0x9C, "APBALBFNHIN.m_TotalCount_k_u_BackingField offset mismatch");
static_assert(offsetof(APBALBFNHIN, m_FinishCount_k_u_BackingField) == 0xA0, "APBALBFNHIN.m_FinishCount_k_u_BackingField offset mismatch");
static_assert(offsetof(APBALBFNHIN, m_SuccessCount_k_u_BackingField) == 0xA4, "APBALBFNHIN.m_SuccessCount_k_u_BackingField offset mismatch");
static_assert(offsetof(APBALBFNHIN, EMPDPJLAHHG) == 0xA8, "APBALBFNHIN.EMPDPJLAHHG offset mismatch");
static_assert(offsetof(APBALBFNHIN, DFIHEOOHNPO) == 0xB8, "APBALBFNHIN.DFIHEOOHNPO offset mismatch");
static_assert(offsetof(APBALBFNHIN, m_FailureCount_k_u_BackingField) == 0xBC, "APBALBFNHIN.m_FailureCount_k_u_BackingField offset mismatch");
static_assert(offsetof(APBALBFNHIN, HIMMHPOOGID) == 0xC0, "APBALBFNHIN.HIMMHPOOGID offset mismatch");
static_assert(offsetof(APBALBFNHIN, BBMGOLIHLMD) == 0xC4, "APBALBFNHIN.BBMGOLIHLMD offset mismatch");
UNITYSDK_DIAG_POP
