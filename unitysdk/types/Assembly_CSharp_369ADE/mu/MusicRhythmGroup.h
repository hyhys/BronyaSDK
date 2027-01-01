#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_MUSICRHYTHMGROUP_CTOR_OFFSET UNITYSDK_OFFSET(0xED16BA0)
#define RPG_CLIENT_MUSICRHYTHMGROUP_CREATE_OFFSET UNITYSDK_OFFSET(0xED16B30)
#define RPG_CLIENT_MUSICRHYTHMGROUP_UPDATETRACKS_OFFSET UNITYSDK_OFFSET(0xED16BB0)
#define RPG_CLIENT_MUSICRHYTHMGROUP_GETGROUPMISSIONSTATE_OFFSET UNITYSDK_OFFSET(0xED16C00)
#define RPG_CLIENT_MUSICRHYTHMGROUP_ACCEPTMISSION_OFFSET UNITYSDK_OFFSET(0xED16D80)
#define RPG_CLIENT_MUSICRHYTHMGROUP_GETALLTRACKS_OFFSET UNITYSDK_OFFSET(0xED16F30)
#define RPG_CLIENT_MUSICRHYTHMGROUP_GETALLLEVELS_OFFSET UNITYSDK_OFFSET(0xED171A0)
#define RPG_CLIENT_MUSICRHYTHMGROUP_GETMAPPINGINFODATA_OFFSET UNITYSDK_OFFSET(0xED17610)
#define RPG_CLIENT_MUSICRHYTHMGROUP_GETACCESSIBLEREWARDS_OFFSET UNITYSDK_OFFSET(0xED17BF0)
#define RPG_CLIENT_MUSICRHYTHMGROUP_SENDCHOOSELEVELPAGEEVENT_OFFSET UNITYSDK_OFFSET(0xED17E80)
#define RPG_CLIENT_MUSICRHYTHMGROUP_GETMAXDIFFICULTYLEVEL_OFFSET UNITYSDK_OFFSET(0xED181C0)
#define RPG_CLIENT_MUSICRHYTHMGROUP_GET_ID_OFFSET UNITYSDK_OFFSET(0xED18410)
#define RPG_CLIENT_MUSICRHYTHMGROUP_SET_ID_OFFSET UNITYSDK_OFFSET(0xED18420)
#define RPG_CLIENT_MUSICRHYTHMGROUP_GET_ROW_OFFSET UNITYSDK_OFFSET(0xED18430)
#define RPG_CLIENT_MUSICRHYTHMGROUP_GET_PHASEID_OFFSET UNITYSDK_OFFSET(0xED18490)
#define RPG_CLIENT_MUSICRHYTHMGROUP_GET_INDEX_OFFSET UNITYSDK_OFFSET(0xED18530)
#define RPG_CLIENT_MUSICRHYTHMGROUP_GET_TRACKIDLIST_OFFSET UNITYSDK_OFFSET(0xED185D0)
#define RPG_CLIENT_MUSICRHYTHMGROUP_GET_TAKEMISSIONID_OFFSET UNITYSDK_OFFSET(0xED16CE0)
#define RPG_CLIENT_MUSICRHYTHMGROUP_GET_UNLOCKSUBMISSIONID_OFFSET UNITYSDK_OFFSET(0xED18670)
#define RPG_CLIENT_MUSICRHYTHMGROUP_GET_GROUPNAME_OFFSET UNITYSDK_OFFSET(0xED18710)
#define RPG_CLIENT_MUSICRHYTHMGROUP_GET_GROUPDESC_OFFSET UNITYSDK_OFFSET(0xED187D0)
#define RPG_CLIENT_MUSICRHYTHMGROUP_GET_GROUPCOVERIMGPATH_OFFSET UNITYSDK_OFFSET(0xED18890)
#define RPG_CLIENT_MUSICRHYTHMGROUP_GET_BGMSTATE_OFFSET UNITYSDK_OFFSET(0xED18930)
#define RPG_CLIENT_MUSICRHYTHMGROUP_GET_GOTOID_OFFSET UNITYSDK_OFFSET(0xED189D0)
#define RPG_CLIENT_MUSICRHYTHMGROUP_GET_ENTRANCEID_OFFSET UNITYSDK_OFFSET(0xED18A70)
#define RPG_CLIENT_MUSICRHYTHMGROUP_GET_MAPPINGINFOID_OFFSET UNITYSDK_OFFSET(0xED18B10)
#define RPG_CLIENT_MUSICRHYTHMGROUP_GET_ENTITYGROUPID_OFFSET UNITYSDK_OFFSET(0xED18080)
#define RPG_CLIENT_MUSICRHYTHMGROUP_GET_ENTITYMISSIONGROUPID_OFFSET UNITYSDK_OFFSET(0xED18120)
#define RPG_CLIENT_MUSICRHYTHMGROUP_GET_MUSICRHYTHMLEVELS_OFFSET UNITYSDK_OFFSET(0xED18BB0)
#define RPG_CLIENT_MUSICRHYTHMGROUP_GET_MUSICRHYTHMTRACKS_OFFSET UNITYSDK_OFFSET(0xED18BF0)
#define RPG_CLIENT_MUSICRHYTHMGROUP_GET_MAPNAME_OFFSET UNITYSDK_OFFSET(0xED18C30)
#define RPG_CLIENT_MUSICRHYTHMGROUP_GET_HASACCEPTMISSION_OFFSET UNITYSDK_OFFSET(0xED16ED0)
#define RPG_CLIENT_MUSICRHYTHMGROUP_GET_SHOWREDDOT_OFFSET UNITYSDK_OFFSET(0xED18CF0)
#define RPG_CLIENT_MUSICRHYTHMGROUP_GET_ISUNLOCK_OFFSET UNITYSDK_OFFSET(0xED18D90)
#define RPG_CLIENT_MUSICRHYTHMGROUP_GET_ISFINISH_OFFSET UNITYSDK_OFFSET(0xED18E50)
#define RPG_CLIENT_MUSICRHYTHMGROUP_GET_ALLSTARNUM_OFFSET UNITYSDK_OFFSET(0xED190E0)
#define RPG_CLIENT_MUSICRHYTHMGROUP_GET_NOWSTARNUM_OFFSET UNITYSDK_OFFSET(0xED19270)

namespace RPG::Client {
namespace offsets {
struct MusicRhythmGroup_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64398u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_MusicRhythmTracks = 0x10u;
    static constexpr ::std::size_t kField_m_MusicRhythmLevels = 0x18u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xED16BA0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xED16B30u;
    static constexpr ::std::uintptr_t kRva_UpdateTracks = 0xED16BB0u;
    static constexpr ::std::uintptr_t kRva_GetGroupMissionState = 0xED16C00u;
    static constexpr ::std::uintptr_t kRva_AcceptMission = 0xED16D80u;
    static constexpr ::std::uintptr_t kRva_GetAllTracks = 0xED16F30u;
    static constexpr ::std::uintptr_t kRva_GetAllLevels = 0xED171A0u;
    static constexpr ::std::uintptr_t kRva_GetMappingInfoData = 0xED17610u;
    static constexpr ::std::uintptr_t kRva_GetAccessibleRewards = 0xED17BF0u;
    static constexpr ::std::uintptr_t kRva_SendChooseLevelPageEvent = 0xED17E80u;
    static constexpr ::std::uintptr_t kRva_GetMaxDifficultyLevel = 0xED181C0u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xED18410u;
    static constexpr ::std::uintptr_t kRva_set_ID = 0xED18420u;
    static constexpr ::std::uintptr_t kRva_get_Row = 0xED18430u;
    static constexpr ::std::uintptr_t kRva_get_PhaseID = 0xED18490u;
    static constexpr ::std::uintptr_t kRva_get_Index = 0xED18530u;
    static constexpr ::std::uintptr_t kRva_get_TrackIDList = 0xED185D0u;
    static constexpr ::std::uintptr_t kRva_get_TakeMissionID = 0xED16CE0u;
    static constexpr ::std::uintptr_t kRva_get_UnlockSubMissionID = 0xED18670u;
    static constexpr ::std::uintptr_t kRva_get_GroupName = 0xED18710u;
    static constexpr ::std::uintptr_t kRva_get_GroupDesc = 0xED187D0u;
    static constexpr ::std::uintptr_t kRva_get_GroupCoverImgPath = 0xED18890u;
    static constexpr ::std::uintptr_t kRva_get_BGMState = 0xED18930u;
    static constexpr ::std::uintptr_t kRva_get_GotoID = 0xED189D0u;
    static constexpr ::std::uintptr_t kRva_get_EntranceID = 0xED18A70u;
    static constexpr ::std::uintptr_t kRva_get_MappingInfoID = 0xED18B10u;
    static constexpr ::std::uintptr_t kRva_get_EntityGroupID = 0xED18080u;
    static constexpr ::std::uintptr_t kRva_get_EntityMissionGroupID = 0xED18120u;
    static constexpr ::std::uintptr_t kRva_get_MusicRhythmLevels = 0xED18BB0u;
    static constexpr ::std::uintptr_t kRva_get_MusicRhythmTracks = 0xED18BF0u;
    static constexpr ::std::uintptr_t kRva_get_MapName = 0xED18C30u;
    static constexpr ::std::uintptr_t kRva_get_HasAcceptMission = 0xED16ED0u;
    static constexpr ::std::uintptr_t kRva_get_ShowRedDot = 0xED18CF0u;
    static constexpr ::std::uintptr_t kRva_get_IsUnlock = 0xED18D90u;
    static constexpr ::std::uintptr_t kRva_get_IsFinish = 0xED18E50u;
    static constexpr ::std::uintptr_t kRva_get_AllStarNum = 0xED190E0u;
    static constexpr ::std::uintptr_t kRva_get_NowStarNum = 0xED19270u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MusicRhythmGroup_TypeDefinitionIndex = 64398u;
#pragma pack(push, 1)
class MusicRhythmGroup : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::MusicRhythmGroup__u_u_c;
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MusicRhythmTrack*>* m_MusicRhythmTracks; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MusicRhythmLevel*>* m_MusicRhythmLevels; // 0x18
    ::System::UInt32 m_ID_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xED16BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMGROUP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMGROUP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::MusicRhythmGroup* (*)(::System::UInt32, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MusicRhythmLevel*>*, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MusicRhythmTrack*>*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xED16B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::MusicRhythmGroup* Create(::System::UInt32 a1, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MusicRhythmLevel*>* a2, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MusicRhythmTrack*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMGROUP_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MusicRhythmGroup* (*)(::System::UInt32, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MusicRhythmLevel*>*, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MusicRhythmTrack*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMGROUP_CREATE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_UpdateTracks = ::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MusicRhythmTrack*>*, const ::MethodInfo*);
    struct Hook_UpdateTracks { static constexpr ::std::uintptr_t rva = 0xED16BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateTracks"; using Fn = Fn_UpdateTracks; };
    ::System::Void UpdateTracks(::Il2CppDictionary<::System::UInt32, ::RPG::Client::MusicRhythmTrack*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMGROUP_UPDATETRACKS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MusicRhythmTrack*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMGROUP_UPDATETRACKS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetGroupMissionState = ::RPG::Client::MusicRhythmGroupState (*)(void*, const ::MethodInfo*);
    struct Hook_GetGroupMissionState { static constexpr ::std::uintptr_t rva = 0xED16C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGroupMissionState"; using Fn = Fn_GetGroupMissionState; };
    ::RPG::Client::MusicRhythmGroupState GetGroupMissionState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMGROUP_GETGROUPMISSIONSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MusicRhythmGroupState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMGROUP_GETGROUPMISSIONSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AcceptMission = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AcceptMission { static constexpr ::std::uintptr_t rva = 0xED16D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AcceptMission"; using Fn = Fn_AcceptMission; };
    ::System::Void AcceptMission(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMGROUP_ACCEPTMISSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMGROUP_ACCEPTMISSION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAllTracks = ::Il2CppList<::RPG::Client::MusicRhythmTrack*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllTracks { static constexpr ::std::uintptr_t rva = 0xED16F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllTracks"; using Fn = Fn_GetAllTracks; };
    ::Il2CppList<::RPG::Client::MusicRhythmTrack*>* GetAllTracks(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMGROUP_GETALLTRACKS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::MusicRhythmTrack*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMGROUP_GETALLTRACKS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAllLevels = ::Il2CppList<::RPG::Client::MusicRhythmLevel*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllLevels { static constexpr ::std::uintptr_t rva = 0xED171A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllLevels"; using Fn = Fn_GetAllLevels; };
    ::Il2CppList<::RPG::Client::MusicRhythmLevel*>* GetAllLevels(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMGROUP_GETALLLEVELS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::MusicRhythmLevel*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMGROUP_GETALLLEVELS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetMappingInfoData = ::Il2CppList<::RPG::Client::MusicRhythmLevelInfo>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetMappingInfoData { static constexpr ::std::uintptr_t rva = 0xED17610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMappingInfoData"; using Fn = Fn_GetMappingInfoData; };
    ::Il2CppList<::RPG::Client::MusicRhythmLevelInfo>* GetMappingInfoData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMGROUP_GETMAPPINGINFODATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::MusicRhythmLevelInfo>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMGROUP_GETMAPPINGINFODATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAccessibleRewards = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAccessibleRewards { static constexpr ::std::uintptr_t rva = 0xED17BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAccessibleRewards"; using Fn = Fn_GetAccessibleRewards; };
    ::Il2CppArray<::System::UInt32>* GetAccessibleRewards(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMGROUP_GETACCESSIBLEREWARDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMGROUP_GETACCESSIBLEREWARDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SendChooseLevelPageEvent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SendChooseLevelPageEvent { static constexpr ::std::uintptr_t rva = 0xED17E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendChooseLevelPageEvent"; using Fn = Fn_SendChooseLevelPageEvent; };
    ::System::Void SendChooseLevelPageEvent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMGROUP_SENDCHOOSELEVELPAGEEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMGROUP_SENDCHOOSELEVELPAGEEVENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetMaxDifficultyLevel = ::RPG::Client::MusicRhythmLevel* (*)(void*, const ::MethodInfo*);
    struct Hook_GetMaxDifficultyLevel { static constexpr ::std::uintptr_t rva = 0xED181C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMaxDifficultyLevel"; using Fn = Fn_GetMaxDifficultyLevel; };
    ::RPG::Client::MusicRhythmLevel* GetMaxDifficultyLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMGROUP_GETMAXDIFFICULTYLEVEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MusicRhythmLevel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMGROUP_GETMAXDIFFICULTYLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xED18410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMGROUP_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMGROUP_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ID { static constexpr ::std::uintptr_t rva = 0xED18420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ID"; using Fn = Fn_set_ID; };
    ::System::Void set_ID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMGROUP_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMGROUP_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Row = ::RPG::GameCore::MusicRhythmGroupRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Row { static constexpr ::std::uintptr_t rva = 0xED18430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Row"; using Fn = Fn_get_Row; };
    ::RPG::GameCore::MusicRhythmGroupRow* get_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMGROUP_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MusicRhythmGroupRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMGROUP_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PhaseID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PhaseID { static constexpr ::std::uintptr_t rva = 0xED18490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PhaseID"; using Fn = Fn_get_PhaseID; };
    ::System::UInt32 get_PhaseID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMGROUP_GET_PHASEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMGROUP_GET_PHASEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Index = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Index { static constexpr ::std::uintptr_t rva = 0xED18530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Index"; using Fn = Fn_get_Index; };
    ::System::UInt32 get_Index(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMGROUP_GET_INDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMGROUP_GET_INDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TrackIDList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TrackIDList { static constexpr ::std::uintptr_t rva = 0xED185D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TrackIDList"; using Fn = Fn_get_TrackIDList; };
    ::Il2CppArray<::System::UInt32>* get_TrackIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMGROUP_GET_TRACKIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMGROUP_GET_TRACKIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TakeMissionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TakeMissionID { static constexpr ::std::uintptr_t rva = 0xED16CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TakeMissionID"; using Fn = Fn_get_TakeMissionID; };
    ::System::UInt32 get_TakeMissionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMGROUP_GET_TAKEMISSIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMGROUP_GET_TAKEMISSIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UnlockSubMissionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnlockSubMissionID { static constexpr ::std::uintptr_t rva = 0xED18670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnlockSubMissionID"; using Fn = Fn_get_UnlockSubMissionID; };
    ::System::UInt32 get_UnlockSubMissionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMGROUP_GET_UNLOCKSUBMISSIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMGROUP_GET_UNLOCKSUBMISSIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GroupName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_GroupName { static constexpr ::std::uintptr_t rva = 0xED18710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GroupName"; using Fn = Fn_get_GroupName; };
    ::RPG::Client::TextID get_GroupName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMGROUP_GET_GROUPNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMGROUP_GET_GROUPNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GroupDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_GroupDesc { static constexpr ::std::uintptr_t rva = 0xED187D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GroupDesc"; using Fn = Fn_get_GroupDesc; };
    ::RPG::Client::TextID get_GroupDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMGROUP_GET_GROUPDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMGROUP_GET_GROUPDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GroupCoverImgPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GroupCoverImgPath { static constexpr ::std::uintptr_t rva = 0xED18890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GroupCoverImgPath"; using Fn = Fn_get_GroupCoverImgPath; };
    ::System::String* get_GroupCoverImgPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMGROUP_GET_GROUPCOVERIMGPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMGROUP_GET_GROUPCOVERIMGPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BGMState = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BGMState { static constexpr ::std::uintptr_t rva = 0xED18930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BGMState"; using Fn = Fn_get_BGMState; };
    ::System::String* get_BGMState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMGROUP_GET_BGMSTATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMGROUP_GET_BGMSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GotoID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GotoID { static constexpr ::std::uintptr_t rva = 0xED189D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GotoID"; using Fn = Fn_get_GotoID; };
    ::System::UInt32 get_GotoID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMGROUP_GET_GOTOID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMGROUP_GET_GOTOID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EntranceID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EntranceID { static constexpr ::std::uintptr_t rva = 0xED18A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EntranceID"; using Fn = Fn_get_EntranceID; };
    ::System::UInt32 get_EntranceID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMGROUP_GET_ENTRANCEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMGROUP_GET_ENTRANCEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MappingInfoID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MappingInfoID { static constexpr ::std::uintptr_t rva = 0xED18B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MappingInfoID"; using Fn = Fn_get_MappingInfoID; };
    ::System::UInt32 get_MappingInfoID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMGROUP_GET_MAPPINGINFOID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMGROUP_GET_MAPPINGINFOID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EntityGroupID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EntityGroupID { static constexpr ::std::uintptr_t rva = 0xED18080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EntityGroupID"; using Fn = Fn_get_EntityGroupID; };
    ::System::UInt32 get_EntityGroupID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMGROUP_GET_ENTITYGROUPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMGROUP_GET_ENTITYGROUPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EntityMissionGroupID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EntityMissionGroupID { static constexpr ::std::uintptr_t rva = 0xED18120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EntityMissionGroupID"; using Fn = Fn_get_EntityMissionGroupID; };
    ::System::UInt32 get_EntityMissionGroupID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMGROUP_GET_ENTITYMISSIONGROUPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMGROUP_GET_ENTITYMISSIONGROUPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MusicRhythmLevels = ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MusicRhythmLevel*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MusicRhythmLevels { static constexpr ::std::uintptr_t rva = 0xED18BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MusicRhythmLevels"; using Fn = Fn_get_MusicRhythmLevels; };
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MusicRhythmLevel*>* get_MusicRhythmLevels(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMGROUP_GET_MUSICRHYTHMLEVELS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::RPG::Client::MusicRhythmLevel*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMGROUP_GET_MUSICRHYTHMLEVELS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MusicRhythmTracks = ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MusicRhythmTrack*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MusicRhythmTracks { static constexpr ::std::uintptr_t rva = 0xED18BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MusicRhythmTracks"; using Fn = Fn_get_MusicRhythmTracks; };
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MusicRhythmTrack*>* get_MusicRhythmTracks(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMGROUP_GET_MUSICRHYTHMTRACKS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::RPG::Client::MusicRhythmTrack*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMGROUP_GET_MUSICRHYTHMTRACKS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MapName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_MapName { static constexpr ::std::uintptr_t rva = 0xED18C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MapName"; using Fn = Fn_get_MapName; };
    ::RPG::Client::TextID get_MapName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMGROUP_GET_MAPNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMGROUP_GET_MAPNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasAcceptMission = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasAcceptMission { static constexpr ::std::uintptr_t rva = 0xED16ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasAcceptMission"; using Fn = Fn_get_HasAcceptMission; };
    ::System::Boolean get_HasAcceptMission(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMGROUP_GET_HASACCEPTMISSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMGROUP_GET_HASACCEPTMISSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ShowRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShowRedDot { static constexpr ::std::uintptr_t rva = 0xED18CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShowRedDot"; using Fn = Fn_get_ShowRedDot; };
    ::System::Boolean get_ShowRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMGROUP_GET_SHOWREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMGROUP_GET_SHOWREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsUnlock = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUnlock { static constexpr ::std::uintptr_t rva = 0xED18D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsUnlock"; using Fn = Fn_get_IsUnlock; };
    ::System::Boolean get_IsUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMGROUP_GET_ISUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMGROUP_GET_ISUNLOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsFinish = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFinish { static constexpr ::std::uintptr_t rva = 0xED18E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFinish"; using Fn = Fn_get_IsFinish; };
    ::System::Boolean get_IsFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMGROUP_GET_ISFINISH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMGROUP_GET_ISFINISH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AllStarNum = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AllStarNum { static constexpr ::std::uintptr_t rva = 0xED190E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AllStarNum"; using Fn = Fn_get_AllStarNum; };
    ::System::UInt32 get_AllStarNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMGROUP_GET_ALLSTARNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMGROUP_GET_ALLSTARNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NowStarNum = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_NowStarNum { static constexpr ::std::uintptr_t rva = 0xED19270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NowStarNum"; using Fn = Fn_get_NowStarNum; };
    ::System::UInt32 get_NowStarNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMGROUP_GET_NOWSTARNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMGROUP_GET_NOWSTARNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MusicRhythmGroup) == 0x28, "MusicRhythmGroup size mismatch");
static_assert(offsetof(MusicRhythmGroup, m_MusicRhythmTracks) == 0x10, "MusicRhythmGroup.m_MusicRhythmTracks offset mismatch");
static_assert(offsetof(MusicRhythmGroup, m_MusicRhythmLevels) == 0x18, "MusicRhythmGroup.m_MusicRhythmLevels offset mismatch");
static_assert(offsetof(MusicRhythmGroup, m_ID_k_u_BackingField) == 0x20, "MusicRhythmGroup.m_ID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
