#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUEMAGICGAMEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF38FB70)
#define RPG_CLIENT_ROGUEMAGICGAMEDATA_ISAREAEXTRAROUNDAVAILABLE_OFFSET UNITYSDK_OFFSET(0xF38FFC0)
#define RPG_CLIENT_ROGUEMAGICGAMEDATA_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF390140)
#define RPG_CLIENT_ROGUEMAGICGAMEDATA_SYNC_OFFSET UNITYSDK_OFFSET(0xF390410)
#define RPG_CLIENT_ROGUEMAGICGAMEDATA_SYNC_OFFSET_2 UNITYSDK_OFFSET(0xF3908E0)
#define RPG_CLIENT_ROGUEMAGICGAMEDATA_SYNCREVIVECOST_OFFSET UNITYSDK_OFFSET(0xF390880)
#define RPG_CLIENT_ROGUEMAGICGAMEDATA_SYNCSCOREPREVIEW_OFFSET UNITYSDK_OFFSET(0xF390A40)
#define RPG_CLIENT_ROGUEMAGICGAMEDATA_CLEARINPROGRESSAREA_OFFSET UNITYSDK_OFFSET(0xF390B70)
#define RPG_CLIENT_ROGUEMAGICGAMEDATA_ISCURGAMEEXTRAROUNDAVAILABLE_OFFSET UNITYSDK_OFFSET(0xF390BC0)
#define RPG_CLIENT_ROGUEMAGICGAMEDATA_ISCURGAMEFORCEHUDUNFOLDED_OFFSET UNITYSDK_OFFSET(0xF390CA0)
#define RPG_CLIENT_ROGUEMAGICGAMEDATA_GETROGUEAVATARCOLLECTION_OFFSET UNITYSDK_OFFSET(0xF390D70)
#define RPG_CLIENT_ROGUEMAGICGAMEDATA_GETROGUEMIRACLEINFO_OFFSET UNITYSDK_OFFSET(0xF390DC0)
#define RPG_CLIENT_ROGUEMAGICGAMEDATA_GETROGUEMAGICSCEPTERINFO_OFFSET UNITYSDK_OFFSET(0xF390E00)
#define RPG_CLIENT_ROGUEMAGICGAMEDATA_GETROGUEREVIVEAVATARINFO_OFFSET UNITYSDK_OFFSET(0xF390E40)
#define RPG_CLIENT_ROGUEMAGICGAMEDATA_GETMONSTERELITEDROPID_OFFSET UNITYSDK_OFFSET(0xF390E80)
#define RPG_CLIENT_ROGUEMAGICGAMEDATA_GETROGUEDEBUGINFO_OFFSET UNITYSDK_OFFSET(0xF391080)
#define RPG_CLIENT_ROGUEMAGICGAMEDATA_GET_CURAREAID_OFFSET UNITYSDK_OFFSET(0xF391760)
#define RPG_CLIENT_ROGUEMAGICGAMEDATA_SET_CURAREAID_OFFSET UNITYSDK_OFFSET(0xF391770)
#define RPG_CLIENT_ROGUEMAGICGAMEDATA_GET_HASAREAINPROGRESS_OFFSET UNITYSDK_OFFSET(0xF390C50)
#define RPG_CLIENT_ROGUEMAGICGAMEDATA_GET_LEVELINFO_OFFSET UNITYSDK_OFFSET(0xF391780)
#define RPG_CLIENT_ROGUEMAGICGAMEDATA_SET_LEVELINFO_OFFSET UNITYSDK_OFFSET(0xF391790)
#define RPG_CLIENT_ROGUEMAGICGAMEDATA_GET_MIRACLEINFO_OFFSET UNITYSDK_OFFSET(0xF3917A0)
#define RPG_CLIENT_ROGUEMAGICGAMEDATA_SET_MIRACLEINFO_OFFSET UNITYSDK_OFFSET(0xF3917B0)
#define RPG_CLIENT_ROGUEMAGICGAMEDATA_GET_SCEPTERINFO_OFFSET UNITYSDK_OFFSET(0xF3917C0)
#define RPG_CLIENT_ROGUEMAGICGAMEDATA_SET_SCEPTERINFO_OFFSET UNITYSDK_OFFSET(0xF3917D0)
#define RPG_CLIENT_ROGUEMAGICGAMEDATA_GET_REVIVEAVATARINFO_OFFSET UNITYSDK_OFFSET(0xF3917E0)
#define RPG_CLIENT_ROGUEMAGICGAMEDATA_SET_REVIVEAVATARINFO_OFFSET UNITYSDK_OFFSET(0xF3917F0)
#define RPG_CLIENT_ROGUEMAGICGAMEDATA_GET_LEFTEXTRAROUNDCOUNT_OFFSET UNITYSDK_OFFSET(0xF391800)
#define RPG_CLIENT_ROGUEMAGICGAMEDATA_SET_LEFTEXTRAROUNDCOUNT_OFFSET UNITYSDK_OFFSET(0xF391810)
#define RPG_CLIENT_ROGUEMAGICGAMEDATA_GET_CURDIFFCOMPLEVEL_OFFSET UNITYSDK_OFFSET(0xF391660)
#define RPG_CLIENT_ROGUEMAGICGAMEDATA_GET_SCOREPREVIEWINFO_OFFSET UNITYSDK_OFFSET(0xF391820)
#define RPG_CLIENT_ROGUEMAGICGAMEDATA_GET_ISHUDINFOFOLDED_OFFSET UNITYSDK_OFFSET(0xF391830)
#define RPG_CLIENT_ROGUEMAGICGAMEDATA_SET_ISHUDINFOFOLDED_OFFSET UNITYSDK_OFFSET(0xF3918A0)

namespace RPG::Client {
namespace offsets {
struct RogueMagicGameData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70535u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AvatarCollectionBuilder = 0x10u;
    static constexpr ::std::size_t kField_m_ReviveAvatarInfo_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_LevelInfo_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_CurDiffCompIDs = 0x28u;
    static constexpr ::std::size_t kField_m_MiracleInfo_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_ScepterInfo_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_ScorePreviewInfo_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_CurAreaID_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_LeftExtraRoundCount_k_u_BackingField = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF38FB70u;
    static constexpr ::std::uintptr_t kRva_IsAreaExtraRoundAvailable = 0xF38FFC0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF390140u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_Sync = 0xF390410u;
    static constexpr ::std::uintptr_t kRva_Sync_2 = 0xF3908E0u;
    static constexpr ::std::uintptr_t kRva_SyncReviveCost = 0xF390880u;
    static constexpr ::std::uintptr_t kRva_SyncScorePreview = 0xF390A40u;
    static constexpr ::std::uintptr_t kRva_ClearInProgressArea = 0xF390B70u;
    static constexpr ::std::uintptr_t kRva_IsCurGameExtraRoundAvailable = 0xF390BC0u;
    static constexpr ::std::uintptr_t kRva_IsCurGameForceHUDUnfolded = 0xF390CA0u;
    static constexpr ::std::uintptr_t kRva_GetRogueAvatarCollection = 0xF390D70u;
    static constexpr int kSlot_GetRogueAvatarCollection = 10;
    static constexpr ::std::uintptr_t kRva_GetRogueMiracleInfo = 0xF390DC0u;
    static constexpr int kSlot_GetRogueMiracleInfo = 5;
    static constexpr ::std::uintptr_t kRva_GetRogueMagicScepterInfo = 0xF390E00u;
    static constexpr int kSlot_GetRogueMagicScepterInfo = 6;
    static constexpr ::std::uintptr_t kRva_GetRogueReviveAvatarInfo = 0xF390E40u;
    static constexpr int kSlot_GetRogueReviveAvatarInfo = 7;
    static constexpr ::std::uintptr_t kRva_GetMonsterEliteDropID = 0xF390E80u;
    static constexpr int kSlot_GetMonsterEliteDropID = 8;
    static constexpr ::std::uintptr_t kRva_GetRogueDebugInfo = 0xF391080u;
    static constexpr int kSlot_GetRogueDebugInfo = 9;
    static constexpr ::std::uintptr_t kRva_get_CurAreaID = 0xF391760u;
    static constexpr ::std::uintptr_t kRva_set_CurAreaID = 0xF391770u;
    static constexpr ::std::uintptr_t kRva_get_HasAreaInProgress = 0xF390C50u;
    static constexpr ::std::uintptr_t kRva_get_LevelInfo = 0xF391780u;
    static constexpr ::std::uintptr_t kRva_set_LevelInfo = 0xF391790u;
    static constexpr ::std::uintptr_t kRva_get_MiracleInfo = 0xF3917A0u;
    static constexpr ::std::uintptr_t kRva_set_MiracleInfo = 0xF3917B0u;
    static constexpr ::std::uintptr_t kRva_get_ScepterInfo = 0xF3917C0u;
    static constexpr ::std::uintptr_t kRva_set_ScepterInfo = 0xF3917D0u;
    static constexpr ::std::uintptr_t kRva_get_ReviveAvatarInfo = 0xF3917E0u;
    static constexpr ::std::uintptr_t kRva_set_ReviveAvatarInfo = 0xF3917F0u;
    static constexpr ::std::uintptr_t kRva_get_LeftExtraRoundCount = 0xF391800u;
    static constexpr ::std::uintptr_t kRva_set_LeftExtraRoundCount = 0xF391810u;
    static constexpr ::std::uintptr_t kRva_get_CurDiffCompLevel = 0xF391660u;
    static constexpr ::std::uintptr_t kRva_get_ScorePreviewInfo = 0xF391820u;
    static constexpr ::std::uintptr_t kRva_get_IsHUDInfoFolded = 0xF391830u;
    static constexpr ::std::uintptr_t kRva_set_IsHUDInfoFolded = 0xF3918A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueMagicGameData_TypeDefinitionIndex = 70535u;
#pragma pack(push, 1)
class RogueMagicGameData : public ::Il2CppObject {
public:
    ::BBJBIFHOLGF* m_AvatarCollectionBuilder; // 0x10
    ::RPG::Client::RogueReviveAvatarInfo* m_ReviveAvatarInfo_k_u_BackingField; // 0x18
    ::RPG::Client::RogueMagicGameLevelInfo* m_LevelInfo_k_u_BackingField; // 0x20
    ::Il2CppList<::System::UInt32>* m_CurDiffCompIDs; // 0x28
    ::RPG::Client::RogueMiracleInfo* m_MiracleInfo_k_u_BackingField; // 0x30
    ::RPG::Client::RogueMagicScepterInfo* m_ScepterInfo_k_u_BackingField; // 0x38
    ::RPG::Client::RogueMagicGameScorePreviewInfo* m_ScorePreviewInfo_k_u_BackingField; // 0x40
    ::System::UInt32 m_CurAreaID_k_u_BackingField; // 0x48
    ::System::UInt32 m_LeftExtraRoundCount_k_u_BackingField; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF38FB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICGAMEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICGAMEDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsAreaExtraRoundAvailable = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_IsAreaExtraRoundAvailable { static constexpr ::std::uintptr_t rva = 0xF38FFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAreaExtraRoundAvailable"; using Fn = Fn_IsAreaExtraRoundAvailable; };
    static ::System::Boolean IsAreaExtraRoundAvailable(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICGAMEDATA_ISAREAEXTRAROUNDAVAILABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICGAMEDATA_ISAREAEXTRAROUNDAVAILABLE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF390140u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICGAMEDATA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICGAMEDATA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::GCBCKOKEAJH*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xF390410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::GCBCKOKEAJH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICGAMEDATA_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GCBCKOKEAJH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICGAMEDATA_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Sync_2 = ::System::Void (*)(void*, ::MAHGFIIOPHL*, const ::MethodInfo*);
    struct Hook_Sync_2 { static constexpr ::std::uintptr_t rva = 0xF3908E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync_2; };
    ::System::Void Sync_2(::MAHGFIIOPHL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICGAMEDATA_SYNC_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MAHGFIIOPHL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICGAMEDATA_SYNC_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncReviveCost = ::System::Void (*)(void*, ::CAGKEDMHEOI*, const ::MethodInfo*);
    struct Hook_SyncReviveCost { static constexpr ::std::uintptr_t rva = 0xF390880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncReviveCost"; using Fn = Fn_SyncReviveCost; };
    ::System::Void SyncReviveCost(::CAGKEDMHEOI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICGAMEDATA_SYNCREVIVECOST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CAGKEDMHEOI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICGAMEDATA_SYNCREVIVECOST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncScorePreview = ::System::Void (*)(void*, ::LFMDOOIGGHK*, const ::MethodInfo*);
    struct Hook_SyncScorePreview { static constexpr ::std::uintptr_t rva = 0xF390A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncScorePreview"; using Fn = Fn_SyncScorePreview; };
    ::System::Void SyncScorePreview(::LFMDOOIGGHK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICGAMEDATA_SYNCSCOREPREVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LFMDOOIGGHK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICGAMEDATA_SYNCSCOREPREVIEW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearInProgressArea = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearInProgressArea { static constexpr ::std::uintptr_t rva = 0xF390B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearInProgressArea"; using Fn = Fn_ClearInProgressArea; };
    ::System::Void ClearInProgressArea(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICGAMEDATA_CLEARINPROGRESSAREA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICGAMEDATA_CLEARINPROGRESSAREA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsCurGameExtraRoundAvailable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsCurGameExtraRoundAvailable { static constexpr ::std::uintptr_t rva = 0xF390BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsCurGameExtraRoundAvailable"; using Fn = Fn_IsCurGameExtraRoundAvailable; };
    ::System::Boolean IsCurGameExtraRoundAvailable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICGAMEDATA_ISCURGAMEEXTRAROUNDAVAILABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICGAMEDATA_ISCURGAMEEXTRAROUNDAVAILABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsCurGameForceHUDUnfolded = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsCurGameForceHUDUnfolded { static constexpr ::std::uintptr_t rva = 0xF390CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsCurGameForceHUDUnfolded"; using Fn = Fn_IsCurGameForceHUDUnfolded; };
    ::System::Boolean IsCurGameForceHUDUnfolded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICGAMEDATA_ISCURGAMEFORCEHUDUNFOLDED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICGAMEDATA_ISCURGAMEFORCEHUDUNFOLDED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRogueAvatarCollection = ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRogueAvatarCollection { static constexpr ::std::uintptr_t rva = 0xF390D70u; static constexpr int slot = 10; static constexpr ::std::string_view name = "GetRogueAvatarCollection"; using Fn = Fn_GetRogueAvatarCollection; };
    ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* GetRogueAvatarCollection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICGAMEDATA_GETROGUEAVATARCOLLECTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::AvatarSystem::IAvatar*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICGAMEDATA_GETROGUEAVATARCOLLECTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* CallVirtual_GetRogueAvatarCollection() {
        return ::unitysdk::invoke_virtual<::Il2CppList<::RPG::AvatarSystem::IAvatar*>*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_GetRogueMiracleInfo = ::RPG::Client::IRogueMiracleInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRogueMiracleInfo { static constexpr ::std::uintptr_t rva = 0xF390DC0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GetRogueMiracleInfo"; using Fn = Fn_GetRogueMiracleInfo; };
    ::RPG::Client::IRogueMiracleInfo* GetRogueMiracleInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICGAMEDATA_GETROGUEMIRACLEINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IRogueMiracleInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICGAMEDATA_GETROGUEMIRACLEINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::IRogueMiracleInfo* CallVirtual_GetRogueMiracleInfo() {
        return ::unitysdk::invoke_virtual<::RPG::Client::IRogueMiracleInfo*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_GetRogueMagicScepterInfo = ::RPG::Client::RogueMagicScepterInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRogueMagicScepterInfo { static constexpr ::std::uintptr_t rva = 0xF390E00u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetRogueMagicScepterInfo"; using Fn = Fn_GetRogueMagicScepterInfo; };
    ::RPG::Client::RogueMagicScepterInfo* GetRogueMagicScepterInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICGAMEDATA_GETROGUEMAGICSCEPTERINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueMagicScepterInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICGAMEDATA_GETROGUEMAGICSCEPTERINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::RogueMagicScepterInfo* CallVirtual_GetRogueMagicScepterInfo() {
        return ::unitysdk::invoke_virtual<::RPG::Client::RogueMagicScepterInfo*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GetRogueReviveAvatarInfo = ::RPG::Client::RogueReviveAvatarInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRogueReviveAvatarInfo { static constexpr ::std::uintptr_t rva = 0xF390E40u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetRogueReviveAvatarInfo"; using Fn = Fn_GetRogueReviveAvatarInfo; };
    ::RPG::Client::RogueReviveAvatarInfo* GetRogueReviveAvatarInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICGAMEDATA_GETROGUEREVIVEAVATARINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueReviveAvatarInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICGAMEDATA_GETROGUEREVIVEAVATARINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::RogueReviveAvatarInfo* CallVirtual_GetRogueReviveAvatarInfo() {
        return ::unitysdk::invoke_virtual<::RPG::Client::RogueReviveAvatarInfo*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_GetMonsterEliteDropID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetMonsterEliteDropID { static constexpr ::std::uintptr_t rva = 0xF390E80u; static constexpr int slot = 8; static constexpr ::std::string_view name = "GetMonsterEliteDropID"; using Fn = Fn_GetMonsterEliteDropID; };
    ::System::UInt32 GetMonsterEliteDropID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICGAMEDATA_GETMONSTERELITEDROPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICGAMEDATA_GETMONSTERELITEDROPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_GetMonsterEliteDropID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_GetRogueDebugInfo = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRogueDebugInfo { static constexpr ::std::uintptr_t rva = 0xF391080u; static constexpr int slot = 9; static constexpr ::std::string_view name = "GetRogueDebugInfo"; using Fn = Fn_GetRogueDebugInfo; };
    ::System::String* GetRogueDebugInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICGAMEDATA_GETROGUEDEBUGINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICGAMEDATA_GETROGUEDEBUGINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetRogueDebugInfo() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_CurAreaID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurAreaID { static constexpr ::std::uintptr_t rva = 0xF391760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurAreaID"; using Fn = Fn_get_CurAreaID; };
    ::System::UInt32 get_CurAreaID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICGAMEDATA_GET_CURAREAID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICGAMEDATA_GET_CURAREAID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurAreaID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CurAreaID { static constexpr ::std::uintptr_t rva = 0xF391770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurAreaID"; using Fn = Fn_set_CurAreaID; };
    ::System::Void set_CurAreaID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICGAMEDATA_SET_CURAREAID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICGAMEDATA_SET_CURAREAID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HasAreaInProgress = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasAreaInProgress { static constexpr ::std::uintptr_t rva = 0xF390C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasAreaInProgress"; using Fn = Fn_get_HasAreaInProgress; };
    ::System::Boolean get_HasAreaInProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICGAMEDATA_GET_HASAREAINPROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICGAMEDATA_GET_HASAREAINPROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LevelInfo = ::RPG::Client::RogueMagicGameLevelInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LevelInfo { static constexpr ::std::uintptr_t rva = 0xF391780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LevelInfo"; using Fn = Fn_get_LevelInfo; };
    ::RPG::Client::RogueMagicGameLevelInfo* get_LevelInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICGAMEDATA_GET_LEVELINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueMagicGameLevelInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICGAMEDATA_GET_LEVELINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LevelInfo = ::System::Void (*)(void*, ::RPG::Client::RogueMagicGameLevelInfo*, const ::MethodInfo*);
    struct Hook_set_LevelInfo { static constexpr ::std::uintptr_t rva = 0xF391790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LevelInfo"; using Fn = Fn_set_LevelInfo; };
    ::System::Void set_LevelInfo(::RPG::Client::RogueMagicGameLevelInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICGAMEDATA_SET_LEVELINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RogueMagicGameLevelInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICGAMEDATA_SET_LEVELINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MiracleInfo = ::RPG::Client::RogueMiracleInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MiracleInfo { static constexpr ::std::uintptr_t rva = 0xF3917A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MiracleInfo"; using Fn = Fn_get_MiracleInfo; };
    ::RPG::Client::RogueMiracleInfo* get_MiracleInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICGAMEDATA_GET_MIRACLEINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueMiracleInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICGAMEDATA_GET_MIRACLEINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MiracleInfo = ::System::Void (*)(void*, ::RPG::Client::RogueMiracleInfo*, const ::MethodInfo*);
    struct Hook_set_MiracleInfo { static constexpr ::std::uintptr_t rva = 0xF3917B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MiracleInfo"; using Fn = Fn_set_MiracleInfo; };
    ::System::Void set_MiracleInfo(::RPG::Client::RogueMiracleInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICGAMEDATA_SET_MIRACLEINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RogueMiracleInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICGAMEDATA_SET_MIRACLEINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ScepterInfo = ::RPG::Client::RogueMagicScepterInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ScepterInfo { static constexpr ::std::uintptr_t rva = 0xF3917C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ScepterInfo"; using Fn = Fn_get_ScepterInfo; };
    ::RPG::Client::RogueMagicScepterInfo* get_ScepterInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICGAMEDATA_GET_SCEPTERINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueMagicScepterInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICGAMEDATA_GET_SCEPTERINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ScepterInfo = ::System::Void (*)(void*, ::RPG::Client::RogueMagicScepterInfo*, const ::MethodInfo*);
    struct Hook_set_ScepterInfo { static constexpr ::std::uintptr_t rva = 0xF3917D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ScepterInfo"; using Fn = Fn_set_ScepterInfo; };
    ::System::Void set_ScepterInfo(::RPG::Client::RogueMagicScepterInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICGAMEDATA_SET_SCEPTERINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RogueMagicScepterInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICGAMEDATA_SET_SCEPTERINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ReviveAvatarInfo = ::RPG::Client::RogueReviveAvatarInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ReviveAvatarInfo { static constexpr ::std::uintptr_t rva = 0xF3917E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ReviveAvatarInfo"; using Fn = Fn_get_ReviveAvatarInfo; };
    ::RPG::Client::RogueReviveAvatarInfo* get_ReviveAvatarInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICGAMEDATA_GET_REVIVEAVATARINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueReviveAvatarInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICGAMEDATA_GET_REVIVEAVATARINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ReviveAvatarInfo = ::System::Void (*)(void*, ::RPG::Client::RogueReviveAvatarInfo*, const ::MethodInfo*);
    struct Hook_set_ReviveAvatarInfo { static constexpr ::std::uintptr_t rva = 0xF3917F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ReviveAvatarInfo"; using Fn = Fn_set_ReviveAvatarInfo; };
    ::System::Void set_ReviveAvatarInfo(::RPG::Client::RogueReviveAvatarInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICGAMEDATA_SET_REVIVEAVATARINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RogueReviveAvatarInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICGAMEDATA_SET_REVIVEAVATARINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LeftExtraRoundCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LeftExtraRoundCount { static constexpr ::std::uintptr_t rva = 0xF391800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LeftExtraRoundCount"; using Fn = Fn_get_LeftExtraRoundCount; };
    ::System::UInt32 get_LeftExtraRoundCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICGAMEDATA_GET_LEFTEXTRAROUNDCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICGAMEDATA_GET_LEFTEXTRAROUNDCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LeftExtraRoundCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_LeftExtraRoundCount { static constexpr ::std::uintptr_t rva = 0xF391810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LeftExtraRoundCount"; using Fn = Fn_set_LeftExtraRoundCount; };
    ::System::Void set_LeftExtraRoundCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICGAMEDATA_SET_LEFTEXTRAROUNDCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICGAMEDATA_SET_LEFTEXTRAROUNDCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurDiffCompLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurDiffCompLevel { static constexpr ::std::uintptr_t rva = 0xF391660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurDiffCompLevel"; using Fn = Fn_get_CurDiffCompLevel; };
    ::System::UInt32 get_CurDiffCompLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICGAMEDATA_GET_CURDIFFCOMPLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICGAMEDATA_GET_CURDIFFCOMPLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ScorePreviewInfo = ::RPG::Client::RogueMagicGameScorePreviewInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ScorePreviewInfo { static constexpr ::std::uintptr_t rva = 0xF391820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ScorePreviewInfo"; using Fn = Fn_get_ScorePreviewInfo; };
    ::RPG::Client::RogueMagicGameScorePreviewInfo* get_ScorePreviewInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICGAMEDATA_GET_SCOREPREVIEWINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueMagicGameScorePreviewInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICGAMEDATA_GET_SCOREPREVIEWINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsHUDInfoFolded = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsHUDInfoFolded { static constexpr ::std::uintptr_t rva = 0xF391830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsHUDInfoFolded"; using Fn = Fn_get_IsHUDInfoFolded; };
    ::System::Boolean get_IsHUDInfoFolded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICGAMEDATA_GET_ISHUDINFOFOLDED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICGAMEDATA_GET_ISHUDINFOFOLDED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsHUDInfoFolded = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsHUDInfoFolded { static constexpr ::std::uintptr_t rva = 0xF3918A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsHUDInfoFolded"; using Fn = Fn_set_IsHUDInfoFolded; };
    ::System::Void set_IsHUDInfoFolded(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICGAMEDATA_SET_ISHUDINFOFOLDED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICGAMEDATA_SET_ISHUDINFOFOLDED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueMagicGameData) == 0x50, "RogueMagicGameData size mismatch");
static_assert(offsetof(RogueMagicGameData, m_AvatarCollectionBuilder) == 0x10, "RogueMagicGameData.m_AvatarCollectionBuilder offset mismatch");
static_assert(offsetof(RogueMagicGameData, m_ReviveAvatarInfo_k_u_BackingField) == 0x18, "RogueMagicGameData.m_ReviveAvatarInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueMagicGameData, m_LevelInfo_k_u_BackingField) == 0x20, "RogueMagicGameData.m_LevelInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueMagicGameData, m_CurDiffCompIDs) == 0x28, "RogueMagicGameData.m_CurDiffCompIDs offset mismatch");
static_assert(offsetof(RogueMagicGameData, m_MiracleInfo_k_u_BackingField) == 0x30, "RogueMagicGameData.m_MiracleInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueMagicGameData, m_ScepterInfo_k_u_BackingField) == 0x38, "RogueMagicGameData.m_ScepterInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueMagicGameData, m_ScorePreviewInfo_k_u_BackingField) == 0x40, "RogueMagicGameData.m_ScorePreviewInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueMagicGameData, m_CurAreaID_k_u_BackingField) == 0x48, "RogueMagicGameData.m_CurAreaID_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueMagicGameData, m_LeftExtraRoundCount_k_u_BackingField) == 0x4C, "RogueMagicGameData.m_LeftExtraRoundCount_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
