#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_RELICSMARTSUIT_PLANDATAMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0xF2B5B10)
#define RPG_CLIENT_RELICSMARTSUIT_PLANDATAMANAGER_GET_PININFORECORDER_OFFSET UNITYSDK_OFFSET(0xF2B5890)
#define RPG_CLIENT_RELICSMARTSUIT_PLANDATAMANAGER_CREATE_OFFSET UNITYSDK_OFFSET(0xF2B5970)
#define RPG_CLIENT_RELICSMARTSUIT_PLANDATAMANAGER_CLEAR_OFFSET UNITYSDK_OFFSET(0xF2A0D10)
#define RPG_CLIENT_RELICSMARTSUIT_PLANDATAMANAGER_REQUESTRELICSMARTSUITPLANDATAS_OFFSET UNITYSDK_OFFSET(0xF2A0190)
#define RPG_CLIENT_RELICSMARTSUIT_PLANDATAMANAGER_REQUESTADDPLANDATA_OFFSET UNITYSDK_OFFSET(0xF2B5C80)
#define RPG_CLIENT_RELICSMARTSUIT_PLANDATAMANAGER_REQUESTUPDATEPLANDATA_OFFSET UNITYSDK_OFFSET(0xF2B5D90)
#define RPG_CLIENT_RELICSMARTSUIT_PLANDATAMANAGER_REQUESTDELETEPLANDATA_OFFSET UNITYSDK_OFFSET(0xF2B5ED0)
#define RPG_CLIENT_RELICSMARTSUIT_PLANDATAMANAGER_TRYGETSYSTEMPLANDATA_OFFSET UNITYSDK_OFFSET(0xF2B5680)
#define RPG_CLIENT_RELICSMARTSUIT_PLANDATAMANAGER_UPDATESYSTEMPLANDATA_OFFSET UNITYSDK_OFFSET(0xF2B6030)
#define RPG_CLIENT_RELICSMARTSUIT_PLANDATAMANAGER_TRYGETHIGHLYUSEDPLANDATA_OFFSET UNITYSDK_OFFSET(0xF2B5730)
#define RPG_CLIENT_RELICSMARTSUIT_PLANDATAMANAGER_UPDATEHIGHLYUSEDPLANDATA_OFFSET UNITYSDK_OFFSET(0xF2B6240)
#define RPG_CLIENT_RELICSMARTSUIT_PLANDATAMANAGER_SYNCPLANDATA_OFFSET UNITYSDK_OFFSET(0xF2A1490)
#define RPG_CLIENT_RELICSMARTSUIT_PLANDATAMANAGER_SYNCPLANDATA_OFFSET_2 UNITYSDK_OFFSET(0xF2A16D0)
#define RPG_CLIENT_RELICSMARTSUIT_PLANDATAMANAGER_SYNCPLANDATA_OFFSET_3 UNITYSDK_OFFSET(0xF2A18F0)
#define RPG_CLIENT_RELICSMARTSUIT_PLANDATAMANAGER_SYNCPLANDATA_OFFSET_4 UNITYSDK_OFFSET(0xF2A1B10)
#define RPG_CLIENT_RELICSMARTSUIT_PLANDATAMANAGER_RESOLVEPROMISE_OFFSET UNITYSDK_OFFSET(0xF2B6DA0)
#define RPG_CLIENT_RELICSMARTSUIT_PLANDATAMANAGER_REJECTPROMISE_OFFSET UNITYSDK_OFFSET(0xF2B6890)
#define RPG_CLIENT_RELICSMARTSUIT_PLANDATAMANAGER_TRYGETCUSTOMPLANDATA_OFFSET UNITYSDK_OFFSET(0xF2B57E0)
#define RPG_CLIENT_RELICSMARTSUIT_PLANDATAMANAGER_ADDCUSTOMPLANDATA_OFFSET UNITYSDK_OFFSET(0xF2B6F60)
#define RPG_CLIENT_RELICSMARTSUIT_PLANDATAMANAGER_REMOVECUSTOMPLANDATA_OFFSET UNITYSDK_OFFSET(0xF2B73B0)

namespace RPG::Client::RelicSmartSuit {
namespace offsets {
struct PlanDataManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77806u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DeletePlanDataPromise = 0x10u;
    static constexpr ::std::size_t kField_m_AddPlanDataPromise = 0x18u;
    static constexpr ::std::size_t kField_m_HighlyUsedPlanDataDict = 0x20u;
    static constexpr ::std::size_t kField_m_CustomPlanDataDict = 0x28u;
    static constexpr ::std::size_t kField_m_UpdatePlanDataPromise = 0x30u;
    static constexpr ::std::size_t kField_m_GetPlanDataPromise = 0x38u;
    static constexpr ::std::size_t kField_m_SystemPlanDataDict = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF2B5B10u;
    static constexpr ::std::uintptr_t kRva_get_PinInfoRecorder = 0xF2B5890u;
    static constexpr ::std::uintptr_t kRva_Create = 0xF2B5970u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xF2A0D10u;
    static constexpr ::std::uintptr_t kRva_RequestRelicSmartSuitPlanDatas = 0xF2A0190u;
    static constexpr ::std::uintptr_t kRva_RequestAddPlanData = 0xF2B5C80u;
    static constexpr ::std::uintptr_t kRva_RequestUpdatePlanData = 0xF2B5D90u;
    static constexpr ::std::uintptr_t kRva_RequestDeletePlanData = 0xF2B5ED0u;
    static constexpr ::std::uintptr_t kRva_TryGetSystemPlanData = 0xF2B5680u;
    static constexpr ::std::uintptr_t kRva_m_UpdateSystemPlanData = 0xF2B6030u;
    static constexpr ::std::uintptr_t kRva_TryGetHighlyUsedPlanData = 0xF2B5730u;
    static constexpr ::std::uintptr_t kRva_m_UpdateHighlyUsedPlanData = 0xF2B6240u;
    static constexpr ::std::uintptr_t kRva_SyncPlanData = 0xF2A1490u;
    static constexpr ::std::uintptr_t kRva_SyncPlanData_2 = 0xF2A16D0u;
    static constexpr ::std::uintptr_t kRva_SyncPlanData_3 = 0xF2A18F0u;
    static constexpr ::std::uintptr_t kRva_SyncPlanData_4 = 0xF2A1B10u;
    static constexpr ::std::uintptr_t kRva_m_ResolvePromise = 0xF2B6DA0u;
    static constexpr ::std::uintptr_t kRva_m_RejectPromise = 0xF2B6890u;
    static constexpr ::std::uintptr_t kRva_TryGetCustomPlanData = 0xF2B57E0u;
    static constexpr ::std::uintptr_t kRva_m_AddCustomPlanData = 0xF2B6F60u;
    static constexpr ::std::uintptr_t kRva_m_RemoveCustomPlanData = 0xF2B73B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlanDataManager_TypeDefinitionIndex = 77806u;
#pragma pack(push, 1)
class PlanDataManager : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass11_0 = ::RPG::Client::RelicSmartSuit::PlanDataManager__u_u_c_u_DisplayClass11_0;
    ::RPG::Client::Promises::Promise* m_DeletePlanDataPromise; // 0x10
    ::RPG::Client::Promises::Promise* m_AddPlanDataPromise; // 0x18
    ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::RPG::Client::RelicSmartSuit::RelicSmartSuitPlanData*>*>* m_HighlyUsedPlanDataDict; // 0x20
    ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::RPG::Client::RelicSmartSuit::RelicSmartSuitPlanData*>*>* m_CustomPlanDataDict; // 0x28
    ::RPG::Client::Promises::Promise* m_UpdatePlanDataPromise; // 0x30
    ::RPG::Client::Promises::Promise* m_GetPlanDataPromise; // 0x38
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::RelicSmartSuit::RelicSmartSuitPlanData*>* m_SystemPlanDataDict; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF2B5B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_PLANDATAMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_PLANDATAMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PinInfoRecorder = ::RPG::Client::RelicSmartSuit::PinInfoRecorder* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PinInfoRecorder { static constexpr ::std::uintptr_t rva = 0xF2B5890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PinInfoRecorder"; using Fn = Fn_get_PinInfoRecorder; };
    ::RPG::Client::RelicSmartSuit::PinInfoRecorder* get_PinInfoRecorder(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_PLANDATAMANAGER_GET_PININFORECORDER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RelicSmartSuit::PinInfoRecorder* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_PLANDATAMANAGER_GET_PININFORECORDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::RelicSmartSuit::PlanDataManager* (*)(const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF2B5970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::RelicSmartSuit::PlanDataManager* Create(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_PLANDATAMANAGER_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RelicSmartSuit::PlanDataManager* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_PLANDATAMANAGER_CREATE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xF2A0D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_PLANDATAMANAGER_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_PLANDATAMANAGER_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RequestRelicSmartSuitPlanDatas = ::RPG::Client::Promises::Promise* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_RequestRelicSmartSuitPlanDatas { static constexpr ::std::uintptr_t rva = 0xF2A0190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestRelicSmartSuitPlanDatas"; using Fn = Fn_RequestRelicSmartSuitPlanDatas; };
    ::RPG::Client::Promises::Promise* RequestRelicSmartSuitPlanDatas(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_PLANDATAMANAGER_REQUESTRELICSMARTSUITPLANDATAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::Promise* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_PLANDATAMANAGER_REQUESTRELICSMARTSUITPLANDATAS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RequestAddPlanData = ::RPG::Client::Promises::Promise* (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_RequestAddPlanData { static constexpr ::std::uintptr_t rva = 0xF2B5C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestAddPlanData"; using Fn = Fn_RequestAddPlanData; };
    ::RPG::Client::Promises::Promise* RequestAddPlanData(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::UInt32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_PLANDATAMANAGER_REQUESTADDPLANDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::Promise* (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_PLANDATAMANAGER_REQUESTADDPLANDATA_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_RequestUpdatePlanData = ::RPG::Client::Promises::Promise* (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_RequestUpdatePlanData { static constexpr ::std::uintptr_t rva = 0xF2B5D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestUpdatePlanData"; using Fn = Fn_RequestUpdatePlanData; };
    ::RPG::Client::Promises::Promise* RequestUpdatePlanData(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::UInt32 a4, ::System::UInt32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_PLANDATAMANAGER_REQUESTUPDATEPLANDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::Promise* (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_PLANDATAMANAGER_REQUESTUPDATEPLANDATA_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_RequestDeletePlanData = ::RPG::Client::Promises::Promise* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_RequestDeletePlanData { static constexpr ::std::uintptr_t rva = 0xF2B5ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestDeletePlanData"; using Fn = Fn_RequestDeletePlanData; };
    ::RPG::Client::Promises::Promise* RequestDeletePlanData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_PLANDATAMANAGER_REQUESTDELETEPLANDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::Promise* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_PLANDATAMANAGER_REQUESTDELETEPLANDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryGetSystemPlanData = ::RPG::Client::RelicSmartSuit::RelicSmartSuitPlanData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_TryGetSystemPlanData { static constexpr ::std::uintptr_t rva = 0xF2B5680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetSystemPlanData"; using Fn = Fn_TryGetSystemPlanData; };
    ::RPG::Client::RelicSmartSuit::RelicSmartSuitPlanData* TryGetSystemPlanData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_PLANDATAMANAGER_TRYGETSYSTEMPLANDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RelicSmartSuit::RelicSmartSuitPlanData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_PLANDATAMANAGER_TRYGETSYSTEMPLANDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdateSystemPlanData = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_UpdateSystemPlanData { static constexpr ::std::uintptr_t rva = 0xF2B6030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateSystemPlanData"; using Fn = Fn_m_UpdateSystemPlanData; };
    ::System::Void m_UpdateSystemPlanData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_PLANDATAMANAGER_UPDATESYSTEMPLANDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_PLANDATAMANAGER_UPDATESYSTEMPLANDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryGetHighlyUsedPlanData = ::Il2CppList<::RPG::Client::RelicSmartSuit::RelicSmartSuitPlanData*>* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_TryGetHighlyUsedPlanData { static constexpr ::std::uintptr_t rva = 0xF2B5730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetHighlyUsedPlanData"; using Fn = Fn_TryGetHighlyUsedPlanData; };
    ::Il2CppList<::RPG::Client::RelicSmartSuit::RelicSmartSuitPlanData*>* TryGetHighlyUsedPlanData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_PLANDATAMANAGER_TRYGETHIGHLYUSEDPLANDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::RelicSmartSuit::RelicSmartSuitPlanData*>* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_PLANDATAMANAGER_TRYGETHIGHLYUSEDPLANDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdateHighlyUsedPlanData = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_UpdateHighlyUsedPlanData { static constexpr ::std::uintptr_t rva = 0xF2B6240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateHighlyUsedPlanData"; using Fn = Fn_m_UpdateHighlyUsedPlanData; };
    ::System::Void m_UpdateHighlyUsedPlanData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_PLANDATAMANAGER_UPDATEHIGHLYUSEDPLANDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_PLANDATAMANAGER_UPDATEHIGHLYUSEDPLANDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncPlanData = ::System::Void (*)(void*, ::MBLPEOFOOAF*, const ::MethodInfo*);
    struct Hook_SyncPlanData { static constexpr ::std::uintptr_t rva = 0xF2A1490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncPlanData"; using Fn = Fn_SyncPlanData; };
    ::System::Void SyncPlanData(::MBLPEOFOOAF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_PLANDATAMANAGER_SYNCPLANDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MBLPEOFOOAF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_PLANDATAMANAGER_SYNCPLANDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncPlanData_2 = ::System::Void (*)(void*, ::ILCBEINELFA*, const ::MethodInfo*);
    struct Hook_SyncPlanData_2 { static constexpr ::std::uintptr_t rva = 0xF2A16D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncPlanData"; using Fn = Fn_SyncPlanData_2; };
    ::System::Void SyncPlanData_2(::ILCBEINELFA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_PLANDATAMANAGER_SYNCPLANDATA_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ILCBEINELFA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_PLANDATAMANAGER_SYNCPLANDATA_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncPlanData_3 = ::System::Void (*)(void*, ::BPHCDBFPIFB*, const ::MethodInfo*);
    struct Hook_SyncPlanData_3 { static constexpr ::std::uintptr_t rva = 0xF2A18F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncPlanData"; using Fn = Fn_SyncPlanData_3; };
    ::System::Void SyncPlanData_3(::BPHCDBFPIFB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_PLANDATAMANAGER_SYNCPLANDATA_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BPHCDBFPIFB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_PLANDATAMANAGER_SYNCPLANDATA_OFFSET_3);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncPlanData_4 = ::System::Void (*)(void*, ::POPMMDIDDJO*, const ::MethodInfo*);
    struct Hook_SyncPlanData_4 { static constexpr ::std::uintptr_t rva = 0xF2A1B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncPlanData"; using Fn = Fn_SyncPlanData_4; };
    ::System::Void SyncPlanData_4(::POPMMDIDDJO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_PLANDATAMANAGER_SYNCPLANDATA_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::POPMMDIDDJO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_PLANDATAMANAGER_SYNCPLANDATA_OFFSET_4);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ResolvePromise = ::System::Void (*)(void*, ::RPG::Client::Promises::Promise**, const ::MethodInfo*);
    struct Hook_m_ResolvePromise { static constexpr ::std::uintptr_t rva = 0xF2B6DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ResolvePromise"; using Fn = Fn_m_ResolvePromise; };
    ::System::Void m_ResolvePromise(::RPG::Client::Promises::Promise** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_PLANDATAMANAGER_RESOLVEPROMISE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Promises::Promise**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_PLANDATAMANAGER_RESOLVEPROMISE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RejectPromise = ::System::Void (*)(void*, ::RPG::Client::Promises::Promise**, ::System::Exception*, const ::MethodInfo*);
    struct Hook_m_RejectPromise { static constexpr ::std::uintptr_t rva = 0xF2B6890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RejectPromise"; using Fn = Fn_m_RejectPromise; };
    ::System::Void m_RejectPromise(::RPG::Client::Promises::Promise** a1, ::System::Exception* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_PLANDATAMANAGER_REJECTPROMISE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Promises::Promise**, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_PLANDATAMANAGER_REJECTPROMISE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_TryGetCustomPlanData = ::Il2CppList<::RPG::Client::RelicSmartSuit::RelicSmartSuitPlanData*>* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_TryGetCustomPlanData { static constexpr ::std::uintptr_t rva = 0xF2B57E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetCustomPlanData"; using Fn = Fn_TryGetCustomPlanData; };
    ::Il2CppList<::RPG::Client::RelicSmartSuit::RelicSmartSuitPlanData*>* TryGetCustomPlanData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_PLANDATAMANAGER_TRYGETCUSTOMPLANDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::RelicSmartSuit::RelicSmartSuitPlanData*>* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_PLANDATAMANAGER_TRYGETCUSTOMPLANDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_AddCustomPlanData = ::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::RelicSmartSuit::RelicSmartSuitPlanData*, const ::MethodInfo*);
    struct Hook_m_AddCustomPlanData { static constexpr ::std::uintptr_t rva = 0xF2B6F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddCustomPlanData"; using Fn = Fn_m_AddCustomPlanData; };
    ::System::Void m_AddCustomPlanData(::System::UInt32 a1, ::RPG::Client::RelicSmartSuit::RelicSmartSuitPlanData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_PLANDATAMANAGER_ADDCUSTOMPLANDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::RelicSmartSuit::RelicSmartSuitPlanData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_PLANDATAMANAGER_ADDCUSTOMPLANDATA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_RemoveCustomPlanData = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_RemoveCustomPlanData { static constexpr ::std::uintptr_t rva = 0xF2B73B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RemoveCustomPlanData"; using Fn = Fn_m_RemoveCustomPlanData; };
    ::System::Void m_RemoveCustomPlanData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_PLANDATAMANAGER_REMOVECUSTOMPLANDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_PLANDATAMANAGER_REMOVECUSTOMPLANDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlanDataManager) == 0x48, "PlanDataManager size mismatch");
static_assert(offsetof(PlanDataManager, m_DeletePlanDataPromise) == 0x10, "PlanDataManager.m_DeletePlanDataPromise offset mismatch");
static_assert(offsetof(PlanDataManager, m_AddPlanDataPromise) == 0x18, "PlanDataManager.m_AddPlanDataPromise offset mismatch");
static_assert(offsetof(PlanDataManager, m_HighlyUsedPlanDataDict) == 0x20, "PlanDataManager.m_HighlyUsedPlanDataDict offset mismatch");
static_assert(offsetof(PlanDataManager, m_CustomPlanDataDict) == 0x28, "PlanDataManager.m_CustomPlanDataDict offset mismatch");
static_assert(offsetof(PlanDataManager, m_UpdatePlanDataPromise) == 0x30, "PlanDataManager.m_UpdatePlanDataPromise offset mismatch");
static_assert(offsetof(PlanDataManager, m_GetPlanDataPromise) == 0x38, "PlanDataManager.m_GetPlanDataPromise offset mismatch");
static_assert(offsetof(PlanDataManager, m_SystemPlanDataDict) == 0x40, "PlanDataManager.m_SystemPlanDataDict offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::RelicSmartSuit
