#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_AETHERDIVIDECHALLENGEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xD86EC40)
#define RPG_CLIENT_AETHERDIVIDECHALLENGEDATA_INIT_OFFSET UNITYSDK_OFFSET(0xD86CFD0)
#define RPG_CLIENT_AETHERDIVIDECHALLENGEDATA_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD86D2A0)
#define RPG_CLIENT_AETHERDIVIDECHALLENGEDATA_UPDATEBYSERVER_OFFSET UNITYSDK_OFFSET(0xD86D390)
#define RPG_CLIENT_AETHERDIVIDECHALLENGEDATA_SETCHALLENGEFINISH_OFFSET UNITYSDK_OFFSET(0xD86D8C0)
#define RPG_CLIENT_AETHERDIVIDECHALLENGEDATA_SETCHALLENGEREWARDTAKEN_OFFSET UNITYSDK_OFFSET(0xD86D960)
#define RPG_CLIENT_AETHERDIVIDECHALLENGEDATA_ONMISSIONSYNC_OFFSET UNITYSDK_OFFSET(0xD86DA00)
#define RPG_CLIENT_AETHERDIVIDECHALLENGEDATA_SETINIFINITECHALLENGEMISSIONID_OFFSET UNITYSDK_OFFSET(0xD86DA40)
#define RPG_CLIENT_AETHERDIVIDECHALLENGEDATA_REFRESHINFINITECHALLENGE_OFFSET UNITYSDK_OFFSET(0xD86DD20)
#define RPG_CLIENT_AETHERDIVIDECHALLENGEDATA_GETRANKNAME_OFFSET UNITYSDK_OFFSET(0xD86DE00)
#define RPG_CLIENT_AETHERDIVIDECHALLENGEDATA_GETCHALLENGEDATABYID_OFFSET UNITYSDK_OFFSET(0xD86D750)
#define RPG_CLIENT_AETHERDIVIDECHALLENGEDATA_INITALLCHALLENGEDATAITEMS_OFFSET UNITYSDK_OFFSET(0xD86D040)
#define RPG_CLIENT_AETHERDIVIDECHALLENGEDATA_GETCHALLENGERANKLIST_OFFSET UNITYSDK_OFFSET(0xD86DEB0)
#define RPG_CLIENT_AETHERDIVIDECHALLENGEDATA_ISRANKUNLOCK_OFFSET UNITYSDK_OFFSET(0xD86E0D0)
#define RPG_CLIENT_AETHERDIVIDECHALLENGEDATA_ISRANKSHOW_OFFSET UNITYSDK_OFFSET(0xD86E560)
#define RPG_CLIENT_AETHERDIVIDECHALLENGEDATA_ISRANKNEW_OFFSET UNITYSDK_OFFSET(0xD86E5E0)
#define RPG_CLIENT_AETHERDIVIDECHALLENGEDATA_ONRANKTABITEMCLICK_OFFSET UNITYSDK_OFFSET(0xD86E700)
#define RPG_CLIENT_AETHERDIVIDECHALLENGEDATA_ISTARGETRANKFINISHED_OFFSET UNITYSDK_OFFSET(0xD86E3D0)
#define RPG_CLIENT_AETHERDIVIDECHALLENGEDATA_ISALLRANKFINISHED_OFFSET UNITYSDK_OFFSET(0xD86EA10)
#define RPG_CLIENT_AETHERDIVIDECHALLENGEDATA_GET_CHALLENGEDATAITEMS_OFFSET UNITYSDK_OFFSET(0xD86EB70)
#define RPG_CLIENT_AETHERDIVIDECHALLENGEDATA_SET_CHALLENGEDATAITEMS_OFFSET UNITYSDK_OFFSET(0xD86EB80)
#define RPG_CLIENT_AETHERDIVIDECHALLENGEDATA_GET_INFINITECHALLENGEDATAITEM_OFFSET UNITYSDK_OFFSET(0xD86EB90)
#define RPG_CLIENT_AETHERDIVIDECHALLENGEDATA_GET_INFINITECHALLENGERANK_OFFSET UNITYSDK_OFFSET(0xD86EBD0)
#define RPG_CLIENT_AETHERDIVIDECHALLENGEDATA_GET_LASTCHALLENGELINEUPSLOT_OFFSET UNITYSDK_OFFSET(0xD86EC20)
#define RPG_CLIENT_AETHERDIVIDECHALLENGEDATA_SET_LASTCHALLENGELINEUPSLOT_OFFSET UNITYSDK_OFFSET(0xD86EC30)

namespace RPG::Client {
namespace offsets {
struct AetherDivideChallengeData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64806u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_InfiniteChallengeDataItem = 0x10u;
    static constexpr ::std::size_t kField_m_UnlockedRankSet = 0x18u;
    static constexpr ::std::size_t kField_m_ChallengeDataItems_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_LastChallengeLineupSlot_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD86EC40u;
    static constexpr ::std::uintptr_t kRva_Init = 0xD86CFD0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD86D2A0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_UpdateByServer = 0xD86D390u;
    static constexpr ::std::uintptr_t kRva_SetChallengeFinish = 0xD86D8C0u;
    static constexpr ::std::uintptr_t kRva_SetChallengeRewardTaken = 0xD86D960u;
    static constexpr ::std::uintptr_t kRva_OnMissionSync = 0xD86DA00u;
    static constexpr ::std::uintptr_t kRva_SetInifiniteChallengeMissionID = 0xD86DA40u;
    static constexpr ::std::uintptr_t kRva_RefreshInfiniteChallenge = 0xD86DD20u;
    static constexpr ::std::uintptr_t kRva_GetRankName = 0xD86DE00u;
    static constexpr ::std::uintptr_t kRva_GetChallengeDataByID = 0xD86D750u;
    static constexpr ::std::uintptr_t kRva_InitAllChallengeDataItems = 0xD86D040u;
    static constexpr ::std::uintptr_t kRva_GetChallengeRankList = 0xD86DEB0u;
    static constexpr ::std::uintptr_t kRva_IsRankUnlock = 0xD86E0D0u;
    static constexpr ::std::uintptr_t kRva_IsRankShow = 0xD86E560u;
    static constexpr ::std::uintptr_t kRva_IsRankNew = 0xD86E5E0u;
    static constexpr ::std::uintptr_t kRva_OnRankTabItemClick = 0xD86E700u;
    static constexpr ::std::uintptr_t kRva_IsTargetRankFinished = 0xD86E3D0u;
    static constexpr ::std::uintptr_t kRva_IsAllRankFinished = 0xD86EA10u;
    static constexpr ::std::uintptr_t kRva_get_ChallengeDataItems = 0xD86EB70u;
    static constexpr ::std::uintptr_t kRva_set_ChallengeDataItems = 0xD86EB80u;
    static constexpr ::std::uintptr_t kRva_get_InfiniteChallengeDataItem = 0xD86EB90u;
    static constexpr ::std::uintptr_t kRva_get_InfiniteChallengeRank = 0xD86EBD0u;
    static constexpr ::std::uintptr_t kRva_get_LastChallengeLineupSlot = 0xD86EC20u;
    static constexpr ::std::uintptr_t kRva_set_LastChallengeLineupSlot = 0xD86EC30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AetherDivideChallengeData_TypeDefinitionIndex = 64806u;
#pragma pack(push, 1)
class AetherDivideChallengeData : public ::Il2CppObject {
public:
    ::RPG::Client::AetherDivideChallengeDataItem* m_InfiniteChallengeDataItem; // 0x10
    ::Il2CppObject* m_UnlockedRankSet; // 0x18
    ::Il2CppList<::RPG::Client::AetherDivideChallengeDataItem*>* m_ChallengeDataItems_k_u_BackingField; // 0x20
    ::System::UInt32 m_LastChallengeLineupSlot_k_u_BackingField; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD86EC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERDIVIDECHALLENGEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERDIVIDECHALLENGEDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xD86CFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERDIVIDECHALLENGEDATA_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERDIVIDECHALLENGEDATA_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD86D2A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERDIVIDECHALLENGEDATA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERDIVIDECHALLENGEDATA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_UpdateByServer = ::System::Void (*)(void*, ::MFELEEHGHLA*, const ::MethodInfo*);
    struct Hook_UpdateByServer { static constexpr ::std::uintptr_t rva = 0xD86D390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateByServer"; using Fn = Fn_UpdateByServer; };
    ::System::Void UpdateByServer(::MFELEEHGHLA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERDIVIDECHALLENGEDATA_UPDATEBYSERVER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MFELEEHGHLA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERDIVIDECHALLENGEDATA_UPDATEBYSERVER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetChallengeFinish = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetChallengeFinish { static constexpr ::std::uintptr_t rva = 0xD86D8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetChallengeFinish"; using Fn = Fn_SetChallengeFinish; };
    ::System::Void SetChallengeFinish(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERDIVIDECHALLENGEDATA_SETCHALLENGEFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERDIVIDECHALLENGEDATA_SETCHALLENGEFINISH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetChallengeRewardTaken = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetChallengeRewardTaken { static constexpr ::std::uintptr_t rva = 0xD86D960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetChallengeRewardTaken"; using Fn = Fn_SetChallengeRewardTaken; };
    ::System::Void SetChallengeRewardTaken(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERDIVIDECHALLENGEDATA_SETCHALLENGEREWARDTAKEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERDIVIDECHALLENGEDATA_SETCHALLENGEREWARDTAKEN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnMissionSync = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnMissionSync { static constexpr ::std::uintptr_t rva = 0xD86DA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnMissionSync"; using Fn = Fn_OnMissionSync; };
    ::System::Void OnMissionSync(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERDIVIDECHALLENGEDATA_ONMISSIONSYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERDIVIDECHALLENGEDATA_ONMISSIONSYNC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetInifiniteChallengeMissionID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetInifiniteChallengeMissionID { static constexpr ::std::uintptr_t rva = 0xD86DA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetInifiniteChallengeMissionID"; using Fn = Fn_SetInifiniteChallengeMissionID; };
    ::System::Void SetInifiniteChallengeMissionID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERDIVIDECHALLENGEDATA_SETINIFINITECHALLENGEMISSIONID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERDIVIDECHALLENGEDATA_SETINIFINITECHALLENGEMISSIONID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RefreshInfiniteChallenge = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshInfiniteChallenge { static constexpr ::std::uintptr_t rva = 0xD86DD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshInfiniteChallenge"; using Fn = Fn_RefreshInfiniteChallenge; };
    ::System::Void RefreshInfiniteChallenge(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERDIVIDECHALLENGEDATA_REFRESHINFINITECHALLENGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERDIVIDECHALLENGEDATA_REFRESHINFINITECHALLENGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRankName = ::RPG::Client::TextID (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetRankName { static constexpr ::std::uintptr_t rva = 0xD86DE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRankName"; using Fn = Fn_GetRankName; };
    ::RPG::Client::TextID GetRankName(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERDIVIDECHALLENGEDATA_GETRANKNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERDIVIDECHALLENGEDATA_GETRANKNAME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetChallengeDataByID = ::RPG::Client::AetherDivideChallengeDataItem* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetChallengeDataByID { static constexpr ::std::uintptr_t rva = 0xD86D750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetChallengeDataByID"; using Fn = Fn_GetChallengeDataByID; };
    ::RPG::Client::AetherDivideChallengeDataItem* GetChallengeDataByID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERDIVIDECHALLENGEDATA_GETCHALLENGEDATABYID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AetherDivideChallengeDataItem* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERDIVIDECHALLENGEDATA_GETCHALLENGEDATABYID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InitAllChallengeDataItems = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitAllChallengeDataItems { static constexpr ::std::uintptr_t rva = 0xD86D040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitAllChallengeDataItems"; using Fn = Fn_InitAllChallengeDataItems; };
    ::System::Void InitAllChallengeDataItems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERDIVIDECHALLENGEDATA_INITALLCHALLENGEDATAITEMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERDIVIDECHALLENGEDATA_INITALLCHALLENGEDATAITEMS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetChallengeRankList = ::Il2CppList<::RPG::GameCore::AetherDivideChallengeRankRow*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetChallengeRankList { static constexpr ::std::uintptr_t rva = 0xD86DEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetChallengeRankList"; using Fn = Fn_GetChallengeRankList; };
    ::Il2CppList<::RPG::GameCore::AetherDivideChallengeRankRow*>* GetChallengeRankList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERDIVIDECHALLENGEDATA_GETCHALLENGERANKLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::AetherDivideChallengeRankRow*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERDIVIDECHALLENGEDATA_GETCHALLENGERANKLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsRankUnlock = ::System::Boolean (*)(void*, ::RPG::GameCore::AetherDivideChallengeRankRow*, const ::MethodInfo*);
    struct Hook_IsRankUnlock { static constexpr ::std::uintptr_t rva = 0xD86E0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsRankUnlock"; using Fn = Fn_IsRankUnlock; };
    ::System::Boolean IsRankUnlock(::RPG::GameCore::AetherDivideChallengeRankRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERDIVIDECHALLENGEDATA_ISRANKUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::AetherDivideChallengeRankRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERDIVIDECHALLENGEDATA_ISRANKUNLOCK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsRankShow = ::System::Boolean (*)(void*, ::RPG::GameCore::AetherDivideChallengeRankRow*, const ::MethodInfo*);
    struct Hook_IsRankShow { static constexpr ::std::uintptr_t rva = 0xD86E560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsRankShow"; using Fn = Fn_IsRankShow; };
    ::System::Boolean IsRankShow(::RPG::GameCore::AetherDivideChallengeRankRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERDIVIDECHALLENGEDATA_ISRANKSHOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::AetherDivideChallengeRankRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERDIVIDECHALLENGEDATA_ISRANKSHOW_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsRankNew = ::System::Boolean (*)(void*, ::RPG::GameCore::AetherDivideChallengeRankRow*, const ::MethodInfo*);
    struct Hook_IsRankNew { static constexpr ::std::uintptr_t rva = 0xD86E5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsRankNew"; using Fn = Fn_IsRankNew; };
    ::System::Boolean IsRankNew(::RPG::GameCore::AetherDivideChallengeRankRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERDIVIDECHALLENGEDATA_ISRANKNEW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::AetherDivideChallengeRankRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERDIVIDECHALLENGEDATA_ISRANKNEW_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnRankTabItemClick = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_OnRankTabItemClick { static constexpr ::std::uintptr_t rva = 0xD86E700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnRankTabItemClick"; using Fn = Fn_OnRankTabItemClick; };
    ::System::Void OnRankTabItemClick(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERDIVIDECHALLENGEDATA_ONRANKTABITEMCLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERDIVIDECHALLENGEDATA_ONRANKTABITEMCLICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsTargetRankFinished = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsTargetRankFinished { static constexpr ::std::uintptr_t rva = 0xD86E3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsTargetRankFinished"; using Fn = Fn_IsTargetRankFinished; };
    ::System::Boolean IsTargetRankFinished(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERDIVIDECHALLENGEDATA_ISTARGETRANKFINISHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERDIVIDECHALLENGEDATA_ISTARGETRANKFINISHED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsAllRankFinished = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsAllRankFinished { static constexpr ::std::uintptr_t rva = 0xD86EA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAllRankFinished"; using Fn = Fn_IsAllRankFinished; };
    ::System::Boolean IsAllRankFinished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERDIVIDECHALLENGEDATA_ISALLRANKFINISHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERDIVIDECHALLENGEDATA_ISALLRANKFINISHED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ChallengeDataItems = ::Il2CppList<::RPG::Client::AetherDivideChallengeDataItem*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChallengeDataItems { static constexpr ::std::uintptr_t rva = 0xD86EB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChallengeDataItems"; using Fn = Fn_get_ChallengeDataItems; };
    ::Il2CppList<::RPG::Client::AetherDivideChallengeDataItem*>* get_ChallengeDataItems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERDIVIDECHALLENGEDATA_GET_CHALLENGEDATAITEMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::AetherDivideChallengeDataItem*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERDIVIDECHALLENGEDATA_GET_CHALLENGEDATAITEMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ChallengeDataItems = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::AetherDivideChallengeDataItem*>*, const ::MethodInfo*);
    struct Hook_set_ChallengeDataItems { static constexpr ::std::uintptr_t rva = 0xD86EB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ChallengeDataItems"; using Fn = Fn_set_ChallengeDataItems; };
    ::System::Void set_ChallengeDataItems(::Il2CppList<::RPG::Client::AetherDivideChallengeDataItem*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERDIVIDECHALLENGEDATA_SET_CHALLENGEDATAITEMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::AetherDivideChallengeDataItem*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERDIVIDECHALLENGEDATA_SET_CHALLENGEDATAITEMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_InfiniteChallengeDataItem = ::RPG::Client::AetherDivideChallengeDataItem* (*)(void*, const ::MethodInfo*);
    struct Hook_get_InfiniteChallengeDataItem { static constexpr ::std::uintptr_t rva = 0xD86EB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InfiniteChallengeDataItem"; using Fn = Fn_get_InfiniteChallengeDataItem; };
    ::RPG::Client::AetherDivideChallengeDataItem* get_InfiniteChallengeDataItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERDIVIDECHALLENGEDATA_GET_INFINITECHALLENGEDATAITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AetherDivideChallengeDataItem* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERDIVIDECHALLENGEDATA_GET_INFINITECHALLENGEDATAITEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_InfiniteChallengeRank = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_InfiniteChallengeRank { static constexpr ::std::uintptr_t rva = 0xD86EBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InfiniteChallengeRank"; using Fn = Fn_get_InfiniteChallengeRank; };
    ::System::UInt32 get_InfiniteChallengeRank(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERDIVIDECHALLENGEDATA_GET_INFINITECHALLENGERANK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERDIVIDECHALLENGEDATA_GET_INFINITECHALLENGERANK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LastChallengeLineupSlot = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LastChallengeLineupSlot { static constexpr ::std::uintptr_t rva = 0xD86EC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LastChallengeLineupSlot"; using Fn = Fn_get_LastChallengeLineupSlot; };
    ::System::UInt32 get_LastChallengeLineupSlot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERDIVIDECHALLENGEDATA_GET_LASTCHALLENGELINEUPSLOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERDIVIDECHALLENGEDATA_GET_LASTCHALLENGELINEUPSLOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LastChallengeLineupSlot = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_LastChallengeLineupSlot { static constexpr ::std::uintptr_t rva = 0xD86EC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LastChallengeLineupSlot"; using Fn = Fn_set_LastChallengeLineupSlot; };
    ::System::Void set_LastChallengeLineupSlot(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERDIVIDECHALLENGEDATA_SET_LASTCHALLENGELINEUPSLOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERDIVIDECHALLENGEDATA_SET_LASTCHALLENGELINEUPSLOT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AetherDivideChallengeData) == 0x30, "AetherDivideChallengeData size mismatch");
static_assert(offsetof(AetherDivideChallengeData, m_InfiniteChallengeDataItem) == 0x10, "AetherDivideChallengeData.m_InfiniteChallengeDataItem offset mismatch");
static_assert(offsetof(AetherDivideChallengeData, m_UnlockedRankSet) == 0x18, "AetherDivideChallengeData.m_UnlockedRankSet offset mismatch");
static_assert(offsetof(AetherDivideChallengeData, m_ChallengeDataItems_k_u_BackingField) == 0x20, "AetherDivideChallengeData.m_ChallengeDataItems_k_u_BackingField offset mismatch");
static_assert(offsetof(AetherDivideChallengeData, m_LastChallengeLineupSlot_k_u_BackingField) == 0x28, "AetherDivideChallengeData.m_LastChallengeLineupSlot_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
