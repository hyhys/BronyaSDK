#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseModule.h"

#define RPG_CLIENT_MUSICALBUMMODULE_CTOR_OFFSET UNITYSDK_OFFSET(0xED122C0)
#define RPG_CLIENT_MUSICALBUMMODULE_ADDPACKETHANDLERS_OFFSET UNITYSDK_OFFSET(0xED10AD0)
#define RPG_CLIENT_MUSICALBUMMODULE_ONGETJUKEBOXDATASCRSP_OFFSET UNITYSDK_OFFSET(0xED10D90)
#define RPG_CLIENT_MUSICALBUMMODULE_ONTRIALBACKGROUNDMUSICSCRSP_OFFSET UNITYSDK_OFFSET(0xED11060)
#define RPG_CLIENT_MUSICALBUMMODULE_ONPLAYBACKGROUNDMUSICSCRSP_OFFSET UNITYSDK_OFFSET(0xED110C0)
#define RPG_CLIENT_MUSICALBUMMODULE_ONUNLOCKBACKGROUNDMUSICSCRSP_OFFSET UNITYSDK_OFFSET(0xED11190)
#define RPG_CLIENT_MUSICALBUMMODULE_INIT_OFFSET UNITYSDK_OFFSET(0xED11720)
#define RPG_CLIENT_MUSICALBUMMODULE_SETCURPLAYINGINFO_OFFSET UNITYSDK_OFFSET(0xED118D0)
#define RPG_CLIENT_MUSICALBUMMODULE_OVERRIDEPLAYINGINFO_OFFSET UNITYSDK_OFFSET(0xED11A40)
#define RPG_CLIENT_MUSICALBUMMODULE_CLEAROVERRIDEPLAYINGINFO_OFFSET UNITYSDK_OFFSET(0xED11AE0)
#define RPG_CLIENT_MUSICALBUMMODULE_SETTRIALMUSICID_OFFSET UNITYSDK_OFFSET(0xED11B30)
#define RPG_CLIENT_MUSICALBUMMODULE_UNLOCKBACKGROUNDMUSICCSREQ_OFFSET UNITYSDK_OFFSET(0xED11D60)
#define RPG_CLIENT_MUSICALBUMMODULE_GETMUSICALBUMITEMDATA_OFFSET UNITYSDK_OFFSET(0xED11DF0)
#define RPG_CLIENT_MUSICALBUMMODULE_GETUNLOCKMUSICALBUMGROUPDATAS_OFFSET UNITYSDK_OFFSET(0xED11EE0)
#define RPG_CLIENT_MUSICALBUMMODULE_GETGROUPDATA_OFFSET UNITYSDK_OFFSET(0xED10EB0)
#define RPG_CLIENT_MUSICALBUMMODULE_GET_CURUSEMUSICID_OFFSET UNITYSDK_OFFSET(0xED103A0)
#define RPG_CLIENT_MUSICALBUMMODULE_GET_PLAYINGINFO_OFFSET UNITYSDK_OFFSET(0xED12270)

namespace RPG::Client {
namespace offsets {
struct MusicAlbumModule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69488u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_MusicAlbumGroupDict = 0x10u;
    static constexpr ::std::size_t kField_m_OverridePlayingInfo = 0x18u;
    static constexpr ::std::size_t kField_m_SelfPlayingInfo = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xED122C0u;
    static constexpr ::std::uintptr_t kRva_m_AddPacketHandlers = 0xED10AD0u;
    static constexpr int kSlot_m_AddPacketHandlers = 10;
    static constexpr ::std::uintptr_t kRva_m_OnGetJukeboxDataScRsp = 0xED10D90u;
    static constexpr ::std::uintptr_t kRva_m_OnTrialBackGroundMusicScRsp = 0xED11060u;
    static constexpr ::std::uintptr_t kRva_m_OnPlayBackGroundMusicScRsp = 0xED110C0u;
    static constexpr ::std::uintptr_t kRva_m_OnUnlockBackGroundMusicScRsp = 0xED11190u;
    static constexpr ::std::uintptr_t kRva_Init = 0xED11720u;
    static constexpr int kSlot_Init = 5;
    static constexpr ::std::uintptr_t kRva_SetCurPlayingInfo = 0xED118D0u;
    static constexpr ::std::uintptr_t kRva_OverridePlayingInfo = 0xED11A40u;
    static constexpr ::std::uintptr_t kRva_ClearOverridePlayingInfo = 0xED11AE0u;
    static constexpr ::std::uintptr_t kRva_SetTrialMusicID = 0xED11B30u;
    static constexpr ::std::uintptr_t kRva_UnlockBackGroundMusicCsReq = 0xED11D60u;
    static constexpr ::std::uintptr_t kRva_GetMusicAlbumItemData = 0xED11DF0u;
    static constexpr ::std::uintptr_t kRva_GetUnlockMusicAlbumGroupDatas = 0xED11EE0u;
    static constexpr ::std::uintptr_t kRva_m_GetGroupData = 0xED10EB0u;
    static constexpr ::std::uintptr_t kRva_get_CurUseMusicID = 0xED103A0u;
    static constexpr ::std::uintptr_t kRva_get_PlayingInfo = 0xED12270u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MusicAlbumModule_TypeDefinitionIndex = 69488u;
#pragma pack(push, 1)
class MusicAlbumModule : public ::RPG::Client::BaseModule {
public:
    using u_u_c = ::RPG::Client::MusicAlbumModule__u_u_c;
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MusicAlbumGroupData*>* m_MusicAlbumGroupDict; // 0x10
    ::RPG::Client::PlayingMusicItemsInfo* m_OverridePlayingInfo; // 0x18
    ::RPG::Client::PlayingMusicItemsInfo* m_SelfPlayingInfo; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xED122C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICALBUMMODULE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICALBUMMODULE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AddPacketHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddPacketHandlers { static constexpr ::std::uintptr_t rva = 0xED10AD0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_AddPacketHandlers"; using Fn = Fn_m_AddPacketHandlers; };
    ::System::Void m_AddPacketHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICALBUMMODULE_ADDPACKETHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICALBUMMODULE_ADDPACKETHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddPacketHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_OnGetJukeboxDataScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnGetJukeboxDataScRsp { static constexpr ::std::uintptr_t rva = 0xED10D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGetJukeboxDataScRsp"; using Fn = Fn_m_OnGetJukeboxDataScRsp; };
    ::System::Void m_OnGetJukeboxDataScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICALBUMMODULE_ONGETJUKEBOXDATASCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICALBUMMODULE_ONGETJUKEBOXDATASCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnTrialBackGroundMusicScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnTrialBackGroundMusicScRsp { static constexpr ::std::uintptr_t rva = 0xED11060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnTrialBackGroundMusicScRsp"; using Fn = Fn_m_OnTrialBackGroundMusicScRsp; };
    ::System::Void m_OnTrialBackGroundMusicScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICALBUMMODULE_ONTRIALBACKGROUNDMUSICSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICALBUMMODULE_ONTRIALBACKGROUNDMUSICSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnPlayBackGroundMusicScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnPlayBackGroundMusicScRsp { static constexpr ::std::uintptr_t rva = 0xED110C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnPlayBackGroundMusicScRsp"; using Fn = Fn_m_OnPlayBackGroundMusicScRsp; };
    ::System::Void m_OnPlayBackGroundMusicScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICALBUMMODULE_ONPLAYBACKGROUNDMUSICSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICALBUMMODULE_ONPLAYBACKGROUNDMUSICSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnUnlockBackGroundMusicScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnUnlockBackGroundMusicScRsp { static constexpr ::std::uintptr_t rva = 0xED11190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnUnlockBackGroundMusicScRsp"; using Fn = Fn_m_OnUnlockBackGroundMusicScRsp; };
    ::System::Void m_OnUnlockBackGroundMusicScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICALBUMMODULE_ONUNLOCKBACKGROUNDMUSICSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICALBUMMODULE_ONUNLOCKBACKGROUNDMUSICSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xED11720u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICALBUMMODULE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICALBUMMODULE_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Init() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_SetCurPlayingInfo = ::System::Void (*)(void*, ::RPG::Client::PlayingMusicItemsInfo*, const ::MethodInfo*);
    struct Hook_SetCurPlayingInfo { static constexpr ::std::uintptr_t rva = 0xED118D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCurPlayingInfo"; using Fn = Fn_SetCurPlayingInfo; };
    ::System::Void SetCurPlayingInfo(::RPG::Client::PlayingMusicItemsInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICALBUMMODULE_SETCURPLAYINGINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PlayingMusicItemsInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICALBUMMODULE_SETCURPLAYINGINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OverridePlayingInfo = ::System::Void (*)(void*, ::MNCBEDBDDHL*, const ::MethodInfo*);
    struct Hook_OverridePlayingInfo { static constexpr ::std::uintptr_t rva = 0xED11A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OverridePlayingInfo"; using Fn = Fn_OverridePlayingInfo; };
    ::System::Void OverridePlayingInfo(::MNCBEDBDDHL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICALBUMMODULE_OVERRIDEPLAYINGINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MNCBEDBDDHL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICALBUMMODULE_OVERRIDEPLAYINGINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearOverridePlayingInfo = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearOverridePlayingInfo { static constexpr ::std::uintptr_t rva = 0xED11AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearOverridePlayingInfo"; using Fn = Fn_ClearOverridePlayingInfo; };
    ::System::Void ClearOverridePlayingInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICALBUMMODULE_CLEAROVERRIDEPLAYINGINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICALBUMMODULE_CLEAROVERRIDEPLAYINGINFO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetTrialMusicID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetTrialMusicID { static constexpr ::std::uintptr_t rva = 0xED11B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTrialMusicID"; using Fn = Fn_SetTrialMusicID; };
    ::System::Void SetTrialMusicID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICALBUMMODULE_SETTRIALMUSICID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICALBUMMODULE_SETTRIALMUSICID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UnlockBackGroundMusicCsReq = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_UnlockBackGroundMusicCsReq { static constexpr ::std::uintptr_t rva = 0xED11D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnlockBackGroundMusicCsReq"; using Fn = Fn_UnlockBackGroundMusicCsReq; };
    ::System::Void UnlockBackGroundMusicCsReq(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICALBUMMODULE_UNLOCKBACKGROUNDMUSICCSREQ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICALBUMMODULE_UNLOCKBACKGROUNDMUSICCSREQ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetMusicAlbumItemData = ::RPG::Client::MusicAlbumItemData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetMusicAlbumItemData { static constexpr ::std::uintptr_t rva = 0xED11DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMusicAlbumItemData"; using Fn = Fn_GetMusicAlbumItemData; };
    ::RPG::Client::MusicAlbumItemData* GetMusicAlbumItemData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICALBUMMODULE_GETMUSICALBUMITEMDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MusicAlbumItemData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICALBUMMODULE_GETMUSICALBUMITEMDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetUnlockMusicAlbumGroupDatas = ::Il2CppList<::RPG::Client::MusicAlbumGroupData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetUnlockMusicAlbumGroupDatas { static constexpr ::std::uintptr_t rva = 0xED11EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUnlockMusicAlbumGroupDatas"; using Fn = Fn_GetUnlockMusicAlbumGroupDatas; };
    ::Il2CppList<::RPG::Client::MusicAlbumGroupData*>* GetUnlockMusicAlbumGroupDatas(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICALBUMMODULE_GETUNLOCKMUSICALBUMGROUPDATAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::MusicAlbumGroupData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICALBUMMODULE_GETUNLOCKMUSICALBUMGROUPDATAS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetGroupData = ::RPG::Client::MusicAlbumGroupData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetGroupData { static constexpr ::std::uintptr_t rva = 0xED10EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetGroupData"; using Fn = Fn_m_GetGroupData; };
    ::RPG::Client::MusicAlbumGroupData* m_GetGroupData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICALBUMMODULE_GETGROUPDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MusicAlbumGroupData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICALBUMMODULE_GETGROUPDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurUseMusicID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurUseMusicID { static constexpr ::std::uintptr_t rva = 0xED103A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurUseMusicID"; using Fn = Fn_get_CurUseMusicID; };
    ::System::UInt32 get_CurUseMusicID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICALBUMMODULE_GET_CURUSEMUSICID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICALBUMMODULE_GET_CURUSEMUSICID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PlayingInfo = ::RPG::Client::PlayingMusicItemsInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlayingInfo { static constexpr ::std::uintptr_t rva = 0xED12270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlayingInfo"; using Fn = Fn_get_PlayingInfo; };
    ::RPG::Client::PlayingMusicItemsInfo* get_PlayingInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICALBUMMODULE_GET_PLAYINGINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PlayingMusicItemsInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICALBUMMODULE_GET_PLAYINGINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MusicAlbumModule) == 0x28, "MusicAlbumModule size mismatch");
static_assert(offsetof(MusicAlbumModule, m_MusicAlbumGroupDict) == 0x10, "MusicAlbumModule.m_MusicAlbumGroupDict offset mismatch");
static_assert(offsetof(MusicAlbumModule, m_OverridePlayingInfo) == 0x18, "MusicAlbumModule.m_OverridePlayingInfo offset mismatch");
static_assert(offsetof(MusicAlbumModule, m_SelfPlayingInfo) == 0x20, "MusicAlbumModule.m_SelfPlayingInfo offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
