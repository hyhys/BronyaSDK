#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PROGRESS_CAKERACEPROGRESSINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xF0606B0)
#define RPG_CLIENT_PROGRESS_CAKERACEPROGRESSINFO_GET_RESIDENTQUESTIDS_OFFSET UNITYSDK_OFFSET(0xF05FA80)
#define RPG_CLIENT_PROGRESS_CAKERACEPROGRESSINFO_INIT_OFFSET UNITYSDK_OFFSET(0xF05FAC0)
#define RPG_CLIENT_PROGRESS_CAKERACEPROGRESSINFO_SYNCQUESTDATA_OFFSET UNITYSDK_OFFSET(0xF05FD30)
#define RPG_CLIENT_PROGRESS_CAKERACEPROGRESSINFO_TRYGETCURRENTPROGRESSID_OFFSET UNITYSDK_OFFSET(0xF05FF30)
#define RPG_CLIENT_PROGRESS_CAKERACEPROGRESSINFO_GETQUESTDONECOUNT_OFFSET UNITYSDK_OFFSET(0xF060030)
#define RPG_CLIENT_PROGRESS_CAKERACEPROGRESSINFO_GETQUESTTOTALCOUNT_OFFSET UNITYSDK_OFFSET(0xF060140)
#define RPG_CLIENT_PROGRESS_CAKERACEPROGRESSINFO_HASFINISHEDQUESTS_OFFSET UNITYSDK_OFFSET(0xF060220)
#define RPG_CLIENT_PROGRESS_CAKERACEPROGRESSINFO_CALCULATEALLQUESTSPROGRESSPERCENT_OFFSET UNITYSDK_OFFSET(0xF060320)
#define RPG_CLIENT_PROGRESS_CAKERACEPROGRESSINFO_TRYGETPROGRESSPERCENTWITHQUESTID_OFFSET UNITYSDK_OFFSET(0xF060520)
#define RPG_CLIENT_PROGRESS_CAKERACEPROGRESSINFO_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF0605B0)

namespace RPG::Client::Progress {
namespace offsets {
struct CakeRaceProgressInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78420u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ProgressPercents = 0x10u;
    static constexpr ::std::size_t kField_m_ResidentQuestIDs = 0x18u;
    static constexpr ::std::size_t kField_m_Quests = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF0606B0u;
    static constexpr ::std::uintptr_t kRva_get_ResidentQuestIDs = 0xF05FA80u;
    static constexpr ::std::uintptr_t kRva_Init = 0xF05FAC0u;
    static constexpr ::std::uintptr_t kRva_SyncQuestData = 0xF05FD30u;
    static constexpr ::std::uintptr_t kRva_TryGetCurrentProgressID = 0xF05FF30u;
    static constexpr ::std::uintptr_t kRva_GetQuestDoneCount = 0xF060030u;
    static constexpr ::std::uintptr_t kRva_GetQuestTotalCount = 0xF060140u;
    static constexpr ::std::uintptr_t kRva_HasFinishedQuests = 0xF060220u;
    static constexpr ::std::uintptr_t kRva_CalculateAllQuestsProgressPercent = 0xF060320u;
    static constexpr ::std::uintptr_t kRva_TryGetProgressPercentWithQuestID = 0xF060520u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF0605B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CakeRaceProgressInfo_TypeDefinitionIndex = 78420u;
#pragma pack(push, 1)
class CakeRaceProgressInfo : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::Progress::CakeRaceProgressInfo__u_u_c;
    ::Il2CppDictionary<::System::UInt32, ::System::Single>* m_ProgressPercents; // 0x10
    ::Il2CppArray<::System::UInt32>* m_ResidentQuestIDs; // 0x18
    ::Il2CppList<::RPG::Client::QuestData*>* m_Quests; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF0606B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROGRESS_CAKERACEPROGRESSINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROGRESS_CAKERACEPROGRESSINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ResidentQuestIDs = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ResidentQuestIDs { static constexpr ::std::uintptr_t rva = 0xF05FA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ResidentQuestIDs"; using Fn = Fn_get_ResidentQuestIDs; };
    ::Il2CppArray<::System::UInt32>* get_ResidentQuestIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROGRESS_CAKERACEPROGRESSINFO_GET_RESIDENTQUESTIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROGRESS_CAKERACEPROGRESSINFO_GET_RESIDENTQUESTIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xF05FAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROGRESS_CAKERACEPROGRESSINFO_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROGRESS_CAKERACEPROGRESSINFO_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SyncQuestData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SyncQuestData { static constexpr ::std::uintptr_t rva = 0xF05FD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncQuestData"; using Fn = Fn_SyncQuestData; };
    ::System::Void SyncQuestData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROGRESS_CAKERACEPROGRESSINFO_SYNCQUESTDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROGRESS_CAKERACEPROGRESSINFO_SYNCQUESTDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TryGetCurrentProgressID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_TryGetCurrentProgressID { static constexpr ::std::uintptr_t rva = 0xF05FF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetCurrentProgressID"; using Fn = Fn_TryGetCurrentProgressID; };
    ::System::UInt32 TryGetCurrentProgressID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROGRESS_CAKERACEPROGRESSINFO_TRYGETCURRENTPROGRESSID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROGRESS_CAKERACEPROGRESSINFO_TRYGETCURRENTPROGRESSID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetQuestDoneCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetQuestDoneCount { static constexpr ::std::uintptr_t rva = 0xF060030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetQuestDoneCount"; using Fn = Fn_GetQuestDoneCount; };
    ::System::UInt32 GetQuestDoneCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROGRESS_CAKERACEPROGRESSINFO_GETQUESTDONECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROGRESS_CAKERACEPROGRESSINFO_GETQUESTDONECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetQuestTotalCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetQuestTotalCount { static constexpr ::std::uintptr_t rva = 0xF060140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetQuestTotalCount"; using Fn = Fn_GetQuestTotalCount; };
    ::System::UInt32 GetQuestTotalCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROGRESS_CAKERACEPROGRESSINFO_GETQUESTTOTALCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROGRESS_CAKERACEPROGRESSINFO_GETQUESTTOTALCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HasFinishedQuests = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasFinishedQuests { static constexpr ::std::uintptr_t rva = 0xF060220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasFinishedQuests"; using Fn = Fn_HasFinishedQuests; };
    ::System::Boolean HasFinishedQuests(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROGRESS_CAKERACEPROGRESSINFO_HASFINISHEDQUESTS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROGRESS_CAKERACEPROGRESSINFO_HASFINISHEDQUESTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CalculateAllQuestsProgressPercent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateAllQuestsProgressPercent { static constexpr ::std::uintptr_t rva = 0xF060320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CalculateAllQuestsProgressPercent"; using Fn = Fn_CalculateAllQuestsProgressPercent; };
    ::System::Void CalculateAllQuestsProgressPercent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROGRESS_CAKERACEPROGRESSINFO_CALCULATEALLQUESTSPROGRESSPERCENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROGRESS_CAKERACEPROGRESSINFO_CALCULATEALLQUESTSPROGRESSPERCENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TryGetProgressPercentWithQuestID = ::System::Single (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_TryGetProgressPercentWithQuestID { static constexpr ::std::uintptr_t rva = 0xF060520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetProgressPercentWithQuestID"; using Fn = Fn_TryGetProgressPercentWithQuestID; };
    ::System::Single TryGetProgressPercentWithQuestID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROGRESS_CAKERACEPROGRESSINFO_TRYGETPROGRESSPERCENTWITHQUESTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROGRESS_CAKERACEPROGRESSINFO_TRYGETPROGRESSPERCENTWITHQUESTID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF0605B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROGRESS_CAKERACEPROGRESSINFO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROGRESS_CAKERACEPROGRESSINFO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CakeRaceProgressInfo) == 0x28, "CakeRaceProgressInfo size mismatch");
static_assert(offsetof(CakeRaceProgressInfo, m_ProgressPercents) == 0x10, "CakeRaceProgressInfo.m_ProgressPercents offset mismatch");
static_assert(offsetof(CakeRaceProgressInfo, m_ResidentQuestIDs) == 0x18, "CakeRaceProgressInfo.m_ResidentQuestIDs offset mismatch");
static_assert(offsetof(CakeRaceProgressInfo, m_Quests) == 0x20, "CakeRaceProgressInfo.m_Quests offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Progress
