#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_CHIMERATEAMRANKMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0xDE06A80)
#define RPG_CLIENT_CHIMERATEAMRANKMANAGER_INIT_OFFSET UNITYSDK_OFFSET(0xDE04870)
#define RPG_CLIENT_CHIMERATEAMRANKMANAGER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDE053A0)
#define RPG_CLIENT_CHIMERATEAMRANKMANAGER_SYNCSERVERTEAMINFO_OFFSET UNITYSDK_OFFSET(0xDE05500)
#define RPG_CLIENT_CHIMERATEAMRANKMANAGER_SYNCPLAYERBESTRANK_OFFSET UNITYSDK_OFFSET(0xDE05C10)
#define RPG_CLIENT_CHIMERATEAMRANKMANAGER_SYNCTEAMFINISHWORK_OFFSET UNITYSDK_OFFSET(0xDE05590)
#define RPG_CLIENT_CHIMERATEAMRANKMANAGER_SYNCPLAYERFINISHWORKCNT_OFFSET UNITYSDK_OFFSET(0xDE05AC0)
#define RPG_CLIENT_CHIMERATEAMRANKMANAGER_GETCHIMERATEAMDATA_OFFSET UNITYSDK_OFFSET(0xDE05C70)
#define RPG_CLIENT_CHIMERATEAMRANKMANAGER_GETRANKTEAMDATA_OFFSET UNITYSDK_OFFSET(0xDE05D70)
#define RPG_CLIENT_CHIMERATEAMRANKMANAGER_GETTEAMROWDATA_OFFSET UNITYSDK_OFFSET(0xDE05E60)
#define RPG_CLIENT_CHIMERATEAMRANKMANAGER_GETTEAMTALKROWDATA_OFFSET UNITYSDK_OFFSET(0xDE05F50)
#define RPG_CLIENT_CHIMERATEAMRANKMANAGER_GETCURRENTROUNDTEAMTALKROWDATA_OFFSET UNITYSDK_OFFSET(0xDE06040)
#define RPG_CLIENT_CHIMERATEAMRANKMANAGER_SORTTEAMDATA_OFFSET UNITYSDK_OFFSET(0xDE051F0)
#define RPG_CLIENT_CHIMERATEAMRANKMANAGER_INITTEAMROWLIST_OFFSET UNITYSDK_OFFSET(0xDE048E0)
#define RPG_CLIENT_CHIMERATEAMRANKMANAGER_INITTEAMTALKROWLIST_OFFSET UNITYSDK_OFFSET(0xDE04B70)
#define RPG_CLIENT_CHIMERATEAMRANKMANAGER_INITTEAMDATALIST_OFFSET UNITYSDK_OFFSET(0xDE04E00)
#define RPG_CLIENT_CHIMERATEAMRANKMANAGER_GET_LASTTEAMDATALIST_OFFSET UNITYSDK_OFFSET(0xDE06880)
#define RPG_CLIENT_CHIMERATEAMRANKMANAGER_GET_PLAYERFINISHWORKCNT_OFFSET UNITYSDK_OFFSET(0xDE068F0)
#define RPG_CLIENT_CHIMERATEAMRANKMANAGER_GET_PLAYERHISTORYBESTRANK_OFFSET UNITYSDK_OFFSET(0xDE06A60)
#define RPG_CLIENT_CHIMERATEAMRANKMANAGER_SET_PLAYERHISTORYBESTRANK_OFFSET UNITYSDK_OFFSET(0xDE06A70)
#define RPG_CLIENT_CHIMERATEAMRANKMANAGER_GET_PLAYERTEAMNAME_OFFSET UNITYSDK_OFFSET(0xDE066D0)
#define RPG_CLIENT_CHIMERATEAMRANKMANAGER_GET_PLAYERTEAMICON_OFFSET UNITYSDK_OFFSET(0xDE067D0)

namespace RPG::Client {
namespace offsets {
struct ChimeraTeamRankManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66059u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TeamTalkRowList = 0x10u;
    static constexpr ::std::size_t kField_m_Recorder = 0x18u;
    static constexpr ::std::size_t kField_TeamDataList = 0x20u;
    static constexpr ::std::size_t kField_m_TeamRowList = 0x28u;
    static constexpr ::std::size_t kField_m_PlayerHistoryBestRank_k_u_BackingField = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE06A80u;
    static constexpr ::std::uintptr_t kRva_Init = 0xDE04870u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xDE053A0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_SyncServerTeamInfo = 0xDE05500u;
    static constexpr ::std::uintptr_t kRva_SyncPlayerBestRank = 0xDE05C10u;
    static constexpr ::std::uintptr_t kRva_SyncTeamFinishWork = 0xDE05590u;
    static constexpr ::std::uintptr_t kRva_SyncPlayerFinishWorkCnt = 0xDE05AC0u;
    static constexpr ::std::uintptr_t kRva_GetChimeraTeamData = 0xDE05C70u;
    static constexpr ::std::uintptr_t kRva_GetRankTeamData = 0xDE05D70u;
    static constexpr ::std::uintptr_t kRva_GetTeamRowData = 0xDE05E60u;
    static constexpr ::std::uintptr_t kRva_GetTeamTalkRowData = 0xDE05F50u;
    static constexpr ::std::uintptr_t kRva_GetCurrentRoundTeamTalkRowData = 0xDE06040u;
    static constexpr ::std::uintptr_t kRva_m_SortTeamData = 0xDE051F0u;
    static constexpr ::std::uintptr_t kRva_m_InitTeamRowList = 0xDE048E0u;
    static constexpr ::std::uintptr_t kRva_m_InitTeamTalkRowList = 0xDE04B70u;
    static constexpr ::std::uintptr_t kRva_m_InitTeamDataList = 0xDE04E00u;
    static constexpr ::std::uintptr_t kRva_get_LastTeamDataList = 0xDE06880u;
    static constexpr ::std::uintptr_t kRva_get_PlayerFinishWorkCnt = 0xDE068F0u;
    static constexpr ::std::uintptr_t kRva_get_PlayerHistoryBestRank = 0xDE06A60u;
    static constexpr ::std::uintptr_t kRva_set_PlayerHistoryBestRank = 0xDE06A70u;
    static constexpr ::std::uintptr_t kRva_get_u_PlayerTeamName = 0xDE066D0u;
    static constexpr ::std::uintptr_t kRva_get_u_PlayerTeamIcon = 0xDE067D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraTeamRankManager_TypeDefinitionIndex = 66059u;
#pragma pack(push, 1)
class ChimeraTeamRankManager : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::ChimeraTeamRankManager__u_u_c;
    using u_u_c_u_DisplayClass10_0 = ::RPG::Client::ChimeraTeamRankManager__u_u_c_u_DisplayClass10_0;
    using u_u_c_u_DisplayClass11_0 = ::RPG::Client::ChimeraTeamRankManager__u_u_c_u_DisplayClass11_0;
    using u_u_c_u_DisplayClass4_0 = ::RPG::Client::ChimeraTeamRankManager__u_u_c_u_DisplayClass4_0;
    using u_u_c_u_DisplayClass6_0 = ::RPG::Client::ChimeraTeamRankManager__u_u_c_u_DisplayClass6_0;
    using u_u_c_u_DisplayClass7_0 = ::RPG::Client::ChimeraTeamRankManager__u_u_c_u_DisplayClass7_0;
    using u_u_c_u_DisplayClass8_0 = ::RPG::Client::ChimeraTeamRankManager__u_u_c_u_DisplayClass8_0;
    using u_u_c_u_DisplayClass9_0 = ::RPG::Client::ChimeraTeamRankManager__u_u_c_u_DisplayClass9_0;
    ::Il2CppList<::RPG::Client::ChimeraTeamTalkRowWrapper*>* m_TeamTalkRowList; // 0x10
    ::ILEPNPGJBMB* m_Recorder; // 0x18
    ::Il2CppList<::RPG::Client::ChimeraTeamData*>* TeamDataList; // 0x20
    ::Il2CppList<::RPG::Client::ChimeraTeamRowWrapper*>* m_TeamRowList; // 0x28
    ::System::UInt32 m_PlayerHistoryBestRank_k_u_BackingField; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE06A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERATEAMRANKMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERATEAMRANKMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xDE04870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERATEAMRANKMANAGER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERATEAMRANKMANAGER_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xDE053A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERATEAMRANKMANAGER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERATEAMRANKMANAGER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SyncServerTeamInfo = ::System::Void (*)(void*, ::Il2CppObject*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SyncServerTeamInfo { static constexpr ::std::uintptr_t rva = 0xDE05500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncServerTeamInfo"; using Fn = Fn_SyncServerTeamInfo; };
    ::System::Void SyncServerTeamInfo(::Il2CppObject* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERATEAMRANKMANAGER_SYNCSERVERTEAMINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERATEAMRANKMANAGER_SYNCSERVERTEAMINFO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SyncPlayerBestRank = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SyncPlayerBestRank { static constexpr ::std::uintptr_t rva = 0xDE05C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncPlayerBestRank"; using Fn = Fn_SyncPlayerBestRank; };
    ::System::Void SyncPlayerBestRank(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERATEAMRANKMANAGER_SYNCPLAYERBESTRANK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERATEAMRANKMANAGER_SYNCPLAYERBESTRANK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncTeamFinishWork = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SyncTeamFinishWork { static constexpr ::std::uintptr_t rva = 0xDE05590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncTeamFinishWork"; using Fn = Fn_SyncTeamFinishWork; };
    ::System::Void SyncTeamFinishWork(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERATEAMRANKMANAGER_SYNCTEAMFINISHWORK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERATEAMRANKMANAGER_SYNCTEAMFINISHWORK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncPlayerFinishWorkCnt = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SyncPlayerFinishWorkCnt { static constexpr ::std::uintptr_t rva = 0xDE05AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncPlayerFinishWorkCnt"; using Fn = Fn_SyncPlayerFinishWorkCnt; };
    ::System::Void SyncPlayerFinishWorkCnt(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERATEAMRANKMANAGER_SYNCPLAYERFINISHWORKCNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERATEAMRANKMANAGER_SYNCPLAYERFINISHWORKCNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetChimeraTeamData = ::RPG::Client::ChimeraTeamData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetChimeraTeamData { static constexpr ::std::uintptr_t rva = 0xDE05C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetChimeraTeamData"; using Fn = Fn_GetChimeraTeamData; };
    ::RPG::Client::ChimeraTeamData* GetChimeraTeamData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERATEAMRANKMANAGER_GETCHIMERATEAMDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChimeraTeamData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERATEAMRANKMANAGER_GETCHIMERATEAMDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetRankTeamData = ::RPG::Client::ChimeraTeamData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetRankTeamData { static constexpr ::std::uintptr_t rva = 0xDE05D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRankTeamData"; using Fn = Fn_GetRankTeamData; };
    ::RPG::Client::ChimeraTeamData* GetRankTeamData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERATEAMRANKMANAGER_GETRANKTEAMDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChimeraTeamData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERATEAMRANKMANAGER_GETRANKTEAMDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTeamRowData = ::RPG::Client::ChimeraTeamRowWrapper* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetTeamRowData { static constexpr ::std::uintptr_t rva = 0xDE05E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTeamRowData"; using Fn = Fn_GetTeamRowData; };
    ::RPG::Client::ChimeraTeamRowWrapper* GetTeamRowData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERATEAMRANKMANAGER_GETTEAMROWDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChimeraTeamRowWrapper* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERATEAMRANKMANAGER_GETTEAMROWDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTeamTalkRowData = ::RPG::Client::ChimeraTeamTalkRowWrapper* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetTeamTalkRowData { static constexpr ::std::uintptr_t rva = 0xDE05F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTeamTalkRowData"; using Fn = Fn_GetTeamTalkRowData; };
    ::RPG::Client::ChimeraTeamTalkRowWrapper* GetTeamTalkRowData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERATEAMRANKMANAGER_GETTEAMTALKROWDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChimeraTeamTalkRowWrapper* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERATEAMRANKMANAGER_GETTEAMTALKROWDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCurrentRoundTeamTalkRowData = ::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetCurrentRoundTeamTalkRowData { static constexpr ::std::uintptr_t rva = 0xDE06040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentRoundTeamTalkRowData"; using Fn = Fn_GetCurrentRoundTeamTalkRowData; };
    ::Il2CppObject* GetCurrentRoundTeamTalkRowData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERATEAMRANKMANAGER_GETCURRENTROUNDTEAMTALKROWDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERATEAMRANKMANAGER_GETCURRENTROUNDTEAMTALKROWDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SortTeamData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SortTeamData { static constexpr ::std::uintptr_t rva = 0xDE051F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SortTeamData"; using Fn = Fn_m_SortTeamData; };
    ::System::Void m_SortTeamData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERATEAMRANKMANAGER_SORTTEAMDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERATEAMRANKMANAGER_SORTTEAMDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitTeamRowList = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitTeamRowList { static constexpr ::std::uintptr_t rva = 0xDE048E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitTeamRowList"; using Fn = Fn_m_InitTeamRowList; };
    ::System::Void m_InitTeamRowList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERATEAMRANKMANAGER_INITTEAMROWLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERATEAMRANKMANAGER_INITTEAMROWLIST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitTeamTalkRowList = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitTeamTalkRowList { static constexpr ::std::uintptr_t rva = 0xDE04B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitTeamTalkRowList"; using Fn = Fn_m_InitTeamTalkRowList; };
    ::System::Void m_InitTeamTalkRowList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERATEAMRANKMANAGER_INITTEAMTALKROWLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERATEAMRANKMANAGER_INITTEAMTALKROWLIST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitTeamDataList = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitTeamDataList { static constexpr ::std::uintptr_t rva = 0xDE04E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitTeamDataList"; using Fn = Fn_m_InitTeamDataList; };
    ::System::Void m_InitTeamDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERATEAMRANKMANAGER_INITTEAMDATALIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERATEAMRANKMANAGER_INITTEAMDATALIST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LastTeamDataList = ::Il2CppList<::RPG::Client::ChimeraTeamData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LastTeamDataList { static constexpr ::std::uintptr_t rva = 0xDE06880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LastTeamDataList"; using Fn = Fn_get_LastTeamDataList; };
    ::Il2CppList<::RPG::Client::ChimeraTeamData*>* get_LastTeamDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERATEAMRANKMANAGER_GET_LASTTEAMDATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ChimeraTeamData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERATEAMRANKMANAGER_GET_LASTTEAMDATALIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PlayerFinishWorkCnt = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlayerFinishWorkCnt { static constexpr ::std::uintptr_t rva = 0xDE068F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlayerFinishWorkCnt"; using Fn = Fn_get_PlayerFinishWorkCnt; };
    ::System::UInt32 get_PlayerFinishWorkCnt(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERATEAMRANKMANAGER_GET_PLAYERFINISHWORKCNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERATEAMRANKMANAGER_GET_PLAYERFINISHWORKCNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PlayerHistoryBestRank = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlayerHistoryBestRank { static constexpr ::std::uintptr_t rva = 0xDE06A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlayerHistoryBestRank"; using Fn = Fn_get_PlayerHistoryBestRank; };
    ::System::UInt32 get_PlayerHistoryBestRank(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERATEAMRANKMANAGER_GET_PLAYERHISTORYBESTRANK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERATEAMRANKMANAGER_GET_PLAYERHISTORYBESTRANK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PlayerHistoryBestRank = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_PlayerHistoryBestRank { static constexpr ::std::uintptr_t rva = 0xDE06A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PlayerHistoryBestRank"; using Fn = Fn_set_PlayerHistoryBestRank; };
    ::System::Void set_PlayerHistoryBestRank(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERATEAMRANKMANAGER_SET_PLAYERHISTORYBESTRANK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERATEAMRANKMANAGER_SET_PLAYERHISTORYBESTRANK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_PlayerTeamName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_PlayerTeamName { static constexpr ::std::uintptr_t rva = 0xDE066D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__PlayerTeamName"; using Fn = Fn_get_u_PlayerTeamName; };
    ::RPG::Client::TextID get_u_PlayerTeamName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERATEAMRANKMANAGER_GET_PLAYERTEAMNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERATEAMRANKMANAGER_GET_PLAYERTEAMNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_PlayerTeamIcon = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_PlayerTeamIcon { static constexpr ::std::uintptr_t rva = 0xDE067D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__PlayerTeamIcon"; using Fn = Fn_get_u_PlayerTeamIcon; };
    ::System::String* get_u_PlayerTeamIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERATEAMRANKMANAGER_GET_PLAYERTEAMICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERATEAMRANKMANAGER_GET_PLAYERTEAMICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraTeamRankManager) == 0x38, "ChimeraTeamRankManager size mismatch");
static_assert(offsetof(ChimeraTeamRankManager, m_TeamTalkRowList) == 0x10, "ChimeraTeamRankManager.m_TeamTalkRowList offset mismatch");
static_assert(offsetof(ChimeraTeamRankManager, m_Recorder) == 0x18, "ChimeraTeamRankManager.m_Recorder offset mismatch");
static_assert(offsetof(ChimeraTeamRankManager, TeamDataList) == 0x20, "ChimeraTeamRankManager.TeamDataList offset mismatch");
static_assert(offsetof(ChimeraTeamRankManager, m_TeamRowList) == 0x28, "ChimeraTeamRankManager.m_TeamRowList offset mismatch");
static_assert(offsetof(ChimeraTeamRankManager, m_PlayerHistoryBestRank_k_u_BackingField) == 0x30, "ChimeraTeamRankManager.m_PlayerHistoryBestRank_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
