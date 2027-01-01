#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fa/FailedType.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/no/NotifyType.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pr/ProgressID.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define NMJLMAOJEHN_CTOR_OFFSET UNITYSDK_OFFSET(0xCD25010)
#define NMJLMAOJEHN_GETTYPENAME_OFFSET UNITYSDK_OFFSET(0xCD24E00)
#define NMJLMAOJEHN_GET_ID_OFFSET UNITYSDK_OFFSET(0xCD24E70)
#define NMJLMAOJEHN_SET_ID_OFFSET UNITYSDK_OFFSET(0xCD24E80)
#define NMJLMAOJEHN_GET_ROOTQUEUE_OFFSET UNITYSDK_OFFSET(0xCD24E90)
#define NMJLMAOJEHN_GET_ACTIONSYSTEM_OFFSET UNITYSDK_OFFSET(0xCD24EA0)
#define NMJLMAOJEHN_GET_TOTALCOUNT_OFFSET UNITYSDK_OFFSET(0xCD24EB0)
#define NMJLMAOJEHN_SET_TOTALCOUNT_OFFSET UNITYSDK_OFFSET(0xCD24EC0)
#define NMJLMAOJEHN_GET_SUCCESSCOUNT_OFFSET UNITYSDK_OFFSET(0xCD24ED0)
#define NMJLMAOJEHN_SET_SUCCESSCOUNT_OFFSET UNITYSDK_OFFSET(0xCD24EE0)
#define NMJLMAOJEHN_GET_FAILURECOUNT_OFFSET UNITYSDK_OFFSET(0xCD24EF0)
#define NMJLMAOJEHN_SET_FAILURECOUNT_OFFSET UNITYSDK_OFFSET(0xCD24F00)
#define NMJLMAOJEHN_GET_FINISHCOUNT_OFFSET UNITYSDK_OFFSET(0xCD24F10)
#define NMJLMAOJEHN_SET_FINISHCOUNT_OFFSET UNITYSDK_OFFSET(0xCD24F20)
#define NMJLMAOJEHN_GET_ONSTARTING_OFFSET UNITYSDK_OFFSET(0xCD24F30)
#define NMJLMAOJEHN_SET_ONSTARTING_OFFSET UNITYSDK_OFFSET(0xCD24F40)
#define NMJLMAOJEHN_GET_ONSUCCEED_OFFSET UNITYSDK_OFFSET(0xCD24F50)
#define NMJLMAOJEHN_SET_ONSUCCEED_OFFSET UNITYSDK_OFFSET(0xCD24F60)
#define NMJLMAOJEHN_GET_ONFAILED_OFFSET UNITYSDK_OFFSET(0xCD24F70)
#define NMJLMAOJEHN_SET_ONFAILED_OFFSET UNITYSDK_OFFSET(0xCD24F80)
#define NMJLMAOJEHN_GET_ONFINISH_OFFSET UNITYSDK_OFFSET(0xCD24F90)
#define NMJLMAOJEHN_SET_ONFINISH_OFFSET UNITYSDK_OFFSET(0xCD24FA0)
#define NMJLMAOJEHN_GET_ONITEMSTARTING_OFFSET UNITYSDK_OFFSET(0xCD24FB0)
#define NMJLMAOJEHN_SET_ONITEMSTARTING_OFFSET UNITYSDK_OFFSET(0xCD24FC0)
#define NMJLMAOJEHN_GET_ONITEMSUCCEED_OFFSET UNITYSDK_OFFSET(0xCD24FD0)
#define NMJLMAOJEHN_SET_ONITEMSUCCEED_OFFSET UNITYSDK_OFFSET(0xCD24FE0)
#define NMJLMAOJEHN_GET_ONITEMFAILED_OFFSET UNITYSDK_OFFSET(0xCD24FF0)
#define NMJLMAOJEHN_SET_ONITEMFAILED_OFFSET UNITYSDK_OFFSET(0xCD25000)
#define NMJLMAOJEHN_ABNOOIBPKIL_OFFSET UNITYSDK_OFFSET(0xCD251F0)
#define NMJLMAOJEHN_OPALKEIMPFB_OFFSET UNITYSDK_OFFSET(0xCD257C0)
#define NMJLMAOJEHN_MBJMFAKNPAI_OFFSET UNITYSDK_OFFSET(0xCD25E00)
#define NMJLMAOJEHN_EXECUTE_OFFSET UNITYSDK_OFFSET(0xCD25E50)
#define NMJLMAOJEHN_UPDATEPROGRESS_OFFSET UNITYSDK_OFFSET(0xCD26220)
#define NMJLMAOJEHN_HOGLGBBBFJM_OFFSET UNITYSDK_OFFSET(0xCD26280)
#define NMJLMAOJEHN_DCAACILHAOG_OFFSET UNITYSDK_OFFSET(0xCD263B0)
#define NMJLMAOJEHN_DOSUCCEED_OFFSET UNITYSDK_OFFSET(0xCD26450)
#define NMJLMAOJEHN_DOFAILED_OFFSET UNITYSDK_OFFSET(0xCD265C0)

namespace offsets {
struct NMJLMAOJEHN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61962u;
    static constexpr ::std::size_t kSize = 0xD8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_OnItemStarting_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_OnFinish_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_OnItemSucceed_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_MIPPNCGOJNM = 0x28u;
    static constexpr ::std::size_t kField_m_OnFailed_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_HLINKIGMFMH = 0x38u;
    static constexpr ::std::size_t kField_m_OnSucceed_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_GCIKKMGIPIO = 0x48u;
    static constexpr ::std::size_t kField_MNFCECOFEHK = 0x50u;
    static constexpr ::std::size_t kField_FEICCPBBIHG = 0x58u;
    static constexpr ::std::size_t kField_HLPMFMHBAMP = 0x60u;
    static constexpr ::std::size_t kField_JOBNMJHAJIF = 0x68u;
    static constexpr ::std::size_t kField_MIBHJHBOPNM = 0x70u;
    static constexpr ::std::size_t kField_m_OnItemFailed_k_u_BackingField = 0x78u;
    static constexpr ::std::size_t kField_m_OnStarting_k_u_BackingField = 0x80u;
    static constexpr ::std::size_t kField_EMKBAECEJEP = 0x88u;
    static constexpr ::std::size_t kField_EMPDPJLAHHG = 0x90u;
    static constexpr ::std::size_t kField_DFIHEOOHNPO = 0xA0u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0xA4u;
    static constexpr ::std::size_t kField_OAMKPPGDDIM = 0xA8u;
    static constexpr ::std::size_t kField_m_FinishCount_k_u_BackingField = 0xACu;
    static constexpr ::std::size_t kField_BBMGOLIHLMD = 0xB0u;
    static constexpr ::std::size_t kField_ECNABJDGLFH = 0xB4u;
    static constexpr ::std::size_t kField_OFFMEOODAED = 0xB8u;
    static constexpr ::std::size_t kField_m_SuccessCount_k_u_BackingField = 0xC8u;
    static constexpr ::std::size_t kField_m_FailureCount_k_u_BackingField = 0xCCu;
    static constexpr ::std::size_t kField_m_TotalCount_k_u_BackingField = 0xD0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCD25010u;
    static constexpr ::std::uintptr_t kRva_GetTypeName = 0xCD24E00u;
    static constexpr int kSlot_GetTypeName = 27;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xCD24E70u;
    static constexpr int kSlot_get_ID = 4;
    static constexpr ::std::uintptr_t kRva_set_ID = 0xCD24E80u;
    static constexpr ::std::uintptr_t kRva_get_RootQueue = 0xCD24E90u;
    static constexpr int kSlot_get_RootQueue = 5;
    static constexpr ::std::uintptr_t kRva_get_ActionSystem = 0xCD24EA0u;
    static constexpr int kSlot_get_ActionSystem = 6;
    static constexpr ::std::uintptr_t kRva_get_TotalCount = 0xCD24EB0u;
    static constexpr int kSlot_get_TotalCount = 7;
    static constexpr ::std::uintptr_t kRva_set_TotalCount = 0xCD24EC0u;
    static constexpr ::std::uintptr_t kRva_get_SuccessCount = 0xCD24ED0u;
    static constexpr int kSlot_get_SuccessCount = 8;
    static constexpr ::std::uintptr_t kRva_set_SuccessCount = 0xCD24EE0u;
    static constexpr ::std::uintptr_t kRva_get_FailureCount = 0xCD24EF0u;
    static constexpr int kSlot_get_FailureCount = 9;
    static constexpr ::std::uintptr_t kRva_set_FailureCount = 0xCD24F00u;
    static constexpr ::std::uintptr_t kRva_get_FinishCount = 0xCD24F10u;
    static constexpr int kSlot_get_FinishCount = 10;
    static constexpr ::std::uintptr_t kRva_set_FinishCount = 0xCD24F20u;
    static constexpr ::std::uintptr_t kRva_get_OnStarting = 0xCD24F30u;
    static constexpr int kSlot_get_OnStarting = 11;
    static constexpr ::std::uintptr_t kRva_set_OnStarting = 0xCD24F40u;
    static constexpr int kSlot_set_OnStarting = 12;
    static constexpr ::std::uintptr_t kRva_get_OnSucceed = 0xCD24F50u;
    static constexpr int kSlot_get_OnSucceed = 13;
    static constexpr ::std::uintptr_t kRva_set_OnSucceed = 0xCD24F60u;
    static constexpr int kSlot_set_OnSucceed = 14;
    static constexpr ::std::uintptr_t kRva_get_OnFailed = 0xCD24F70u;
    static constexpr int kSlot_get_OnFailed = 15;
    static constexpr ::std::uintptr_t kRva_set_OnFailed = 0xCD24F80u;
    static constexpr int kSlot_set_OnFailed = 16;
    static constexpr ::std::uintptr_t kRva_get_OnFinish = 0xCD24F90u;
    static constexpr int kSlot_get_OnFinish = 17;
    static constexpr ::std::uintptr_t kRva_set_OnFinish = 0xCD24FA0u;
    static constexpr int kSlot_set_OnFinish = 18;
    static constexpr ::std::uintptr_t kRva_get_OnItemStarting = 0xCD24FB0u;
    static constexpr int kSlot_get_OnItemStarting = 19;
    static constexpr ::std::uintptr_t kRva_set_OnItemStarting = 0xCD24FC0u;
    static constexpr int kSlot_set_OnItemStarting = 20;
    static constexpr ::std::uintptr_t kRva_get_OnItemSucceed = 0xCD24FD0u;
    static constexpr int kSlot_get_OnItemSucceed = 21;
    static constexpr ::std::uintptr_t kRva_set_OnItemSucceed = 0xCD24FE0u;
    static constexpr int kSlot_set_OnItemSucceed = 22;
    static constexpr ::std::uintptr_t kRva_get_OnItemFailed = 0xCD24FF0u;
    static constexpr int kSlot_get_OnItemFailed = 23;
    static constexpr ::std::uintptr_t kRva_set_OnItemFailed = 0xCD25000u;
    static constexpr int kSlot_set_OnItemFailed = 24;
    static constexpr ::std::uintptr_t kRva_ABNOOIBPKIL = 0xCD251F0u;
    static constexpr ::std::uintptr_t kRva_OPALKEIMPFB = 0xCD257C0u;
    static constexpr ::std::uintptr_t kRva_MBJMFAKNPAI = 0xCD25E00u;
    static constexpr ::std::uintptr_t kRva_Execute = 0xCD25E50u;
    static constexpr int kSlot_Execute = 25;
    static constexpr ::std::uintptr_t kRva_UpdateProgress = 0xCD26220u;
    static constexpr int kSlot_UpdateProgress = 26;
    static constexpr ::std::uintptr_t kRva_HOGLGBBBFJM = 0xCD26280u;
    static constexpr ::std::uintptr_t kRva_DCAACILHAOG = 0xCD263B0u;
    static constexpr ::std::uintptr_t kRva_DoSucceed = 0xCD26450u;
    static constexpr int kSlot_DoSucceed = 28;
    static constexpr ::std::uintptr_t kRva_DoFailed = 0xCD265C0u;
    static constexpr int kSlot_DoFailed = 29;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NMJLMAOJEHN_TypeDefinitionIndex = 61962u;
#pragma pack(push, 1)
class NMJLMAOJEHN : public ::Il2CppObject {
public:
    ::Il2CppObject* m_OnItemStarting_k_u_BackingField; // 0x10
    ::Il2CppObject* m_OnFinish_k_u_BackingField; // 0x18
    ::Il2CppObject* m_OnItemSucceed_k_u_BackingField; // 0x20
    ::JIAFOPELMJJ* MIPPNCGOJNM; // 0x28
    ::Il2CppObject* m_OnFailed_k_u_BackingField; // 0x30
    ::System::String* HLINKIGMFMH; // 0x38
    ::Il2CppObject* m_OnSucceed_k_u_BackingField; // 0x40
    ::Il2CppList<::System::String*>* GCIKKMGIPIO; // 0x48
    ::System::String* MNFCECOFEHK; // 0x50
    ::EJLIOMPMHHI* FEICCPBBIHG; // 0x58
    ::CDPCDCCGEJN* HLPMFMHBAMP; // 0x60
    ::System::String* JOBNMJHAJIF; // 0x68
    ::Il2CppObject* MIBHJHBOPNM; // 0x70
    ::Il2CppObject* m_OnItemFailed_k_u_BackingField; // 0x78
    ::Il2CppObject* m_OnStarting_k_u_BackingField; // 0x80
    ::System::String* EMKBAECEJEP; // 0x88
    ::RPG::Client::TextID EMPDPJLAHHG; // 0x90
    ::RPG::Client::NotifyType DFIHEOOHNPO; // 0xA0
    ::RPG::Client::ProgressID m_ID_k_u_BackingField; // 0xA4
    ::RPG::Client::FailedType OAMKPPGDDIM; // 0xA8
    ::System::Int32 m_FinishCount_k_u_BackingField; // 0xAC
    ::RPG::Client::NotifyType BBMGOLIHLMD; // 0xB0
    ::System::Int32 ECNABJDGLFH; // 0xB4
    ::RPG::Client::TextID OFFMEOODAED; // 0xB8
    ::System::Int32 m_SuccessCount_k_u_BackingField; // 0xC8
    ::System::Int32 m_FailureCount_k_u_BackingField; // 0xCC
    ::System::Int32 m_TotalCount_k_u_BackingField; // 0xD0
    ::std::uint8_t _tail_pad_0xD4[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::ProgressID, ::EJLIOMPMHHI*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCD25010u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::ProgressID a1, ::EJLIOMPMHHI* a2, ::System::String* a3, ::System::String* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMJLMAOJEHN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ProgressID, ::EJLIOMPMHHI*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMJLMAOJEHN_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetTypeName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTypeName { static constexpr ::std::uintptr_t rva = 0xCD24E00u; static constexpr int slot = 27; static constexpr ::std::string_view name = "GetTypeName"; using Fn = Fn_GetTypeName; };
    ::System::String* GetTypeName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMJLMAOJEHN_GETTYPENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMJLMAOJEHN_GETTYPENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetTypeName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 27);
    }
    using Fn_get_ID = ::RPG::Client::ProgressID (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xCD24E70u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::RPG::Client::ProgressID get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMJLMAOJEHN_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ProgressID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMJLMAOJEHN_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::ProgressID CallVirtual_get_ID() {
        return ::unitysdk::invoke_virtual<::RPG::Client::ProgressID>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_ID = ::System::Void (*)(void*, ::RPG::Client::ProgressID, const ::MethodInfo*);
    struct Hook_set_ID { static constexpr ::std::uintptr_t rva = 0xCD24E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ID"; using Fn = Fn_set_ID; };
    ::System::Void set_ID(::RPG::Client::ProgressID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMJLMAOJEHN_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ProgressID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMJLMAOJEHN_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RootQueue = ::EJLIOMPMHHI* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RootQueue { static constexpr ::std::uintptr_t rva = 0xCD24E90u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_RootQueue"; using Fn = Fn_get_RootQueue; };
    ::EJLIOMPMHHI* get_RootQueue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMJLMAOJEHN_GET_ROOTQUEUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EJLIOMPMHHI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMJLMAOJEHN_GET_ROOTQUEUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::EJLIOMPMHHI* CallVirtual_get_RootQueue() {
        return ::unitysdk::invoke_virtual<::EJLIOMPMHHI*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_ActionSystem = ::PFKBJGECBDE* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActionSystem { static constexpr ::std::uintptr_t rva = 0xCD24EA0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_ActionSystem"; using Fn = Fn_get_ActionSystem; };
    ::PFKBJGECBDE* get_ActionSystem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMJLMAOJEHN_GET_ACTIONSYSTEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PFKBJGECBDE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMJLMAOJEHN_GET_ACTIONSYSTEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::PFKBJGECBDE* CallVirtual_get_ActionSystem() {
        return ::unitysdk::invoke_virtual<::PFKBJGECBDE*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_TotalCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalCount { static constexpr ::std::uintptr_t rva = 0xCD24EB0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_TotalCount"; using Fn = Fn_get_TotalCount; };
    ::System::Int32 get_TotalCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMJLMAOJEHN_GET_TOTALCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMJLMAOJEHN_GET_TOTALCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_TotalCount() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_set_TotalCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_TotalCount { static constexpr ::std::uintptr_t rva = 0xCD24EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TotalCount"; using Fn = Fn_set_TotalCount; };
    ::System::Void set_TotalCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMJLMAOJEHN_SET_TOTALCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMJLMAOJEHN_SET_TOTALCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SuccessCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SuccessCount { static constexpr ::std::uintptr_t rva = 0xCD24ED0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_SuccessCount"; using Fn = Fn_get_SuccessCount; };
    ::System::Int32 get_SuccessCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMJLMAOJEHN_GET_SUCCESSCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMJLMAOJEHN_GET_SUCCESSCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_SuccessCount() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_set_SuccessCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_SuccessCount { static constexpr ::std::uintptr_t rva = 0xCD24EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SuccessCount"; using Fn = Fn_set_SuccessCount; };
    ::System::Void set_SuccessCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMJLMAOJEHN_SET_SUCCESSCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMJLMAOJEHN_SET_SUCCESSCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FailureCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FailureCount { static constexpr ::std::uintptr_t rva = 0xCD24EF0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_FailureCount"; using Fn = Fn_get_FailureCount; };
    ::System::Int32 get_FailureCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMJLMAOJEHN_GET_FAILURECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMJLMAOJEHN_GET_FAILURECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_FailureCount() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_set_FailureCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_FailureCount { static constexpr ::std::uintptr_t rva = 0xCD24F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FailureCount"; using Fn = Fn_set_FailureCount; };
    ::System::Void set_FailureCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMJLMAOJEHN_SET_FAILURECOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMJLMAOJEHN_SET_FAILURECOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FinishCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FinishCount { static constexpr ::std::uintptr_t rva = 0xCD24F10u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_FinishCount"; using Fn = Fn_get_FinishCount; };
    ::System::Int32 get_FinishCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMJLMAOJEHN_GET_FINISHCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMJLMAOJEHN_GET_FINISHCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_FinishCount() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_set_FinishCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_FinishCount { static constexpr ::std::uintptr_t rva = 0xCD24F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FinishCount"; using Fn = Fn_set_FinishCount; };
    ::System::Void set_FinishCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMJLMAOJEHN_SET_FINISHCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMJLMAOJEHN_SET_FINISHCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OnStarting = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnStarting { static constexpr ::std::uintptr_t rva = 0xCD24F30u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_OnStarting"; using Fn = Fn_get_OnStarting; };
    ::Il2CppObject* get_OnStarting(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMJLMAOJEHN_GET_ONSTARTING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMJLMAOJEHN_GET_ONSTARTING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_OnStarting() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_set_OnStarting = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_OnStarting { static constexpr ::std::uintptr_t rva = 0xCD24F40u; static constexpr int slot = 12; static constexpr ::std::string_view name = "set_OnStarting"; using Fn = Fn_set_OnStarting; };
    ::System::Void set_OnStarting(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMJLMAOJEHN_SET_ONSTARTING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMJLMAOJEHN_SET_ONSTARTING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_OnStarting(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_get_OnSucceed = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnSucceed { static constexpr ::std::uintptr_t rva = 0xCD24F50u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_OnSucceed"; using Fn = Fn_get_OnSucceed; };
    ::Il2CppObject* get_OnSucceed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMJLMAOJEHN_GET_ONSUCCEED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMJLMAOJEHN_GET_ONSUCCEED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_OnSucceed() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_set_OnSucceed = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_OnSucceed { static constexpr ::std::uintptr_t rva = 0xCD24F60u; static constexpr int slot = 14; static constexpr ::std::string_view name = "set_OnSucceed"; using Fn = Fn_set_OnSucceed; };
    ::System::Void set_OnSucceed(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMJLMAOJEHN_SET_ONSUCCEED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMJLMAOJEHN_SET_ONSUCCEED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_OnSucceed(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_get_OnFailed = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnFailed { static constexpr ::std::uintptr_t rva = 0xCD24F70u; static constexpr int slot = 15; static constexpr ::std::string_view name = "get_OnFailed"; using Fn = Fn_get_OnFailed; };
    ::Il2CppObject* get_OnFailed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMJLMAOJEHN_GET_ONFAILED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMJLMAOJEHN_GET_ONFAILED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_OnFailed() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_set_OnFailed = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_OnFailed { static constexpr ::std::uintptr_t rva = 0xCD24F80u; static constexpr int slot = 16; static constexpr ::std::string_view name = "set_OnFailed"; using Fn = Fn_set_OnFailed; };
    ::System::Void set_OnFailed(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMJLMAOJEHN_SET_ONFAILED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMJLMAOJEHN_SET_ONFAILED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_OnFailed(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16, a1);
    }
    using Fn_get_OnFinish = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnFinish { static constexpr ::std::uintptr_t rva = 0xCD24F90u; static constexpr int slot = 17; static constexpr ::std::string_view name = "get_OnFinish"; using Fn = Fn_get_OnFinish; };
    ::Il2CppObject* get_OnFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMJLMAOJEHN_GET_ONFINISH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMJLMAOJEHN_GET_ONFINISH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_OnFinish() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_set_OnFinish = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_OnFinish { static constexpr ::std::uintptr_t rva = 0xCD24FA0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "set_OnFinish"; using Fn = Fn_set_OnFinish; };
    ::System::Void set_OnFinish(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMJLMAOJEHN_SET_ONFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMJLMAOJEHN_SET_ONFINISH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_OnFinish(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_get_OnItemStarting = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnItemStarting { static constexpr ::std::uintptr_t rva = 0xCD24FB0u; static constexpr int slot = 19; static constexpr ::std::string_view name = "get_OnItemStarting"; using Fn = Fn_get_OnItemStarting; };
    ::Il2CppObject* get_OnItemStarting(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMJLMAOJEHN_GET_ONITEMSTARTING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMJLMAOJEHN_GET_ONITEMSTARTING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_OnItemStarting() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_set_OnItemStarting = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_OnItemStarting { static constexpr ::std::uintptr_t rva = 0xCD24FC0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "set_OnItemStarting"; using Fn = Fn_set_OnItemStarting; };
    ::System::Void set_OnItemStarting(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMJLMAOJEHN_SET_ONITEMSTARTING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMJLMAOJEHN_SET_ONITEMSTARTING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_OnItemStarting(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20, a1);
    }
    using Fn_get_OnItemSucceed = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnItemSucceed { static constexpr ::std::uintptr_t rva = 0xCD24FD0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "get_OnItemSucceed"; using Fn = Fn_get_OnItemSucceed; };
    ::Il2CppObject* get_OnItemSucceed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMJLMAOJEHN_GET_ONITEMSUCCEED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMJLMAOJEHN_GET_ONITEMSUCCEED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_OnItemSucceed() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_set_OnItemSucceed = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_OnItemSucceed { static constexpr ::std::uintptr_t rva = 0xCD24FE0u; static constexpr int slot = 22; static constexpr ::std::string_view name = "set_OnItemSucceed"; using Fn = Fn_set_OnItemSucceed; };
    ::System::Void set_OnItemSucceed(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMJLMAOJEHN_SET_ONITEMSUCCEED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMJLMAOJEHN_SET_ONITEMSUCCEED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_OnItemSucceed(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22, a1);
    }
    using Fn_get_OnItemFailed = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnItemFailed { static constexpr ::std::uintptr_t rva = 0xCD24FF0u; static constexpr int slot = 23; static constexpr ::std::string_view name = "get_OnItemFailed"; using Fn = Fn_get_OnItemFailed; };
    ::Il2CppObject* get_OnItemFailed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMJLMAOJEHN_GET_ONITEMFAILED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMJLMAOJEHN_GET_ONITEMFAILED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_OnItemFailed() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_set_OnItemFailed = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_OnItemFailed { static constexpr ::std::uintptr_t rva = 0xCD25000u; static constexpr int slot = 24; static constexpr ::std::string_view name = "set_OnItemFailed"; using Fn = Fn_set_OnItemFailed; };
    ::System::Void set_OnItemFailed(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMJLMAOJEHN_SET_ONITEMFAILED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMJLMAOJEHN_SET_ONITEMFAILED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_OnItemFailed(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24, a1);
    }
    using Fn_ABNOOIBPKIL = ::NMJLMAOJEHN* (*)(void*, ::System::String*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ABNOOIBPKIL { static constexpr ::std::uintptr_t rva = 0xCD251F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABNOOIBPKIL"; using Fn = Fn_ABNOOIBPKIL; };
    ::NMJLMAOJEHN* ABNOOIBPKIL(::System::String* a1, ::Il2CppObject* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMJLMAOJEHN_ABNOOIBPKIL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NMJLMAOJEHN* (*)(void*, ::System::String*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMJLMAOJEHN_ABNOOIBPKIL_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_OPALKEIMPFB = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OPALKEIMPFB { static constexpr ::std::uintptr_t rva = 0xCD257C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OPALKEIMPFB"; using Fn = Fn_OPALKEIMPFB; };
    ::System::Void OPALKEIMPFB(::System::String* a1, ::Il2CppObject* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMJLMAOJEHN_OPALKEIMPFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMJLMAOJEHN_OPALKEIMPFB_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_MBJMFAKNPAI = ::NMJLMAOJEHN* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_MBJMFAKNPAI { static constexpr ::std::uintptr_t rva = 0xCD25E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MBJMFAKNPAI"; using Fn = Fn_MBJMFAKNPAI; };
    ::NMJLMAOJEHN* MBJMFAKNPAI(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMJLMAOJEHN_MBJMFAKNPAI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NMJLMAOJEHN* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMJLMAOJEHN_MBJMFAKNPAI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0xCD25E50u; static constexpr int slot = 25; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMJLMAOJEHN_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMJLMAOJEHN_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_UpdateProgress = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateProgress { static constexpr ::std::uintptr_t rva = 0xCD26220u; static constexpr int slot = 26; static constexpr ::std::string_view name = "UpdateProgress"; using Fn = Fn_UpdateProgress; };
    ::System::Void UpdateProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMJLMAOJEHN_UPDATEPROGRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMJLMAOJEHN_UPDATEPROGRESS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateProgress() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
    using Fn_HOGLGBBBFJM = ::System::Void (*)(void*, ::RPG::Client::NotifyType, ::System::String*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_HOGLGBBBFJM { static constexpr ::std::uintptr_t rva = 0xCD26280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HOGLGBBBFJM"; using Fn = Fn_HOGLGBBBFJM; };
    ::System::Void HOGLGBBBFJM(::RPG::Client::NotifyType a1, ::System::String* a2, ::RPG::Client::TextID a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMJLMAOJEHN_HOGLGBBBFJM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::NotifyType, ::System::String*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMJLMAOJEHN_HOGLGBBBFJM_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_DCAACILHAOG = ::System::Void (*)(void*, ::KGPCBBIOGLB*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DCAACILHAOG { static constexpr ::std::uintptr_t rva = 0xCD263B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DCAACILHAOG"; using Fn = Fn_DCAACILHAOG; };
    ::System::Void DCAACILHAOG(::KGPCBBIOGLB* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMJLMAOJEHN_DCAACILHAOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KGPCBBIOGLB*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMJLMAOJEHN_DCAACILHAOG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DoSucceed = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DoSucceed { static constexpr ::std::uintptr_t rva = 0xCD26450u; static constexpr int slot = 28; static constexpr ::std::string_view name = "DoSucceed"; using Fn = Fn_DoSucceed; };
    ::System::Void DoSucceed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMJLMAOJEHN_DOSUCCEED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMJLMAOJEHN_DOSUCCEED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DoSucceed() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28);
    }
    using Fn_DoFailed = ::System::Void (*)(void*, ::HIAMBDKHMIJ*, const ::MethodInfo*);
    struct Hook_DoFailed { static constexpr ::std::uintptr_t rva = 0xCD265C0u; static constexpr int slot = 29; static constexpr ::std::string_view name = "DoFailed"; using Fn = Fn_DoFailed; };
    ::System::Void DoFailed(::HIAMBDKHMIJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMJLMAOJEHN_DOFAILED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIAMBDKHMIJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMJLMAOJEHN_DOFAILED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_DoFailed(::HIAMBDKHMIJ* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 29, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NMJLMAOJEHN) == 0xD8, "NMJLMAOJEHN size mismatch");
static_assert(offsetof(NMJLMAOJEHN, m_OnItemStarting_k_u_BackingField) == 0x10, "NMJLMAOJEHN.m_OnItemStarting_k_u_BackingField offset mismatch");
static_assert(offsetof(NMJLMAOJEHN, m_OnFinish_k_u_BackingField) == 0x18, "NMJLMAOJEHN.m_OnFinish_k_u_BackingField offset mismatch");
static_assert(offsetof(NMJLMAOJEHN, m_OnItemSucceed_k_u_BackingField) == 0x20, "NMJLMAOJEHN.m_OnItemSucceed_k_u_BackingField offset mismatch");
static_assert(offsetof(NMJLMAOJEHN, MIPPNCGOJNM) == 0x28, "NMJLMAOJEHN.MIPPNCGOJNM offset mismatch");
static_assert(offsetof(NMJLMAOJEHN, m_OnFailed_k_u_BackingField) == 0x30, "NMJLMAOJEHN.m_OnFailed_k_u_BackingField offset mismatch");
static_assert(offsetof(NMJLMAOJEHN, HLINKIGMFMH) == 0x38, "NMJLMAOJEHN.HLINKIGMFMH offset mismatch");
static_assert(offsetof(NMJLMAOJEHN, m_OnSucceed_k_u_BackingField) == 0x40, "NMJLMAOJEHN.m_OnSucceed_k_u_BackingField offset mismatch");
static_assert(offsetof(NMJLMAOJEHN, GCIKKMGIPIO) == 0x48, "NMJLMAOJEHN.GCIKKMGIPIO offset mismatch");
static_assert(offsetof(NMJLMAOJEHN, MNFCECOFEHK) == 0x50, "NMJLMAOJEHN.MNFCECOFEHK offset mismatch");
static_assert(offsetof(NMJLMAOJEHN, FEICCPBBIHG) == 0x58, "NMJLMAOJEHN.FEICCPBBIHG offset mismatch");
static_assert(offsetof(NMJLMAOJEHN, HLPMFMHBAMP) == 0x60, "NMJLMAOJEHN.HLPMFMHBAMP offset mismatch");
static_assert(offsetof(NMJLMAOJEHN, JOBNMJHAJIF) == 0x68, "NMJLMAOJEHN.JOBNMJHAJIF offset mismatch");
static_assert(offsetof(NMJLMAOJEHN, MIBHJHBOPNM) == 0x70, "NMJLMAOJEHN.MIBHJHBOPNM offset mismatch");
static_assert(offsetof(NMJLMAOJEHN, m_OnItemFailed_k_u_BackingField) == 0x78, "NMJLMAOJEHN.m_OnItemFailed_k_u_BackingField offset mismatch");
static_assert(offsetof(NMJLMAOJEHN, m_OnStarting_k_u_BackingField) == 0x80, "NMJLMAOJEHN.m_OnStarting_k_u_BackingField offset mismatch");
static_assert(offsetof(NMJLMAOJEHN, EMKBAECEJEP) == 0x88, "NMJLMAOJEHN.EMKBAECEJEP offset mismatch");
static_assert(offsetof(NMJLMAOJEHN, EMPDPJLAHHG) == 0x90, "NMJLMAOJEHN.EMPDPJLAHHG offset mismatch");
static_assert(offsetof(NMJLMAOJEHN, DFIHEOOHNPO) == 0xA0, "NMJLMAOJEHN.DFIHEOOHNPO offset mismatch");
static_assert(offsetof(NMJLMAOJEHN, m_ID_k_u_BackingField) == 0xA4, "NMJLMAOJEHN.m_ID_k_u_BackingField offset mismatch");
static_assert(offsetof(NMJLMAOJEHN, OAMKPPGDDIM) == 0xA8, "NMJLMAOJEHN.OAMKPPGDDIM offset mismatch");
static_assert(offsetof(NMJLMAOJEHN, m_FinishCount_k_u_BackingField) == 0xAC, "NMJLMAOJEHN.m_FinishCount_k_u_BackingField offset mismatch");
static_assert(offsetof(NMJLMAOJEHN, BBMGOLIHLMD) == 0xB0, "NMJLMAOJEHN.BBMGOLIHLMD offset mismatch");
static_assert(offsetof(NMJLMAOJEHN, ECNABJDGLFH) == 0xB4, "NMJLMAOJEHN.ECNABJDGLFH offset mismatch");
static_assert(offsetof(NMJLMAOJEHN, OFFMEOODAED) == 0xB8, "NMJLMAOJEHN.OFFMEOODAED offset mismatch");
static_assert(offsetof(NMJLMAOJEHN, m_SuccessCount_k_u_BackingField) == 0xC8, "NMJLMAOJEHN.m_SuccessCount_k_u_BackingField offset mismatch");
static_assert(offsetof(NMJLMAOJEHN, m_FailureCount_k_u_BackingField) == 0xCC, "NMJLMAOJEHN.m_FailureCount_k_u_BackingField offset mismatch");
static_assert(offsetof(NMJLMAOJEHN, m_TotalCount_k_u_BackingField) == 0xD0, "NMJLMAOJEHN.m_TotalCount_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
