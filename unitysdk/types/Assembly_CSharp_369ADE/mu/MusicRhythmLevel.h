#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_MUSICRHYTHMLEVEL_CTOR_OFFSET UNITYSDK_OFFSET(0xED19540)
#define RPG_CLIENT_MUSICRHYTHMLEVEL_CREATE_OFFSET UNITYSDK_OFFSET(0xED194E0)
#define RPG_CLIENT_MUSICRHYTHMLEVEL_SETPASTLEVEL_OFFSET UNITYSDK_OFFSET(0xED19550)
#define RPG_CLIENT_MUSICRHYTHMLEVEL_SETTRACKS_OFFSET UNITYSDK_OFFSET(0xED195A0)
#define RPG_CLIENT_MUSICRHYTHMLEVEL_SETNAMEANDDESC_OFFSET UNITYSDK_OFFSET(0xED195F0)
#define RPG_CLIENT_MUSICRHYTHMLEVEL_UPDATESTARNUM_OFFSET UNITYSDK_OFFSET(0xED19660)
#define RPG_CLIENT_MUSICRHYTHMLEVEL_UPDATEFULLCOMBO_OFFSET UNITYSDK_OFFSET(0xED19710)
#define RPG_CLIENT_MUSICRHYTHMLEVEL_GETTRACKS_OFFSET UNITYSDK_OFFSET(0xED19760)
#define RPG_CLIENT_MUSICRHYTHMLEVEL_GETREWARDINFOS_OFFSET UNITYSDK_OFFSET(0xED199D0)
#define RPG_CLIENT_MUSICRHYTHMLEVEL_GETREWARDIDS_OFFSET UNITYSDK_OFFSET(0xED19DA0)
#define RPG_CLIENT_MUSICRHYTHMLEVEL_GETREWARDIDS_OFFSET_2 UNITYSDK_OFFSET(0xED17E30)
#define RPG_CLIENT_MUSICRHYTHMLEVEL_FIREMUSICRHYTHMEVENT_OFFSET UNITYSDK_OFFSET(0xED19EE0)
#define RPG_CLIENT_MUSICRHYTHMLEVEL_GET_ID_OFFSET UNITYSDK_OFFSET(0xED19F50)
#define RPG_CLIENT_MUSICRHYTHMLEVEL_SET_ID_OFFSET UNITYSDK_OFFSET(0xED19F60)
#define RPG_CLIENT_MUSICRHYTHMLEVEL_GET_NOWSTARNUM_OFFSET UNITYSDK_OFFSET(0xED19F70)
#define RPG_CLIENT_MUSICRHYTHMLEVEL_SET_NOWSTARNUM_OFFSET UNITYSDK_OFFSET(0xED19F80)
#define RPG_CLIENT_MUSICRHYTHMLEVEL_GET_ISUNLOCK_OFFSET UNITYSDK_OFFSET(0xED19F90)
#define RPG_CLIENT_MUSICRHYTHMLEVEL_GET_ROW_OFFSET UNITYSDK_OFFSET(0xED1A020)
#define RPG_CLIENT_MUSICRHYTHMLEVEL_GET_ALLSTARNUM_OFFSET UNITYSDK_OFFSET(0xED179F0)
#define RPG_CLIENT_MUSICRHYTHMLEVEL_GET_ISFINISH_OFFSET UNITYSDK_OFFSET(0xED19090)
#define RPG_CLIENT_MUSICRHYTHMLEVEL_GET_DIFFICULTY_OFFSET UNITYSDK_OFFSET(0xED17950)
#define RPG_CLIENT_MUSICRHYTHMLEVEL_GET_STARREWARDIDLIST_OFFSET UNITYSDK_OFFSET(0xED19C00)
#define RPG_CLIENT_MUSICRHYTHMLEVEL_GET_GROUPID_OFFSET UNITYSDK_OFFSET(0xED1A080)
#define RPG_CLIENT_MUSICRHYTHMLEVEL_GET_LEVELNAME_OFFSET UNITYSDK_OFFSET(0xED1A120)
#define RPG_CLIENT_MUSICRHYTHMLEVEL_GET_LEVELDESC_OFFSET UNITYSDK_OFFSET(0xED1A180)
#define RPG_CLIENT_MUSICRHYTHMLEVEL_GET_CANCHEAT_OFFSET UNITYSDK_OFFSET(0xED1A1E0)
#define RPG_CLIENT_MUSICRHYTHMLEVEL_GET_HASTRY_OFFSET UNITYSDK_OFFSET(0xED1A220)
#define RPG_CLIENT_MUSICRHYTHMLEVEL_GET_ISAVAILABLE_OFFSET UNITYSDK_OFFSET(0xED17530)
#define RPG_CLIENT_MUSICRHYTHMLEVEL_GET_ISFULLCOMBO_OFFSET UNITYSDK_OFFSET(0xED1A260)
#define RPG_CLIENT_MUSICRHYTHMLEVEL_SET_ISFULLCOMBO_OFFSET UNITYSDK_OFFSET(0xED1A270)
#define RPG_CLIENT_MUSICRHYTHMLEVEL_GET_ISMAXDIFFICULTY_OFFSET UNITYSDK_OFFSET(0xED183C0)
#define RPG_CLIENT_MUSICRHYTHMLEVEL_GET_DIFFICULTYTEXTID_OFFSET UNITYSDK_OFFSET(0xED17AA0)
#define RPG_CLIENT_MUSICRHYTHMLEVEL_GET_USECHEAT_OFFSET UNITYSDK_OFFSET(0xED1A280)
#define RPG_CLIENT_MUSICRHYTHMLEVEL_SET_USECHEAT_OFFSET UNITYSDK_OFFSET(0xED1A2C0)
#define RPG_CLIENT_MUSICRHYTHMLEVEL_GET_SHOWEDUNLOCKHINT_OFFSET UNITYSDK_OFFSET(0xED1A510)
#define RPG_CLIENT_MUSICRHYTHMLEVEL_SET_SHOWEDUNLOCKHINT_OFFSET UNITYSDK_OFFSET(0xED1A610)

namespace RPG::Client {
namespace offsets {
struct MusicRhythmLevel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64401u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_MusicRhythmTracks = 0x10u;
    static constexpr ::std::size_t kField_m_PastLevel = 0x18u;
    static constexpr ::std::size_t kField_m_NowStarNum_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_IsFullCombo_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_HasTry = 0x29u;
    static constexpr ::std::size_t kField_m_LevelDesc = 0x30u;
    static constexpr ::std::size_t kField_m_LevelName = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xED19540u;
    static constexpr ::std::uintptr_t kRva_Create = 0xED194E0u;
    static constexpr ::std::uintptr_t kRva_SetPastLevel = 0xED19550u;
    static constexpr ::std::uintptr_t kRva_SetTracks = 0xED195A0u;
    static constexpr ::std::uintptr_t kRva_SetNameAndDesc = 0xED195F0u;
    static constexpr ::std::uintptr_t kRva_UpdateStarNum = 0xED19660u;
    static constexpr ::std::uintptr_t kRva_UpdateFullCombo = 0xED19710u;
    static constexpr ::std::uintptr_t kRva_GetTracks = 0xED19760u;
    static constexpr ::std::uintptr_t kRva_GetRewardInfos = 0xED199D0u;
    static constexpr ::std::uintptr_t kRva_GetRewardIDs = 0xED19DA0u;
    static constexpr ::std::uintptr_t kRva_GetRewardIDs_2 = 0xED17E30u;
    static constexpr ::std::uintptr_t kRva_FireMusicRhythmEvent = 0xED19EE0u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xED19F50u;
    static constexpr ::std::uintptr_t kRva_set_ID = 0xED19F60u;
    static constexpr ::std::uintptr_t kRva_get_NowStarNum = 0xED19F70u;
    static constexpr ::std::uintptr_t kRva_set_NowStarNum = 0xED19F80u;
    static constexpr ::std::uintptr_t kRva_get_IsUnlock = 0xED19F90u;
    static constexpr ::std::uintptr_t kRva_get_Row = 0xED1A020u;
    static constexpr ::std::uintptr_t kRva_get_AllStarNum = 0xED179F0u;
    static constexpr ::std::uintptr_t kRva_get_IsFinish = 0xED19090u;
    static constexpr ::std::uintptr_t kRva_get_Difficulty = 0xED17950u;
    static constexpr ::std::uintptr_t kRva_get_StarRewardIDList = 0xED19C00u;
    static constexpr ::std::uintptr_t kRva_get_GroupID = 0xED1A080u;
    static constexpr ::std::uintptr_t kRva_get_LevelName = 0xED1A120u;
    static constexpr ::std::uintptr_t kRva_get_LevelDesc = 0xED1A180u;
    static constexpr ::std::uintptr_t kRva_get_CanCheat = 0xED1A1E0u;
    static constexpr ::std::uintptr_t kRva_get_HasTry = 0xED1A220u;
    static constexpr ::std::uintptr_t kRva_get_IsAvailable = 0xED17530u;
    static constexpr ::std::uintptr_t kRva_get_IsFullCombo = 0xED1A260u;
    static constexpr ::std::uintptr_t kRva_set_IsFullCombo = 0xED1A270u;
    static constexpr ::std::uintptr_t kRva_get_IsMaxDifficulty = 0xED183C0u;
    static constexpr ::std::uintptr_t kRva_get_DifficultyTextID = 0xED17AA0u;
    static constexpr ::std::uintptr_t kRva_get_UseCheat = 0xED1A280u;
    static constexpr ::std::uintptr_t kRva_set_UseCheat = 0xED1A2C0u;
    static constexpr ::std::uintptr_t kRva_get_ShowedUnlockHint = 0xED1A510u;
    static constexpr ::std::uintptr_t kRva_set_ShowedUnlockHint = 0xED1A610u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MusicRhythmLevel_TypeDefinitionIndex = 64401u;
#pragma pack(push, 1)
class MusicRhythmLevel : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::MusicRhythmLevel__u_u_c;
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MusicRhythmTrack*>* m_MusicRhythmTracks; // 0x10
    ::RPG::Client::MusicRhythmLevel* m_PastLevel; // 0x18
    ::System::UInt32 m_NowStarNum_k_u_BackingField; // 0x20
    ::System::UInt32 m_ID_k_u_BackingField; // 0x24
    ::System::Boolean m_IsFullCombo_k_u_BackingField; // 0x28
    ::System::Boolean m_HasTry; // 0x29
    ::std::uint8_t _pad_0x2A[0x6];
    ::RPG::Client::TextID m_LevelDesc; // 0x30
    ::RPG::Client::TextID m_LevelName; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xED19540u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMLEVEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMLEVEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::MusicRhythmLevel* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xED194E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::MusicRhythmLevel* Create(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMLEVEL_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MusicRhythmLevel* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMLEVEL_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetPastLevel = ::System::Void (*)(void*, ::RPG::Client::MusicRhythmLevel*, const ::MethodInfo*);
    struct Hook_SetPastLevel { static constexpr ::std::uintptr_t rva = 0xED19550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPastLevel"; using Fn = Fn_SetPastLevel; };
    ::System::Void SetPastLevel(::RPG::Client::MusicRhythmLevel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMLEVEL_SETPASTLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MusicRhythmLevel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMLEVEL_SETPASTLEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetTracks = ::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MusicRhythmTrack*>*, const ::MethodInfo*);
    struct Hook_SetTracks { static constexpr ::std::uintptr_t rva = 0xED195A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTracks"; using Fn = Fn_SetTracks; };
    ::System::Void SetTracks(::Il2CppDictionary<::System::UInt32, ::RPG::Client::MusicRhythmTrack*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMLEVEL_SETTRACKS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MusicRhythmTrack*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMLEVEL_SETTRACKS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetNameAndDesc = ::System::Void (*)(void*, ::RPG::Client::TextID, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_SetNameAndDesc { static constexpr ::std::uintptr_t rva = 0xED195F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetNameAndDesc"; using Fn = Fn_SetNameAndDesc; };
    ::System::Void SetNameAndDesc(::RPG::Client::TextID a1, ::RPG::Client::TextID a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMLEVEL_SETNAMEANDDESC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMLEVEL_SETNAMEANDDESC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_UpdateStarNum = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_UpdateStarNum { static constexpr ::std::uintptr_t rva = 0xED19660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateStarNum"; using Fn = Fn_UpdateStarNum; };
    ::System::Void UpdateStarNum(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMLEVEL_UPDATESTARNUM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMLEVEL_UPDATESTARNUM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateFullCombo = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_UpdateFullCombo { static constexpr ::std::uintptr_t rva = 0xED19710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateFullCombo"; using Fn = Fn_UpdateFullCombo; };
    ::System::Void UpdateFullCombo(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMLEVEL_UPDATEFULLCOMBO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMLEVEL_UPDATEFULLCOMBO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTracks = ::Il2CppList<::RPG::Client::MusicRhythmTrack*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTracks { static constexpr ::std::uintptr_t rva = 0xED19760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTracks"; using Fn = Fn_GetTracks; };
    ::Il2CppList<::RPG::Client::MusicRhythmTrack*>* GetTracks(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMLEVEL_GETTRACKS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::MusicRhythmTrack*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMLEVEL_GETTRACKS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRewardInfos = ::Il2CppList<::RPG::Client::MusicRhythmLevelRewardInfo>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRewardInfos { static constexpr ::std::uintptr_t rva = 0xED199D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRewardInfos"; using Fn = Fn_GetRewardInfos; };
    ::Il2CppList<::RPG::Client::MusicRhythmLevelRewardInfo>* GetRewardInfos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMLEVEL_GETREWARDINFOS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::MusicRhythmLevelRewardInfo>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMLEVEL_GETREWARDINFOS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRewardIDs = ::Il2CppList<::System::UInt32>* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetRewardIDs { static constexpr ::std::uintptr_t rva = 0xED19DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRewardIDs"; using Fn = Fn_GetRewardIDs; };
    ::Il2CppList<::System::UInt32>* GetRewardIDs(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMLEVEL_GETREWARDIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMLEVEL_GETREWARDIDS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetRewardIDs_2 = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRewardIDs_2 { static constexpr ::std::uintptr_t rva = 0xED17E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRewardIDs"; using Fn = Fn_GetRewardIDs_2; };
    ::Il2CppList<::System::UInt32>* GetRewardIDs_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMLEVEL_GETREWARDIDS_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMLEVEL_GETREWARDIDS_OFFSET_2);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FireMusicRhythmEvent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FireMusicRhythmEvent { static constexpr ::std::uintptr_t rva = 0xED19EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FireMusicRhythmEvent"; using Fn = Fn_FireMusicRhythmEvent; };
    ::System::Void FireMusicRhythmEvent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMLEVEL_FIREMUSICRHYTHMEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMLEVEL_FIREMUSICRHYTHMEVENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xED19F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMLEVEL_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMLEVEL_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ID { static constexpr ::std::uintptr_t rva = 0xED19F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ID"; using Fn = Fn_set_ID; };
    ::System::Void set_ID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMLEVEL_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMLEVEL_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NowStarNum = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_NowStarNum { static constexpr ::std::uintptr_t rva = 0xED19F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NowStarNum"; using Fn = Fn_get_NowStarNum; };
    ::System::UInt32 get_NowStarNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMLEVEL_GET_NOWSTARNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMLEVEL_GET_NOWSTARNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NowStarNum = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_NowStarNum { static constexpr ::std::uintptr_t rva = 0xED19F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NowStarNum"; using Fn = Fn_set_NowStarNum; };
    ::System::Void set_NowStarNum(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMLEVEL_SET_NOWSTARNUM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMLEVEL_SET_NOWSTARNUM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsUnlock = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUnlock { static constexpr ::std::uintptr_t rva = 0xED19F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsUnlock"; using Fn = Fn_get_IsUnlock; };
    ::System::Boolean get_IsUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMLEVEL_GET_ISUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMLEVEL_GET_ISUNLOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Row = ::RPG::GameCore::MusicRhythmLevelRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Row { static constexpr ::std::uintptr_t rva = 0xED1A020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Row"; using Fn = Fn_get_Row; };
    ::RPG::GameCore::MusicRhythmLevelRow* get_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMLEVEL_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MusicRhythmLevelRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMLEVEL_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AllStarNum = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AllStarNum { static constexpr ::std::uintptr_t rva = 0xED179F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AllStarNum"; using Fn = Fn_get_AllStarNum; };
    ::System::UInt32 get_AllStarNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMLEVEL_GET_ALLSTARNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMLEVEL_GET_ALLSTARNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsFinish = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFinish { static constexpr ::std::uintptr_t rva = 0xED19090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFinish"; using Fn = Fn_get_IsFinish; };
    ::System::Boolean get_IsFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMLEVEL_GET_ISFINISH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMLEVEL_GET_ISFINISH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Difficulty = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Difficulty { static constexpr ::std::uintptr_t rva = 0xED17950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Difficulty"; using Fn = Fn_get_Difficulty; };
    ::System::UInt32 get_Difficulty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMLEVEL_GET_DIFFICULTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMLEVEL_GET_DIFFICULTY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StarRewardIDList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StarRewardIDList { static constexpr ::std::uintptr_t rva = 0xED19C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StarRewardIDList"; using Fn = Fn_get_StarRewardIDList; };
    ::Il2CppArray<::System::UInt32>* get_StarRewardIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMLEVEL_GET_STARREWARDIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMLEVEL_GET_STARREWARDIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GroupID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GroupID { static constexpr ::std::uintptr_t rva = 0xED1A080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GroupID"; using Fn = Fn_get_GroupID; };
    ::System::UInt32 get_GroupID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMLEVEL_GET_GROUPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMLEVEL_GET_GROUPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LevelName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_LevelName { static constexpr ::std::uintptr_t rva = 0xED1A120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LevelName"; using Fn = Fn_get_LevelName; };
    ::RPG::Client::TextID get_LevelName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMLEVEL_GET_LEVELNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMLEVEL_GET_LEVELNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LevelDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_LevelDesc { static constexpr ::std::uintptr_t rva = 0xED1A180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LevelDesc"; using Fn = Fn_get_LevelDesc; };
    ::RPG::Client::TextID get_LevelDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMLEVEL_GET_LEVELDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMLEVEL_GET_LEVELDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CanCheat = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanCheat { static constexpr ::std::uintptr_t rva = 0xED1A1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CanCheat"; using Fn = Fn_get_CanCheat; };
    ::System::Boolean get_CanCheat(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMLEVEL_GET_CANCHEAT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMLEVEL_GET_CANCHEAT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasTry = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasTry { static constexpr ::std::uintptr_t rva = 0xED1A220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasTry"; using Fn = Fn_get_HasTry; };
    ::System::Boolean get_HasTry(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMLEVEL_GET_HASTRY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMLEVEL_GET_HASTRY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsAvailable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsAvailable { static constexpr ::std::uintptr_t rva = 0xED17530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsAvailable"; using Fn = Fn_get_IsAvailable; };
    ::System::Boolean get_IsAvailable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMLEVEL_GET_ISAVAILABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMLEVEL_GET_ISAVAILABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsFullCombo = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFullCombo { static constexpr ::std::uintptr_t rva = 0xED1A260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFullCombo"; using Fn = Fn_get_IsFullCombo; };
    ::System::Boolean get_IsFullCombo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMLEVEL_GET_ISFULLCOMBO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMLEVEL_GET_ISFULLCOMBO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsFullCombo = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsFullCombo { static constexpr ::std::uintptr_t rva = 0xED1A270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsFullCombo"; using Fn = Fn_set_IsFullCombo; };
    ::System::Void set_IsFullCombo(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMLEVEL_SET_ISFULLCOMBO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMLEVEL_SET_ISFULLCOMBO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsMaxDifficulty = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsMaxDifficulty { static constexpr ::std::uintptr_t rva = 0xED183C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsMaxDifficulty"; using Fn = Fn_get_IsMaxDifficulty; };
    ::System::Boolean get_IsMaxDifficulty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMLEVEL_GET_ISMAXDIFFICULTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMLEVEL_GET_ISMAXDIFFICULTY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DifficultyTextID = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_DifficultyTextID { static constexpr ::std::uintptr_t rva = 0xED17AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DifficultyTextID"; using Fn = Fn_get_DifficultyTextID; };
    ::RPG::Client::TextID get_DifficultyTextID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMLEVEL_GET_DIFFICULTYTEXTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMLEVEL_GET_DIFFICULTYTEXTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UseCheat = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_UseCheat { static constexpr ::std::uintptr_t rva = 0xED1A280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UseCheat"; using Fn = Fn_get_UseCheat; };
    ::System::Boolean get_UseCheat(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMLEVEL_GET_USECHEAT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMLEVEL_GET_USECHEAT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UseCheat = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_UseCheat { static constexpr ::std::uintptr_t rva = 0xED1A2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UseCheat"; using Fn = Fn_set_UseCheat; };
    ::System::Void set_UseCheat(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMLEVEL_SET_USECHEAT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMLEVEL_SET_USECHEAT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ShowedUnlockHint = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShowedUnlockHint { static constexpr ::std::uintptr_t rva = 0xED1A510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShowedUnlockHint"; using Fn = Fn_get_ShowedUnlockHint; };
    ::System::Boolean get_ShowedUnlockHint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMLEVEL_GET_SHOWEDUNLOCKHINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMLEVEL_GET_SHOWEDUNLOCKHINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ShowedUnlockHint = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_ShowedUnlockHint { static constexpr ::std::uintptr_t rva = 0xED1A610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ShowedUnlockHint"; using Fn = Fn_set_ShowedUnlockHint; };
    ::System::Void set_ShowedUnlockHint(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMLEVEL_SET_SHOWEDUNLOCKHINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMLEVEL_SET_SHOWEDUNLOCKHINT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MusicRhythmLevel) == 0x50, "MusicRhythmLevel size mismatch");
static_assert(offsetof(MusicRhythmLevel, m_MusicRhythmTracks) == 0x10, "MusicRhythmLevel.m_MusicRhythmTracks offset mismatch");
static_assert(offsetof(MusicRhythmLevel, m_PastLevel) == 0x18, "MusicRhythmLevel.m_PastLevel offset mismatch");
static_assert(offsetof(MusicRhythmLevel, m_NowStarNum_k_u_BackingField) == 0x20, "MusicRhythmLevel.m_NowStarNum_k_u_BackingField offset mismatch");
static_assert(offsetof(MusicRhythmLevel, m_ID_k_u_BackingField) == 0x24, "MusicRhythmLevel.m_ID_k_u_BackingField offset mismatch");
static_assert(offsetof(MusicRhythmLevel, m_IsFullCombo_k_u_BackingField) == 0x28, "MusicRhythmLevel.m_IsFullCombo_k_u_BackingField offset mismatch");
static_assert(offsetof(MusicRhythmLevel, m_HasTry) == 0x29, "MusicRhythmLevel.m_HasTry offset mismatch");
static_assert(offsetof(MusicRhythmLevel, m_LevelDesc) == 0x30, "MusicRhythmLevel.m_LevelDesc offset mismatch");
static_assert(offsetof(MusicRhythmLevel, m_LevelName) == 0x40, "MusicRhythmLevel.m_LevelName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
