#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ac/ActivityPanelData.h"

#define RPG_CLIENT_TREASUREDUNGEONACTIVITYDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF783660)
#define RPG_CLIENT_TREASUREDUNGEONACTIVITYDATA_REFRESHREDDOT_OFFSET UNITYSDK_OFFSET(0xF783680)
#define RPG_CLIENT_TREASUREDUNGEONACTIVITYDATA_RECORDALLSEENDUNGEON_OFFSET UNITYSDK_OFFSET(0xF783AA0)
#define RPG_CLIENT_TREASUREDUNGEONACTIVITYDATA_RECORDSEENDUNGEON_OFFSET UNITYSDK_OFFSET(0xF783E40)
#define RPG_CLIENT_TREASUREDUNGEONACTIVITYDATA_ISSHOWNORMALREDDOT_OFFSET UNITYSDK_OFFSET(0xF783ED0)
#define RPG_CLIENT_TREASUREDUNGEONACTIVITYDATA_REFRESHREWARD_OFFSET UNITYSDK_OFFSET(0xF783810)
#define RPG_CLIENT_TREASUREDUNGEONACTIVITYDATA_REFRESHHASREWARDDUNGEON_OFFSET UNITYSDK_OFFSET(0xF784230)
#define RPG_CLIENT_TREASUREDUNGEONACTIVITYDATA_REFRESHNEWDUNGEONLISTBYLEVELDATA_OFFSET UNITYSDK_OFFSET(0xF784380)
#define RPG_CLIENT_TREASUREDUNGEONACTIVITYDATA_REFRESHNEWDUNGEONLIST_OFFSET UNITYSDK_OFFSET(0xF7839A0)
#define RPG_CLIENT_TREASUREDUNGEONACTIVITYDATA_REFRESHFINALREWARD_OFFSET UNITYSDK_OFFSET(0xF784120)
#define RPG_CLIENT_TREASUREDUNGEONACTIVITYDATA_RECORDSEENDUNGEONLEVEL_OFFSET UNITYSDK_OFFSET(0xF783CB0)
#define RPG_CLIENT_TREASUREDUNGEONACTIVITYDATA_GET_TREASUREDUNGEONMODULE_OFFSET UNITYSDK_OFFSET(0xF783C00)
#define RPG_CLIENT_TREASUREDUNGEONACTIVITYDATA_GET_GUIDEMISSIONID_OFFSET UNITYSDK_OFFSET(0xF784010)

namespace RPG::Client {
namespace offsets {
struct TreasureDungeonActivityData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64256u;
    static constexpr ::std::size_t kSize = 0xB8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HasRewardDungeonList = 0xA0u;
    static constexpr ::std::size_t kField_NewDungeonList = 0xA8u;
    static constexpr ::std::size_t kField_IsFinalRewardCanTake = 0xB0u;
    static constexpr ::std::size_t kField_m_IsInited = 0xB1u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF783660u;
    static constexpr ::std::uintptr_t kRva_RefreshRedDot = 0xF783680u;
    static constexpr ::std::uintptr_t kRva_RecordAllSeenDungeon = 0xF783AA0u;
    static constexpr ::std::uintptr_t kRva_RecordSeenDungeon = 0xF783E40u;
    static constexpr ::std::uintptr_t kRva_IsShowNormalRedDot = 0xF783ED0u;
    static constexpr int kSlot_IsShowNormalRedDot = 41;
    static constexpr ::std::uintptr_t kRva_m_RefreshReward = 0xF783810u;
    static constexpr ::std::uintptr_t kRva_m_RefreshHasRewardDungeon = 0xF784230u;
    static constexpr ::std::uintptr_t kRva_m_RefreshNewDungeonListByLevelData = 0xF784380u;
    static constexpr ::std::uintptr_t kRva_m_RefreshNewDungeonList = 0xF7839A0u;
    static constexpr ::std::uintptr_t kRva_m_RefreshFinalReward = 0xF784120u;
    static constexpr ::std::uintptr_t kRva_m_RecordSeenDungeonLevel = 0xF783CB0u;
    static constexpr ::std::uintptr_t kRva_get_u_TreasureDungeonModule = 0xF783C00u;
    static constexpr ::std::uintptr_t kRva_get_u_GuideMissionID = 0xF784010u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TreasureDungeonActivityData_TypeDefinitionIndex = 64256u;
#pragma pack(push, 1)
class TreasureDungeonActivityData : public ::RPG::Client::ActivityPanelData {
public:
    ::Il2CppList<::System::UInt32>* HasRewardDungeonList; // 0xA0
    ::Il2CppList<::System::UInt32>* NewDungeonList; // 0xA8
    ::System::Boolean IsFinalRewardCanTake; // 0xB0
    ::System::Boolean m_IsInited; // 0xB1
    ::std::uint8_t _tail_pad_0xB2[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF783660u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONACTIVITYDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONACTIVITYDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RefreshRedDot = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_RefreshRedDot { static constexpr ::std::uintptr_t rva = 0xF783680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshRedDot"; using Fn = Fn_RefreshRedDot; };
    ::System::Void RefreshRedDot(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONACTIVITYDATA_REFRESHREDDOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONACTIVITYDATA_REFRESHREDDOT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RecordAllSeenDungeon = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RecordAllSeenDungeon { static constexpr ::std::uintptr_t rva = 0xF783AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RecordAllSeenDungeon"; using Fn = Fn_RecordAllSeenDungeon; };
    ::System::Void RecordAllSeenDungeon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONACTIVITYDATA_RECORDALLSEENDUNGEON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONACTIVITYDATA_RECORDALLSEENDUNGEON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RecordSeenDungeon = ::System::Void (*)(void*, ::RPG::Client::TreasureDungeonLevelData*, const ::MethodInfo*);
    struct Hook_RecordSeenDungeon { static constexpr ::std::uintptr_t rva = 0xF783E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RecordSeenDungeon"; using Fn = Fn_RecordSeenDungeon; };
    ::System::Void RecordSeenDungeon(::RPG::Client::TreasureDungeonLevelData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONACTIVITYDATA_RECORDSEENDUNGEON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TreasureDungeonLevelData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONACTIVITYDATA_RECORDSEENDUNGEON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsShowNormalRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowNormalRedDot { static constexpr ::std::uintptr_t rva = 0xF783ED0u; static constexpr int slot = 41; static constexpr ::std::string_view name = "IsShowNormalRedDot"; using Fn = Fn_IsShowNormalRedDot; };
    ::System::Boolean IsShowNormalRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONACTIVITYDATA_ISSHOWNORMALREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONACTIVITYDATA_ISSHOWNORMALREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsShowNormalRedDot() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 41);
    }
    using Fn_m_RefreshReward = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshReward { static constexpr ::std::uintptr_t rva = 0xF783810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshReward"; using Fn = Fn_m_RefreshReward; };
    ::System::Void m_RefreshReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONACTIVITYDATA_REFRESHREWARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONACTIVITYDATA_REFRESHREWARD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshHasRewardDungeon = ::System::Void (*)(void*, ::RPG::GameCore::TreasureDungeoActivityQuestConfigRow*, const ::MethodInfo*);
    struct Hook_m_RefreshHasRewardDungeon { static constexpr ::std::uintptr_t rva = 0xF784230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshHasRewardDungeon"; using Fn = Fn_m_RefreshHasRewardDungeon; };
    ::System::Void m_RefreshHasRewardDungeon(::RPG::GameCore::TreasureDungeoActivityQuestConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONACTIVITYDATA_REFRESHHASREWARDDUNGEON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TreasureDungeoActivityQuestConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONACTIVITYDATA_REFRESHHASREWARDDUNGEON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshNewDungeonListByLevelData = ::System::Void (*)(void*, ::RPG::Client::TreasureDungeonLevelData*, const ::MethodInfo*);
    struct Hook_m_RefreshNewDungeonListByLevelData { static constexpr ::std::uintptr_t rva = 0xF784380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshNewDungeonListByLevelData"; using Fn = Fn_m_RefreshNewDungeonListByLevelData; };
    ::System::Void m_RefreshNewDungeonListByLevelData(::RPG::Client::TreasureDungeonLevelData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONACTIVITYDATA_REFRESHNEWDUNGEONLISTBYLEVELDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TreasureDungeonLevelData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONACTIVITYDATA_REFRESHNEWDUNGEONLISTBYLEVELDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshNewDungeonList = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshNewDungeonList { static constexpr ::std::uintptr_t rva = 0xF7839A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshNewDungeonList"; using Fn = Fn_m_RefreshNewDungeonList; };
    ::System::Void m_RefreshNewDungeonList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONACTIVITYDATA_REFRESHNEWDUNGEONLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONACTIVITYDATA_REFRESHNEWDUNGEONLIST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshFinalReward = ::System::Void (*)(void*, ::RPG::GameCore::TreasureDungeoActivityQuestConfigRow*, const ::MethodInfo*);
    struct Hook_m_RefreshFinalReward { static constexpr ::std::uintptr_t rva = 0xF784120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshFinalReward"; using Fn = Fn_m_RefreshFinalReward; };
    ::System::Void m_RefreshFinalReward(::RPG::GameCore::TreasureDungeoActivityQuestConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONACTIVITYDATA_REFRESHFINALREWARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TreasureDungeoActivityQuestConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONACTIVITYDATA_REFRESHFINALREWARD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RecordSeenDungeonLevel = ::System::Void (*)(void*, ::RPG::Client::TreasureDungeonLevelData*, const ::MethodInfo*);
    struct Hook_m_RecordSeenDungeonLevel { static constexpr ::std::uintptr_t rva = 0xF783CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RecordSeenDungeonLevel"; using Fn = Fn_m_RecordSeenDungeonLevel; };
    ::System::Void m_RecordSeenDungeonLevel(::RPG::Client::TreasureDungeonLevelData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONACTIVITYDATA_RECORDSEENDUNGEONLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TreasureDungeonLevelData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONACTIVITYDATA_RECORDSEENDUNGEONLEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_TreasureDungeonModule = ::RPG::Client::TreasureDungeonModule* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_TreasureDungeonModule { static constexpr ::std::uintptr_t rva = 0xF783C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__TreasureDungeonModule"; using Fn = Fn_get_u_TreasureDungeonModule; };
    ::RPG::Client::TreasureDungeonModule* get_u_TreasureDungeonModule(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONACTIVITYDATA_GET_TREASUREDUNGEONMODULE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TreasureDungeonModule* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONACTIVITYDATA_GET_TREASUREDUNGEONMODULE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_GuideMissionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_GuideMissionID { static constexpr ::std::uintptr_t rva = 0xF784010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__GuideMissionID"; using Fn = Fn_get_u_GuideMissionID; };
    ::System::UInt32 get_u_GuideMissionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONACTIVITYDATA_GET_GUIDEMISSIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONACTIVITYDATA_GET_GUIDEMISSIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TreasureDungeonActivityData) == 0xB8, "TreasureDungeonActivityData size mismatch");
static_assert(offsetof(TreasureDungeonActivityData, HasRewardDungeonList) == 0xA0, "TreasureDungeonActivityData.HasRewardDungeonList offset mismatch");
static_assert(offsetof(TreasureDungeonActivityData, NewDungeonList) == 0xA8, "TreasureDungeonActivityData.NewDungeonList offset mismatch");
static_assert(offsetof(TreasureDungeonActivityData, IsFinalRewardCanTake) == 0xB0, "TreasureDungeonActivityData.IsFinalRewardCanTake offset mismatch");
static_assert(offsetof(TreasureDungeonActivityData, m_IsInited) == 0xB1, "TreasureDungeonActivityData.m_IsInited offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
