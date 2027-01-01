#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_AETHERDIVIDELEVELREWARDDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xD8736F0)
#define RPG_CLIENT_AETHERDIVIDELEVELREWARDDATA_GETDISPLAYQUESTDATALIST_OFFSET UNITYSDK_OFFSET(0xD872D40)
#define RPG_CLIENT_AETHERDIVIDELEVELREWARDDATA_REFRESH_OFFSET UNITYSDK_OFFSET(0xD872FB0)
#define RPG_CLIENT_AETHERDIVIDELEVELREWARDDATA_REFRESHTRAINERQUESTREWARD_OFFSET UNITYSDK_OFFSET(0xD873010)
#define RPG_CLIENT_AETHERDIVIDELEVELREWARDDATA_REFRESHCHALLENGEREWARD_OFFSET UNITYSDK_OFFSET(0xD8731A0)
#define RPG_CLIENT_AETHERDIVIDELEVELREWARDDATA_ISQUESTHASREWARD_OFFSET UNITYSDK_OFFSET(0xD8735A0)
#define RPG_CLIENT_AETHERDIVIDELEVELREWARDDATA_UPDATEBYQUESTID_OFFSET UNITYSDK_OFFSET(0xD8734B0)
#define RPG_CLIENT_AETHERDIVIDELEVELREWARDDATA_GET_CANTAKEREWARDQUESTIDLIST_OFFSET UNITYSDK_OFFSET(0xD873650)
#define RPG_CLIENT_AETHERDIVIDELEVELREWARDDATA_SET_CANTAKEREWARDQUESTIDLIST_OFFSET UNITYSDK_OFFSET(0xD873660)
#define RPG_CLIENT_AETHERDIVIDELEVELREWARDDATA_GET_CANTAKEREWARDRANKIDLIST_OFFSET UNITYSDK_OFFSET(0xD873670)
#define RPG_CLIENT_AETHERDIVIDELEVELREWARDDATA_SET_CANTAKEREWARDRANKIDLIST_OFFSET UNITYSDK_OFFSET(0xD873680)
#define RPG_CLIENT_AETHERDIVIDELEVELREWARDDATA_GET_HASREWARDCANTAKE_OFFSET UNITYSDK_OFFSET(0xD86CF60)
#define RPG_CLIENT_AETHERDIVIDELEVELREWARDDATA_GET_HASQUESTREWARDCANTAKE_OFFSET UNITYSDK_OFFSET(0xD873690)

namespace RPG::Client {
namespace offsets {
struct AetherDivideLevelRewardData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64825u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CanTakeRewardQuestIDList_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_CanTakeRewardRankIDList_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD8736F0u;
    static constexpr ::std::uintptr_t kRva_GetDisplayQuestDataList = 0xD872D40u;
    static constexpr ::std::uintptr_t kRva_Refresh = 0xD872FB0u;
    static constexpr ::std::uintptr_t kRva_m_RefreshTrainerQuestReward = 0xD873010u;
    static constexpr ::std::uintptr_t kRva_m_RefreshChallengeReward = 0xD8731A0u;
    static constexpr ::std::uintptr_t kRva_m_IsQuestHasReward = 0xD8735A0u;
    static constexpr ::std::uintptr_t kRva_m_UpdateByQuestID = 0xD8734B0u;
    static constexpr ::std::uintptr_t kRva_get_CanTakeRewardQuestIDList = 0xD873650u;
    static constexpr ::std::uintptr_t kRva_set_CanTakeRewardQuestIDList = 0xD873660u;
    static constexpr ::std::uintptr_t kRva_get_CanTakeRewardRankIDList = 0xD873670u;
    static constexpr ::std::uintptr_t kRva_set_CanTakeRewardRankIDList = 0xD873680u;
    static constexpr ::std::uintptr_t kRva_get_HasRewardCanTake = 0xD86CF60u;
    static constexpr ::std::uintptr_t kRva_get_HasQuestRewardCanTake = 0xD873690u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AetherDivideLevelRewardData_TypeDefinitionIndex = 64825u;
#pragma pack(push, 1)
class AetherDivideLevelRewardData : public ::Il2CppObject {
public:
    ::Il2CppList<::System::UInt32>* m_CanTakeRewardQuestIDList_k_u_BackingField; // 0x10
    ::Il2CppList<::System::UInt32>* m_CanTakeRewardRankIDList_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD8736F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERDIVIDELEVELREWARDDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERDIVIDELEVELREWARDDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetDisplayQuestDataList = ::Il2CppList<::RPG::Client::QuestData*>* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetDisplayQuestDataList { static constexpr ::std::uintptr_t rva = 0xD872D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDisplayQuestDataList"; using Fn = Fn_GetDisplayQuestDataList; };
    ::Il2CppList<::RPG::Client::QuestData*>* GetDisplayQuestDataList(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERDIVIDELEVELREWARDDATA_GETDISPLAYQUESTDATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::QuestData*>* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERDIVIDELEVELREWARDDATA_GETDISPLAYQUESTDATALIST_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Refresh = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Refresh { static constexpr ::std::uintptr_t rva = 0xD872FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Refresh"; using Fn = Fn_Refresh; };
    ::System::Void Refresh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERDIVIDELEVELREWARDDATA_REFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERDIVIDELEVELREWARDDATA_REFRESH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshTrainerQuestReward = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshTrainerQuestReward { static constexpr ::std::uintptr_t rva = 0xD873010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshTrainerQuestReward"; using Fn = Fn_m_RefreshTrainerQuestReward; };
    ::System::Void m_RefreshTrainerQuestReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERDIVIDELEVELREWARDDATA_REFRESHTRAINERQUESTREWARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERDIVIDELEVELREWARDDATA_REFRESHTRAINERQUESTREWARD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshChallengeReward = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshChallengeReward { static constexpr ::std::uintptr_t rva = 0xD8731A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshChallengeReward"; using Fn = Fn_m_RefreshChallengeReward; };
    ::System::Void m_RefreshChallengeReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERDIVIDELEVELREWARDDATA_REFRESHCHALLENGEREWARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERDIVIDELEVELREWARDDATA_REFRESHCHALLENGEREWARD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsQuestHasReward = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_IsQuestHasReward { static constexpr ::std::uintptr_t rva = 0xD8735A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsQuestHasReward"; using Fn = Fn_m_IsQuestHasReward; };
    ::System::Boolean m_IsQuestHasReward(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERDIVIDELEVELREWARDDATA_ISQUESTHASREWARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERDIVIDELEVELREWARDDATA_ISQUESTHASREWARD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdateByQuestID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_UpdateByQuestID { static constexpr ::std::uintptr_t rva = 0xD8734B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateByQuestID"; using Fn = Fn_m_UpdateByQuestID; };
    ::System::Void m_UpdateByQuestID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERDIVIDELEVELREWARDDATA_UPDATEBYQUESTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERDIVIDELEVELREWARDDATA_UPDATEBYQUESTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CanTakeRewardQuestIDList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanTakeRewardQuestIDList { static constexpr ::std::uintptr_t rva = 0xD873650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CanTakeRewardQuestIDList"; using Fn = Fn_get_CanTakeRewardQuestIDList; };
    ::Il2CppList<::System::UInt32>* get_CanTakeRewardQuestIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERDIVIDELEVELREWARDDATA_GET_CANTAKEREWARDQUESTIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERDIVIDELEVELREWARDDATA_GET_CANTAKEREWARDQUESTIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CanTakeRewardQuestIDList = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_CanTakeRewardQuestIDList { static constexpr ::std::uintptr_t rva = 0xD873660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CanTakeRewardQuestIDList"; using Fn = Fn_set_CanTakeRewardQuestIDList; };
    ::System::Void set_CanTakeRewardQuestIDList(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERDIVIDELEVELREWARDDATA_SET_CANTAKEREWARDQUESTIDLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERDIVIDELEVELREWARDDATA_SET_CANTAKEREWARDQUESTIDLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CanTakeRewardRankIDList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanTakeRewardRankIDList { static constexpr ::std::uintptr_t rva = 0xD873670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CanTakeRewardRankIDList"; using Fn = Fn_get_CanTakeRewardRankIDList; };
    ::Il2CppList<::System::UInt32>* get_CanTakeRewardRankIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERDIVIDELEVELREWARDDATA_GET_CANTAKEREWARDRANKIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERDIVIDELEVELREWARDDATA_GET_CANTAKEREWARDRANKIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CanTakeRewardRankIDList = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_CanTakeRewardRankIDList { static constexpr ::std::uintptr_t rva = 0xD873680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CanTakeRewardRankIDList"; using Fn = Fn_set_CanTakeRewardRankIDList; };
    ::System::Void set_CanTakeRewardRankIDList(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERDIVIDELEVELREWARDDATA_SET_CANTAKEREWARDRANKIDLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERDIVIDELEVELREWARDDATA_SET_CANTAKEREWARDRANKIDLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HasRewardCanTake = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasRewardCanTake { static constexpr ::std::uintptr_t rva = 0xD86CF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasRewardCanTake"; using Fn = Fn_get_HasRewardCanTake; };
    ::System::Boolean get_HasRewardCanTake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERDIVIDELEVELREWARDDATA_GET_HASREWARDCANTAKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERDIVIDELEVELREWARDDATA_GET_HASREWARDCANTAKE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasQuestRewardCanTake = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasQuestRewardCanTake { static constexpr ::std::uintptr_t rva = 0xD873690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasQuestRewardCanTake"; using Fn = Fn_get_HasQuestRewardCanTake; };
    ::System::Boolean get_HasQuestRewardCanTake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERDIVIDELEVELREWARDDATA_GET_HASQUESTREWARDCANTAKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERDIVIDELEVELREWARDDATA_GET_HASQUESTREWARDCANTAKE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AetherDivideLevelRewardData) == 0x20, "AetherDivideLevelRewardData size mismatch");
static_assert(offsetof(AetherDivideLevelRewardData, m_CanTakeRewardQuestIDList_k_u_BackingField) == 0x10, "AetherDivideLevelRewardData.m_CanTakeRewardQuestIDList_k_u_BackingField offset mismatch");
static_assert(offsetof(AetherDivideLevelRewardData, m_CanTakeRewardRankIDList_k_u_BackingField) == 0x18, "AetherDivideLevelRewardData.m_CanTakeRewardRankIDList_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
