#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_RELICBOX_RELICBOXREWARDDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF290B60)
#define RPG_CLIENT_RELICBOX_RELICBOXREWARDDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xF290B10)
#define RPG_CLIENT_RELICBOX_RELICBOXREWARDDATA_TAKEREWARD_OFFSET UNITYSDK_OFFSET(0xF290B70)
#define RPG_CLIENT_RELICBOX_RELICBOXREWARDDATA_GET_QUESTIDLIST_OFFSET UNITYSDK_OFFSET(0xF290BB0)
#define RPG_CLIENT_RELICBOX_RELICBOXREWARDDATA_GETCURRENTQUEST_OFFSET UNITYSDK_OFFSET(0xF290C00)
#define RPG_CLIENT_RELICBOX_RELICBOXREWARDDATA_GETALLREWARDCOUNT_OFFSET UNITYSDK_OFFSET(0xF290DE0)
#define RPG_CLIENT_RELICBOX_RELICBOXREWARDDATA_GETTAKENREWARDCOUNT_OFFSET UNITYSDK_OFFSET(0xF291010)
#define RPG_CLIENT_RELICBOX_RELICBOXREWARDDATA_GETQUESTREWARDCOUNT_OFFSET UNITYSDK_OFFSET(0xF290F40)
#define RPG_CLIENT_RELICBOX_RELICBOXREWARDDATA_GET_TABID_OFFSET UNITYSDK_OFFSET(0xF291180)
#define RPG_CLIENT_RELICBOX_RELICBOXREWARDDATA_GET_GROUPID_OFFSET UNITYSDK_OFFSET(0xF2911D0)
#define RPG_CLIENT_RELICBOX_RELICBOXREWARDDATA_GET_GOTOID_OFFSET UNITYSDK_OFFSET(0xF291220)

namespace RPG::Client::RelicBox {
namespace offsets {
struct RelicBoxRewardData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77843u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Row = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF290B60u;
    static constexpr ::std::uintptr_t kRva_Create = 0xF290B10u;
    static constexpr ::std::uintptr_t kRva_TakeReward = 0xF290B70u;
    static constexpr ::std::uintptr_t kRva_get_QuestIDList = 0xF290BB0u;
    static constexpr ::std::uintptr_t kRva_GetCurrentQuest = 0xF290C00u;
    static constexpr ::std::uintptr_t kRva_GetAllRewardCount = 0xF290DE0u;
    static constexpr ::std::uintptr_t kRva_GetTakenRewardCount = 0xF291010u;
    static constexpr ::std::uintptr_t kRva_GetQuestRewardCount = 0xF290F40u;
    static constexpr ::std::uintptr_t kRva_get_TabID = 0xF291180u;
    static constexpr ::std::uintptr_t kRva_get_GroupID = 0xF2911D0u;
    static constexpr ::std::uintptr_t kRva_get_GotoID = 0xF291220u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RelicBoxRewardData_TypeDefinitionIndex = 77843u;
#pragma pack(push, 1)
class RelicBoxRewardData : public ::Il2CppObject {
public:
    ::RPG::GameCore::ActivityRelicBoxQuestConfigRow* m_Row; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::ActivityRelicBoxQuestConfigRow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF290B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::ActivityRelicBoxQuestConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICBOX_RELICBOXREWARDDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ActivityRelicBoxQuestConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICBOX_RELICBOXREWARDDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::RelicBox::RelicBoxRewardData* (*)(::RPG::GameCore::ActivityRelicBoxQuestConfigRow*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF290B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::RelicBox::RelicBoxRewardData* Create(::RPG::GameCore::ActivityRelicBoxQuestConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICBOX_RELICBOXREWARDDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RelicBox::RelicBoxRewardData* (*)(::RPG::GameCore::ActivityRelicBoxQuestConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICBOX_RELICBOXREWARDDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_TakeReward = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TakeReward { static constexpr ::std::uintptr_t rva = 0xF290B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TakeReward"; using Fn = Fn_TakeReward; };
    ::System::Void TakeReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICBOX_RELICBOXREWARDDATA_TAKEREWARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICBOX_RELICBOXREWARDDATA_TAKEREWARD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_QuestIDList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_QuestIDList { static constexpr ::std::uintptr_t rva = 0xF290BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_QuestIDList"; using Fn = Fn_get_QuestIDList; };
    ::Il2CppArray<::System::UInt32>* get_QuestIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICBOX_RELICBOXREWARDDATA_GET_QUESTIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICBOX_RELICBOXREWARDDATA_GET_QUESTIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCurrentQuest = ::RPG::Client::QuestData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurrentQuest { static constexpr ::std::uintptr_t rva = 0xF290C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentQuest"; using Fn = Fn_GetCurrentQuest; };
    ::RPG::Client::QuestData* GetCurrentQuest(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICBOX_RELICBOXREWARDDATA_GETCURRENTQUEST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::QuestData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICBOX_RELICBOXREWARDDATA_GETCURRENTQUEST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAllRewardCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllRewardCount { static constexpr ::std::uintptr_t rva = 0xF290DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllRewardCount"; using Fn = Fn_GetAllRewardCount; };
    ::System::Int32 GetAllRewardCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICBOX_RELICBOXREWARDDATA_GETALLREWARDCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICBOX_RELICBOXREWARDDATA_GETALLREWARDCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTakenRewardCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetTakenRewardCount { static constexpr ::std::uintptr_t rva = 0xF291010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTakenRewardCount"; using Fn = Fn_GetTakenRewardCount; };
    ::System::Int32 GetTakenRewardCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICBOX_RELICBOXREWARDDATA_GETTAKENREWARDCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICBOX_RELICBOXREWARDDATA_GETTAKENREWARDCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetQuestRewardCount = ::System::Int32 (*)(void*, ::RPG::Client::QuestData*, const ::MethodInfo*);
    struct Hook_GetQuestRewardCount { static constexpr ::std::uintptr_t rva = 0xF290F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetQuestRewardCount"; using Fn = Fn_GetQuestRewardCount; };
    ::System::Int32 GetQuestRewardCount(::RPG::Client::QuestData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICBOX_RELICBOXREWARDDATA_GETQUESTREWARDCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::QuestData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICBOX_RELICBOXREWARDDATA_GETQUESTREWARDCOUNT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TabID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TabID { static constexpr ::std::uintptr_t rva = 0xF291180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TabID"; using Fn = Fn_get_TabID; };
    ::System::UInt32 get_TabID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICBOX_RELICBOXREWARDDATA_GET_TABID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICBOX_RELICBOXREWARDDATA_GET_TABID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GroupID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GroupID { static constexpr ::std::uintptr_t rva = 0xF2911D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GroupID"; using Fn = Fn_get_GroupID; };
    ::System::UInt32 get_GroupID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICBOX_RELICBOXREWARDDATA_GET_GROUPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICBOX_RELICBOXREWARDDATA_GET_GROUPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GotoID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GotoID { static constexpr ::std::uintptr_t rva = 0xF291220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GotoID"; using Fn = Fn_get_GotoID; };
    ::System::UInt32 get_GotoID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICBOX_RELICBOXREWARDDATA_GET_GOTOID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICBOX_RELICBOXREWARDDATA_GET_GOTOID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RelicBoxRewardData) == 0x18, "RelicBoxRewardData size mismatch");
static_assert(offsetof(RelicBoxRewardData, m_Row) == 0x10, "RelicBoxRewardData.m_Row offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::RelicBox
