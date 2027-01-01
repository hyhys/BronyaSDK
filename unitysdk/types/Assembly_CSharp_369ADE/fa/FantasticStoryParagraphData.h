#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_FANTASTICSTORYPARAGRAPHDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE1CE340)
#define RPG_CLIENT_FANTASTICSTORYPARAGRAPHDATA_GET_SCHEDULEDATA_OFFSET UNITYSDK_OFFSET(0xE1C6350)
#define RPG_CLIENT_FANTASTICSTORYPARAGRAPHDATA_GET_ISFINISH_OFFSET UNITYSDK_OFFSET(0xE1CD590)
#define RPG_CLIENT_FANTASTICSTORYPARAGRAPHDATA_GET_ISQUESTALLCLOSE_OFFSET UNITYSDK_OFFSET(0xE1D2B70)
#define RPG_CLIENT_FANTASTICSTORYPARAGRAPHDATA_GET_HASREWARDAVAIL_OFFSET UNITYSDK_OFFSET(0xE1CF000)
#define RPG_CLIENT_FANTASTICSTORYPARAGRAPHDATA_GET_ISUNLOCK_OFFSET UNITYSDK_OFFSET(0xE1C5440)
#define RPG_CLIENT_FANTASTICSTORYPARAGRAPHDATA_GET_ISPRECHAPTERFINISH_OFFSET UNITYSDK_OFFSET(0xE1D2E60)
#define RPG_CLIENT_FANTASTICSTORYPARAGRAPHDATA_GET_ISPREPARAGRAPHFINISH_OFFSET UNITYSDK_OFFSET(0xE1D2D80)
#define RPG_CLIENT_FANTASTICSTORYPARAGRAPHDATA_GET_UNLOCKCHAPTERID_OFFSET UNITYSDK_OFFSET(0xE1D2B20)
#define RPG_CLIENT_FANTASTICSTORYPARAGRAPHDATA_GET_NAME_OFFSET UNITYSDK_OFFSET(0xE1D2EF0)
#define RPG_CLIENT_FANTASTICSTORYPARAGRAPHDATA_GET_BOOKCONTEXT_OFFSET UNITYSDK_OFFSET(0xE1D2F60)
#define RPG_CLIENT_FANTASTICSTORYPARAGRAPHDATA_GET_BOOKCONTEXTINREWRITTING_OFFSET UNITYSDK_OFFSET(0xE1D2FD0)
#define RPG_CLIENT_FANTASTICSTORYPARAGRAPHDATA_GET_BOOKTITLE_OFFSET UNITYSDK_OFFSET(0xE1D3040)
#define RPG_CLIENT_FANTASTICSTORYPARAGRAPHDATA_GET_QUESTLIST_OFFSET UNITYSDK_OFFSET(0xE1D2D30)
#define RPG_CLIENT_FANTASTICSTORYPARAGRAPHDATA_GET_FIGHTEVENTID_OFFSET UNITYSDK_OFFSET(0xE1D30B0)
#define RPG_CLIENT_FANTASTICSTORYPARAGRAPHDATA_GET_ENVBUFFID_OFFSET UNITYSDK_OFFSET(0xE1D3100)
#define RPG_CLIENT_FANTASTICSTORYPARAGRAPHDATA_GET_FINISHQUESTID_OFFSET UNITYSDK_OFFSET(0xE1D3150)
#define RPG_CLIENT_FANTASTICSTORYPARAGRAPHDATA_GET_RECOMMENDNATURE_OFFSET UNITYSDK_OFFSET(0xE1D31A0)
#define RPG_CLIENT_FANTASTICSTORYPARAGRAPHDATA_GET_RECOMMENDAVATAR_OFFSET UNITYSDK_OFFSET(0xE1D31F0)
#define RPG_CLIENT_FANTASTICSTORYPARAGRAPHDATA_GET_FIGUREPATH_OFFSET UNITYSDK_OFFSET(0xE1D3240)
#define RPG_CLIENT_FANTASTICSTORYPARAGRAPHDATA_GET_TURNLIMIT_OFFSET UNITYSDK_OFFSET(0xE1D3290)
#define RPG_CLIENT_FANTASTICSTORYPARAGRAPHDATA_GET_TRIVIALAVATARIDLIST_OFFSET UNITYSDK_OFFSET(0xE1D1F00)
#define RPG_CLIENT_FANTASTICSTORYPARAGRAPHDATA_GET_DISPLAYMONSTERLIST_OFFSET UNITYSDK_OFFSET(0xE1D32E0)
#define RPG_CLIENT_FANTASTICSTORYPARAGRAPHDATA_GET_AVAILABLEBUFFSLOTID_OFFSET UNITYSDK_OFFSET(0xE1D3330)
#define RPG_CLIENT_FANTASTICSTORYPARAGRAPHDATA_GET_DEFAULTAVATARDATALIST_OFFSET UNITYSDK_OFFSET(0xE1CD440)

namespace RPG::Client {
namespace offsets {
struct FantasticStoryParagraphData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66605u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Row = 0x10u;
    static constexpr ::std::size_t kField_m_DefaultAvatarDataList = 0x18u;
    static constexpr ::std::size_t kField_PreChapterData = 0x20u;
    static constexpr ::std::size_t kField_ParagraphID = 0x28u;
    static constexpr ::std::size_t kField_HistoryRecordScore = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE1CE340u;
    static constexpr ::std::uintptr_t kRva_get_ScheduleData = 0xE1C6350u;
    static constexpr ::std::uintptr_t kRva_get_IsFinish = 0xE1CD590u;
    static constexpr ::std::uintptr_t kRva_get_IsQuestAllClose = 0xE1D2B70u;
    static constexpr ::std::uintptr_t kRva_get_HasRewardAvail = 0xE1CF000u;
    static constexpr ::std::uintptr_t kRva_get_IsUnlock = 0xE1C5440u;
    static constexpr ::std::uintptr_t kRva_get_IsPreChapterFinish = 0xE1D2E60u;
    static constexpr ::std::uintptr_t kRva_get_IsPreParagraphFinish = 0xE1D2D80u;
    static constexpr ::std::uintptr_t kRva_get_UnlockChapterID = 0xE1D2B20u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xE1D2EF0u;
    static constexpr ::std::uintptr_t kRva_get_BookContext = 0xE1D2F60u;
    static constexpr ::std::uintptr_t kRva_get_BookContextInRewritting = 0xE1D2FD0u;
    static constexpr ::std::uintptr_t kRva_get_BookTitle = 0xE1D3040u;
    static constexpr ::std::uintptr_t kRva_get_QuestList = 0xE1D2D30u;
    static constexpr ::std::uintptr_t kRva_get_FightEventID = 0xE1D30B0u;
    static constexpr ::std::uintptr_t kRva_get_EnvBuffID = 0xE1D3100u;
    static constexpr ::std::uintptr_t kRva_get_FinishQuestID = 0xE1D3150u;
    static constexpr ::std::uintptr_t kRva_get_RecommendNature = 0xE1D31A0u;
    static constexpr ::std::uintptr_t kRva_get_RecommendAvatar = 0xE1D31F0u;
    static constexpr ::std::uintptr_t kRva_get_FigurePath = 0xE1D3240u;
    static constexpr ::std::uintptr_t kRva_get_TurnLimit = 0xE1D3290u;
    static constexpr ::std::uintptr_t kRva_get_TrivialAvatarIDList = 0xE1D1F00u;
    static constexpr ::std::uintptr_t kRva_get_DisplayMonsterList = 0xE1D32E0u;
    static constexpr ::std::uintptr_t kRva_get_AvailableBuffSlotID = 0xE1D3330u;
    static constexpr ::std::uintptr_t kRva_get_DefaultAvatarDataList = 0xE1CD440u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FantasticStoryParagraphData_TypeDefinitionIndex = 66605u;
#pragma pack(push, 1)
class FantasticStoryParagraphData : public ::Il2CppObject {
public:
    ::RPG::GameCore::FantasticStoryBattleRow* Row; // 0x10
    ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* m_DefaultAvatarDataList; // 0x18
    ::RPG::Client::FantasticStoryChapterData* PreChapterData; // 0x20
    ::System::UInt32 ParagraphID; // 0x28
    ::System::UInt32 HistoryRecordScore; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE1CE340u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FANTASTICSTORYPARAGRAPHDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FANTASTICSTORYPARAGRAPHDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ScheduleData = ::RPG::Client::ScheduleData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ScheduleData { static constexpr ::std::uintptr_t rva = 0xE1C6350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ScheduleData"; using Fn = Fn_get_ScheduleData; };
    ::RPG::Client::ScheduleData* get_ScheduleData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FANTASTICSTORYPARAGRAPHDATA_GET_SCHEDULEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ScheduleData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FANTASTICSTORYPARAGRAPHDATA_GET_SCHEDULEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsFinish = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFinish { static constexpr ::std::uintptr_t rva = 0xE1CD590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFinish"; using Fn = Fn_get_IsFinish; };
    ::System::Boolean get_IsFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FANTASTICSTORYPARAGRAPHDATA_GET_ISFINISH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FANTASTICSTORYPARAGRAPHDATA_GET_ISFINISH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsQuestAllClose = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsQuestAllClose { static constexpr ::std::uintptr_t rva = 0xE1D2B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsQuestAllClose"; using Fn = Fn_get_IsQuestAllClose; };
    ::System::Boolean get_IsQuestAllClose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FANTASTICSTORYPARAGRAPHDATA_GET_ISQUESTALLCLOSE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FANTASTICSTORYPARAGRAPHDATA_GET_ISQUESTALLCLOSE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasRewardAvail = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasRewardAvail { static constexpr ::std::uintptr_t rva = 0xE1CF000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasRewardAvail"; using Fn = Fn_get_HasRewardAvail; };
    ::System::Boolean get_HasRewardAvail(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FANTASTICSTORYPARAGRAPHDATA_GET_HASREWARDAVAIL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FANTASTICSTORYPARAGRAPHDATA_GET_HASREWARDAVAIL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsUnlock = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUnlock { static constexpr ::std::uintptr_t rva = 0xE1C5440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsUnlock"; using Fn = Fn_get_IsUnlock; };
    ::System::Boolean get_IsUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FANTASTICSTORYPARAGRAPHDATA_GET_ISUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FANTASTICSTORYPARAGRAPHDATA_GET_ISUNLOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsPreChapterFinish = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPreChapterFinish { static constexpr ::std::uintptr_t rva = 0xE1D2E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPreChapterFinish"; using Fn = Fn_get_IsPreChapterFinish; };
    ::System::Boolean get_IsPreChapterFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FANTASTICSTORYPARAGRAPHDATA_GET_ISPRECHAPTERFINISH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FANTASTICSTORYPARAGRAPHDATA_GET_ISPRECHAPTERFINISH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsPreParagraphFinish = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPreParagraphFinish { static constexpr ::std::uintptr_t rva = 0xE1D2D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPreParagraphFinish"; using Fn = Fn_get_IsPreParagraphFinish; };
    ::System::Boolean get_IsPreParagraphFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FANTASTICSTORYPARAGRAPHDATA_GET_ISPREPARAGRAPHFINISH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FANTASTICSTORYPARAGRAPHDATA_GET_ISPREPARAGRAPHFINISH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UnlockChapterID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnlockChapterID { static constexpr ::std::uintptr_t rva = 0xE1D2B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnlockChapterID"; using Fn = Fn_get_UnlockChapterID; };
    ::System::UInt32 get_UnlockChapterID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FANTASTICSTORYPARAGRAPHDATA_GET_UNLOCKCHAPTERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FANTASTICSTORYPARAGRAPHDATA_GET_UNLOCKCHAPTERID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xE1D2EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FANTASTICSTORYPARAGRAPHDATA_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FANTASTICSTORYPARAGRAPHDATA_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BookContext = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_BookContext { static constexpr ::std::uintptr_t rva = 0xE1D2F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BookContext"; using Fn = Fn_get_BookContext; };
    ::RPG::Client::TextID get_BookContext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FANTASTICSTORYPARAGRAPHDATA_GET_BOOKCONTEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FANTASTICSTORYPARAGRAPHDATA_GET_BOOKCONTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BookContextInRewritting = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_BookContextInRewritting { static constexpr ::std::uintptr_t rva = 0xE1D2FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BookContextInRewritting"; using Fn = Fn_get_BookContextInRewritting; };
    ::RPG::Client::TextID get_BookContextInRewritting(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FANTASTICSTORYPARAGRAPHDATA_GET_BOOKCONTEXTINREWRITTING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FANTASTICSTORYPARAGRAPHDATA_GET_BOOKCONTEXTINREWRITTING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BookTitle = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_BookTitle { static constexpr ::std::uintptr_t rva = 0xE1D3040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BookTitle"; using Fn = Fn_get_BookTitle; };
    ::RPG::Client::TextID get_BookTitle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FANTASTICSTORYPARAGRAPHDATA_GET_BOOKTITLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FANTASTICSTORYPARAGRAPHDATA_GET_BOOKTITLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_QuestList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_QuestList { static constexpr ::std::uintptr_t rva = 0xE1D2D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_QuestList"; using Fn = Fn_get_QuestList; };
    ::Il2CppArray<::System::UInt32>* get_QuestList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FANTASTICSTORYPARAGRAPHDATA_GET_QUESTLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FANTASTICSTORYPARAGRAPHDATA_GET_QUESTLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FightEventID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FightEventID { static constexpr ::std::uintptr_t rva = 0xE1D30B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FightEventID"; using Fn = Fn_get_FightEventID; };
    ::System::UInt32 get_FightEventID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FANTASTICSTORYPARAGRAPHDATA_GET_FIGHTEVENTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FANTASTICSTORYPARAGRAPHDATA_GET_FIGHTEVENTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EnvBuffID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnvBuffID { static constexpr ::std::uintptr_t rva = 0xE1D3100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnvBuffID"; using Fn = Fn_get_EnvBuffID; };
    ::System::UInt32 get_EnvBuffID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FANTASTICSTORYPARAGRAPHDATA_GET_ENVBUFFID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FANTASTICSTORYPARAGRAPHDATA_GET_ENVBUFFID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FinishQuestID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FinishQuestID { static constexpr ::std::uintptr_t rva = 0xE1D3150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FinishQuestID"; using Fn = Fn_get_FinishQuestID; };
    ::System::UInt32 get_FinishQuestID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FANTASTICSTORYPARAGRAPHDATA_GET_FINISHQUESTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FANTASTICSTORYPARAGRAPHDATA_GET_FINISHQUESTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RecommendNature = ::Il2CppArray<::RPG::GameCore::AttackDamageType>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RecommendNature { static constexpr ::std::uintptr_t rva = 0xE1D31A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RecommendNature"; using Fn = Fn_get_RecommendNature; };
    ::Il2CppArray<::RPG::GameCore::AttackDamageType>* get_RecommendNature(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FANTASTICSTORYPARAGRAPHDATA_GET_RECOMMENDNATURE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::AttackDamageType>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FANTASTICSTORYPARAGRAPHDATA_GET_RECOMMENDNATURE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RecommendAvatar = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RecommendAvatar { static constexpr ::std::uintptr_t rva = 0xE1D31F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RecommendAvatar"; using Fn = Fn_get_RecommendAvatar; };
    ::Il2CppArray<::System::UInt32>* get_RecommendAvatar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FANTASTICSTORYPARAGRAPHDATA_GET_RECOMMENDAVATAR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FANTASTICSTORYPARAGRAPHDATA_GET_RECOMMENDAVATAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FigurePath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FigurePath { static constexpr ::std::uintptr_t rva = 0xE1D3240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FigurePath"; using Fn = Fn_get_FigurePath; };
    ::System::String* get_FigurePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FANTASTICSTORYPARAGRAPHDATA_GET_FIGUREPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FANTASTICSTORYPARAGRAPHDATA_GET_FIGUREPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TurnLimit = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TurnLimit { static constexpr ::std::uintptr_t rva = 0xE1D3290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TurnLimit"; using Fn = Fn_get_TurnLimit; };
    ::System::UInt32 get_TurnLimit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FANTASTICSTORYPARAGRAPHDATA_GET_TURNLIMIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FANTASTICSTORYPARAGRAPHDATA_GET_TURNLIMIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TrivialAvatarIDList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TrivialAvatarIDList { static constexpr ::std::uintptr_t rva = 0xE1D1F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TrivialAvatarIDList"; using Fn = Fn_get_TrivialAvatarIDList; };
    ::Il2CppArray<::System::UInt32>* get_TrivialAvatarIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FANTASTICSTORYPARAGRAPHDATA_GET_TRIVIALAVATARIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FANTASTICSTORYPARAGRAPHDATA_GET_TRIVIALAVATARIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DisplayMonsterList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DisplayMonsterList { static constexpr ::std::uintptr_t rva = 0xE1D32E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DisplayMonsterList"; using Fn = Fn_get_DisplayMonsterList; };
    ::Il2CppArray<::System::UInt32>* get_DisplayMonsterList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FANTASTICSTORYPARAGRAPHDATA_GET_DISPLAYMONSTERLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FANTASTICSTORYPARAGRAPHDATA_GET_DISPLAYMONSTERLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AvailableBuffSlotID = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvailableBuffSlotID { static constexpr ::std::uintptr_t rva = 0xE1D3330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvailableBuffSlotID"; using Fn = Fn_get_AvailableBuffSlotID; };
    ::Il2CppArray<::System::UInt32>* get_AvailableBuffSlotID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FANTASTICSTORYPARAGRAPHDATA_GET_AVAILABLEBUFFSLOTID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FANTASTICSTORYPARAGRAPHDATA_GET_AVAILABLEBUFFSLOTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DefaultAvatarDataList = ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DefaultAvatarDataList { static constexpr ::std::uintptr_t rva = 0xE1CD440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DefaultAvatarDataList"; using Fn = Fn_get_DefaultAvatarDataList; };
    ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* get_DefaultAvatarDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FANTASTICSTORYPARAGRAPHDATA_GET_DEFAULTAVATARDATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::AvatarSystem::IAvatar*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FANTASTICSTORYPARAGRAPHDATA_GET_DEFAULTAVATARDATALIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FantasticStoryParagraphData) == 0x30, "FantasticStoryParagraphData size mismatch");
static_assert(offsetof(FantasticStoryParagraphData, Row) == 0x10, "FantasticStoryParagraphData.Row offset mismatch");
static_assert(offsetof(FantasticStoryParagraphData, m_DefaultAvatarDataList) == 0x18, "FantasticStoryParagraphData.m_DefaultAvatarDataList offset mismatch");
static_assert(offsetof(FantasticStoryParagraphData, PreChapterData) == 0x20, "FantasticStoryParagraphData.PreChapterData offset mismatch");
static_assert(offsetof(FantasticStoryParagraphData, ParagraphID) == 0x28, "FantasticStoryParagraphData.ParagraphID offset mismatch");
static_assert(offsetof(FantasticStoryParagraphData, HistoryRecordScore) == 0x2C, "FantasticStoryParagraphData.HistoryRecordScore offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
