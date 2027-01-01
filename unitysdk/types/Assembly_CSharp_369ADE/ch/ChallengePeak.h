#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_CHALLENGEPEAK_CTOR_OFFSET UNITYSDK_OFFSET(0xDC39CD0)
#define RPG_CLIENT_CHALLENGEPEAK_GET_GROUP_OFFSET UNITYSDK_OFFSET(0xDC38BA0)
#define RPG_CLIENT_CHALLENGEPEAK_GET_ID_OFFSET UNITYSDK_OFFSET(0xDC38BB0)
#define RPG_CLIENT_CHALLENGEPEAK_GET_TITLE_OFFSET UNITYSDK_OFFSET(0xDC38C00)
#define RPG_CLIENT_CHALLENGEPEAK_GET_INDEX_OFFSET UNITYSDK_OFFSET(0xDC38C70)
#define RPG_CLIENT_CHALLENGEPEAK_GET_NORMALTARGETLIST_OFFSET UNITYSDK_OFFSET(0xDC38E10)
#define RPG_CLIENT_CHALLENGEPEAK_GET_DAMAGETYPE_OFFSET UNITYSDK_OFFSET(0xDC38E60)
#define RPG_CLIENT_CHALLENGEPEAK_GET_EVENTIDLIST_OFFSET UNITYSDK_OFFSET(0xDC38EB0)
#define RPG_CLIENT_CHALLENGEPEAK_GET_VORACITYINVASIONLEVEL_OFFSET UNITYSDK_OFFSET(0xDC38F00)
#define RPG_CLIENT_CHALLENGEPEAK_GET_KILLPROGRESSVALUELIST_OFFSET UNITYSDK_OFFSET(0xDC391A0)
#define RPG_CLIENT_CHALLENGEPEAK_GET_HPPROGRESSVALUELIST_OFFSET UNITYSDK_OFFSET(0xDC391F0)
#define RPG_CLIENT_CHALLENGEPEAK_GET_IMAGEPATH_OFFSET UNITYSDK_OFFSET(0xDC39240)
#define RPG_CLIENT_CHALLENGEPEAK_GET_MONSTERICONPATH_OFFSET UNITYSDK_OFFSET(0xDC39330)
#define RPG_CLIENT_CHALLENGEPEAK_GET_ISPASSED_OFFSET UNITYSDK_OFFSET(0xDC393D0)
#define RPG_CLIENT_CHALLENGEPEAK_GET_ISPASSEDINBESTRECORD_OFFSET UNITYSDK_OFFSET(0xDC39580)
#define RPG_CLIENT_CHALLENGEPEAK_GET_ISQUICKPASSED_OFFSET UNITYSDK_OFFSET(0xDC396E0)
#define RPG_CLIENT_CHALLENGEPEAK_GET_COUNTOFTARGETS_OFFSET UNITYSDK_OFFSET(0xDC397C0)
#define RPG_CLIENT_CHALLENGEPEAK_GET_COUNTOFMONSTERS_OFFSET UNITYSDK_OFFSET(0xDC39810)
#define RPG_CLIENT_CHALLENGEPEAK_GET_COUNTOFTAGS_OFFSET UNITYSDK_OFFSET(0xDC39860)
#define RPG_CLIENT_CHALLENGEPEAK_GET_TURNLIMIT_OFFSET UNITYSDK_OFFSET(0xDC398B0)
#define RPG_CLIENT_CHALLENGEPEAK_GET_ISLOCKEDTEAM_OFFSET UNITYSDK_OFFSET(0xDC399A0)
#define RPG_CLIENT_CHALLENGEPEAK_GET_TEAMMAZEBUFFID_OFFSET UNITYSDK_OFFSET(0xDC399F0)
#define RPG_CLIENT_CHALLENGEPEAK_GET_ISPERFECTPASSED_OFFSET UNITYSDK_OFFSET(0xDC39A30)
#define RPG_CLIENT_CHALLENGEPEAK_CREATE_OFFSET UNITYSDK_OFFSET(0xDC39B70)
#define RPG_CLIENT_CHALLENGEPEAK_CHECKTARGETHASFINISHED_OFFSET UNITYSDK_OFFSET(0xDC3A230)
#define RPG_CLIENT_CHALLENGEPEAK_GETTARGETBYINDEX_OFFSET UNITYSDK_OFFSET(0xDC3A490)
#define RPG_CLIENT_CHALLENGEPEAK_GETCOUNTOFPASSEDTARGETS_OFFSET UNITYSDK_OFFSET(0xDC3A520)
#define RPG_CLIENT_CHALLENGEPEAK_GETCOUNTOFPASSEDTARGETSINBESTRECORD_OFFSET UNITYSDK_OFFSET(0xDC3A700)
#define RPG_CLIENT_CHALLENGEPEAK_GETTARGETINDEXBYID_OFFSET UNITYSDK_OFFSET(0xDC3A8D0)
#define RPG_CLIENT_CHALLENGEPEAK_GETTAGBYINDEX_OFFSET UNITYSDK_OFFSET(0xDC3AA00)
#define RPG_CLIENT_CHALLENGEPEAK_FILLLINEUPAVATARBASEIDSTO_OFFSET UNITYSDK_OFFSET(0xDC3AA90)
#define RPG_CLIENT_CHALLENGEPEAK_FILLAVATARSNAPSHOTSTO_OFFSET UNITYSDK_OFFSET(0xDC3ABA0)
#define RPG_CLIENT_CHALLENGEPEAK_GETMONSTERBYINDEX_OFFSET UNITYSDK_OFFSET(0xDC3ACB0)
#define RPG_CLIENT_CHALLENGEPEAK_GETBOSS_OFFSET UNITYSDK_OFFSET(0xDC392E0)
#define RPG_CLIENT_CHALLENGEPEAK_GETBESTRECORDLINEUPAVATARICONPATHS_OFFSET UNITYSDK_OFFSET(0xDC3AD40)
#define RPG_CLIENT_CHALLENGEPEAK_GETMINUSETURN_OFFSET UNITYSDK_OFFSET(0xDC3B140)
#define RPG_CLIENT_CHALLENGEPEAK_GETMINUSETURNINBESTRECORD_OFFSET UNITYSDK_OFFSET(0xDC3B2A0)
#define RPG_CLIENT_CHALLENGEPEAK_INITTARGETS_OFFSET UNITYSDK_OFFSET(0xDC39D80)
#define RPG_CLIENT_CHALLENGEPEAK_INITMONSTERS_OFFSET UNITYSDK_OFFSET(0xDC39FC0)
#define RPG_CLIENT_CHALLENGEPEAK_INITTAGS_OFFSET UNITYSDK_OFFSET(0xDC3A0D0)
#define RPG_CLIENT_CHALLENGEPEAK_GET_ISPERFECTPASSED_B_50_0_OFFSET UNITYSDK_OFFSET(0xDC3B5B0)
#define RPG_CLIENT_CHALLENGEPEAK_INITTARGETS_B_66_0_OFFSET UNITYSDK_OFFSET(0xDC3B670)

namespace RPG::Client {
namespace offsets {
struct ChallengePeak_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65773u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ServerAgent = 0x10u;
    static constexpr ::std::size_t kField_m_Targets = 0x18u;
    static constexpr ::std::size_t kField_m_Monsters = 0x20u;
    static constexpr ::std::size_t kField_m_Tags = 0x28u;
    static constexpr ::std::size_t kField_m_Meta = 0x30u;
    static constexpr ::std::size_t kField_m_Group_k_u_BackingField = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDC39CD0u;
    static constexpr ::std::uintptr_t kRva_get_Group = 0xDC38BA0u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xDC38BB0u;
    static constexpr int kSlot_get_ID = 4;
    static constexpr ::std::uintptr_t kRva_get_Title = 0xDC38C00u;
    static constexpr ::std::uintptr_t kRva_get_Index = 0xDC38C70u;
    static constexpr ::std::uintptr_t kRva_get_NormalTargetList = 0xDC38E10u;
    static constexpr ::std::uintptr_t kRva_get_DamageType = 0xDC38E60u;
    static constexpr ::std::uintptr_t kRva_get_EventIDList = 0xDC38EB0u;
    static constexpr ::std::uintptr_t kRva_get_VoracityInvasionLevel = 0xDC38F00u;
    static constexpr ::std::uintptr_t kRva_get_KillProgressValueList = 0xDC391A0u;
    static constexpr ::std::uintptr_t kRva_get_HPProgressValueList = 0xDC391F0u;
    static constexpr ::std::uintptr_t kRva_get_ImagePath = 0xDC39240u;
    static constexpr ::std::uintptr_t kRva_get_MonsterIconPath = 0xDC39330u;
    static constexpr ::std::uintptr_t kRva_get_IsPassed = 0xDC393D0u;
    static constexpr ::std::uintptr_t kRva_get_IsPassedInBestRecord = 0xDC39580u;
    static constexpr ::std::uintptr_t kRva_get_IsQuickPassed = 0xDC396E0u;
    static constexpr ::std::uintptr_t kRva_get_CountOfTargets = 0xDC397C0u;
    static constexpr ::std::uintptr_t kRva_get_CountOfMonsters = 0xDC39810u;
    static constexpr int kSlot_get_CountOfMonsters = 8;
    static constexpr ::std::uintptr_t kRva_get_CountOfTags = 0xDC39860u;
    static constexpr int kSlot_get_CountOfTags = 11;
    static constexpr ::std::uintptr_t kRva_get_TurnLimit = 0xDC398B0u;
    static constexpr ::std::uintptr_t kRva_get_IsLockedTeam = 0xDC399A0u;
    static constexpr int kSlot_get_IsLockedTeam = 5;
    static constexpr ::std::uintptr_t kRva_get_TeamMazeBuffID = 0xDC399F0u;
    static constexpr int kSlot_get_TeamMazeBuffID = 7;
    static constexpr ::std::uintptr_t kRva_get_IsPerfectPassed = 0xDC39A30u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDC39B70u;
    static constexpr ::std::uintptr_t kRva_CheckTargetHasFinished = 0xDC3A230u;
    static constexpr ::std::uintptr_t kRva_GetTargetByIndex = 0xDC3A490u;
    static constexpr ::std::uintptr_t kRva_GetCountOfPassedTargets = 0xDC3A520u;
    static constexpr ::std::uintptr_t kRva_GetCountOfPassedTargetsInBestRecord = 0xDC3A700u;
    static constexpr ::std::uintptr_t kRva_GetTargetIndexByID = 0xDC3A8D0u;
    static constexpr ::std::uintptr_t kRva_GetTagByIndex = 0xDC3AA00u;
    static constexpr int kSlot_GetTagByIndex = 12;
    static constexpr ::std::uintptr_t kRva_FillLineupAvatarBaseIDsTo = 0xDC3AA90u;
    static constexpr int kSlot_FillLineupAvatarBaseIDsTo = 6;
    static constexpr ::std::uintptr_t kRva_FillAvatarSnapshotsTo = 0xDC3ABA0u;
    static constexpr ::std::uintptr_t kRva_GetMonsterByIndex = 0xDC3ACB0u;
    static constexpr int kSlot_GetMonsterByIndex = 9;
    static constexpr ::std::uintptr_t kRva_GetBoss = 0xDC392E0u;
    static constexpr int kSlot_GetBoss = 10;
    static constexpr ::std::uintptr_t kRva_GetBestRecordLineupAvatarIconPaths = 0xDC3AD40u;
    static constexpr ::std::uintptr_t kRva_GetMinUseTurn = 0xDC3B140u;
    static constexpr ::std::uintptr_t kRva_GetMinUseTurnInBestRecord = 0xDC3B2A0u;
    static constexpr ::std::uintptr_t kRva_m_InitTargets = 0xDC39D80u;
    static constexpr ::std::uintptr_t kRva_m_InitMonsters = 0xDC39FC0u;
    static constexpr ::std::uintptr_t kRva_m_InitTags = 0xDC3A0D0u;
    static constexpr ::std::uintptr_t kRva__get_IsPerfectPassed_b_u_50_0 = 0xDC3B5B0u;
    static constexpr ::std::uintptr_t kRva_u_u_InitTargets_b_u_66_0 = 0xDC3B670u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChallengePeak_TypeDefinitionIndex = 65773u;
#pragma pack(push, 1)
class ChallengePeak : public ::Il2CppObject {
public:
    using IServerAgent = ::RPG::Client::ChallengePeak__IServerAgent;
    using u_u_c = ::RPG::Client::ChallengePeak__u_u_c;
    using u_u_c_u_DisplayClass57_0 = ::RPG::Client::ChallengePeak__u_u_c_u_DisplayClass57_0;
    ::RPG::Client::ChallengePeak__IServerAgent* m_ServerAgent; // 0x10
    ::Il2CppList<::RPG::Client::ChallengePeakTarget*>* m_Targets; // 0x18
    ::Il2CppList<::RPG::Client::MonsterData*>* m_Monsters; // 0x20
    ::Il2CppList<::RPG::Client::ChallengePeakTag*>* m_Tags; // 0x28
    ::RPG::GameCore::ChallengePeakConfigRow* m_Meta; // 0x30
    ::RPG::Client::ChallengePeakGroup* m_Group_k_u_BackingField; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::ChallengePeakConfigRow*, ::RPG::Client::ChallengePeak__IServerAgent*, ::RPG::Client::ChallengePeakGroup*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDC39CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::ChallengePeakConfigRow* a1, ::RPG::Client::ChallengePeak__IServerAgent* a2, ::RPG::Client::ChallengePeakGroup* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ChallengePeakConfigRow*, ::RPG::Client::ChallengePeak__IServerAgent*, ::RPG::Client::ChallengePeakGroup*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_Group = ::RPG::Client::ChallengePeakGroup* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Group { static constexpr ::std::uintptr_t rva = 0xDC38BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Group"; using Fn = Fn_get_Group; };
    ::RPG::Client::ChallengePeakGroup* get_Group(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAK_GET_GROUP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChallengePeakGroup* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAK_GET_GROUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xDC38BB0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAK_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAK_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_ID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_Title = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Title { static constexpr ::std::uintptr_t rva = 0xDC38C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Title"; using Fn = Fn_get_Title; };
    ::RPG::Client::TextID get_Title(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAK_GET_TITLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAK_GET_TITLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Index = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Index { static constexpr ::std::uintptr_t rva = 0xDC38C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Index"; using Fn = Fn_get_Index; };
    ::System::Int32 get_Index(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAK_GET_INDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAK_GET_INDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NormalTargetList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NormalTargetList { static constexpr ::std::uintptr_t rva = 0xDC38E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NormalTargetList"; using Fn = Fn_get_NormalTargetList; };
    ::Il2CppArray<::System::UInt32>* get_NormalTargetList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAK_GET_NORMALTARGETLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAK_GET_NORMALTARGETLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DamageType = ::Il2CppArray<::RPG::GameCore::AttackDamageType>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DamageType { static constexpr ::std::uintptr_t rva = 0xDC38E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DamageType"; using Fn = Fn_get_DamageType; };
    ::Il2CppArray<::RPG::GameCore::AttackDamageType>* get_DamageType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAK_GET_DAMAGETYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::AttackDamageType>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAK_GET_DAMAGETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EventIDList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EventIDList { static constexpr ::std::uintptr_t rva = 0xDC38EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EventIDList"; using Fn = Fn_get_EventIDList; };
    ::Il2CppArray<::System::UInt32>* get_EventIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAK_GET_EVENTIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAK_GET_EVENTIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_VoracityInvasionLevel = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_VoracityInvasionLevel { static constexpr ::std::uintptr_t rva = 0xDC38F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_VoracityInvasionLevel"; using Fn = Fn_get_VoracityInvasionLevel; };
    ::System::Int32 get_VoracityInvasionLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAK_GET_VORACITYINVASIONLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAK_GET_VORACITYINVASIONLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_KillProgressValueList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_KillProgressValueList { static constexpr ::std::uintptr_t rva = 0xDC391A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_KillProgressValueList"; using Fn = Fn_get_KillProgressValueList; };
    ::Il2CppArray<::System::UInt32>* get_KillProgressValueList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAK_GET_KILLPROGRESSVALUELIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAK_GET_KILLPROGRESSVALUELIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HPProgressValueList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HPProgressValueList { static constexpr ::std::uintptr_t rva = 0xDC391F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HPProgressValueList"; using Fn = Fn_get_HPProgressValueList; };
    ::Il2CppArray<::System::UInt32>* get_HPProgressValueList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAK_GET_HPPROGRESSVALUELIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAK_GET_HPPROGRESSVALUELIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ImagePath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ImagePath { static constexpr ::std::uintptr_t rva = 0xDC39240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ImagePath"; using Fn = Fn_get_ImagePath; };
    ::System::String* get_ImagePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAK_GET_IMAGEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAK_GET_IMAGEPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MonsterIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MonsterIconPath { static constexpr ::std::uintptr_t rva = 0xDC39330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MonsterIconPath"; using Fn = Fn_get_MonsterIconPath; };
    ::System::String* get_MonsterIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAK_GET_MONSTERICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAK_GET_MONSTERICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsPassed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPassed { static constexpr ::std::uintptr_t rva = 0xDC393D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPassed"; using Fn = Fn_get_IsPassed; };
    ::System::Boolean get_IsPassed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAK_GET_ISPASSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAK_GET_ISPASSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsPassedInBestRecord = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPassedInBestRecord { static constexpr ::std::uintptr_t rva = 0xDC39580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPassedInBestRecord"; using Fn = Fn_get_IsPassedInBestRecord; };
    ::System::Boolean get_IsPassedInBestRecord(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAK_GET_ISPASSEDINBESTRECORD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAK_GET_ISPASSEDINBESTRECORD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsQuickPassed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsQuickPassed { static constexpr ::std::uintptr_t rva = 0xDC396E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsQuickPassed"; using Fn = Fn_get_IsQuickPassed; };
    ::System::Boolean get_IsQuickPassed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAK_GET_ISQUICKPASSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAK_GET_ISQUICKPASSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CountOfTargets = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CountOfTargets { static constexpr ::std::uintptr_t rva = 0xDC397C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CountOfTargets"; using Fn = Fn_get_CountOfTargets; };
    ::System::Int32 get_CountOfTargets(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAK_GET_COUNTOFTARGETS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAK_GET_COUNTOFTARGETS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CountOfMonsters = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CountOfMonsters { static constexpr ::std::uintptr_t rva = 0xDC39810u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_CountOfMonsters"; using Fn = Fn_get_CountOfMonsters; };
    ::System::Int32 get_CountOfMonsters(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAK_GET_COUNTOFMONSTERS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAK_GET_COUNTOFMONSTERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_CountOfMonsters() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_CountOfTags = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CountOfTags { static constexpr ::std::uintptr_t rva = 0xDC39860u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_CountOfTags"; using Fn = Fn_get_CountOfTags; };
    ::System::Int32 get_CountOfTags(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAK_GET_COUNTOFTAGS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAK_GET_COUNTOFTAGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_CountOfTags() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_get_TurnLimit = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TurnLimit { static constexpr ::std::uintptr_t rva = 0xDC398B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TurnLimit"; using Fn = Fn_get_TurnLimit; };
    ::System::UInt32 get_TurnLimit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAK_GET_TURNLIMIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAK_GET_TURNLIMIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsLockedTeam = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsLockedTeam { static constexpr ::std::uintptr_t rva = 0xDC399A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_IsLockedTeam"; using Fn = Fn_get_IsLockedTeam; };
    ::System::Boolean get_IsLockedTeam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAK_GET_ISLOCKEDTEAM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAK_GET_ISLOCKEDTEAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsLockedTeam() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_TeamMazeBuffID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TeamMazeBuffID { static constexpr ::std::uintptr_t rva = 0xDC399F0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_TeamMazeBuffID"; using Fn = Fn_get_TeamMazeBuffID; };
    ::System::UInt32 get_TeamMazeBuffID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAK_GET_TEAMMAZEBUFFID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAK_GET_TEAMMAZEBUFFID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_TeamMazeBuffID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_IsPerfectPassed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPerfectPassed { static constexpr ::std::uintptr_t rva = 0xDC39A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPerfectPassed"; using Fn = Fn_get_IsPerfectPassed; };
    ::System::Boolean get_IsPerfectPassed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAK_GET_ISPERFECTPASSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAK_GET_ISPERFECTPASSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ChallengePeak* (*)(::System::UInt32, ::RPG::Client::ChallengePeak__IServerAgent*, ::RPG::Client::ChallengePeakGroup*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDC39B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ChallengePeak* Create(::System::UInt32 a1, ::RPG::Client::ChallengePeak__IServerAgent* a2, ::RPG::Client::ChallengePeakGroup* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAK_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChallengePeak* (*)(::System::UInt32, ::RPG::Client::ChallengePeak__IServerAgent*, ::RPG::Client::ChallengePeakGroup*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAK_CREATE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CheckTargetHasFinished = ::System::Boolean (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CheckTargetHasFinished { static constexpr ::std::uintptr_t rva = 0xDC3A230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckTargetHasFinished"; using Fn = Fn_CheckTargetHasFinished; };
    ::System::Boolean CheckTargetHasFinished(::System::UInt32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAK_CHECKTARGETHASFINISHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAK_CHECKTARGETHASFINISHED_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetTargetByIndex = ::RPG::Client::ChallengePeakTarget* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetTargetByIndex { static constexpr ::std::uintptr_t rva = 0xDC3A490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTargetByIndex"; using Fn = Fn_GetTargetByIndex; };
    ::RPG::Client::ChallengePeakTarget* GetTargetByIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAK_GETTARGETBYINDEX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChallengePeakTarget* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAK_GETTARGETBYINDEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCountOfPassedTargets = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetCountOfPassedTargets { static constexpr ::std::uintptr_t rva = 0xDC3A520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCountOfPassedTargets"; using Fn = Fn_GetCountOfPassedTargets; };
    ::System::Int32 GetCountOfPassedTargets(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAK_GETCOUNTOFPASSEDTARGETS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAK_GETCOUNTOFPASSEDTARGETS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCountOfPassedTargetsInBestRecord = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetCountOfPassedTargetsInBestRecord { static constexpr ::std::uintptr_t rva = 0xDC3A700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCountOfPassedTargetsInBestRecord"; using Fn = Fn_GetCountOfPassedTargetsInBestRecord; };
    ::System::Int32 GetCountOfPassedTargetsInBestRecord(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAK_GETCOUNTOFPASSEDTARGETSINBESTRECORD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAK_GETCOUNTOFPASSEDTARGETSINBESTRECORD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTargetIndexByID = ::System::Int32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetTargetIndexByID { static constexpr ::std::uintptr_t rva = 0xDC3A8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTargetIndexByID"; using Fn = Fn_GetTargetIndexByID; };
    ::System::Int32 GetTargetIndexByID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAK_GETTARGETINDEXBYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAK_GETTARGETINDEXBYID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTagByIndex = ::RPG::Client::ChallengePeakTag* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetTagByIndex { static constexpr ::std::uintptr_t rva = 0xDC3AA00u; static constexpr int slot = 12; static constexpr ::std::string_view name = "GetTagByIndex"; using Fn = Fn_GetTagByIndex; };
    ::RPG::Client::ChallengePeakTag* GetTagByIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAK_GETTAGBYINDEX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChallengePeakTag* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAK_GETTAGBYINDEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::ChallengePeakTag* CallVirtual_GetTagByIndex(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::ChallengePeakTag*>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_FillLineupAvatarBaseIDsTo = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FillLineupAvatarBaseIDsTo { static constexpr ::std::uintptr_t rva = 0xDC3AA90u; static constexpr int slot = 6; static constexpr ::std::string_view name = "FillLineupAvatarBaseIDsTo"; using Fn = Fn_FillLineupAvatarBaseIDsTo; };
    ::System::Void FillLineupAvatarBaseIDsTo(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAK_FILLLINEUPAVATARBASEIDSTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAK_FILLLINEUPAVATARBASEIDSTO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_FillLineupAvatarBaseIDsTo(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_FillAvatarSnapshotsTo = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FillAvatarSnapshotsTo { static constexpr ::std::uintptr_t rva = 0xDC3ABA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FillAvatarSnapshotsTo"; using Fn = Fn_FillAvatarSnapshotsTo; };
    ::System::Void FillAvatarSnapshotsTo(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAK_FILLAVATARSNAPSHOTSTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAK_FILLAVATARSNAPSHOTSTO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetMonsterByIndex = ::RPG::Client::MonsterData* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetMonsterByIndex { static constexpr ::std::uintptr_t rva = 0xDC3ACB0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "GetMonsterByIndex"; using Fn = Fn_GetMonsterByIndex; };
    ::RPG::Client::MonsterData* GetMonsterByIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAK_GETMONSTERBYINDEX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonsterData* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAK_GETMONSTERBYINDEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::MonsterData* CallVirtual_GetMonsterByIndex(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::MonsterData*>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetBoss = ::RPG::Client::MonsterData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetBoss { static constexpr ::std::uintptr_t rva = 0xDC392E0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "GetBoss"; using Fn = Fn_GetBoss; };
    ::RPG::Client::MonsterData* GetBoss(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAK_GETBOSS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonsterData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAK_GETBOSS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::MonsterData* CallVirtual_GetBoss() {
        return ::unitysdk::invoke_virtual<::RPG::Client::MonsterData*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_GetBestRecordLineupAvatarIconPaths = ::Il2CppList<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetBestRecordLineupAvatarIconPaths { static constexpr ::std::uintptr_t rva = 0xDC3AD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBestRecordLineupAvatarIconPaths"; using Fn = Fn_GetBestRecordLineupAvatarIconPaths; };
    ::Il2CppList<::System::String*>* GetBestRecordLineupAvatarIconPaths(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAK_GETBESTRECORDLINEUPAVATARICONPATHS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAK_GETBESTRECORDLINEUPAVATARICONPATHS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetMinUseTurn = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetMinUseTurn { static constexpr ::std::uintptr_t rva = 0xDC3B140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMinUseTurn"; using Fn = Fn_GetMinUseTurn; };
    ::System::UInt32 GetMinUseTurn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAK_GETMINUSETURN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAK_GETMINUSETURN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetMinUseTurnInBestRecord = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetMinUseTurnInBestRecord { static constexpr ::std::uintptr_t rva = 0xDC3B2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMinUseTurnInBestRecord"; using Fn = Fn_GetMinUseTurnInBestRecord; };
    ::System::UInt32 GetMinUseTurnInBestRecord(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAK_GETMINUSETURNINBESTRECORD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAK_GETMINUSETURNINBESTRECORD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitTargets = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitTargets { static constexpr ::std::uintptr_t rva = 0xDC39D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitTargets"; using Fn = Fn_m_InitTargets; };
    ::System::Void m_InitTargets(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAK_INITTARGETS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAK_INITTARGETS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitMonsters = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitMonsters { static constexpr ::std::uintptr_t rva = 0xDC39FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitMonsters"; using Fn = Fn_m_InitMonsters; };
    ::System::Void m_InitMonsters(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAK_INITMONSTERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAK_INITMONSTERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitTags = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitTags { static constexpr ::std::uintptr_t rva = 0xDC3A0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitTags"; using Fn = Fn_m_InitTags; };
    ::System::Void m_InitTags(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAK_INITTAGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAK_INITTAGS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__get_IsPerfectPassed_b_u_50_0 = ::System::Boolean (*)(void*, ::RPG::Client::ChallengePeakTarget*, const ::MethodInfo*);
    struct Hook__get_IsPerfectPassed_b_u_50_0 { static constexpr ::std::uintptr_t rva = 0xDC3B5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_IsPerfectPassed>b__50_0"; using Fn = Fn__get_IsPerfectPassed_b_u_50_0; };
    ::System::Boolean _get_IsPerfectPassed_b_u_50_0(::RPG::Client::ChallengePeakTarget* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAK_GET_ISPERFECTPASSED_B_50_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ChallengePeakTarget*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAK_GET_ISPERFECTPASSED_B_50_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_InitTargets_b_u_66_0 = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_u_u_InitTargets_b_u_66_0 { static constexpr ::std::uintptr_t rva = 0xDC3B670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_InitTargets>b__66_0"; using Fn = Fn_u_u_InitTargets_b_u_66_0; };
    ::System::Boolean u_u_InitTargets_b_u_66_0(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAK_INITTARGETS_B_66_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAK_INITTARGETS_B_66_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChallengePeak) == 0x40, "ChallengePeak size mismatch");
static_assert(offsetof(ChallengePeak, m_ServerAgent) == 0x10, "ChallengePeak.m_ServerAgent offset mismatch");
static_assert(offsetof(ChallengePeak, m_Targets) == 0x18, "ChallengePeak.m_Targets offset mismatch");
static_assert(offsetof(ChallengePeak, m_Monsters) == 0x20, "ChallengePeak.m_Monsters offset mismatch");
static_assert(offsetof(ChallengePeak, m_Tags) == 0x28, "ChallengePeak.m_Tags offset mismatch");
static_assert(offsetof(ChallengePeak, m_Meta) == 0x30, "ChallengePeak.m_Meta offset mismatch");
static_assert(offsetof(ChallengePeak, m_Group_k_u_BackingField) == 0x38, "ChallengePeak.m_Group_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
