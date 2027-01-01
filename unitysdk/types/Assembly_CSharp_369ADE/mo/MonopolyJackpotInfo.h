#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MONOPOLYJACKPOTINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xECA5C00)
#define RPG_CLIENT_MONOPOLYJACKPOTINFO_INIT_OFFSET UNITYSDK_OFFSET(0xECA4390)
#define RPG_CLIENT_MONOPOLYJACKPOTINFO_DISPOSE_OFFSET UNITYSDK_OFFSET(0xECA44F0)
#define RPG_CLIENT_MONOPOLYJACKPOTINFO_CLEARALL_OFFSET UNITYSDK_OFFSET(0xECA4450)
#define RPG_CLIENT_MONOPOLYJACKPOTINFO_SYNC_OFFSET UNITYSDK_OFFSET(0xECA45B0)
#define RPG_CLIENT_MONOPOLYJACKPOTINFO_SYNCJACKPOTDATAS_OFFSET UNITYSDK_OFFSET(0xECA4660)
#define RPG_CLIENT_MONOPOLYJACKPOTINFO_SYNCPROGRESS_OFFSET UNITYSDK_OFFSET(0xECA4B80)
#define RPG_CLIENT_MONOPOLYJACKPOTINFO_SETPROGRESSREWARDTAKEN_OFFSET UNITYSDK_OFFSET(0xECA4BD0)
#define RPG_CLIENT_MONOPOLYJACKPOTINFO_SYNCCONTRIBUTION_OFFSET UNITYSDK_OFFSET(0xECA4DD0)
#define RPG_CLIENT_MONOPOLYJACKPOTINFO_GETJACKPOTDATAS_OFFSET UNITYSDK_OFFSET(0xECA4E20)
#define RPG_CLIENT_MONOPOLYJACKPOTINFO_GETJACKPOTDATA_OFFSET UNITYSDK_OFFSET(0xECA5090)
#define RPG_CLIENT_MONOPOLYJACKPOTINFO_GETCURRENTJACKPOTDATA_OFFSET UNITYSDK_OFFSET(0xECA5160)
#define RPG_CLIENT_MONOPOLYJACKPOTINFO_GETPROGRESSPHASEIDS_OFFSET UNITYSDK_OFFSET(0xECA5360)
#define RPG_CLIENT_MONOPOLYJACKPOTINFO_ISPROGRESSREWARDTAKEN_OFFSET UNITYSDK_OFFSET(0xECA5580)
#define RPG_CLIENT_MONOPOLYJACKPOTINFO_ISPROGRESSREWARDREACHED_OFFSET UNITYSDK_OFFSET(0xECA5640)
#define RPG_CLIENT_MONOPOLYJACKPOTINFO_ISPROGRESSREWARDAVAILABLE_OFFSET UNITYSDK_OFFSET(0xECA56C0)
#define RPG_CLIENT_MONOPOLYJACKPOTINFO_HASAVAILABLEPROGRESSREWARD_OFFSET UNITYSDK_OFFSET(0xECA5840)
#define RPG_CLIENT_MONOPOLYJACKPOTINFO_SYNCPROGRESSREWARDS_OFFSET UNITYSDK_OFFSET(0xECA4B10)
#define RPG_CLIENT_MONOPOLYJACKPOTINFO_GET_PROGRESS_OFFSET UNITYSDK_OFFSET(0xECA59F0)
#define RPG_CLIENT_MONOPOLYJACKPOTINFO_SET_PROGRESS_OFFSET UNITYSDK_OFFSET(0xECA5A00)
#define RPG_CLIENT_MONOPOLYJACKPOTINFO_GET_NORMALMAXPROGRESS_OFFSET UNITYSDK_OFFSET(0xECA5A10)
#define RPG_CLIENT_MONOPOLYJACKPOTINFO_GET_EXTRAMAXPROGRESS_OFFSET UNITYSDK_OFFSET(0xECA5A60)
#define RPG_CLIENT_MONOPOLYJACKPOTINFO_GET_ISPROGRESSEXTRA_OFFSET UNITYSDK_OFFSET(0xECA5AB0)
#define RPG_CLIENT_MONOPOLYJACKPOTINFO_GET_JACKPOTLEVEL_OFFSET UNITYSDK_OFFSET(0xECA5B30)
#define RPG_CLIENT_MONOPOLYJACKPOTINFO_GET_JACKPOTMAXLEVEL_OFFSET UNITYSDK_OFFSET(0xECA5B90)
#define RPG_CLIENT_MONOPOLYJACKPOTINFO_GET_CONTRIBUTIONNUM_OFFSET UNITYSDK_OFFSET(0xECA5BE0)
#define RPG_CLIENT_MONOPOLYJACKPOTINFO_SET_CONTRIBUTIONNUM_OFFSET UNITYSDK_OFFSET(0xECA5BF0)

namespace RPG::Client {
namespace offsets {
struct MonopolyJackpotInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69391u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_JackpotDatas = 0x10u;
    static constexpr ::std::size_t kField_m_TakenProgressRewards = 0x18u;
    static constexpr ::std::size_t kField_m_ContributionNum_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Progress_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xECA5C00u;
    static constexpr ::std::uintptr_t kRva_Init = 0xECA4390u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xECA44F0u;
    static constexpr ::std::uintptr_t kRva_m_ClearAll = 0xECA4450u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xECA45B0u;
    static constexpr ::std::uintptr_t kRva_SyncJackpotDatas = 0xECA4660u;
    static constexpr ::std::uintptr_t kRva_SyncProgress = 0xECA4B80u;
    static constexpr ::std::uintptr_t kRva_SetProgressRewardTaken = 0xECA4BD0u;
    static constexpr ::std::uintptr_t kRva_SyncContribution = 0xECA4DD0u;
    static constexpr ::std::uintptr_t kRva_GetJackpotDatas = 0xECA4E20u;
    static constexpr ::std::uintptr_t kRva_GetJackpotData = 0xECA5090u;
    static constexpr ::std::uintptr_t kRva_GetCurrentJackpotData = 0xECA5160u;
    static constexpr ::std::uintptr_t kRva_GetProgressPhaseIDs = 0xECA5360u;
    static constexpr ::std::uintptr_t kRva_IsProgressRewardTaken = 0xECA5580u;
    static constexpr ::std::uintptr_t kRva_IsProgressRewardReached = 0xECA5640u;
    static constexpr ::std::uintptr_t kRva_IsProgressRewardAvailable = 0xECA56C0u;
    static constexpr ::std::uintptr_t kRva_HasAvailableProgressReward = 0xECA5840u;
    static constexpr ::std::uintptr_t kRva_m_SyncProgressRewards = 0xECA4B10u;
    static constexpr ::std::uintptr_t kRva_get_Progress = 0xECA59F0u;
    static constexpr ::std::uintptr_t kRva_set_Progress = 0xECA5A00u;
    static constexpr ::std::uintptr_t kRva_get_NormalMaxProgress = 0xECA5A10u;
    static constexpr ::std::uintptr_t kRva_get_ExtraMaxProgress = 0xECA5A60u;
    static constexpr ::std::uintptr_t kRva_get_IsProgressExtra = 0xECA5AB0u;
    static constexpr ::std::uintptr_t kRva_get_JackpotLevel = 0xECA5B30u;
    static constexpr ::std::uintptr_t kRva_get_JackpotMaxLevel = 0xECA5B90u;
    static constexpr ::std::uintptr_t kRva_get_ContributionNum = 0xECA5BE0u;
    static constexpr ::std::uintptr_t kRva_set_ContributionNum = 0xECA5BF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonopolyJackpotInfo_TypeDefinitionIndex = 69391u;
#pragma pack(push, 1)
class MonopolyJackpotInfo : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::MonopolyJackpotInfo__u_u_c;
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MonopolyJackpotData*>* m_JackpotDatas; // 0x10
    ::Il2CppList<::System::UInt32>* m_TakenProgressRewards; // 0x18
    ::System::UInt64 m_ContributionNum_k_u_BackingField; // 0x20
    ::System::UInt32 m_Progress_k_u_BackingField; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xECA5C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYJACKPOTINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYJACKPOTINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xECA4390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYJACKPOTINFO_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYJACKPOTINFO_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xECA44F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYJACKPOTINFO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYJACKPOTINFO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ClearAll = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ClearAll { static constexpr ::std::uintptr_t rva = 0xECA4450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ClearAll"; using Fn = Fn_m_ClearAll; };
    ::System::Void m_ClearAll(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYJACKPOTINFO_CLEARALL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYJACKPOTINFO_CLEARALL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::BCDIFIIDPIA*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xECA45B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::BCDIFIIDPIA* a1, ::Il2CppList<::System::UInt32>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYJACKPOTINFO_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BCDIFIIDPIA*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYJACKPOTINFO_SYNC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SyncJackpotDatas = ::System::Void (*)(void*, ::BCDIFIIDPIA*, const ::MethodInfo*);
    struct Hook_SyncJackpotDatas { static constexpr ::std::uintptr_t rva = 0xECA4660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncJackpotDatas"; using Fn = Fn_SyncJackpotDatas; };
    ::System::Void SyncJackpotDatas(::BCDIFIIDPIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYJACKPOTINFO_SYNCJACKPOTDATAS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BCDIFIIDPIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYJACKPOTINFO_SYNCJACKPOTDATAS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncProgress = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SyncProgress { static constexpr ::std::uintptr_t rva = 0xECA4B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncProgress"; using Fn = Fn_SyncProgress; };
    ::System::Void SyncProgress(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYJACKPOTINFO_SYNCPROGRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYJACKPOTINFO_SYNCPROGRESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetProgressRewardTaken = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_SetProgressRewardTaken { static constexpr ::std::uintptr_t rva = 0xECA4BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetProgressRewardTaken"; using Fn = Fn_SetProgressRewardTaken; };
    ::System::Void SetProgressRewardTaken(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYJACKPOTINFO_SETPROGRESSREWARDTAKEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYJACKPOTINFO_SETPROGRESSREWARDTAKEN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncContribution = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SyncContribution { static constexpr ::std::uintptr_t rva = 0xECA4DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncContribution"; using Fn = Fn_SyncContribution; };
    ::System::Void SyncContribution(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYJACKPOTINFO_SYNCCONTRIBUTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYJACKPOTINFO_SYNCCONTRIBUTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetJackpotDatas = ::Il2CppList<::RPG::Client::MonopolyJackpotData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetJackpotDatas { static constexpr ::std::uintptr_t rva = 0xECA4E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetJackpotDatas"; using Fn = Fn_GetJackpotDatas; };
    ::Il2CppList<::RPG::Client::MonopolyJackpotData*>* GetJackpotDatas(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYJACKPOTINFO_GETJACKPOTDATAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::MonopolyJackpotData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYJACKPOTINFO_GETJACKPOTDATAS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetJackpotData = ::RPG::Client::MonopolyJackpotData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetJackpotData { static constexpr ::std::uintptr_t rva = 0xECA5090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetJackpotData"; using Fn = Fn_GetJackpotData; };
    ::RPG::Client::MonopolyJackpotData* GetJackpotData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYJACKPOTINFO_GETJACKPOTDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonopolyJackpotData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYJACKPOTINFO_GETJACKPOTDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCurrentJackpotData = ::RPG::Client::MonopolyJackpotData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurrentJackpotData { static constexpr ::std::uintptr_t rva = 0xECA5160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentJackpotData"; using Fn = Fn_GetCurrentJackpotData; };
    ::RPG::Client::MonopolyJackpotData* GetCurrentJackpotData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYJACKPOTINFO_GETCURRENTJACKPOTDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonopolyJackpotData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYJACKPOTINFO_GETCURRENTJACKPOTDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetProgressPhaseIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetProgressPhaseIDs { static constexpr ::std::uintptr_t rva = 0xECA5360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetProgressPhaseIDs"; using Fn = Fn_GetProgressPhaseIDs; };
    ::Il2CppList<::System::UInt32>* GetProgressPhaseIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYJACKPOTINFO_GETPROGRESSPHASEIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYJACKPOTINFO_GETPROGRESSPHASEIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsProgressRewardTaken = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsProgressRewardTaken { static constexpr ::std::uintptr_t rva = 0xECA5580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsProgressRewardTaken"; using Fn = Fn_IsProgressRewardTaken; };
    ::System::Boolean IsProgressRewardTaken(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYJACKPOTINFO_ISPROGRESSREWARDTAKEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYJACKPOTINFO_ISPROGRESSREWARDTAKEN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsProgressRewardReached = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsProgressRewardReached { static constexpr ::std::uintptr_t rva = 0xECA5640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsProgressRewardReached"; using Fn = Fn_IsProgressRewardReached; };
    ::System::Boolean IsProgressRewardReached(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYJACKPOTINFO_ISPROGRESSREWARDREACHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYJACKPOTINFO_ISPROGRESSREWARDREACHED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsProgressRewardAvailable = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsProgressRewardAvailable { static constexpr ::std::uintptr_t rva = 0xECA56C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsProgressRewardAvailable"; using Fn = Fn_IsProgressRewardAvailable; };
    ::System::Boolean IsProgressRewardAvailable(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYJACKPOTINFO_ISPROGRESSREWARDAVAILABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYJACKPOTINFO_ISPROGRESSREWARDAVAILABLE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HasAvailableProgressReward = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasAvailableProgressReward { static constexpr ::std::uintptr_t rva = 0xECA5840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasAvailableProgressReward"; using Fn = Fn_HasAvailableProgressReward; };
    ::System::Boolean HasAvailableProgressReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYJACKPOTINFO_HASAVAILABLEPROGRESSREWARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYJACKPOTINFO_HASAVAILABLEPROGRESSREWARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SyncProgressRewards = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_m_SyncProgressRewards { static constexpr ::std::uintptr_t rva = 0xECA4B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncProgressRewards"; using Fn = Fn_m_SyncProgressRewards; };
    ::System::Void m_SyncProgressRewards(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYJACKPOTINFO_SYNCPROGRESSREWARDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYJACKPOTINFO_SYNCPROGRESSREWARDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Progress = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Progress { static constexpr ::std::uintptr_t rva = 0xECA59F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Progress"; using Fn = Fn_get_Progress; };
    ::System::UInt32 get_Progress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYJACKPOTINFO_GET_PROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYJACKPOTINFO_GET_PROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Progress = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Progress { static constexpr ::std::uintptr_t rva = 0xECA5A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Progress"; using Fn = Fn_set_Progress; };
    ::System::Void set_Progress(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYJACKPOTINFO_SET_PROGRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYJACKPOTINFO_SET_PROGRESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NormalMaxProgress = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_NormalMaxProgress { static constexpr ::std::uintptr_t rva = 0xECA5A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NormalMaxProgress"; using Fn = Fn_get_NormalMaxProgress; };
    ::System::UInt32 get_NormalMaxProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYJACKPOTINFO_GET_NORMALMAXPROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYJACKPOTINFO_GET_NORMALMAXPROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ExtraMaxProgress = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExtraMaxProgress { static constexpr ::std::uintptr_t rva = 0xECA5A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExtraMaxProgress"; using Fn = Fn_get_ExtraMaxProgress; };
    ::System::UInt32 get_ExtraMaxProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYJACKPOTINFO_GET_EXTRAMAXPROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYJACKPOTINFO_GET_EXTRAMAXPROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsProgressExtra = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsProgressExtra { static constexpr ::std::uintptr_t rva = 0xECA5AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsProgressExtra"; using Fn = Fn_get_IsProgressExtra; };
    ::System::Boolean get_IsProgressExtra(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYJACKPOTINFO_GET_ISPROGRESSEXTRA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYJACKPOTINFO_GET_ISPROGRESSEXTRA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_JackpotLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_JackpotLevel { static constexpr ::std::uintptr_t rva = 0xECA5B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_JackpotLevel"; using Fn = Fn_get_JackpotLevel; };
    ::System::UInt32 get_JackpotLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYJACKPOTINFO_GET_JACKPOTLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYJACKPOTINFO_GET_JACKPOTLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_JackpotMaxLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_JackpotMaxLevel { static constexpr ::std::uintptr_t rva = 0xECA5B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_JackpotMaxLevel"; using Fn = Fn_get_JackpotMaxLevel; };
    ::System::UInt32 get_JackpotMaxLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYJACKPOTINFO_GET_JACKPOTMAXLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYJACKPOTINFO_GET_JACKPOTMAXLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ContributionNum = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ContributionNum { static constexpr ::std::uintptr_t rva = 0xECA5BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ContributionNum"; using Fn = Fn_get_ContributionNum; };
    ::System::UInt64 get_ContributionNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYJACKPOTINFO_GET_CONTRIBUTIONNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYJACKPOTINFO_GET_CONTRIBUTIONNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ContributionNum = ::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_set_ContributionNum { static constexpr ::std::uintptr_t rva = 0xECA5BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ContributionNum"; using Fn = Fn_set_ContributionNum; };
    ::System::Void set_ContributionNum(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYJACKPOTINFO_SET_CONTRIBUTIONNUM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYJACKPOTINFO_SET_CONTRIBUTIONNUM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonopolyJackpotInfo) == 0x30, "MonopolyJackpotInfo size mismatch");
static_assert(offsetof(MonopolyJackpotInfo, m_JackpotDatas) == 0x10, "MonopolyJackpotInfo.m_JackpotDatas offset mismatch");
static_assert(offsetof(MonopolyJackpotInfo, m_TakenProgressRewards) == 0x18, "MonopolyJackpotInfo.m_TakenProgressRewards offset mismatch");
static_assert(offsetof(MonopolyJackpotInfo, m_ContributionNum_k_u_BackingField) == 0x20, "MonopolyJackpotInfo.m_ContributionNum_k_u_BackingField offset mismatch");
static_assert(offsetof(MonopolyJackpotInfo, m_Progress_k_u_BackingField) == 0x28, "MonopolyJackpotInfo.m_Progress_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
