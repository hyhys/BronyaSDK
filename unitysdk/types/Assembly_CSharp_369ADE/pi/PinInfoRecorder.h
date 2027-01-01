#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_RELICSMARTSUIT_PININFORECORDER_CTOR_OFFSET UNITYSDK_OFFSET(0xF2B4170)
#define RPG_CLIENT_RELICSMARTSUIT_PININFORECORDER_GET_PLANDATAMANAGER_OFFSET UNITYSDK_OFFSET(0xF2B3FE0)
#define RPG_CLIENT_RELICSMARTSUIT_PININFORECORDER_CREATE_OFFSET UNITYSDK_OFFSET(0xF2B40C0)
#define RPG_CLIENT_RELICSMARTSUIT_PININFORECORDER_CLEAR_OFFSET UNITYSDK_OFFSET(0xF2A0E60)
#define RPG_CLIENT_RELICSMARTSUIT_PININFORECORDER_REQUESTGETPININFO_OFFSET UNITYSDK_OFFSET(0xF2B41F0)
#define RPG_CLIENT_RELICSMARTSUIT_PININFORECORDER_GETPINDATA_OFFSET UNITYSDK_OFFSET(0xF2B4350)
#define RPG_CLIENT_RELICSMARTSUIT_PININFORECORDER_GETPINRELICUIDBYRELICTYPE_OFFSET UNITYSDK_OFFSET(0xF2B4470)
#define RPG_CLIENT_RELICSMARTSUIT_PININFORECORDER_GETORCREATEPININFO_OFFSET UNITYSDK_OFFSET(0xF2B4510)
#define RPG_CLIENT_RELICSMARTSUIT_PININFORECORDER_GETPININFO_OFFSET UNITYSDK_OFFSET(0xF2B43C0)
#define RPG_CLIENT_RELICSMARTSUIT_PININFORECORDER_REQUESTUPDATEPINRELIC_OFFSET UNITYSDK_OFFSET(0xF2B4640)
#define RPG_CLIENT_RELICSMARTSUIT_PININFORECORDER_REQUESTDELETEPINRELIC_OFFSET UNITYSDK_OFFSET(0xF2B4730)
#define RPG_CLIENT_RELICSMARTSUIT_PININFORECORDER_SYNCPININFO_OFFSET UNITYSDK_OFFSET(0xF2A1CE0)
#define RPG_CLIENT_RELICSMARTSUIT_PININFORECORDER_SYNCPININFO_OFFSET_2 UNITYSDK_OFFSET(0xF2A22B0)
#define RPG_CLIENT_RELICSMARTSUIT_PININFORECORDER_SYNCPININFO_OFFSET_3 UNITYSDK_OFFSET(0xF2A2510)
#define RPG_CLIENT_RELICSMARTSUIT_PININFORECORDER_SYNCPININFO_OFFSET_4 UNITYSDK_OFFSET(0xF2A2B30)
#define RPG_CLIENT_RELICSMARTSUIT_PININFORECORDER_RESOLVEPROMISE_OFFSET UNITYSDK_OFFSET(0xF2B4920)
#define RPG_CLIENT_RELICSMARTSUIT_PININFORECORDER_REJECTPROMISE_OFFSET UNITYSDK_OFFSET(0xF2B4830)
#define RPG_CLIENT_RELICSMARTSUIT_PININFORECORDER_REMOVEINVALIDPININFOBYPLANDATA_OFFSET UNITYSDK_OFFSET(0xF2B4980)
#define RPG_CLIENT_RELICSMARTSUIT_PININFORECORDER_ISPINDATAKEYVALID_OFFSET UNITYSDK_OFFSET(0xF2B4FA0)
#define RPG_CLIENT_RELICSMARTSUIT_PININFORECORDER_GETPLANDATAS_OFFSET UNITYSDK_OFFSET(0xF2B5120)
#define RPG_CLIENT_RELICSMARTSUIT_PININFORECORDER_ISSETIDSEQUAL_OFFSET UNITYSDK_OFFSET(0xF2B52C0)

namespace RPG::Client::RelicSmartSuit {
namespace offsets {
struct PinInfoRecorder_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77805u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DeletePinRelicPromise = 0x10u;
    static constexpr ::std::size_t kField_m_GetPinInfoPromise = 0x18u;
    static constexpr ::std::size_t kField_m_UpdatePinRelicPromise = 0x20u;
    static constexpr ::std::size_t kField_m_PinInfoDict = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF2B4170u;
    static constexpr ::std::uintptr_t kRva_get_PlanDataManager = 0xF2B3FE0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xF2B40C0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xF2A0E60u;
    static constexpr ::std::uintptr_t kRva_RequestGetPinInfo = 0xF2B41F0u;
    static constexpr ::std::uintptr_t kRva_GetPinData = 0xF2B4350u;
    static constexpr ::std::uintptr_t kRva_GetPinRelicUidByRelicType = 0xF2B4470u;
    static constexpr ::std::uintptr_t kRva_m_GetOrCreatePinInfo = 0xF2B4510u;
    static constexpr ::std::uintptr_t kRva_m_GetPinInfo = 0xF2B43C0u;
    static constexpr ::std::uintptr_t kRva_RequestUpdatePinRelic = 0xF2B4640u;
    static constexpr ::std::uintptr_t kRva_RequestDeletePinRelic = 0xF2B4730u;
    static constexpr ::std::uintptr_t kRva_SyncPinInfo = 0xF2A1CE0u;
    static constexpr ::std::uintptr_t kRva_SyncPinInfo_2 = 0xF2A22B0u;
    static constexpr ::std::uintptr_t kRva_SyncPinInfo_3 = 0xF2A2510u;
    static constexpr ::std::uintptr_t kRva_SyncPinInfo_4 = 0xF2A2B30u;
    static constexpr ::std::uintptr_t kRva_m_ResolvePromise = 0xF2B4920u;
    static constexpr ::std::uintptr_t kRva_m_RejectPromise = 0xF2B4830u;
    static constexpr ::std::uintptr_t kRva_RemoveInvalidPinInfoByPlanData = 0xF2B4980u;
    static constexpr ::std::uintptr_t kRva_m_IsPinDataKeyValid = 0xF2B4FA0u;
    static constexpr ::std::uintptr_t kRva_m_GetPlanDatas = 0xF2B5120u;
    static constexpr ::std::uintptr_t kRva_m_IsSetIDsEqual = 0xF2B52C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PinInfoRecorder_TypeDefinitionIndex = 77805u;
#pragma pack(push, 1)
class PinInfoRecorder : public ::Il2CppObject {
public:
    ::RPG::Client::Promises::Promise* m_DeletePinRelicPromise; // 0x10
    ::RPG::Client::Promises::Promise* m_GetPinInfoPromise; // 0x18
    ::RPG::Client::Promises::Promise* m_UpdatePinRelicPromise; // 0x20
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::RelicSmartSuit::PinInfo*>* m_PinInfoDict; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF2B4170u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_PININFORECORDER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_PININFORECORDER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PlanDataManager = ::RPG::Client::RelicSmartSuit::PlanDataManager* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlanDataManager { static constexpr ::std::uintptr_t rva = 0xF2B3FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlanDataManager"; using Fn = Fn_get_PlanDataManager; };
    ::RPG::Client::RelicSmartSuit::PlanDataManager* get_PlanDataManager(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_PININFORECORDER_GET_PLANDATAMANAGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RelicSmartSuit::PlanDataManager* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_PININFORECORDER_GET_PLANDATAMANAGER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::RelicSmartSuit::PinInfoRecorder* (*)(const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF2B40C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::RelicSmartSuit::PinInfoRecorder* Create(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_PININFORECORDER_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RelicSmartSuit::PinInfoRecorder* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_PININFORECORDER_CREATE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xF2A0E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_PININFORECORDER_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_PININFORECORDER_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RequestGetPinInfo = ::RPG::Client::Promises::Promise* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_RequestGetPinInfo { static constexpr ::std::uintptr_t rva = 0xF2B41F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestGetPinInfo"; using Fn = Fn_RequestGetPinInfo; };
    ::RPG::Client::Promises::Promise* RequestGetPinInfo(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_PININFORECORDER_REQUESTGETPININFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::Promise* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_PININFORECORDER_REQUESTGETPININFO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetPinData = ::RPG::Client::RelicSmartSuit::PinData* (*)(void*, ::System::UInt32, ::RPG::Client::RelicSmartSuit::PinDataKey*, const ::MethodInfo*);
    struct Hook_GetPinData { static constexpr ::std::uintptr_t rva = 0xF2B4350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPinData"; using Fn = Fn_GetPinData; };
    ::RPG::Client::RelicSmartSuit::PinData* GetPinData(::System::UInt32 a1, ::RPG::Client::RelicSmartSuit::PinDataKey* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_PININFORECORDER_GETPINDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RelicSmartSuit::PinData* (*)(void*, ::System::UInt32, ::RPG::Client::RelicSmartSuit::PinDataKey*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_PININFORECORDER_GETPINDATA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetPinRelicUidByRelicType = ::System::UInt32 (*)(void*, ::System::UInt32, ::RPG::Client::RelicSmartSuit::RelicSmartSuitPlanData*, ::RPG::GameCore::RelicType, const ::MethodInfo*);
    struct Hook_GetPinRelicUidByRelicType { static constexpr ::std::uintptr_t rva = 0xF2B4470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPinRelicUidByRelicType"; using Fn = Fn_GetPinRelicUidByRelicType; };
    ::System::UInt32 GetPinRelicUidByRelicType(::System::UInt32 a1, ::RPG::Client::RelicSmartSuit::RelicSmartSuitPlanData* a2, ::RPG::GameCore::RelicType a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_PININFORECORDER_GETPINRELICUIDBYRELICTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, ::RPG::Client::RelicSmartSuit::RelicSmartSuitPlanData*, ::RPG::GameCore::RelicType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_PININFORECORDER_GETPINRELICUIDBYRELICTYPE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_GetOrCreatePinInfo = ::RPG::Client::RelicSmartSuit::PinInfo* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetOrCreatePinInfo { static constexpr ::std::uintptr_t rva = 0xF2B4510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetOrCreatePinInfo"; using Fn = Fn_m_GetOrCreatePinInfo; };
    ::RPG::Client::RelicSmartSuit::PinInfo* m_GetOrCreatePinInfo(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_PININFORECORDER_GETORCREATEPININFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RelicSmartSuit::PinInfo* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_PININFORECORDER_GETORCREATEPININFO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetPinInfo = ::RPG::Client::RelicSmartSuit::PinInfo* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetPinInfo { static constexpr ::std::uintptr_t rva = 0xF2B43C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetPinInfo"; using Fn = Fn_m_GetPinInfo; };
    ::RPG::Client::RelicSmartSuit::PinInfo* m_GetPinInfo(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_PININFORECORDER_GETPININFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RelicSmartSuit::PinInfo* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_PININFORECORDER_GETPININFO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RequestUpdatePinRelic = ::RPG::Client::Promises::Promise* (*)(void*, ::System::UInt32, ::RPG::Client::RelicSmartSuit::PinData*, const ::MethodInfo*);
    struct Hook_RequestUpdatePinRelic { static constexpr ::std::uintptr_t rva = 0xF2B4640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestUpdatePinRelic"; using Fn = Fn_RequestUpdatePinRelic; };
    ::RPG::Client::Promises::Promise* RequestUpdatePinRelic(::System::UInt32 a1, ::RPG::Client::RelicSmartSuit::PinData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_PININFORECORDER_REQUESTUPDATEPINRELIC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::Promise* (*)(void*, ::System::UInt32, ::RPG::Client::RelicSmartSuit::PinData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_PININFORECORDER_REQUESTUPDATEPINRELIC_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RequestDeletePinRelic = ::RPG::Client::Promises::Promise* (*)(void*, ::System::UInt32, ::Il2CppList<::RPG::Client::RelicSmartSuit::PinDataKey*>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_RequestDeletePinRelic { static constexpr ::std::uintptr_t rva = 0xF2B4730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestDeletePinRelic"; using Fn = Fn_RequestDeletePinRelic; };
    ::RPG::Client::Promises::Promise* RequestDeletePinRelic(::System::UInt32 a1, ::Il2CppList<::RPG::Client::RelicSmartSuit::PinDataKey*>* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_PININFORECORDER_REQUESTDELETEPINRELIC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::Promise* (*)(void*, ::System::UInt32, ::Il2CppList<::RPG::Client::RelicSmartSuit::PinDataKey*>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_PININFORECORDER_REQUESTDELETEPINRELIC_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SyncPinInfo = ::System::Void (*)(void*, ::EMKANKKOICP*, const ::MethodInfo*);
    struct Hook_SyncPinInfo { static constexpr ::std::uintptr_t rva = 0xF2A1CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncPinInfo"; using Fn = Fn_SyncPinInfo; };
    ::System::Void SyncPinInfo(::EMKANKKOICP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_PININFORECORDER_SYNCPININFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EMKANKKOICP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_PININFORECORDER_SYNCPININFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncPinInfo_2 = ::System::Void (*)(void*, ::IJMEMLHHMIC*, const ::MethodInfo*);
    struct Hook_SyncPinInfo_2 { static constexpr ::std::uintptr_t rva = 0xF2A22B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncPinInfo"; using Fn = Fn_SyncPinInfo_2; };
    ::System::Void SyncPinInfo_2(::IJMEMLHHMIC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_PININFORECORDER_SYNCPININFO_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IJMEMLHHMIC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_PININFORECORDER_SYNCPININFO_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncPinInfo_3 = ::System::Void (*)(void*, ::KJHJMAEMDMJ*, const ::MethodInfo*);
    struct Hook_SyncPinInfo_3 { static constexpr ::std::uintptr_t rva = 0xF2A2510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncPinInfo"; using Fn = Fn_SyncPinInfo_3; };
    ::System::Void SyncPinInfo_3(::KJHJMAEMDMJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_PININFORECORDER_SYNCPININFO_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KJHJMAEMDMJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_PININFORECORDER_SYNCPININFO_OFFSET_3);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncPinInfo_4 = ::System::Void (*)(void*, ::JIODIEHBGMI*, const ::MethodInfo*);
    struct Hook_SyncPinInfo_4 { static constexpr ::std::uintptr_t rva = 0xF2A2B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncPinInfo"; using Fn = Fn_SyncPinInfo_4; };
    ::System::Void SyncPinInfo_4(::JIODIEHBGMI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_PININFORECORDER_SYNCPININFO_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JIODIEHBGMI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_PININFORECORDER_SYNCPININFO_OFFSET_4);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ResolvePromise = ::System::Void (*)(void*, ::RPG::Client::Promises::Promise**, const ::MethodInfo*);
    struct Hook_m_ResolvePromise { static constexpr ::std::uintptr_t rva = 0xF2B4920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ResolvePromise"; using Fn = Fn_m_ResolvePromise; };
    ::System::Void m_ResolvePromise(::RPG::Client::Promises::Promise** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_PININFORECORDER_RESOLVEPROMISE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Promises::Promise**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_PININFORECORDER_RESOLVEPROMISE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RejectPromise = ::System::Void (*)(void*, ::RPG::Client::Promises::Promise**, ::System::Exception*, const ::MethodInfo*);
    struct Hook_m_RejectPromise { static constexpr ::std::uintptr_t rva = 0xF2B4830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RejectPromise"; using Fn = Fn_m_RejectPromise; };
    ::System::Void m_RejectPromise(::RPG::Client::Promises::Promise** a1, ::System::Exception* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_PININFORECORDER_REJECTPROMISE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Promises::Promise**, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_PININFORECORDER_REJECTPROMISE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RemoveInvalidPinInfoByPlanData = ::RPG::Client::Promises::IPromise* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_RemoveInvalidPinInfoByPlanData { static constexpr ::std::uintptr_t rva = 0xF2B4980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveInvalidPinInfoByPlanData"; using Fn = Fn_RemoveInvalidPinInfoByPlanData; };
    ::RPG::Client::Promises::IPromise* RemoveInvalidPinInfoByPlanData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_PININFORECORDER_REMOVEINVALIDPININFOBYPLANDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_PININFORECORDER_REMOVEINVALIDPININFOBYPLANDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_IsPinDataKeyValid = ::System::Boolean (*)(void*, ::System::UInt32, ::RPG::Client::RelicSmartSuit::PinDataKey*, const ::MethodInfo*);
    struct Hook_m_IsPinDataKeyValid { static constexpr ::std::uintptr_t rva = 0xF2B4FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsPinDataKeyValid"; using Fn = Fn_m_IsPinDataKeyValid; };
    ::System::Boolean m_IsPinDataKeyValid(::System::UInt32 a1, ::RPG::Client::RelicSmartSuit::PinDataKey* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_PININFORECORDER_ISPINDATAKEYVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::RPG::Client::RelicSmartSuit::PinDataKey*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_PININFORECORDER_ISPINDATAKEYVALID_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetPlanDatas = ::Il2CppList<::RPG::Client::RelicSmartSuit::RelicSmartSuitPlanData*>* (*)(void*, ::System::UInt32, ::RPG::Client::RelicSmartSuit::PlanType, const ::MethodInfo*);
    struct Hook_m_GetPlanDatas { static constexpr ::std::uintptr_t rva = 0xF2B5120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetPlanDatas"; using Fn = Fn_m_GetPlanDatas; };
    ::Il2CppList<::RPG::Client::RelicSmartSuit::RelicSmartSuitPlanData*>* m_GetPlanDatas(::System::UInt32 a1, ::RPG::Client::RelicSmartSuit::PlanType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_PININFORECORDER_GETPLANDATAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::RelicSmartSuit::RelicSmartSuitPlanData*>* (*)(void*, ::System::UInt32, ::RPG::Client::RelicSmartSuit::PlanType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_PININFORECORDER_GETPLANDATAS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_IsSetIDsEqual = ::System::Boolean (*)(void*, ::RPG::Client::RelicSmartSuit::RelicSmartSuitPlanData*, ::RPG::Client::RelicSmartSuit::PinDataKey*, const ::MethodInfo*);
    struct Hook_m_IsSetIDsEqual { static constexpr ::std::uintptr_t rva = 0xF2B52C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsSetIDsEqual"; using Fn = Fn_m_IsSetIDsEqual; };
    ::System::Boolean m_IsSetIDsEqual(::RPG::Client::RelicSmartSuit::RelicSmartSuitPlanData* a1, ::RPG::Client::RelicSmartSuit::PinDataKey* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_PININFORECORDER_ISSETIDSEQUAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::RelicSmartSuit::RelicSmartSuitPlanData*, ::RPG::Client::RelicSmartSuit::PinDataKey*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_PININFORECORDER_ISSETIDSEQUAL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PinInfoRecorder) == 0x30, "PinInfoRecorder size mismatch");
static_assert(offsetof(PinInfoRecorder, m_DeletePinRelicPromise) == 0x10, "PinInfoRecorder.m_DeletePinRelicPromise offset mismatch");
static_assert(offsetof(PinInfoRecorder, m_GetPinInfoPromise) == 0x18, "PinInfoRecorder.m_GetPinInfoPromise offset mismatch");
static_assert(offsetof(PinInfoRecorder, m_UpdatePinRelicPromise) == 0x20, "PinInfoRecorder.m_UpdatePinRelicPromise offset mismatch");
static_assert(offsetof(PinInfoRecorder, m_PinInfoDict) == 0x28, "PinInfoRecorder.m_PinInfoDict offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::RelicSmartSuit
