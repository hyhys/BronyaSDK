#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_MUSICRHYTHMSONG_CTOR_OFFSET UNITYSDK_OFFSET(0xED1D8F0)
#define RPG_CLIENT_MUSICRHYTHMSONG_CREATE_OFFSET UNITYSDK_OFFSET(0xED1D640)
#define RPG_CLIENT_MUSICRHYTHMSONG_UPDATETRACKLIST_OFFSET UNITYSDK_OFFSET(0xED1DB00)
#define RPG_CLIENT_MUSICRHYTHMSONG_SETCURPRESETID_OFFSET UNITYSDK_OFFSET(0xED1DB50)
#define RPG_CLIENT_MUSICRHYTHMSONG_SETUNLOCKSFX_OFFSET UNITYSDK_OFFSET(0xED1DBA0)
#define RPG_CLIENT_MUSICRHYTHMSONG_INITSAVEDTRACKGRIDCONFIGS_OFFSET UNITYSDK_OFFSET(0xED1DBE0)
#define RPG_CLIENT_MUSICRHYTHMSONG_SETSAVEDTRACKGRIDCONFIGS_OFFSET UNITYSDK_OFFSET(0xED1E250)
#define RPG_CLIENT_MUSICRHYTHMSONG_SETSAVEDACTIVESFXLIST_OFFSET UNITYSDK_OFFSET(0xED1E7A0)
#define RPG_CLIENT_MUSICRHYTHMSONG_SAVETRACKGRIDCONFIGSLOCAL_OFFSET UNITYSDK_OFFSET(0xED1EEF0)
#define RPG_CLIENT_MUSICRHYTHMSONG_SAVESFXCONFIGSLOCAL_OFFSET UNITYSDK_OFFSET(0xED1F5C0)
#define RPG_CLIENT_MUSICRHYTHMSONG_SETTRACKGRIDCONFIGS_OFFSET UNITYSDK_OFFSET(0xED1F710)
#define RPG_CLIENT_MUSICRHYTHMSONG_SETTRACKGRIDSINGLE_OFFSET UNITYSDK_OFFSET(0xED1FBE0)
#define RPG_CLIENT_MUSICRHYTHMSONG_GETTRACKGRIDCONFIG_OFFSET UNITYSDK_OFFSET(0xED1FCC0)
#define RPG_CLIENT_MUSICRHYTHMSONG_CONVERTSAVEDTRACKGRIDTOLIST_OFFSET UNITYSDK_OFFSET(0xED1EBC0)
#define RPG_CLIENT_MUSICRHYTHMSONG_CONVERTTRACKGRIDLISTTONUM_OFFSET UNITYSDK_OFFSET(0xED1F350)
#define RPG_CLIENT_MUSICRHYTHMSONG_GETSFXICONPATH_OFFSET UNITYSDK_OFFSET(0xED1FFF0)
#define RPG_CLIENT_MUSICRHYTHMSONG_ISSFXON_OFFSET UNITYSDK_OFFSET(0xED20070)
#define RPG_CLIENT_MUSICRHYTHMSONG_SETSFX_OFFSET UNITYSDK_OFFSET(0xED20140)
#define RPG_CLIENT_MUSICRHYTHMSONG_SETSOLOTRACKID_OFFSET UNITYSDK_OFFSET(0xED20210)
#define RPG_CLIENT_MUSICRHYTHMSONG_GETUNLOCKED_OFFSET UNITYSDK_OFFSET(0xED20310)
#define RPG_CLIENT_MUSICRHYTHMSONG_RECOVERTRACKGRIDCONFIG_OFFSET UNITYSDK_OFFSET(0xED205E0)
#define RPG_CLIENT_MUSICRHYTHMSONG_GETALLPRESETS_OFFSET UNITYSDK_OFFSET(0xED20AA0)
#define RPG_CLIENT_MUSICRHYTHMSONG_TRYSAVETRACKGRIDCONFIGS_OFFSET UNITYSDK_OFFSET(0xED20D50)
#define RPG_CLIENT_MUSICRHYTHMSONG_COPYEDITTRACKGRIDLIST_OFFSET UNITYSDK_OFFSET(0xED20E40)
#define RPG_CLIENT_MUSICRHYTHMSONG_GETPROGRESSBYGRIDNUM_OFFSET UNITYSDK_OFFSET(0xED21220)
#define RPG_CLIENT_MUSICRHYTHMSONG_GETBARBYGRID_OFFSET UNITYSDK_OFFSET(0xED21290)
#define RPG_CLIENT_MUSICRHYTHMSONG_GETGRIDBYBAR_OFFSET UNITYSDK_OFFSET(0xED21490)
#define RPG_CLIENT_MUSICRHYTHMSONG_LOGCOMPOSITIONTRACKGRID_OFFSET UNITYSDK_OFFSET(0xED1FBA0)
#define RPG_CLIENT_MUSICRHYTHMSONG_ENSURESAVEDTRACKGRIDLIST_OFFSET UNITYSDK_OFFSET(0xED1EB30)
#define RPG_CLIENT_MUSICRHYTHMSONG_INITEDITTRACKGRIDFROMPRESET_OFFSET UNITYSDK_OFFSET(0xED1DC60)
#define RPG_CLIENT_MUSICRHYTHMSONG_GET_ID_OFFSET UNITYSDK_OFFSET(0xED215F0)
#define RPG_CLIENT_MUSICRHYTHMSONG_SET_ID_OFFSET UNITYSDK_OFFSET(0xED21600)
#define RPG_CLIENT_MUSICRHYTHMSONG_GET_ROW_OFFSET UNITYSDK_OFFSET(0xED1DA00)
#define RPG_CLIENT_MUSICRHYTHMSONG_GET_SONGNAME_OFFSET UNITYSDK_OFFSET(0xED1C510)
#define RPG_CLIENT_MUSICRHYTHMSONG_GET_BGMMENUSTATE_OFFSET UNITYSDK_OFFSET(0xED21610)
#define RPG_CLIENT_MUSICRHYTHMSONG_GET_BGMSTAGESTATE_OFFSET UNITYSDK_OFFSET(0xED216B0)
#define RPG_CLIENT_MUSICRHYTHMSONG_GET_GRIDNUM_OFFSET UNITYSDK_OFFSET(0xED1D950)
#define RPG_CLIENT_MUSICRHYTHMSONG_GET_GRIDBARSLIST_OFFSET UNITYSDK_OFFSET(0xED213F0)
#define RPG_CLIENT_MUSICRHYTHMSONG_GET_BARNUM_OFFSET UNITYSDK_OFFSET(0xED21340)
#define RPG_CLIENT_MUSICRHYTHMSONG_GET_MIXINGWAVEMATPATH_OFFSET UNITYSDK_OFFSET(0xED21750)
#define RPG_CLIENT_MUSICRHYTHMSONG_GET_PRESETARRAY_OFFSET UNITYSDK_OFFSET(0xED20CB0)
#define RPG_CLIENT_MUSICRHYTHMSONG_GET_TRACKIDS_OFFSET UNITYSDK_OFFSET(0xED20270)
#define RPG_CLIENT_MUSICRHYTHMSONG_GET_SFXIDS_OFFSET UNITYSDK_OFFSET(0xED1DA60)
#define RPG_CLIENT_MUSICRHYTHMSONG_GET_TRACKLIST_OFFSET UNITYSDK_OFFSET(0xED217F0)
#define RPG_CLIENT_MUSICRHYTHMSONG_SET_TRACKLIST_OFFSET UNITYSDK_OFFSET(0xED21800)
#define RPG_CLIENT_MUSICRHYTHMSONG_GET_SOLOTRACKINDEX_OFFSET UNITYSDK_OFFSET(0xED21810)
#define RPG_CLIENT_MUSICRHYTHMSONG_SET_SOLOTRACKINDEX_OFFSET UNITYSDK_OFFSET(0xED21820)
#define RPG_CLIENT_MUSICRHYTHMSONG_GET_UNLOCKTYPE_OFFSET UNITYSDK_OFFSET(0xED204A0)
#define RPG_CLIENT_MUSICRHYTHMSONG_GET_UNLOCKTYPEPARAM_OFFSET UNITYSDK_OFFSET(0xED20540)
#define RPG_CLIENT_MUSICRHYTHMSONG_GET_GRIDTRANSITIONTIME_OFFSET UNITYSDK_OFFSET(0xED21830)
#define RPG_CLIENT_MUSICRHYTHMSONG_GET_PRESETSTARTGRID_OFFSET UNITYSDK_OFFSET(0xED218D0)
#define RPG_CLIENT_MUSICRHYTHMSONG_GET_PRESETENDGRID_OFFSET UNITYSDK_OFFSET(0xED21970)
#define RPG_CLIENT_MUSICRHYTHMSONG_GET_MAINMISSIONID_OFFSET UNITYSDK_OFFSET(0xED21A10)
#define RPG_CLIENT_MUSICRHYTHMSONG_GET_SUBMISSIONID_OFFSET UNITYSDK_OFFSET(0xED21A70)
#define RPG_CLIENT_MUSICRHYTHMSONG_GET_SAVEDTRACKGRID_OFFSET UNITYSDK_OFFSET(0xED21AD0)
#define RPG_CLIENT_MUSICRHYTHMSONG_GET_ISSFXUNLOCK_OFFSET UNITYSDK_OFFSET(0xED21B20)
#define RPG_CLIENT_MUSICRHYTHMSONG_GET_CURPRESETID_OFFSET UNITYSDK_OFFSET(0xED21B60)
#define RPG_CLIENT_MUSICRHYTHMSONG_SET_CURPRESETID_OFFSET UNITYSDK_OFFSET(0xED21B70)
#define RPG_CLIENT_MUSICRHYTHMSONG_GET_PRESETOBJECT_OFFSET UNITYSDK_OFFSET(0xED21560)
#define RPG_CLIENT_MUSICRHYTHMSONG_GET_PRESETINDEX_OFFSET UNITYSDK_OFFSET(0xED21B80)

namespace RPG::Client {
namespace offsets {
struct MusicRhythmSong_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64409u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_EditActiveSFXList = 0x10u;
    static constexpr ::std::size_t kField_m_EditTrackGridList = 0x18u;
    static constexpr ::std::size_t kField_m_SavedActiveSFXList = 0x20u;
    static constexpr ::std::size_t kField_m_TrackList_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_MusicRhythmPresets = 0x30u;
    static constexpr ::std::size_t kField_m_SavedTrackGridList = 0x38u;
    static constexpr ::std::size_t kField_m_UnsavedTrackGridList = 0x40u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_SoloTrackIndex_k_u_BackingField = 0x4Cu;
    static constexpr ::std::size_t kField_m_IsUnlockSFX = 0x50u;
    static constexpr ::std::size_t kField_m_CurPresetID_k_u_BackingField = 0x54u;
    static constexpr ::std::size_t kField_m_BarNum = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xED1D8F0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xED1D640u;
    static constexpr ::std::uintptr_t kRva_UpdateTrackList = 0xED1DB00u;
    static constexpr ::std::uintptr_t kRva_SetCurPresetID = 0xED1DB50u;
    static constexpr ::std::uintptr_t kRva_SetUnlockSfx = 0xED1DBA0u;
    static constexpr ::std::uintptr_t kRva_InitSavedTrackGridConfigs = 0xED1DBE0u;
    static constexpr ::std::uintptr_t kRva_SetSavedTrackGridConfigs = 0xED1E250u;
    static constexpr ::std::uintptr_t kRva_SetSavedActiveSfxList = 0xED1E7A0u;
    static constexpr ::std::uintptr_t kRva_SaveTrackGridConfigsLocal = 0xED1EEF0u;
    static constexpr ::std::uintptr_t kRva_SaveSFXConfigsLocal = 0xED1F5C0u;
    static constexpr ::std::uintptr_t kRva_SetTrackGridConfigs = 0xED1F710u;
    static constexpr ::std::uintptr_t kRva_SetTrackGridSingle = 0xED1FBE0u;
    static constexpr ::std::uintptr_t kRva_GetTrackGridConfig = 0xED1FCC0u;
    static constexpr ::std::uintptr_t kRva_ConvertSavedTrackGridToList = 0xED1EBC0u;
    static constexpr ::std::uintptr_t kRva_ConvertTrackGridListToNum = 0xED1F350u;
    static constexpr ::std::uintptr_t kRva_GetSFXIconPath = 0xED1FFF0u;
    static constexpr ::std::uintptr_t kRva_IsSFXOn = 0xED20070u;
    static constexpr ::std::uintptr_t kRva_SetSFX = 0xED20140u;
    static constexpr ::std::uintptr_t kRva_SetSoloTrackID = 0xED20210u;
    static constexpr ::std::uintptr_t kRva_GetUnlocked = 0xED20310u;
    static constexpr ::std::uintptr_t kRva_RecoverTrackGridConfig = 0xED205E0u;
    static constexpr ::std::uintptr_t kRva_GetAllPresets = 0xED20AA0u;
    static constexpr ::std::uintptr_t kRva_TrySaveTrackGridConfigs = 0xED20D50u;
    static constexpr ::std::uintptr_t kRva_CopyEditTrackGridList = 0xED20E40u;
    static constexpr ::std::uintptr_t kRva_GetProgressByGridNum = 0xED21220u;
    static constexpr ::std::uintptr_t kRva_GetBarByGrid = 0xED21290u;
    static constexpr ::std::uintptr_t kRva_GetGridByBar = 0xED21490u;
    static constexpr ::std::uintptr_t kRva_m_LogCompositionTrackGrid = 0xED1FBA0u;
    static constexpr ::std::uintptr_t kRva_m_EnsureSavedTrackGridList = 0xED1EB30u;
    static constexpr ::std::uintptr_t kRva_InitEditTrackGridFromPreset = 0xED1DC60u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xED215F0u;
    static constexpr ::std::uintptr_t kRva_set_ID = 0xED21600u;
    static constexpr ::std::uintptr_t kRva_get_Row = 0xED1DA00u;
    static constexpr ::std::uintptr_t kRva_get_SongName = 0xED1C510u;
    static constexpr ::std::uintptr_t kRva_get_BGMMenuState = 0xED21610u;
    static constexpr ::std::uintptr_t kRva_get_BGMStageState = 0xED216B0u;
    static constexpr ::std::uintptr_t kRva_get_GridNum = 0xED1D950u;
    static constexpr ::std::uintptr_t kRva_get_GridBarsList = 0xED213F0u;
    static constexpr ::std::uintptr_t kRva_get_BarNum = 0xED21340u;
    static constexpr ::std::uintptr_t kRva_get_MixingWaveMatPath = 0xED21750u;
    static constexpr ::std::uintptr_t kRva_get_PresetArray = 0xED20CB0u;
    static constexpr ::std::uintptr_t kRva_get_TrackIDs = 0xED20270u;
    static constexpr ::std::uintptr_t kRva_get_SFXIDs = 0xED1DA60u;
    static constexpr ::std::uintptr_t kRva_get_TrackList = 0xED217F0u;
    static constexpr ::std::uintptr_t kRva_set_TrackList = 0xED21800u;
    static constexpr ::std::uintptr_t kRva_get_SoloTrackIndex = 0xED21810u;
    static constexpr ::std::uintptr_t kRva_set_SoloTrackIndex = 0xED21820u;
    static constexpr ::std::uintptr_t kRva_get_UnlockType = 0xED204A0u;
    static constexpr ::std::uintptr_t kRva_get_UnlockTypeParam = 0xED20540u;
    static constexpr ::std::uintptr_t kRva_get_GridTransitionTime = 0xED21830u;
    static constexpr ::std::uintptr_t kRva_get_PresetStartGrid = 0xED218D0u;
    static constexpr ::std::uintptr_t kRva_get_PresetEndGrid = 0xED21970u;
    static constexpr ::std::uintptr_t kRva_get_MainMissionID = 0xED21A10u;
    static constexpr ::std::uintptr_t kRva_get_SubMissionID = 0xED21A70u;
    static constexpr ::std::uintptr_t kRva_get_SavedTrackGrid = 0xED21AD0u;
    static constexpr ::std::uintptr_t kRva_get_IsSFXUnlock = 0xED21B20u;
    static constexpr ::std::uintptr_t kRva_get_CurPresetID = 0xED21B60u;
    static constexpr ::std::uintptr_t kRva_set_CurPresetID = 0xED21B70u;
    static constexpr ::std::uintptr_t kRva_get_PresetObject = 0xED21560u;
    static constexpr ::std::uintptr_t kRva_get_PresetIndex = 0xED21B80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MusicRhythmSong_TypeDefinitionIndex = 64409u;
#pragma pack(push, 1)
class MusicRhythmSong : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::Boolean>* m_EditActiveSFXList; // 0x10
    ::Il2CppList<::Il2CppArray<::System::Boolean>*>* m_EditTrackGridList; // 0x18
    ::Il2CppList<::System::UInt32>* m_SavedActiveSFXList; // 0x20
    ::Il2CppList<::RPG::Client::MusicRhythmTrack*>* m_TrackList_k_u_BackingField; // 0x28
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MusicRhythmPreset*>* m_MusicRhythmPresets; // 0x30
    ::Il2CppList<::System::UInt32>* m_SavedTrackGridList; // 0x38
    ::Il2CppArray<::System::UInt32>* m_UnsavedTrackGridList; // 0x40
    ::System::UInt32 m_ID_k_u_BackingField; // 0x48
    ::System::Int32 m_SoloTrackIndex_k_u_BackingField; // 0x4C
    ::System::Boolean m_IsUnlockSFX; // 0x50
    ::std::uint8_t _pad_0x51[0x3];
    ::System::UInt32 m_CurPresetID_k_u_BackingField; // 0x54
    ::System::Int32 m_BarNum; // 0x58
    ::std::uint8_t _tail_pad_0x5C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xED1D8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMSONG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMSONG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::MusicRhythmSong* (*)(::System::UInt32, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MusicRhythmPreset*>**, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xED1D640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::MusicRhythmSong* Create(::System::UInt32 a1, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MusicRhythmPreset*>** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMSONG_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MusicRhythmSong* (*)(::System::UInt32, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MusicRhythmPreset*>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMSONG_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_UpdateTrackList = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::MusicRhythmTrack*>**, const ::MethodInfo*);
    struct Hook_UpdateTrackList { static constexpr ::std::uintptr_t rva = 0xED1DB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateTrackList"; using Fn = Fn_UpdateTrackList; };
    ::System::Void UpdateTrackList(::Il2CppList<::RPG::Client::MusicRhythmTrack*>** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMSONG_UPDATETRACKLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::MusicRhythmTrack*>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMSONG_UPDATETRACKLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetCurPresetID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetCurPresetID { static constexpr ::std::uintptr_t rva = 0xED1DB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCurPresetID"; using Fn = Fn_SetCurPresetID; };
    ::System::Void SetCurPresetID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMSONG_SETCURPRESETID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMSONG_SETCURPRESETID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetUnlockSfx = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetUnlockSfx { static constexpr ::std::uintptr_t rva = 0xED1DBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetUnlockSfx"; using Fn = Fn_SetUnlockSfx; };
    ::System::Void SetUnlockSfx(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMSONG_SETUNLOCKSFX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMSONG_SETUNLOCKSFX_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InitSavedTrackGridConfigs = ::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_InitSavedTrackGridConfigs { static constexpr ::std::uintptr_t rva = 0xED1DBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitSavedTrackGridConfigs"; using Fn = Fn_InitSavedTrackGridConfigs; };
    ::System::Void InitSavedTrackGridConfigs(::Il2CppArray<::System::UInt32>* a1, ::Il2CppArray<::System::UInt32>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMSONG_INITSAVEDTRACKGRIDCONFIGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMSONG_INITSAVEDTRACKGRIDCONFIGS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetSavedTrackGridConfigs = ::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_SetSavedTrackGridConfigs { static constexpr ::std::uintptr_t rva = 0xED1E250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSavedTrackGridConfigs"; using Fn = Fn_SetSavedTrackGridConfigs; };
    ::System::Void SetSavedTrackGridConfigs(::Il2CppArray<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMSONG_SETSAVEDTRACKGRIDCONFIGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMSONG_SETSAVEDTRACKGRIDCONFIGS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetSavedActiveSfxList = ::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_SetSavedActiveSfxList { static constexpr ::std::uintptr_t rva = 0xED1E7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSavedActiveSfxList"; using Fn = Fn_SetSavedActiveSfxList; };
    ::System::Void SetSavedActiveSfxList(::Il2CppArray<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMSONG_SETSAVEDACTIVESFXLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMSONG_SETSAVEDACTIVESFXLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SaveTrackGridConfigsLocal = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SaveTrackGridConfigsLocal { static constexpr ::std::uintptr_t rva = 0xED1EEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SaveTrackGridConfigsLocal"; using Fn = Fn_SaveTrackGridConfigsLocal; };
    ::System::Void SaveTrackGridConfigsLocal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMSONG_SAVETRACKGRIDCONFIGSLOCAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMSONG_SAVETRACKGRIDCONFIGSLOCAL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SaveSFXConfigsLocal = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SaveSFXConfigsLocal { static constexpr ::std::uintptr_t rva = 0xED1F5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SaveSFXConfigsLocal"; using Fn = Fn_SaveSFXConfigsLocal; };
    ::System::Void SaveSFXConfigsLocal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMSONG_SAVESFXCONFIGSLOCAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMSONG_SAVESFXCONFIGSLOCAL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetTrackGridConfigs = ::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_SetTrackGridConfigs { static constexpr ::std::uintptr_t rva = 0xED1F710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTrackGridConfigs"; using Fn = Fn_SetTrackGridConfigs; };
    ::System::Void SetTrackGridConfigs(::Il2CppArray<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMSONG_SETTRACKGRIDCONFIGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMSONG_SETTRACKGRIDCONFIGS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetTrackGridSingle = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetTrackGridSingle { static constexpr ::std::uintptr_t rva = 0xED1FBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTrackGridSingle"; using Fn = Fn_SetTrackGridSingle; };
    ::System::Void SetTrackGridSingle(::System::Int32 a1, ::System::Int32 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMSONG_SETTRACKGRIDSINGLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMSONG_SETTRACKGRIDSINGLE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetTrackGridConfig = ::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetTrackGridConfig { static constexpr ::std::uintptr_t rva = 0xED1FCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTrackGridConfig"; using Fn = Fn_GetTrackGridConfig; };
    ::System::Boolean GetTrackGridConfig(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMSONG_GETTRACKGRIDCONFIG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMSONG_GETTRACKGRIDCONFIG_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ConvertSavedTrackGridToList = ::System::Void (*)(void*, ::System::UInt32, ::Il2CppArray<::System::Boolean>*, const ::MethodInfo*);
    struct Hook_ConvertSavedTrackGridToList { static constexpr ::std::uintptr_t rva = 0xED1EBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConvertSavedTrackGridToList"; using Fn = Fn_ConvertSavedTrackGridToList; };
    ::System::Void ConvertSavedTrackGridToList(::System::UInt32 a1, ::Il2CppArray<::System::Boolean>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMSONG_CONVERTSAVEDTRACKGRIDTOLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::Il2CppArray<::System::Boolean>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMSONG_CONVERTSAVEDTRACKGRIDTOLIST_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ConvertTrackGridListToNum = ::System::UInt32 (*)(void*, ::Il2CppArray<::System::Boolean>*, const ::MethodInfo*);
    struct Hook_ConvertTrackGridListToNum { static constexpr ::std::uintptr_t rva = 0xED1F350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConvertTrackGridListToNum"; using Fn = Fn_ConvertTrackGridListToNum; };
    ::System::UInt32 ConvertTrackGridListToNum(::Il2CppArray<::System::Boolean>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMSONG_CONVERTTRACKGRIDLISTTONUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::Il2CppArray<::System::Boolean>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMSONG_CONVERTTRACKGRIDLISTTONUM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetSFXIconPath = ::System::String* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetSFXIconPath { static constexpr ::std::uintptr_t rva = 0xED1FFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSFXIconPath"; using Fn = Fn_GetSFXIconPath; };
    ::System::String* GetSFXIconPath(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMSONG_GETSFXICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMSONG_GETSFXICONPATH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsSFXOn = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsSFXOn { static constexpr ::std::uintptr_t rva = 0xED20070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsSFXOn"; using Fn = Fn_IsSFXOn; };
    ::System::Boolean IsSFXOn(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMSONG_ISSFXON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMSONG_ISSFXON_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetSFX = ::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetSFX { static constexpr ::std::uintptr_t rva = 0xED20140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSFX"; using Fn = Fn_SetSFX; };
    ::System::Void SetSFX(::System::UInt32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMSONG_SETSFX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMSONG_SETSFX_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetSoloTrackID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetSoloTrackID { static constexpr ::std::uintptr_t rva = 0xED20210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSoloTrackID"; using Fn = Fn_SetSoloTrackID; };
    ::System::Void SetSoloTrackID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMSONG_SETSOLOTRACKID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMSONG_SETSOLOTRACKID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetUnlocked = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetUnlocked { static constexpr ::std::uintptr_t rva = 0xED20310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUnlocked"; using Fn = Fn_GetUnlocked; };
    ::System::Boolean GetUnlocked(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMSONG_GETUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMSONG_GETUNLOCKED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RecoverTrackGridConfig = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RecoverTrackGridConfig { static constexpr ::std::uintptr_t rva = 0xED205E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RecoverTrackGridConfig"; using Fn = Fn_RecoverTrackGridConfig; };
    ::System::Void RecoverTrackGridConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMSONG_RECOVERTRACKGRIDCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMSONG_RECOVERTRACKGRIDCONFIG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAllPresets = ::Il2CppList<::RPG::Client::MusicRhythmPreset*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllPresets { static constexpr ::std::uintptr_t rva = 0xED20AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllPresets"; using Fn = Fn_GetAllPresets; };
    ::Il2CppList<::RPG::Client::MusicRhythmPreset*>* GetAllPresets(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMSONG_GETALLPRESETS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::MusicRhythmPreset*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMSONG_GETALLPRESETS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_TrySaveTrackGridConfigs = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_TrySaveTrackGridConfigs { static constexpr ::std::uintptr_t rva = 0xED20D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TrySaveTrackGridConfigs"; using Fn = Fn_TrySaveTrackGridConfigs; };
    ::System::Void TrySaveTrackGridConfigs(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMSONG_TRYSAVETRACKGRIDCONFIGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMSONG_TRYSAVETRACKGRIDCONFIGS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CopyEditTrackGridList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_CopyEditTrackGridList { static constexpr ::std::uintptr_t rva = 0xED20E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CopyEditTrackGridList"; using Fn = Fn_CopyEditTrackGridList; };
    ::Il2CppArray<::System::UInt32>* CopyEditTrackGridList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMSONG_COPYEDITTRACKGRIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMSONG_COPYEDITTRACKGRIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetProgressByGridNum = ::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetProgressByGridNum { static constexpr ::std::uintptr_t rva = 0xED21220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetProgressByGridNum"; using Fn = Fn_GetProgressByGridNum; };
    ::System::Single GetProgressByGridNum(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMSONG_GETPROGRESSBYGRIDNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMSONG_GETPROGRESSBYGRIDNUM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetBarByGrid = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetBarByGrid { static constexpr ::std::uintptr_t rva = 0xED21290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBarByGrid"; using Fn = Fn_GetBarByGrid; };
    ::System::Int32 GetBarByGrid(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMSONG_GETBARBYGRID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMSONG_GETBARBYGRID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetGridByBar = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetGridByBar { static constexpr ::std::uintptr_t rva = 0xED21490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGridByBar"; using Fn = Fn_GetGridByBar; };
    ::System::Int32 GetGridByBar(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMSONG_GETGRIDBYBAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMSONG_GETGRIDBYBAR_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_LogCompositionTrackGrid = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_LogCompositionTrackGrid { static constexpr ::std::uintptr_t rva = 0xED1FBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_LogCompositionTrackGrid"; using Fn = Fn_m_LogCompositionTrackGrid; };
    ::System::Void m_LogCompositionTrackGrid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMSONG_LOGCOMPOSITIONTRACKGRID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMSONG_LOGCOMPOSITIONTRACKGRID_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_EnsureSavedTrackGridList = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_EnsureSavedTrackGridList { static constexpr ::std::uintptr_t rva = 0xED1EB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_EnsureSavedTrackGridList"; using Fn = Fn_m_EnsureSavedTrackGridList; };
    ::System::Void m_EnsureSavedTrackGridList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMSONG_ENSURESAVEDTRACKGRIDLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMSONG_ENSURESAVEDTRACKGRIDLIST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InitEditTrackGridFromPreset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitEditTrackGridFromPreset { static constexpr ::std::uintptr_t rva = 0xED1DC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitEditTrackGridFromPreset"; using Fn = Fn_InitEditTrackGridFromPreset; };
    ::System::Void InitEditTrackGridFromPreset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMSONG_INITEDITTRACKGRIDFROMPRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMSONG_INITEDITTRACKGRIDFROMPRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xED215F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMSONG_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMSONG_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ID { static constexpr ::std::uintptr_t rva = 0xED21600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ID"; using Fn = Fn_set_ID; };
    ::System::Void set_ID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMSONG_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMSONG_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Row = ::RPG::GameCore::MusicRhythmSongRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Row { static constexpr ::std::uintptr_t rva = 0xED1DA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Row"; using Fn = Fn_get_Row; };
    ::RPG::GameCore::MusicRhythmSongRow* get_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMSONG_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MusicRhythmSongRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMSONG_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SongName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_SongName { static constexpr ::std::uintptr_t rva = 0xED1C510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SongName"; using Fn = Fn_get_SongName; };
    ::RPG::Client::TextID get_SongName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMSONG_GET_SONGNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMSONG_GET_SONGNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BGMMenuState = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BGMMenuState { static constexpr ::std::uintptr_t rva = 0xED21610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BGMMenuState"; using Fn = Fn_get_BGMMenuState; };
    ::System::String* get_BGMMenuState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMSONG_GET_BGMMENUSTATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMSONG_GET_BGMMENUSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BGMStageState = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BGMStageState { static constexpr ::std::uintptr_t rva = 0xED216B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BGMStageState"; using Fn = Fn_get_BGMStageState; };
    ::System::String* get_BGMStageState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMSONG_GET_BGMSTAGESTATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMSONG_GET_BGMSTAGESTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GridNum = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GridNum { static constexpr ::std::uintptr_t rva = 0xED1D950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GridNum"; using Fn = Fn_get_GridNum; };
    ::System::Int32 get_GridNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMSONG_GET_GRIDNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMSONG_GET_GRIDNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GridBarsList = ::Il2CppArray<::System::Int32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GridBarsList { static constexpr ::std::uintptr_t rva = 0xED213F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GridBarsList"; using Fn = Fn_get_GridBarsList; };
    ::Il2CppArray<::System::Int32>* get_GridBarsList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMSONG_GET_GRIDBARSLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Int32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMSONG_GET_GRIDBARSLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BarNum = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BarNum { static constexpr ::std::uintptr_t rva = 0xED21340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BarNum"; using Fn = Fn_get_BarNum; };
    ::System::Int32 get_BarNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMSONG_GET_BARNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMSONG_GET_BARNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MixingWaveMatPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MixingWaveMatPath { static constexpr ::std::uintptr_t rva = 0xED21750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MixingWaveMatPath"; using Fn = Fn_get_MixingWaveMatPath; };
    ::System::String* get_MixingWaveMatPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMSONG_GET_MIXINGWAVEMATPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMSONG_GET_MIXINGWAVEMATPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PresetArray = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PresetArray { static constexpr ::std::uintptr_t rva = 0xED20CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PresetArray"; using Fn = Fn_get_PresetArray; };
    ::Il2CppArray<::System::UInt32>* get_PresetArray(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMSONG_GET_PRESETARRAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMSONG_GET_PRESETARRAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TrackIDs = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TrackIDs { static constexpr ::std::uintptr_t rva = 0xED20270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TrackIDs"; using Fn = Fn_get_TrackIDs; };
    ::Il2CppArray<::System::UInt32>* get_TrackIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMSONG_GET_TRACKIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMSONG_GET_TRACKIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SFXIDs = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SFXIDs { static constexpr ::std::uintptr_t rva = 0xED1DA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SFXIDs"; using Fn = Fn_get_SFXIDs; };
    ::Il2CppArray<::System::UInt32>* get_SFXIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMSONG_GET_SFXIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMSONG_GET_SFXIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TrackList = ::Il2CppList<::RPG::Client::MusicRhythmTrack*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TrackList { static constexpr ::std::uintptr_t rva = 0xED217F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TrackList"; using Fn = Fn_get_TrackList; };
    ::Il2CppList<::RPG::Client::MusicRhythmTrack*>* get_TrackList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMSONG_GET_TRACKLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::MusicRhythmTrack*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMSONG_GET_TRACKLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TrackList = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::MusicRhythmTrack*>*, const ::MethodInfo*);
    struct Hook_set_TrackList { static constexpr ::std::uintptr_t rva = 0xED21800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TrackList"; using Fn = Fn_set_TrackList; };
    ::System::Void set_TrackList(::Il2CppList<::RPG::Client::MusicRhythmTrack*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMSONG_SET_TRACKLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::MusicRhythmTrack*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMSONG_SET_TRACKLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SoloTrackIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SoloTrackIndex { static constexpr ::std::uintptr_t rva = 0xED21810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SoloTrackIndex"; using Fn = Fn_get_SoloTrackIndex; };
    ::System::Int32 get_SoloTrackIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMSONG_GET_SOLOTRACKINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMSONG_GET_SOLOTRACKINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SoloTrackIndex = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_SoloTrackIndex { static constexpr ::std::uintptr_t rva = 0xED21820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SoloTrackIndex"; using Fn = Fn_set_SoloTrackIndex; };
    ::System::Void set_SoloTrackIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMSONG_SET_SOLOTRACKINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMSONG_SET_SOLOTRACKINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UnlockType = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnlockType { static constexpr ::std::uintptr_t rva = 0xED204A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnlockType"; using Fn = Fn_get_UnlockType; };
    ::System::UInt32 get_UnlockType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMSONG_GET_UNLOCKTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMSONG_GET_UNLOCKTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UnlockTypeParam = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnlockTypeParam { static constexpr ::std::uintptr_t rva = 0xED20540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnlockTypeParam"; using Fn = Fn_get_UnlockTypeParam; };
    ::System::UInt32 get_UnlockTypeParam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMSONG_GET_UNLOCKTYPEPARAM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMSONG_GET_UNLOCKTYPEPARAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GridTransitionTime = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GridTransitionTime { static constexpr ::std::uintptr_t rva = 0xED21830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GridTransitionTime"; using Fn = Fn_get_GridTransitionTime; };
    ::System::UInt32 get_GridTransitionTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMSONG_GET_GRIDTRANSITIONTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMSONG_GET_GRIDTRANSITIONTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PresetStartGrid = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PresetStartGrid { static constexpr ::std::uintptr_t rva = 0xED218D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PresetStartGrid"; using Fn = Fn_get_PresetStartGrid; };
    ::System::Int32 get_PresetStartGrid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMSONG_GET_PRESETSTARTGRID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMSONG_GET_PRESETSTARTGRID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PresetEndGrid = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PresetEndGrid { static constexpr ::std::uintptr_t rva = 0xED21970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PresetEndGrid"; using Fn = Fn_get_PresetEndGrid; };
    ::System::Int32 get_PresetEndGrid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMSONG_GET_PRESETENDGRID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMSONG_GET_PRESETENDGRID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MainMissionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MainMissionID { static constexpr ::std::uintptr_t rva = 0xED21A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MainMissionID"; using Fn = Fn_get_MainMissionID; };
    ::System::UInt32 get_MainMissionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMSONG_GET_MAINMISSIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMSONG_GET_MAINMISSIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SubMissionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SubMissionID { static constexpr ::std::uintptr_t rva = 0xED21A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SubMissionID"; using Fn = Fn_get_SubMissionID; };
    ::System::UInt32 get_SubMissionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMSONG_GET_SUBMISSIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMSONG_GET_SUBMISSIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SavedTrackGrid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_SavedTrackGrid { static constexpr ::std::uintptr_t rva = 0xED21AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SavedTrackGrid"; using Fn = Fn_get_SavedTrackGrid; };
    ::System::Boolean get_SavedTrackGrid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMSONG_GET_SAVEDTRACKGRID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMSONG_GET_SAVEDTRACKGRID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsSFXUnlock = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSFXUnlock { static constexpr ::std::uintptr_t rva = 0xED21B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSFXUnlock"; using Fn = Fn_get_IsSFXUnlock; };
    ::System::Boolean get_IsSFXUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMSONG_GET_ISSFXUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMSONG_GET_ISSFXUNLOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurPresetID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurPresetID { static constexpr ::std::uintptr_t rva = 0xED21B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurPresetID"; using Fn = Fn_get_CurPresetID; };
    ::System::UInt32 get_CurPresetID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMSONG_GET_CURPRESETID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMSONG_GET_CURPRESETID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurPresetID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CurPresetID { static constexpr ::std::uintptr_t rva = 0xED21B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurPresetID"; using Fn = Fn_set_CurPresetID; };
    ::System::Void set_CurPresetID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMSONG_SET_CURPRESETID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMSONG_SET_CURPRESETID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PresetObject = ::RPG::Client::MusicRhythmPreset* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PresetObject { static constexpr ::std::uintptr_t rva = 0xED21560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PresetObject"; using Fn = Fn_get_PresetObject; };
    ::RPG::Client::MusicRhythmPreset* get_PresetObject(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMSONG_GET_PRESETOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MusicRhythmPreset* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMSONG_GET_PRESETOBJECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PresetIndex = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PresetIndex { static constexpr ::std::uintptr_t rva = 0xED21B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PresetIndex"; using Fn = Fn_get_PresetIndex; };
    ::System::UInt32 get_PresetIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMSONG_GET_PRESETINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMSONG_GET_PRESETINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MusicRhythmSong) == 0x60, "MusicRhythmSong size mismatch");
static_assert(offsetof(MusicRhythmSong, m_EditActiveSFXList) == 0x10, "MusicRhythmSong.m_EditActiveSFXList offset mismatch");
static_assert(offsetof(MusicRhythmSong, m_EditTrackGridList) == 0x18, "MusicRhythmSong.m_EditTrackGridList offset mismatch");
static_assert(offsetof(MusicRhythmSong, m_SavedActiveSFXList) == 0x20, "MusicRhythmSong.m_SavedActiveSFXList offset mismatch");
static_assert(offsetof(MusicRhythmSong, m_TrackList_k_u_BackingField) == 0x28, "MusicRhythmSong.m_TrackList_k_u_BackingField offset mismatch");
static_assert(offsetof(MusicRhythmSong, m_MusicRhythmPresets) == 0x30, "MusicRhythmSong.m_MusicRhythmPresets offset mismatch");
static_assert(offsetof(MusicRhythmSong, m_SavedTrackGridList) == 0x38, "MusicRhythmSong.m_SavedTrackGridList offset mismatch");
static_assert(offsetof(MusicRhythmSong, m_UnsavedTrackGridList) == 0x40, "MusicRhythmSong.m_UnsavedTrackGridList offset mismatch");
static_assert(offsetof(MusicRhythmSong, m_ID_k_u_BackingField) == 0x48, "MusicRhythmSong.m_ID_k_u_BackingField offset mismatch");
static_assert(offsetof(MusicRhythmSong, m_SoloTrackIndex_k_u_BackingField) == 0x4C, "MusicRhythmSong.m_SoloTrackIndex_k_u_BackingField offset mismatch");
static_assert(offsetof(MusicRhythmSong, m_IsUnlockSFX) == 0x50, "MusicRhythmSong.m_IsUnlockSFX offset mismatch");
static_assert(offsetof(MusicRhythmSong, m_CurPresetID_k_u_BackingField) == 0x54, "MusicRhythmSong.m_CurPresetID_k_u_BackingField offset mismatch");
static_assert(offsetof(MusicRhythmSong, m_BarNum) == 0x58, "MusicRhythmSong.m_BarNum offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
