#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pr/ProgressID.h"
#include "unitysdk/types/RPG_AssetSystem_7E2D29/ByteHash16.h"

#define OGIPLEMODKE_CTOR_OFFSET UNITYSDK_OFFSET(0xCF38150)
#define OGIPLEMODKE_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xCF382E0)
#define OGIPLEMODKE_GETTYPENAME_OFFSET UNITYSDK_OFFSET(0xCF37EE0)
#define OGIPLEMODKE_GET_ID_OFFSET UNITYSDK_OFFSET(0xCF37F50)
#define OGIPLEMODKE_SET_ID_OFFSET UNITYSDK_OFFSET(0xCF37F60)
#define OGIPLEMODKE_GET_ROOTQUEUE_OFFSET UNITYSDK_OFFSET(0xCF37F70)
#define OGIPLEMODKE_GET_ASSETNAME_OFFSET UNITYSDK_OFFSET(0xCF37F80)
#define OGIPLEMODKE_SET_ASSETNAME_OFFSET UNITYSDK_OFFSET(0xCF37F90)
#define OGIPLEMODKE_GET_CONTENTHASH_OFFSET UNITYSDK_OFFSET(0xCF37FA0)
#define OGIPLEMODKE_SET_CONTENTHASH_OFFSET UNITYSDK_OFFSET(0xCF37FB0)
#define OGIPLEMODKE_GET_FILESIZE_OFFSET UNITYSDK_OFFSET(0xCF37FC0)
#define OGIPLEMODKE_SET_FILESIZE_OFFSET UNITYSDK_OFFSET(0xCF37FD0)
#define OGIPLEMODKE_GET_ACTIONSYSTEM_OFFSET UNITYSDK_OFFSET(0xCF37FE0)
#define OGIPLEMODKE_GET_TOTALCOUNT_OFFSET UNITYSDK_OFFSET(0xCF37FF0)
#define OGIPLEMODKE_SET_TOTALCOUNT_OFFSET UNITYSDK_OFFSET(0xCF38000)
#define OGIPLEMODKE_GET_SUCCESSCOUNT_OFFSET UNITYSDK_OFFSET(0xCF38010)
#define OGIPLEMODKE_SET_SUCCESSCOUNT_OFFSET UNITYSDK_OFFSET(0xCF38020)
#define OGIPLEMODKE_GET_FAILURECOUNT_OFFSET UNITYSDK_OFFSET(0xCF38030)
#define OGIPLEMODKE_SET_FAILURECOUNT_OFFSET UNITYSDK_OFFSET(0xCF38040)
#define OGIPLEMODKE_GET_FINISHCOUNT_OFFSET UNITYSDK_OFFSET(0xCF38050)
#define OGIPLEMODKE_SET_FINISHCOUNT_OFFSET UNITYSDK_OFFSET(0xCF38060)
#define OGIPLEMODKE_GET_ONSTARTING_OFFSET UNITYSDK_OFFSET(0xCF38070)
#define OGIPLEMODKE_SET_ONSTARTING_OFFSET UNITYSDK_OFFSET(0xCF38080)
#define OGIPLEMODKE_GET_ONSUCCEED_OFFSET UNITYSDK_OFFSET(0xCF38090)
#define OGIPLEMODKE_SET_ONSUCCEED_OFFSET UNITYSDK_OFFSET(0xCF380A0)
#define OGIPLEMODKE_GET_ONFAILED_OFFSET UNITYSDK_OFFSET(0xCF380B0)
#define OGIPLEMODKE_SET_ONFAILED_OFFSET UNITYSDK_OFFSET(0xCF380C0)
#define OGIPLEMODKE_GET_ONFINISH_OFFSET UNITYSDK_OFFSET(0xCF380D0)
#define OGIPLEMODKE_SET_ONFINISH_OFFSET UNITYSDK_OFFSET(0xCF380E0)
#define OGIPLEMODKE_GET_ONITEMSTARTING_OFFSET UNITYSDK_OFFSET(0xCF380F0)
#define OGIPLEMODKE_SET_ONITEMSTARTING_OFFSET UNITYSDK_OFFSET(0xCF38100)
#define OGIPLEMODKE_GET_ONITEMSUCCEED_OFFSET UNITYSDK_OFFSET(0xCF38110)
#define OGIPLEMODKE_SET_ONITEMSUCCEED_OFFSET UNITYSDK_OFFSET(0xCF38120)
#define OGIPLEMODKE_GET_ONITEMFAILED_OFFSET UNITYSDK_OFFSET(0xCF38130)
#define OGIPLEMODKE_SET_ONITEMFAILED_OFFSET UNITYSDK_OFFSET(0xCF38140)
#define OGIPLEMODKE_EXECUTE_OFFSET UNITYSDK_OFFSET(0xCF38460)
#define OGIPLEMODKE_OGBECCFABIP_OFFSET UNITYSDK_OFFSET(0xCF39250)
#define OGIPLEMODKE_UPDATEPROGRESS_OFFSET UNITYSDK_OFFSET(0xCF392C0)
#define OGIPLEMODKE_DOFAILED_OFFSET UNITYSDK_OFFSET(0xCF390D0)
#define OGIPLEMODKE_DOSUCCEED_OFFSET UNITYSDK_OFFSET(0xCF38DC0)
#define OGIPLEMODKE_TOSTRING_OFFSET UNITYSDK_OFFSET(0xCF39300)

namespace offsets {
struct OGIPLEMODKE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61974u;
    static constexpr ::std::size_t kSize = 0xB0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AssetName_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_OnFinish_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_OnItemStarting_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_FEICCPBBIHG = 0x28u;
    static constexpr ::std::size_t kField_MIPPNCGOJNM = 0x30u;
    static constexpr ::std::size_t kField_m_OnFailed_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_NMONANBKHDM = 0x40u;
    static constexpr ::std::size_t kField_HLPMFMHBAMP = 0x48u;
    static constexpr ::std::size_t kField_m_OnItemFailed_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_APPIHABBCGK = 0x58u;
    static constexpr ::std::size_t kField_m_OnItemSucceed_k_u_BackingField = 0x60u;
    static constexpr ::std::size_t kField_AHPAGHBCLIL = 0x68u;
    static constexpr ::std::size_t kField_m_OnStarting_k_u_BackingField = 0x70u;
    static constexpr ::std::size_t kField_m_OnSucceed_k_u_BackingField = 0x78u;
    static constexpr ::std::size_t kField_m_SuccessCount_k_u_BackingField = 0x80u;
    static constexpr ::std::size_t kField_m_TotalCount_k_u_BackingField = 0x84u;
    static constexpr ::std::size_t kField_m_FinishCount_k_u_BackingField = 0x88u;
    static constexpr ::std::size_t kField_m_FailureCount_k_u_BackingField = 0x8Cu;
    static constexpr ::std::size_t kField_m_ContentHash_k_u_BackingField = 0x90u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0xA0u;
    static constexpr ::std::size_t kField_m_FileSize_k_u_BackingField = 0xA8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCF38150u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xCF382E0u;
    static constexpr ::std::uintptr_t kRva_GetTypeName = 0xCF37EE0u;
    static constexpr int kSlot_GetTypeName = 27;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xCF37F50u;
    static constexpr int kSlot_get_ID = 4;
    static constexpr ::std::uintptr_t kRva_set_ID = 0xCF37F60u;
    static constexpr ::std::uintptr_t kRva_get_RootQueue = 0xCF37F70u;
    static constexpr int kSlot_get_RootQueue = 5;
    static constexpr ::std::uintptr_t kRva_get_AssetName = 0xCF37F80u;
    static constexpr ::std::uintptr_t kRva_set_AssetName = 0xCF37F90u;
    static constexpr ::std::uintptr_t kRva_get_ContentHash = 0xCF37FA0u;
    static constexpr ::std::uintptr_t kRva_set_ContentHash = 0xCF37FB0u;
    static constexpr ::std::uintptr_t kRva_get_FileSize = 0xCF37FC0u;
    static constexpr ::std::uintptr_t kRva_set_FileSize = 0xCF37FD0u;
    static constexpr ::std::uintptr_t kRva_get_ActionSystem = 0xCF37FE0u;
    static constexpr int kSlot_get_ActionSystem = 6;
    static constexpr ::std::uintptr_t kRva_get_TotalCount = 0xCF37FF0u;
    static constexpr int kSlot_get_TotalCount = 7;
    static constexpr ::std::uintptr_t kRva_set_TotalCount = 0xCF38000u;
    static constexpr ::std::uintptr_t kRva_get_SuccessCount = 0xCF38010u;
    static constexpr int kSlot_get_SuccessCount = 8;
    static constexpr ::std::uintptr_t kRva_set_SuccessCount = 0xCF38020u;
    static constexpr ::std::uintptr_t kRva_get_FailureCount = 0xCF38030u;
    static constexpr int kSlot_get_FailureCount = 9;
    static constexpr ::std::uintptr_t kRva_set_FailureCount = 0xCF38040u;
    static constexpr ::std::uintptr_t kRva_get_FinishCount = 0xCF38050u;
    static constexpr int kSlot_get_FinishCount = 10;
    static constexpr ::std::uintptr_t kRva_set_FinishCount = 0xCF38060u;
    static constexpr ::std::uintptr_t kRva_get_OnStarting = 0xCF38070u;
    static constexpr int kSlot_get_OnStarting = 11;
    static constexpr ::std::uintptr_t kRva_set_OnStarting = 0xCF38080u;
    static constexpr int kSlot_set_OnStarting = 12;
    static constexpr ::std::uintptr_t kRva_get_OnSucceed = 0xCF38090u;
    static constexpr int kSlot_get_OnSucceed = 13;
    static constexpr ::std::uintptr_t kRva_set_OnSucceed = 0xCF380A0u;
    static constexpr int kSlot_set_OnSucceed = 14;
    static constexpr ::std::uintptr_t kRva_get_OnFailed = 0xCF380B0u;
    static constexpr int kSlot_get_OnFailed = 15;
    static constexpr ::std::uintptr_t kRva_set_OnFailed = 0xCF380C0u;
    static constexpr int kSlot_set_OnFailed = 16;
    static constexpr ::std::uintptr_t kRva_get_OnFinish = 0xCF380D0u;
    static constexpr int kSlot_get_OnFinish = 17;
    static constexpr ::std::uintptr_t kRva_set_OnFinish = 0xCF380E0u;
    static constexpr int kSlot_set_OnFinish = 18;
    static constexpr ::std::uintptr_t kRva_get_OnItemStarting = 0xCF380F0u;
    static constexpr int kSlot_get_OnItemStarting = 19;
    static constexpr ::std::uintptr_t kRva_set_OnItemStarting = 0xCF38100u;
    static constexpr int kSlot_set_OnItemStarting = 20;
    static constexpr ::std::uintptr_t kRva_get_OnItemSucceed = 0xCF38110u;
    static constexpr int kSlot_get_OnItemSucceed = 21;
    static constexpr ::std::uintptr_t kRva_set_OnItemSucceed = 0xCF38120u;
    static constexpr int kSlot_set_OnItemSucceed = 22;
    static constexpr ::std::uintptr_t kRva_get_OnItemFailed = 0xCF38130u;
    static constexpr int kSlot_get_OnItemFailed = 23;
    static constexpr ::std::uintptr_t kRva_set_OnItemFailed = 0xCF38140u;
    static constexpr int kSlot_set_OnItemFailed = 24;
    static constexpr ::std::uintptr_t kRva_Execute = 0xCF38460u;
    static constexpr int kSlot_Execute = 25;
    static constexpr ::std::uintptr_t kRva_OGBECCFABIP = 0xCF39250u;
    static constexpr ::std::uintptr_t kRva_UpdateProgress = 0xCF392C0u;
    static constexpr int kSlot_UpdateProgress = 26;
    static constexpr ::std::uintptr_t kRva_DoFailed = 0xCF390D0u;
    static constexpr int kSlot_DoFailed = 29;
    static constexpr ::std::uintptr_t kRva_DoSucceed = 0xCF38DC0u;
    static constexpr int kSlot_DoSucceed = 28;
    static constexpr ::std::uintptr_t kRva_ToString = 0xCF39300u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OGIPLEMODKE_TypeDefinitionIndex = 61974u;
#pragma pack(push, 1)
class OGIPLEMODKE : public ::Il2CppObject {
public:
    ::System::String* m_AssetName_k_u_BackingField; // 0x10
    ::Il2CppObject* m_OnFinish_k_u_BackingField; // 0x18
    ::Il2CppObject* m_OnItemStarting_k_u_BackingField; // 0x20
    ::EJLIOMPMHHI* FEICCPBBIHG; // 0x28
    ::JIAFOPELMJJ* MIPPNCGOJNM; // 0x30
    ::Il2CppObject* m_OnFailed_k_u_BackingField; // 0x38
    ::CFAFCENLLLD* NMONANBKHDM; // 0x40
    ::KJHGBANLEIC* HLPMFMHBAMP; // 0x48
    ::Il2CppObject* m_OnItemFailed_k_u_BackingField; // 0x50
    ::KGPCBBIOGLB* APPIHABBCGK; // 0x58
    ::Il2CppObject* m_OnItemSucceed_k_u_BackingField; // 0x60
    ::Il2CppObject* AHPAGHBCLIL; // 0x68
    ::Il2CppObject* m_OnStarting_k_u_BackingField; // 0x70
    ::Il2CppObject* m_OnSucceed_k_u_BackingField; // 0x78
    ::System::Int32 m_SuccessCount_k_u_BackingField; // 0x80
    ::System::Int32 m_TotalCount_k_u_BackingField; // 0x84
    ::System::Int32 m_FinishCount_k_u_BackingField; // 0x88
    ::System::Int32 m_FailureCount_k_u_BackingField; // 0x8C
    ::RPG::Client::ByteHash16 m_ContentHash_k_u_BackingField; // 0x90
    ::RPG::Client::ProgressID m_ID_k_u_BackingField; // 0xA0
    ::std::uint8_t _pad_0xA4[0x4];
    ::System::Int64 m_FileSize_k_u_BackingField; // 0xA8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::ProgressID, ::EJLIOMPMHHI*, ::KGPCBBIOGLB*, ::System::String*, ::RPG::Client::ByteHash16, ::System::Int64, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCF38150u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::ProgressID a1, ::EJLIOMPMHHI* a2, ::KGPCBBIOGLB* a3, ::System::String* a4, ::RPG::Client::ByteHash16 a5, ::System::Int64 a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGIPLEMODKE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ProgressID, ::EJLIOMPMHHI*, ::KGPCBBIOGLB*, ::System::String*, ::RPG::Client::ByteHash16, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGIPLEMODKE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::RPG::Client::ProgressID, ::EJLIOMPMHHI*, ::KGPCBBIOGLB*, ::CFAFCENLLLD*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xCF382E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::RPG::Client::ProgressID a1, ::EJLIOMPMHHI* a2, ::KGPCBBIOGLB* a3, ::CFAFCENLLLD* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGIPLEMODKE_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ProgressID, ::EJLIOMPMHHI*, ::KGPCBBIOGLB*, ::CFAFCENLLLD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGIPLEMODKE_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetTypeName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTypeName { static constexpr ::std::uintptr_t rva = 0xCF37EE0u; static constexpr int slot = 27; static constexpr ::std::string_view name = "GetTypeName"; using Fn = Fn_GetTypeName; };
    ::System::String* GetTypeName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGIPLEMODKE_GETTYPENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGIPLEMODKE_GETTYPENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetTypeName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 27);
    }
    using Fn_get_ID = ::RPG::Client::ProgressID (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xCF37F50u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::RPG::Client::ProgressID get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGIPLEMODKE_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ProgressID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGIPLEMODKE_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::ProgressID CallVirtual_get_ID() {
        return ::unitysdk::invoke_virtual<::RPG::Client::ProgressID>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_ID = ::System::Void (*)(void*, ::RPG::Client::ProgressID, const ::MethodInfo*);
    struct Hook_set_ID { static constexpr ::std::uintptr_t rva = 0xCF37F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ID"; using Fn = Fn_set_ID; };
    ::System::Void set_ID(::RPG::Client::ProgressID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGIPLEMODKE_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ProgressID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGIPLEMODKE_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RootQueue = ::EJLIOMPMHHI* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RootQueue { static constexpr ::std::uintptr_t rva = 0xCF37F70u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_RootQueue"; using Fn = Fn_get_RootQueue; };
    ::EJLIOMPMHHI* get_RootQueue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGIPLEMODKE_GET_ROOTQUEUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EJLIOMPMHHI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGIPLEMODKE_GET_ROOTQUEUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::EJLIOMPMHHI* CallVirtual_get_RootQueue() {
        return ::unitysdk::invoke_virtual<::EJLIOMPMHHI*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_AssetName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AssetName { static constexpr ::std::uintptr_t rva = 0xCF37F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AssetName"; using Fn = Fn_get_AssetName; };
    ::System::String* get_AssetName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGIPLEMODKE_GET_ASSETNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGIPLEMODKE_GET_ASSETNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AssetName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_AssetName { static constexpr ::std::uintptr_t rva = 0xCF37F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AssetName"; using Fn = Fn_set_AssetName; };
    ::System::Void set_AssetName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGIPLEMODKE_SET_ASSETNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGIPLEMODKE_SET_ASSETNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ContentHash = ::RPG::Client::ByteHash16 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ContentHash { static constexpr ::std::uintptr_t rva = 0xCF37FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ContentHash"; using Fn = Fn_get_ContentHash; };
    ::RPG::Client::ByteHash16 get_ContentHash(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGIPLEMODKE_GET_CONTENTHASH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ByteHash16 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGIPLEMODKE_GET_CONTENTHASH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ContentHash = ::System::Void (*)(void*, ::RPG::Client::ByteHash16, const ::MethodInfo*);
    struct Hook_set_ContentHash { static constexpr ::std::uintptr_t rva = 0xCF37FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ContentHash"; using Fn = Fn_set_ContentHash; };
    ::System::Void set_ContentHash(::RPG::Client::ByteHash16 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGIPLEMODKE_SET_CONTENTHASH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ByteHash16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGIPLEMODKE_SET_CONTENTHASH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FileSize = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FileSize { static constexpr ::std::uintptr_t rva = 0xCF37FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FileSize"; using Fn = Fn_get_FileSize; };
    ::System::Int64 get_FileSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGIPLEMODKE_GET_FILESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGIPLEMODKE_GET_FILESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FileSize = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_set_FileSize { static constexpr ::std::uintptr_t rva = 0xCF37FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FileSize"; using Fn = Fn_set_FileSize; };
    ::System::Void set_FileSize(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGIPLEMODKE_SET_FILESIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGIPLEMODKE_SET_FILESIZE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ActionSystem = ::PFKBJGECBDE* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActionSystem { static constexpr ::std::uintptr_t rva = 0xCF37FE0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_ActionSystem"; using Fn = Fn_get_ActionSystem; };
    ::PFKBJGECBDE* get_ActionSystem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGIPLEMODKE_GET_ACTIONSYSTEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PFKBJGECBDE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGIPLEMODKE_GET_ACTIONSYSTEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::PFKBJGECBDE* CallVirtual_get_ActionSystem() {
        return ::unitysdk::invoke_virtual<::PFKBJGECBDE*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_TotalCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalCount { static constexpr ::std::uintptr_t rva = 0xCF37FF0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_TotalCount"; using Fn = Fn_get_TotalCount; };
    ::System::Int32 get_TotalCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGIPLEMODKE_GET_TOTALCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGIPLEMODKE_GET_TOTALCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_TotalCount() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_set_TotalCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_TotalCount { static constexpr ::std::uintptr_t rva = 0xCF38000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TotalCount"; using Fn = Fn_set_TotalCount; };
    ::System::Void set_TotalCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGIPLEMODKE_SET_TOTALCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGIPLEMODKE_SET_TOTALCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SuccessCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SuccessCount { static constexpr ::std::uintptr_t rva = 0xCF38010u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_SuccessCount"; using Fn = Fn_get_SuccessCount; };
    ::System::Int32 get_SuccessCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGIPLEMODKE_GET_SUCCESSCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGIPLEMODKE_GET_SUCCESSCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_SuccessCount() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_set_SuccessCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_SuccessCount { static constexpr ::std::uintptr_t rva = 0xCF38020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SuccessCount"; using Fn = Fn_set_SuccessCount; };
    ::System::Void set_SuccessCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGIPLEMODKE_SET_SUCCESSCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGIPLEMODKE_SET_SUCCESSCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FailureCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FailureCount { static constexpr ::std::uintptr_t rva = 0xCF38030u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_FailureCount"; using Fn = Fn_get_FailureCount; };
    ::System::Int32 get_FailureCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGIPLEMODKE_GET_FAILURECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGIPLEMODKE_GET_FAILURECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_FailureCount() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_set_FailureCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_FailureCount { static constexpr ::std::uintptr_t rva = 0xCF38040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FailureCount"; using Fn = Fn_set_FailureCount; };
    ::System::Void set_FailureCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGIPLEMODKE_SET_FAILURECOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGIPLEMODKE_SET_FAILURECOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FinishCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FinishCount { static constexpr ::std::uintptr_t rva = 0xCF38050u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_FinishCount"; using Fn = Fn_get_FinishCount; };
    ::System::Int32 get_FinishCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGIPLEMODKE_GET_FINISHCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGIPLEMODKE_GET_FINISHCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_FinishCount() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_set_FinishCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_FinishCount { static constexpr ::std::uintptr_t rva = 0xCF38060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FinishCount"; using Fn = Fn_set_FinishCount; };
    ::System::Void set_FinishCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGIPLEMODKE_SET_FINISHCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGIPLEMODKE_SET_FINISHCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OnStarting = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnStarting { static constexpr ::std::uintptr_t rva = 0xCF38070u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_OnStarting"; using Fn = Fn_get_OnStarting; };
    ::Il2CppObject* get_OnStarting(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGIPLEMODKE_GET_ONSTARTING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGIPLEMODKE_GET_ONSTARTING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_OnStarting() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_set_OnStarting = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_OnStarting { static constexpr ::std::uintptr_t rva = 0xCF38080u; static constexpr int slot = 12; static constexpr ::std::string_view name = "set_OnStarting"; using Fn = Fn_set_OnStarting; };
    ::System::Void set_OnStarting(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGIPLEMODKE_SET_ONSTARTING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGIPLEMODKE_SET_ONSTARTING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_OnStarting(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_get_OnSucceed = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnSucceed { static constexpr ::std::uintptr_t rva = 0xCF38090u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_OnSucceed"; using Fn = Fn_get_OnSucceed; };
    ::Il2CppObject* get_OnSucceed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGIPLEMODKE_GET_ONSUCCEED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGIPLEMODKE_GET_ONSUCCEED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_OnSucceed() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_set_OnSucceed = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_OnSucceed { static constexpr ::std::uintptr_t rva = 0xCF380A0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "set_OnSucceed"; using Fn = Fn_set_OnSucceed; };
    ::System::Void set_OnSucceed(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGIPLEMODKE_SET_ONSUCCEED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGIPLEMODKE_SET_ONSUCCEED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_OnSucceed(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_get_OnFailed = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnFailed { static constexpr ::std::uintptr_t rva = 0xCF380B0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "get_OnFailed"; using Fn = Fn_get_OnFailed; };
    ::Il2CppObject* get_OnFailed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGIPLEMODKE_GET_ONFAILED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGIPLEMODKE_GET_ONFAILED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_OnFailed() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_set_OnFailed = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_OnFailed { static constexpr ::std::uintptr_t rva = 0xCF380C0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "set_OnFailed"; using Fn = Fn_set_OnFailed; };
    ::System::Void set_OnFailed(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGIPLEMODKE_SET_ONFAILED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGIPLEMODKE_SET_ONFAILED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_OnFailed(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16, a1);
    }
    using Fn_get_OnFinish = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnFinish { static constexpr ::std::uintptr_t rva = 0xCF380D0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "get_OnFinish"; using Fn = Fn_get_OnFinish; };
    ::Il2CppObject* get_OnFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGIPLEMODKE_GET_ONFINISH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGIPLEMODKE_GET_ONFINISH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_OnFinish() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_set_OnFinish = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_OnFinish { static constexpr ::std::uintptr_t rva = 0xCF380E0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "set_OnFinish"; using Fn = Fn_set_OnFinish; };
    ::System::Void set_OnFinish(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGIPLEMODKE_SET_ONFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGIPLEMODKE_SET_ONFINISH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_OnFinish(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_get_OnItemStarting = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnItemStarting { static constexpr ::std::uintptr_t rva = 0xCF380F0u; static constexpr int slot = 19; static constexpr ::std::string_view name = "get_OnItemStarting"; using Fn = Fn_get_OnItemStarting; };
    ::Il2CppObject* get_OnItemStarting(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGIPLEMODKE_GET_ONITEMSTARTING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGIPLEMODKE_GET_ONITEMSTARTING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_OnItemStarting() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_set_OnItemStarting = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_OnItemStarting { static constexpr ::std::uintptr_t rva = 0xCF38100u; static constexpr int slot = 20; static constexpr ::std::string_view name = "set_OnItemStarting"; using Fn = Fn_set_OnItemStarting; };
    ::System::Void set_OnItemStarting(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGIPLEMODKE_SET_ONITEMSTARTING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGIPLEMODKE_SET_ONITEMSTARTING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_OnItemStarting(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20, a1);
    }
    using Fn_get_OnItemSucceed = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnItemSucceed { static constexpr ::std::uintptr_t rva = 0xCF38110u; static constexpr int slot = 21; static constexpr ::std::string_view name = "get_OnItemSucceed"; using Fn = Fn_get_OnItemSucceed; };
    ::Il2CppObject* get_OnItemSucceed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGIPLEMODKE_GET_ONITEMSUCCEED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGIPLEMODKE_GET_ONITEMSUCCEED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_OnItemSucceed() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_set_OnItemSucceed = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_OnItemSucceed { static constexpr ::std::uintptr_t rva = 0xCF38120u; static constexpr int slot = 22; static constexpr ::std::string_view name = "set_OnItemSucceed"; using Fn = Fn_set_OnItemSucceed; };
    ::System::Void set_OnItemSucceed(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGIPLEMODKE_SET_ONITEMSUCCEED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGIPLEMODKE_SET_ONITEMSUCCEED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_OnItemSucceed(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22, a1);
    }
    using Fn_get_OnItemFailed = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnItemFailed { static constexpr ::std::uintptr_t rva = 0xCF38130u; static constexpr int slot = 23; static constexpr ::std::string_view name = "get_OnItemFailed"; using Fn = Fn_get_OnItemFailed; };
    ::Il2CppObject* get_OnItemFailed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGIPLEMODKE_GET_ONITEMFAILED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGIPLEMODKE_GET_ONITEMFAILED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_OnItemFailed() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_set_OnItemFailed = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_OnItemFailed { static constexpr ::std::uintptr_t rva = 0xCF38140u; static constexpr int slot = 24; static constexpr ::std::string_view name = "set_OnItemFailed"; using Fn = Fn_set_OnItemFailed; };
    ::System::Void set_OnItemFailed(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGIPLEMODKE_SET_ONITEMFAILED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGIPLEMODKE_SET_ONITEMFAILED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_OnItemFailed(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24, a1);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0xCF38460u; static constexpr int slot = 25; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGIPLEMODKE_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGIPLEMODKE_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_OGBECCFABIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OGBECCFABIP { static constexpr ::std::uintptr_t rva = 0xCF39250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OGBECCFABIP"; using Fn = Fn_OGBECCFABIP; };
    ::System::Void OGBECCFABIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGIPLEMODKE_OGBECCFABIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGIPLEMODKE_OGBECCFABIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateProgress = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateProgress { static constexpr ::std::uintptr_t rva = 0xCF392C0u; static constexpr int slot = 26; static constexpr ::std::string_view name = "UpdateProgress"; using Fn = Fn_UpdateProgress; };
    ::System::Void UpdateProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGIPLEMODKE_UPDATEPROGRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGIPLEMODKE_UPDATEPROGRESS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateProgress() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
    using Fn_DoFailed = ::System::Void (*)(void*, ::HIAMBDKHMIJ*, const ::MethodInfo*);
    struct Hook_DoFailed { static constexpr ::std::uintptr_t rva = 0xCF390D0u; static constexpr int slot = 29; static constexpr ::std::string_view name = "DoFailed"; using Fn = Fn_DoFailed; };
    ::System::Void DoFailed(::HIAMBDKHMIJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGIPLEMODKE_DOFAILED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIAMBDKHMIJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGIPLEMODKE_DOFAILED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_DoFailed(::HIAMBDKHMIJ* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 29, a1);
    }
    using Fn_DoSucceed = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DoSucceed { static constexpr ::std::uintptr_t rva = 0xCF38DC0u; static constexpr int slot = 28; static constexpr ::std::string_view name = "DoSucceed"; using Fn = Fn_DoSucceed; };
    ::System::Void DoSucceed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGIPLEMODKE_DOSUCCEED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGIPLEMODKE_DOSUCCEED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DoSucceed() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0xCF39300u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGIPLEMODKE_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGIPLEMODKE_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OGIPLEMODKE) == 0xB0, "OGIPLEMODKE size mismatch");
static_assert(offsetof(OGIPLEMODKE, m_AssetName_k_u_BackingField) == 0x10, "OGIPLEMODKE.m_AssetName_k_u_BackingField offset mismatch");
static_assert(offsetof(OGIPLEMODKE, m_OnFinish_k_u_BackingField) == 0x18, "OGIPLEMODKE.m_OnFinish_k_u_BackingField offset mismatch");
static_assert(offsetof(OGIPLEMODKE, m_OnItemStarting_k_u_BackingField) == 0x20, "OGIPLEMODKE.m_OnItemStarting_k_u_BackingField offset mismatch");
static_assert(offsetof(OGIPLEMODKE, FEICCPBBIHG) == 0x28, "OGIPLEMODKE.FEICCPBBIHG offset mismatch");
static_assert(offsetof(OGIPLEMODKE, MIPPNCGOJNM) == 0x30, "OGIPLEMODKE.MIPPNCGOJNM offset mismatch");
static_assert(offsetof(OGIPLEMODKE, m_OnFailed_k_u_BackingField) == 0x38, "OGIPLEMODKE.m_OnFailed_k_u_BackingField offset mismatch");
static_assert(offsetof(OGIPLEMODKE, NMONANBKHDM) == 0x40, "OGIPLEMODKE.NMONANBKHDM offset mismatch");
static_assert(offsetof(OGIPLEMODKE, HLPMFMHBAMP) == 0x48, "OGIPLEMODKE.HLPMFMHBAMP offset mismatch");
static_assert(offsetof(OGIPLEMODKE, m_OnItemFailed_k_u_BackingField) == 0x50, "OGIPLEMODKE.m_OnItemFailed_k_u_BackingField offset mismatch");
static_assert(offsetof(OGIPLEMODKE, APPIHABBCGK) == 0x58, "OGIPLEMODKE.APPIHABBCGK offset mismatch");
static_assert(offsetof(OGIPLEMODKE, m_OnItemSucceed_k_u_BackingField) == 0x60, "OGIPLEMODKE.m_OnItemSucceed_k_u_BackingField offset mismatch");
static_assert(offsetof(OGIPLEMODKE, AHPAGHBCLIL) == 0x68, "OGIPLEMODKE.AHPAGHBCLIL offset mismatch");
static_assert(offsetof(OGIPLEMODKE, m_OnStarting_k_u_BackingField) == 0x70, "OGIPLEMODKE.m_OnStarting_k_u_BackingField offset mismatch");
static_assert(offsetof(OGIPLEMODKE, m_OnSucceed_k_u_BackingField) == 0x78, "OGIPLEMODKE.m_OnSucceed_k_u_BackingField offset mismatch");
static_assert(offsetof(OGIPLEMODKE, m_SuccessCount_k_u_BackingField) == 0x80, "OGIPLEMODKE.m_SuccessCount_k_u_BackingField offset mismatch");
static_assert(offsetof(OGIPLEMODKE, m_TotalCount_k_u_BackingField) == 0x84, "OGIPLEMODKE.m_TotalCount_k_u_BackingField offset mismatch");
static_assert(offsetof(OGIPLEMODKE, m_FinishCount_k_u_BackingField) == 0x88, "OGIPLEMODKE.m_FinishCount_k_u_BackingField offset mismatch");
static_assert(offsetof(OGIPLEMODKE, m_FailureCount_k_u_BackingField) == 0x8C, "OGIPLEMODKE.m_FailureCount_k_u_BackingField offset mismatch");
static_assert(offsetof(OGIPLEMODKE, m_ContentHash_k_u_BackingField) == 0x90, "OGIPLEMODKE.m_ContentHash_k_u_BackingField offset mismatch");
static_assert(offsetof(OGIPLEMODKE, m_ID_k_u_BackingField) == 0xA0, "OGIPLEMODKE.m_ID_k_u_BackingField offset mismatch");
static_assert(offsetof(OGIPLEMODKE, m_FileSize_k_u_BackingField) == 0xA8, "OGIPLEMODKE.m_FileSize_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
