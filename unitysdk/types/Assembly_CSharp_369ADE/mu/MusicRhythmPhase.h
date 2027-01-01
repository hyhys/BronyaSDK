#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_MUSICRHYTHMPHASE_CTOR_OFFSET UNITYSDK_OFFSET(0xED1AEE0)
#define RPG_CLIENT_MUSICRHYTHMPHASE_CREATE_OFFSET UNITYSDK_OFFSET(0xED1AE60)
#define RPG_CLIENT_MUSICRHYTHMPHASE_UPDATEPASTPHASE_OFFSET UNITYSDK_OFFSET(0xED1AEF0)
#define RPG_CLIENT_MUSICRHYTHMPHASE_GETALLTRACKS_OFFSET UNITYSDK_OFFSET(0xED1AF40)
#define RPG_CLIENT_MUSICRHYTHMPHASE_GETALLGROUPS_OFFSET UNITYSDK_OFFSET(0xED1B230)
#define RPG_CLIENT_MUSICRHYTHMPHASE_GETFIRSTSHOWGROUP_OFFSET UNITYSDK_OFFSET(0xED1B4A0)
#define RPG_CLIENT_MUSICRHYTHMPHASE_SETSHOWNUNLOCKDIALOG_OFFSET UNITYSDK_OFFSET(0xED1B7D0)
#define RPG_CLIENT_MUSICRHYTHMPHASE_GETALLUNLOCKSUBMISSIONIDS_OFFSET UNITYSDK_OFFSET(0xED1B980)
#define RPG_CLIENT_MUSICRHYTHMPHASE_GETALLTAKEMISSIONIDS_OFFSET UNITYSDK_OFFSET(0xED1BBC0)
#define RPG_CLIENT_MUSICRHYTHMPHASE_GETSORTEDALLTAKEMISSIONIDS_OFFSET UNITYSDK_OFFSET(0xED1BE00)
#define RPG_CLIENT_MUSICRHYTHMPHASE_GET_ID_OFFSET UNITYSDK_OFFSET(0xED1BFF0)
#define RPG_CLIENT_MUSICRHYTHMPHASE_SET_ID_OFFSET UNITYSDK_OFFSET(0xED1C000)
#define RPG_CLIENT_MUSICRHYTHMPHASE_GET_SHOWNUNLOCKDIALOG_OFFSET UNITYSDK_OFFSET(0xED1C010)
#define RPG_CLIENT_MUSICRHYTHMPHASE_SET_SHOWNUNLOCKDIALOG_OFFSET UNITYSDK_OFFSET(0xED1B820)
#define RPG_CLIENT_MUSICRHYTHMPHASE_GET_ROW_OFFSET UNITYSDK_OFFSET(0xED1C120)
#define RPG_CLIENT_MUSICRHYTHMPHASE_GET_FINISHMISSIONID_OFFSET UNITYSDK_OFFSET(0xED1C180)
#define RPG_CLIENT_MUSICRHYTHMPHASE_GET_LIVENAME_OFFSET UNITYSDK_OFFSET(0xED1C220)
#define RPG_CLIENT_MUSICRHYTHMPHASE_GET_POSTIMGPATH_OFFSET UNITYSDK_OFFSET(0xED1C2E0)
#define RPG_CLIENT_MUSICRHYTHMPHASE_GET_SONGID_OFFSET UNITYSDK_OFFSET(0xED1C380)
#define RPG_CLIENT_MUSICRHYTHMPHASE_GET_MUSICRHYTHMGROUPS_OFFSET UNITYSDK_OFFSET(0xED1C420)
#define RPG_CLIENT_MUSICRHYTHMPHASE_GET_MUSICRHYTHMTRACKS_OFFSET UNITYSDK_OFFSET(0xED1B1F0)
#define RPG_CLIENT_MUSICRHYTHMPHASE_GET_MUSICRHYTHMSONG_OFFSET UNITYSDK_OFFSET(0xED1C460)
#define RPG_CLIENT_MUSICRHYTHMPHASE_GET_SONGNAME_OFFSET UNITYSDK_OFFSET(0xED1C4A0)
#define RPG_CLIENT_MUSICRHYTHMPHASE_GET_ISFINISH_OFFSET UNITYSDK_OFFSET(0xED1C5D0)
#define RPG_CLIENT_MUSICRHYTHMPHASE_GET_ISUNLOCK_OFFSET UNITYSDK_OFFSET(0xED1C830)
#define RPG_CLIENT_MUSICRHYTHMPHASE_GET_ALLSTARTNUM_OFFSET UNITYSDK_OFFSET(0xED1C950)
#define RPG_CLIENT_MUSICRHYTHMPHASE_GET_NOWSTARNUM_OFFSET UNITYSDK_OFFSET(0xED1CB10)
#define RPG_CLIENT_MUSICRHYTHMPHASE_GET_ALLTRACKNUM_OFFSET UNITYSDK_OFFSET(0xED1CCD0)
#define RPG_CLIENT_MUSICRHYTHMPHASE_GET_UNLOCKTRACKNUM_OFFSET UNITYSDK_OFFSET(0xED1CD20)
#define RPG_CLIENT_MUSICRHYTHMPHASE_GET_SHOWREDDOT_OFFSET UNITYSDK_OFFSET(0xED129E0)
#define RPG_CLIENT_MUSICRHYTHMPHASE_GET_HASSHOWUNLOCKANIM_OFFSET UNITYSDK_OFFSET(0xED1CEE0)
#define RPG_CLIENT_MUSICRHYTHMPHASE_SET_HASSHOWUNLOCKANIM_OFFSET UNITYSDK_OFFSET(0xED1CFE0)
#define RPG_CLIENT_MUSICRHYTHMPHASE_ISFINALMISSIONFINISH_OFFSET UNITYSDK_OFFSET(0xED1C890)

namespace RPG::Client {
namespace offsets {
struct MusicRhythmPhase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64406u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_MusicRhythmTracks = 0x10u;
    static constexpr ::std::size_t kField_m_MusicRhythmSong = 0x18u;
    static constexpr ::std::size_t kField_m_PastPhase = 0x20u;
    static constexpr ::std::size_t kField_m_MusicRhythmGroups = 0x28u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xED1AEE0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xED1AE60u;
    static constexpr ::std::uintptr_t kRva_UpdatePastPhase = 0xED1AEF0u;
    static constexpr ::std::uintptr_t kRva_GetAllTracks = 0xED1AF40u;
    static constexpr ::std::uintptr_t kRva_GetAllGroups = 0xED1B230u;
    static constexpr ::std::uintptr_t kRva_GetFirstShowGroup = 0xED1B4A0u;
    static constexpr ::std::uintptr_t kRva_SetShownUnlockDialog = 0xED1B7D0u;
    static constexpr ::std::uintptr_t kRva_GetAllUnlockSubMissionIDs = 0xED1B980u;
    static constexpr ::std::uintptr_t kRva_GetAllTakeMissionIDs = 0xED1BBC0u;
    static constexpr ::std::uintptr_t kRva_GetSortedAllTakeMissionIDs = 0xED1BE00u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xED1BFF0u;
    static constexpr ::std::uintptr_t kRva_set_ID = 0xED1C000u;
    static constexpr ::std::uintptr_t kRva_get_ShownUnlockDialog = 0xED1C010u;
    static constexpr ::std::uintptr_t kRva_set_ShownUnlockDialog = 0xED1B820u;
    static constexpr ::std::uintptr_t kRva_get_Row = 0xED1C120u;
    static constexpr ::std::uintptr_t kRva_get_FinishMissionID = 0xED1C180u;
    static constexpr ::std::uintptr_t kRva_get_LiveName = 0xED1C220u;
    static constexpr ::std::uintptr_t kRva_get_PostImgPath = 0xED1C2E0u;
    static constexpr ::std::uintptr_t kRva_get_SongID = 0xED1C380u;
    static constexpr ::std::uintptr_t kRva_get_MusicRhythmGroups = 0xED1C420u;
    static constexpr ::std::uintptr_t kRva_get_MusicRhythmTracks = 0xED1B1F0u;
    static constexpr ::std::uintptr_t kRva_get_MusicRhythmSong = 0xED1C460u;
    static constexpr ::std::uintptr_t kRva_get_SongName = 0xED1C4A0u;
    static constexpr ::std::uintptr_t kRva_get_IsFinish = 0xED1C5D0u;
    static constexpr ::std::uintptr_t kRva_get_IsUnlock = 0xED1C830u;
    static constexpr ::std::uintptr_t kRva_get_AllStartNum = 0xED1C950u;
    static constexpr ::std::uintptr_t kRva_get_NowStarNum = 0xED1CB10u;
    static constexpr ::std::uintptr_t kRva_get_AllTrackNum = 0xED1CCD0u;
    static constexpr ::std::uintptr_t kRva_get_UnlockTrackNum = 0xED1CD20u;
    static constexpr ::std::uintptr_t kRva_get_ShowRedDot = 0xED129E0u;
    static constexpr ::std::uintptr_t kRva_get_HasShowUnlockAnim = 0xED1CEE0u;
    static constexpr ::std::uintptr_t kRva_set_HasShowUnlockAnim = 0xED1CFE0u;
    static constexpr ::std::uintptr_t kRva_IsFinalMissionFinish = 0xED1C890u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MusicRhythmPhase_TypeDefinitionIndex = 64406u;
#pragma pack(push, 1)
class MusicRhythmPhase : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::MusicRhythmPhase__u_u_c;
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MusicRhythmTrack*>* m_MusicRhythmTracks; // 0x10
    ::RPG::Client::MusicRhythmSong* m_MusicRhythmSong; // 0x18
    ::RPG::Client::MusicRhythmPhase* m_PastPhase; // 0x20
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MusicRhythmGroup*>* m_MusicRhythmGroups; // 0x28
    ::System::UInt32 m_ID_k_u_BackingField; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xED1AEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMPHASE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMPHASE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::MusicRhythmPhase* (*)(::System::UInt32, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MusicRhythmGroup*>*, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MusicRhythmTrack*>*, ::RPG::Client::MusicRhythmSong*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xED1AE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::MusicRhythmPhase* Create(::System::UInt32 a1, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MusicRhythmGroup*>* a2, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MusicRhythmTrack*>* a3, ::RPG::Client::MusicRhythmSong* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMPHASE_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MusicRhythmPhase* (*)(::System::UInt32, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MusicRhythmGroup*>*, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MusicRhythmTrack*>*, ::RPG::Client::MusicRhythmSong*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMPHASE_CREATE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_UpdatePastPhase = ::System::Void (*)(void*, ::RPG::Client::MusicRhythmPhase*, const ::MethodInfo*);
    struct Hook_UpdatePastPhase { static constexpr ::std::uintptr_t rva = 0xED1AEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdatePastPhase"; using Fn = Fn_UpdatePastPhase; };
    ::System::Void UpdatePastPhase(::RPG::Client::MusicRhythmPhase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMPHASE_UPDATEPASTPHASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MusicRhythmPhase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMPHASE_UPDATEPASTPHASE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAllTracks = ::Il2CppList<::RPG::Client::MusicRhythmTrack*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllTracks { static constexpr ::std::uintptr_t rva = 0xED1AF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllTracks"; using Fn = Fn_GetAllTracks; };
    ::Il2CppList<::RPG::Client::MusicRhythmTrack*>* GetAllTracks(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMPHASE_GETALLTRACKS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::MusicRhythmTrack*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMPHASE_GETALLTRACKS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAllGroups = ::Il2CppList<::RPG::Client::MusicRhythmGroup*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllGroups { static constexpr ::std::uintptr_t rva = 0xED1B230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllGroups"; using Fn = Fn_GetAllGroups; };
    ::Il2CppList<::RPG::Client::MusicRhythmGroup*>* GetAllGroups(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMPHASE_GETALLGROUPS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::MusicRhythmGroup*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMPHASE_GETALLGROUPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetFirstShowGroup = ::RPG::Client::MusicRhythmGroup* (*)(void*, const ::MethodInfo*);
    struct Hook_GetFirstShowGroup { static constexpr ::std::uintptr_t rva = 0xED1B4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFirstShowGroup"; using Fn = Fn_GetFirstShowGroup; };
    ::RPG::Client::MusicRhythmGroup* GetFirstShowGroup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMPHASE_GETFIRSTSHOWGROUP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MusicRhythmGroup* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMPHASE_GETFIRSTSHOWGROUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetShownUnlockDialog = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetShownUnlockDialog { static constexpr ::std::uintptr_t rva = 0xED1B7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetShownUnlockDialog"; using Fn = Fn_SetShownUnlockDialog; };
    ::System::Void SetShownUnlockDialog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMPHASE_SETSHOWNUNLOCKDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMPHASE_SETSHOWNUNLOCKDIALOG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAllUnlockSubMissionIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllUnlockSubMissionIDs { static constexpr ::std::uintptr_t rva = 0xED1B980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllUnlockSubMissionIDs"; using Fn = Fn_GetAllUnlockSubMissionIDs; };
    ::Il2CppList<::System::UInt32>* GetAllUnlockSubMissionIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMPHASE_GETALLUNLOCKSUBMISSIONIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMPHASE_GETALLUNLOCKSUBMISSIONIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAllTakeMissionIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllTakeMissionIDs { static constexpr ::std::uintptr_t rva = 0xED1BBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllTakeMissionIDs"; using Fn = Fn_GetAllTakeMissionIDs; };
    ::Il2CppList<::System::UInt32>* GetAllTakeMissionIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMPHASE_GETALLTAKEMISSIONIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMPHASE_GETALLTAKEMISSIONIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSortedAllTakeMissionIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetSortedAllTakeMissionIDs { static constexpr ::std::uintptr_t rva = 0xED1BE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSortedAllTakeMissionIDs"; using Fn = Fn_GetSortedAllTakeMissionIDs; };
    ::Il2CppList<::System::UInt32>* GetSortedAllTakeMissionIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMPHASE_GETSORTEDALLTAKEMISSIONIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMPHASE_GETSORTEDALLTAKEMISSIONIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xED1BFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMPHASE_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMPHASE_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ID { static constexpr ::std::uintptr_t rva = 0xED1C000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ID"; using Fn = Fn_set_ID; };
    ::System::Void set_ID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMPHASE_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMPHASE_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ShownUnlockDialog = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShownUnlockDialog { static constexpr ::std::uintptr_t rva = 0xED1C010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShownUnlockDialog"; using Fn = Fn_get_ShownUnlockDialog; };
    ::System::Boolean get_ShownUnlockDialog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMPHASE_GET_SHOWNUNLOCKDIALOG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMPHASE_GET_SHOWNUNLOCKDIALOG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ShownUnlockDialog = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_ShownUnlockDialog { static constexpr ::std::uintptr_t rva = 0xED1B820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ShownUnlockDialog"; using Fn = Fn_set_ShownUnlockDialog; };
    ::System::Void set_ShownUnlockDialog(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMPHASE_SET_SHOWNUNLOCKDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMPHASE_SET_SHOWNUNLOCKDIALOG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Row = ::RPG::GameCore::MusicRhythmPhaseRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Row { static constexpr ::std::uintptr_t rva = 0xED1C120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Row"; using Fn = Fn_get_Row; };
    ::RPG::GameCore::MusicRhythmPhaseRow* get_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMPHASE_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MusicRhythmPhaseRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMPHASE_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FinishMissionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FinishMissionID { static constexpr ::std::uintptr_t rva = 0xED1C180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FinishMissionID"; using Fn = Fn_get_FinishMissionID; };
    ::System::UInt32 get_FinishMissionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMPHASE_GET_FINISHMISSIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMPHASE_GET_FINISHMISSIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LiveName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_LiveName { static constexpr ::std::uintptr_t rva = 0xED1C220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LiveName"; using Fn = Fn_get_LiveName; };
    ::RPG::Client::TextID get_LiveName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMPHASE_GET_LIVENAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMPHASE_GET_LIVENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PostImgPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PostImgPath { static constexpr ::std::uintptr_t rva = 0xED1C2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PostImgPath"; using Fn = Fn_get_PostImgPath; };
    ::System::String* get_PostImgPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMPHASE_GET_POSTIMGPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMPHASE_GET_POSTIMGPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SongID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SongID { static constexpr ::std::uintptr_t rva = 0xED1C380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SongID"; using Fn = Fn_get_SongID; };
    ::System::UInt32 get_SongID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMPHASE_GET_SONGID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMPHASE_GET_SONGID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MusicRhythmGroups = ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MusicRhythmGroup*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MusicRhythmGroups { static constexpr ::std::uintptr_t rva = 0xED1C420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MusicRhythmGroups"; using Fn = Fn_get_MusicRhythmGroups; };
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MusicRhythmGroup*>* get_MusicRhythmGroups(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMPHASE_GET_MUSICRHYTHMGROUPS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::RPG::Client::MusicRhythmGroup*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMPHASE_GET_MUSICRHYTHMGROUPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MusicRhythmTracks = ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MusicRhythmTrack*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MusicRhythmTracks { static constexpr ::std::uintptr_t rva = 0xED1B1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MusicRhythmTracks"; using Fn = Fn_get_MusicRhythmTracks; };
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MusicRhythmTrack*>* get_MusicRhythmTracks(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMPHASE_GET_MUSICRHYTHMTRACKS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::RPG::Client::MusicRhythmTrack*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMPHASE_GET_MUSICRHYTHMTRACKS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MusicRhythmSong = ::RPG::Client::MusicRhythmSong* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MusicRhythmSong { static constexpr ::std::uintptr_t rva = 0xED1C460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MusicRhythmSong"; using Fn = Fn_get_MusicRhythmSong; };
    ::RPG::Client::MusicRhythmSong* get_MusicRhythmSong(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMPHASE_GET_MUSICRHYTHMSONG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MusicRhythmSong* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMPHASE_GET_MUSICRHYTHMSONG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SongName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_SongName { static constexpr ::std::uintptr_t rva = 0xED1C4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SongName"; using Fn = Fn_get_SongName; };
    ::RPG::Client::TextID get_SongName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMPHASE_GET_SONGNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMPHASE_GET_SONGNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsFinish = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFinish { static constexpr ::std::uintptr_t rva = 0xED1C5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFinish"; using Fn = Fn_get_IsFinish; };
    ::System::Boolean get_IsFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMPHASE_GET_ISFINISH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMPHASE_GET_ISFINISH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsUnlock = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUnlock { static constexpr ::std::uintptr_t rva = 0xED1C830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsUnlock"; using Fn = Fn_get_IsUnlock; };
    ::System::Boolean get_IsUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMPHASE_GET_ISUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMPHASE_GET_ISUNLOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AllStartNum = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AllStartNum { static constexpr ::std::uintptr_t rva = 0xED1C950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AllStartNum"; using Fn = Fn_get_AllStartNum; };
    ::System::UInt32 get_AllStartNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMPHASE_GET_ALLSTARTNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMPHASE_GET_ALLSTARTNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NowStarNum = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_NowStarNum { static constexpr ::std::uintptr_t rva = 0xED1CB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NowStarNum"; using Fn = Fn_get_NowStarNum; };
    ::System::UInt32 get_NowStarNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMPHASE_GET_NOWSTARNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMPHASE_GET_NOWSTARNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AllTrackNum = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AllTrackNum { static constexpr ::std::uintptr_t rva = 0xED1CCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AllTrackNum"; using Fn = Fn_get_AllTrackNum; };
    ::System::UInt32 get_AllTrackNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMPHASE_GET_ALLTRACKNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMPHASE_GET_ALLTRACKNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UnlockTrackNum = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnlockTrackNum { static constexpr ::std::uintptr_t rva = 0xED1CD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnlockTrackNum"; using Fn = Fn_get_UnlockTrackNum; };
    ::System::UInt32 get_UnlockTrackNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMPHASE_GET_UNLOCKTRACKNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMPHASE_GET_UNLOCKTRACKNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ShowRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShowRedDot { static constexpr ::std::uintptr_t rva = 0xED129E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShowRedDot"; using Fn = Fn_get_ShowRedDot; };
    ::System::Boolean get_ShowRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMPHASE_GET_SHOWREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMPHASE_GET_SHOWREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasShowUnlockAnim = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasShowUnlockAnim { static constexpr ::std::uintptr_t rva = 0xED1CEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasShowUnlockAnim"; using Fn = Fn_get_HasShowUnlockAnim; };
    ::System::Boolean get_HasShowUnlockAnim(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMPHASE_GET_HASSHOWUNLOCKANIM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMPHASE_GET_HASSHOWUNLOCKANIM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HasShowUnlockAnim = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_HasShowUnlockAnim { static constexpr ::std::uintptr_t rva = 0xED1CFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HasShowUnlockAnim"; using Fn = Fn_set_HasShowUnlockAnim; };
    ::System::Void set_HasShowUnlockAnim(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMPHASE_SET_HASSHOWUNLOCKANIM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMPHASE_SET_HASSHOWUNLOCKANIM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsFinalMissionFinish = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsFinalMissionFinish { static constexpr ::std::uintptr_t rva = 0xED1C890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsFinalMissionFinish"; using Fn = Fn_IsFinalMissionFinish; };
    ::System::Boolean IsFinalMissionFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMPHASE_ISFINALMISSIONFINISH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMPHASE_ISFINALMISSIONFINISH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MusicRhythmPhase) == 0x38, "MusicRhythmPhase size mismatch");
static_assert(offsetof(MusicRhythmPhase, m_MusicRhythmTracks) == 0x10, "MusicRhythmPhase.m_MusicRhythmTracks offset mismatch");
static_assert(offsetof(MusicRhythmPhase, m_MusicRhythmSong) == 0x18, "MusicRhythmPhase.m_MusicRhythmSong offset mismatch");
static_assert(offsetof(MusicRhythmPhase, m_PastPhase) == 0x20, "MusicRhythmPhase.m_PastPhase offset mismatch");
static_assert(offsetof(MusicRhythmPhase, m_MusicRhythmGroups) == 0x28, "MusicRhythmPhase.m_MusicRhythmGroups offset mismatch");
static_assert(offsetof(MusicRhythmPhase, m_ID_k_u_BackingField) == 0x30, "MusicRhythmPhase.m_ID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
