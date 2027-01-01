#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ma/MarblePVPManagerBase.h"

#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0xD71DC30)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPMANAGER_INIT_OFFSET UNITYSDK_OFFSET(0xD71D090)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPMANAGER_SYNC_OFFSET UNITYSDK_OFFSET(0xD71D570)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPMANAGER_ISPVPNEWUNLOCKED_OFFSET UNITYSDK_OFFSET(0xD71D5D0)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPMANAGER_ISPVPINSCHEDULE_OFFSET UNITYSDK_OFFSET(0xD71D6E0)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPMANAGER_ISINMAINSUBSCHEDULE_OFFSET UNITYSDK_OFFSET(0xD71D8E0)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPMANAGER_ISPVPUNLOCKED_OFFSET UNITYSDK_OFFSET(0xD71D680)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPMANAGER_GET_CURRANKINFO_OFFSET UNITYSDK_OFFSET(0xD71DC10)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPMANAGER_SET_CURRANKINFO_OFFSET UNITYSDK_OFFSET(0xD71DC20)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPMANAGER_GET_PVPSCHDULEMODULEID_OFFSET UNITYSDK_OFFSET(0xD71D7D0)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPMANAGER_GET_MAINSUBSCHEDULEMODULEID_OFFSET UNITYSDK_OFFSET(0xD71D9D0)

namespace RPG::Client::ActivityMarble {
namespace offsets {
struct MarblePVPManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79578u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CurRankInfo_k_u_BackingField = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD71DC30u;
    static constexpr ::std::uintptr_t kRva_Init = 0xD71D090u;
    static constexpr int kSlot_Init = 18;
    static constexpr ::std::uintptr_t kRva_Sync = 0xD71D570u;
    static constexpr ::std::uintptr_t kRva_IsPVPNewUnlocked = 0xD71D5D0u;
    static constexpr ::std::uintptr_t kRva_IsPVPInSchedule = 0xD71D6E0u;
    static constexpr ::std::uintptr_t kRva_IsInMainSubSchedule = 0xD71D8E0u;
    static constexpr ::std::uintptr_t kRva_IsPVPUnlocked = 0xD71D680u;
    static constexpr ::std::uintptr_t kRva_get_CurRankInfo = 0xD71DC10u;
    static constexpr ::std::uintptr_t kRva_set_CurRankInfo = 0xD71DC20u;
    static constexpr ::std::uintptr_t kRva_get_PVPSchduleModuleID = 0xD71D7D0u;
    static constexpr ::std::uintptr_t kRva_get_MainSubScheduleModuleID = 0xD71D9D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MarblePVPManager_TypeDefinitionIndex = 79578u;
#pragma pack(push, 1)
class MarblePVPManager : public ::RPG::Client::ActivityMarble::MarblePVPManagerBase {
public:
    ::RPG::Client::ActivityMarble::MarblePVPRankInfo* m_CurRankInfo_k_u_BackingField; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD71DC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::MBPKKBKKGNO*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xD71D090u; static constexpr int slot = 18; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::MBPKKBKKGNO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPMANAGER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MBPKKBKKGNO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPMANAGER_INIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Init(::MBPKKBKKGNO* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xD71D570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPMANAGER_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPMANAGER_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsPVPNewUnlocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsPVPNewUnlocked { static constexpr ::std::uintptr_t rva = 0xD71D5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPVPNewUnlocked"; using Fn = Fn_IsPVPNewUnlocked; };
    ::System::Boolean IsPVPNewUnlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPMANAGER_ISPVPNEWUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPMANAGER_ISPVPNEWUNLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsPVPInSchedule = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsPVPInSchedule { static constexpr ::std::uintptr_t rva = 0xD71D6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPVPInSchedule"; using Fn = Fn_IsPVPInSchedule; };
    ::System::Boolean IsPVPInSchedule(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPMANAGER_ISPVPINSCHEDULE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPMANAGER_ISPVPINSCHEDULE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsInMainSubSchedule = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsInMainSubSchedule { static constexpr ::std::uintptr_t rva = 0xD71D8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInMainSubSchedule"; using Fn = Fn_IsInMainSubSchedule; };
    ::System::Boolean IsInMainSubSchedule(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPMANAGER_ISINMAINSUBSCHEDULE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPMANAGER_ISINMAINSUBSCHEDULE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsPVPUnlocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsPVPUnlocked { static constexpr ::std::uintptr_t rva = 0xD71D680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPVPUnlocked"; using Fn = Fn_IsPVPUnlocked; };
    ::System::Boolean IsPVPUnlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPMANAGER_ISPVPUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPMANAGER_ISPVPUNLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurRankInfo = ::RPG::Client::ActivityMarble::MarblePVPRankInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurRankInfo { static constexpr ::std::uintptr_t rva = 0xD71DC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurRankInfo"; using Fn = Fn_get_CurRankInfo; };
    ::RPG::Client::ActivityMarble::MarblePVPRankInfo* get_CurRankInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPMANAGER_GET_CURRANKINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityMarble::MarblePVPRankInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPMANAGER_GET_CURRANKINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurRankInfo = ::System::Void (*)(void*, ::RPG::Client::ActivityMarble::MarblePVPRankInfo*, const ::MethodInfo*);
    struct Hook_set_CurRankInfo { static constexpr ::std::uintptr_t rva = 0xD71DC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurRankInfo"; using Fn = Fn_set_CurRankInfo; };
    ::System::Void set_CurRankInfo(::RPG::Client::ActivityMarble::MarblePVPRankInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPMANAGER_SET_CURRANKINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityMarble::MarblePVPRankInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPMANAGER_SET_CURRANKINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PVPSchduleModuleID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PVPSchduleModuleID { static constexpr ::std::uintptr_t rva = 0xD71D7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PVPSchduleModuleID"; using Fn = Fn_get_PVPSchduleModuleID; };
    ::System::UInt32 get_PVPSchduleModuleID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPMANAGER_GET_PVPSCHDULEMODULEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPMANAGER_GET_PVPSCHDULEMODULEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MainSubScheduleModuleID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MainSubScheduleModuleID { static constexpr ::std::uintptr_t rva = 0xD71D9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MainSubScheduleModuleID"; using Fn = Fn_get_MainSubScheduleModuleID; };
    ::System::UInt32 get_MainSubScheduleModuleID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPMANAGER_GET_MAINSUBSCHEDULEMODULEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPMANAGER_GET_MAINSUBSCHEDULEMODULEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MarblePVPManager) == 0x38, "MarblePVPManager size mismatch");
static_assert(offsetof(MarblePVPManager, m_CurRankInfo_k_u_BackingField) == 0x30, "MarblePVPManager.m_CurRankInfo_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityMarble
