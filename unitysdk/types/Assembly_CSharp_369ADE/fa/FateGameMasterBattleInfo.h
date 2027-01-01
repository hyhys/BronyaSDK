#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_FATEGAMEMASTERBATTLEINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xE1EAB10)
#define RPG_CLIENT_FATEGAMEMASTERBATTLEINFO_CONVERTSERVERSYNCAVATARID_OFFSET UNITYSDK_OFFSET(0xE1EFEE0)
#define RPG_CLIENT_FATEGAMEMASTERBATTLEINFO_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE1EAF00)
#define RPG_CLIENT_FATEGAMEMASTERBATTLEINFO_SYNCMASTERS_OFFSET UNITYSDK_OFFSET(0xE1EB7E0)
#define RPG_CLIENT_FATEGAMEMASTERBATTLEINFO_SYNCMASTERS_OFFSET_2 UNITYSDK_OFFSET(0xE1EC3E0)
#define RPG_CLIENT_FATEGAMEMASTERBATTLEINFO_SYNCONEMASTER_OFFSET UNITYSDK_OFFSET(0xE1EBB50)
#define RPG_CLIENT_FATEGAMEMASTERBATTLEINFO_SYNCMASTERBATTLEPAIRS_OFFSET UNITYSDK_OFFSET(0xE1EB850)
#define RPG_CLIENT_FATEGAMEMASTERBATTLEINFO_SYNCMASTERBATTLEPAIRS_OFFSET_2 UNITYSDK_OFFSET(0xE1EBDF0)
#define RPG_CLIENT_FATEGAMEMASTERBATTLEINFO_GETALLMASTERS_OFFSET UNITYSDK_OFFSET(0xE1F0CB0)
#define RPG_CLIENT_FATEGAMEMASTERBATTLEINFO_GETPLAYERMASTER_OFFSET UNITYSDK_OFFSET(0xE1F0250)
#define RPG_CLIENT_FATEGAMEMASTERBATTLEINFO_GETDEADMASTERS_OFFSET UNITYSDK_OFFSET(0xE1F0CF0)
#define RPG_CLIENT_FATEGAMEMASTERBATTLEINFO_GETMASTERBYAVATARID_OFFSET UNITYSDK_OFFSET(0xE1F0A20)
#define RPG_CLIENT_FATEGAMEMASTERBATTLEINFO_GETCURPLAYERRIVALMASTER_OFFSET UNITYSDK_OFFSET(0xE1F1130)
#define RPG_CLIENT_FATEGAMEMASTERBATTLEINFO_ISCURROUNDBATTLEMASTER_OFFSET UNITYSDK_OFFSET(0xE1F14D0)
#define RPG_CLIENT_FATEGAMEMASTERBATTLEINFO_GETMONSTERLEVEL_OFFSET UNITYSDK_OFFSET(0xE1F15C0)
#define RPG_CLIENT_FATEGAMEMASTERBATTLEINFO_GETBATTLEMASTERPAIRITEMBYPROTO_OFFSET UNITYSDK_OFFSET(0xE1F0B10)
#define RPG_CLIENT_FATEGAMEMASTERBATTLEINFO_CLEARBATTLEMASTERPAIRS_OFFSET UNITYSDK_OFFSET(0xE1F0030)
#define RPG_CLIENT_FATEGAMEMASTERBATTLEINFO_GET_BATTLEMASTERPAIRS_OFFSET UNITYSDK_OFFSET(0xE1F1660)
#define RPG_CLIENT_FATEGAMEMASTERBATTLEINFO_GET_PLAYERMASTERAVATARREALID_OFFSET UNITYSDK_OFFSET(0xE1EFF30)

namespace RPG::Client {
namespace offsets {
struct FateGameMasterBattleInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66720u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_OwnerRef = 0x10u;
    static constexpr ::std::size_t kField_m_MasterItems = 0x18u;
    static constexpr ::std::size_t kField_m_BattleMasterPairs = 0x20u;
    static constexpr ::std::size_t kField_m_ParamProxyFactory = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE1EAB10u;
    static constexpr ::std::uintptr_t kRva_ConvertServerSyncAvatarID = 0xE1EFEE0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE1EAF00u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_SyncMasters = 0xE1EB7E0u;
    static constexpr ::std::uintptr_t kRva_SyncMasters_2 = 0xE1EC3E0u;
    static constexpr ::std::uintptr_t kRva_SyncOneMaster = 0xE1EBB50u;
    static constexpr ::std::uintptr_t kRva_SyncMasterBattlePairs = 0xE1EB850u;
    static constexpr ::std::uintptr_t kRva_SyncMasterBattlePairs_2 = 0xE1EBDF0u;
    static constexpr ::std::uintptr_t kRva_GetAllMasters = 0xE1F0CB0u;
    static constexpr ::std::uintptr_t kRva_GetPlayerMaster = 0xE1F0250u;
    static constexpr ::std::uintptr_t kRva_GetDeadMasters = 0xE1F0CF0u;
    static constexpr ::std::uintptr_t kRva_GetMasterByAvatarID = 0xE1F0A20u;
    static constexpr ::std::uintptr_t kRva_GetCurPlayerRivalMaster = 0xE1F1130u;
    static constexpr ::std::uintptr_t kRva_IsCurRoundBattleMaster = 0xE1F14D0u;
    static constexpr ::std::uintptr_t kRva_GetMonsterLevel = 0xE1F15C0u;
    static constexpr ::std::uintptr_t kRva_m_GetBattleMasterPairItemByProto = 0xE1F0B10u;
    static constexpr ::std::uintptr_t kRva_m_ClearBattleMasterPairs = 0xE1F0030u;
    static constexpr ::std::uintptr_t kRva_get_BattleMasterPairs = 0xE1F1660u;
    static constexpr ::std::uintptr_t kRva_get_PlayerMasterAvatarRealID = 0xE1EFF30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateGameMasterBattleInfo_TypeDefinitionIndex = 66720u;
#pragma pack(push, 1)
class FateGameMasterBattleInfo : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::FateGameMasterBattleInfo__u_u_c;
    using u_u_c_u_DisplayClass11_0 = ::RPG::Client::FateGameMasterBattleInfo__u_u_c_u_DisplayClass11_0;
    using u_u_c_u_DisplayClass13_0 = ::RPG::Client::FateGameMasterBattleInfo__u_u_c_u_DisplayClass13_0;
    ::RPG::Client::FateGameData* m_OwnerRef; // 0x10
    ::Il2CppList<::RPG::Client::IFateGameMasterInfoRealItem*>* m_MasterItems; // 0x18
    ::Il2CppList<::Il2CppObject*>* m_BattleMasterPairs; // 0x20
    ::OMGHALDIJHL* m_ParamProxyFactory; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::FateGameData*, ::OMGHALDIJHL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE1EAB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::FateGameData* a1, ::OMGHALDIJHL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEMASTERBATTLEINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateGameData*, ::OMGHALDIJHL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEMASTERBATTLEINFO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ConvertServerSyncAvatarID = ::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_ConvertServerSyncAvatarID { static constexpr ::std::uintptr_t rva = 0xE1EFEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConvertServerSyncAvatarID"; using Fn = Fn_ConvertServerSyncAvatarID; };
    static ::System::UInt32 ConvertServerSyncAvatarID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEMASTERBATTLEINFO_CONVERTSERVERSYNCAVATARID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEMASTERBATTLEINFO_CONVERTSERVERSYNCAVATARID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE1EAF00u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEMASTERBATTLEINFO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEMASTERBATTLEINFO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SyncMasters = ::System::Void (*)(void*, ::PJFDAOKIKOJ*, const ::MethodInfo*);
    struct Hook_SyncMasters { static constexpr ::std::uintptr_t rva = 0xE1EB7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncMasters"; using Fn = Fn_SyncMasters; };
    ::System::Void SyncMasters(::PJFDAOKIKOJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEMASTERBATTLEINFO_SYNCMASTERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PJFDAOKIKOJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEMASTERBATTLEINFO_SYNCMASTERS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncMasters_2 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SyncMasters_2 { static constexpr ::std::uintptr_t rva = 0xE1EC3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncMasters"; using Fn = Fn_SyncMasters_2; };
    ::System::Void SyncMasters_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEMASTERBATTLEINFO_SYNCMASTERS_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEMASTERBATTLEINFO_SYNCMASTERS_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncOneMaster = ::System::Void (*)(void*, ::GKJEMHKOMJC*, const ::MethodInfo*);
    struct Hook_SyncOneMaster { static constexpr ::std::uintptr_t rva = 0xE1EBB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncOneMaster"; using Fn = Fn_SyncOneMaster; };
    ::System::Void SyncOneMaster(::GKJEMHKOMJC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEMASTERBATTLEINFO_SYNCONEMASTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GKJEMHKOMJC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEMASTERBATTLEINFO_SYNCONEMASTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncMasterBattlePairs = ::System::Void (*)(void*, ::ANNFOAGBJBP*, const ::MethodInfo*);
    struct Hook_SyncMasterBattlePairs { static constexpr ::std::uintptr_t rva = 0xE1EB850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncMasterBattlePairs"; using Fn = Fn_SyncMasterBattlePairs; };
    ::System::Void SyncMasterBattlePairs(::ANNFOAGBJBP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEMASTERBATTLEINFO_SYNCMASTERBATTLEPAIRS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ANNFOAGBJBP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEMASTERBATTLEINFO_SYNCMASTERBATTLEPAIRS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncMasterBattlePairs_2 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SyncMasterBattlePairs_2 { static constexpr ::std::uintptr_t rva = 0xE1EBDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncMasterBattlePairs"; using Fn = Fn_SyncMasterBattlePairs_2; };
    ::System::Void SyncMasterBattlePairs_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEMASTERBATTLEINFO_SYNCMASTERBATTLEPAIRS_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEMASTERBATTLEINFO_SYNCMASTERBATTLEPAIRS_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAllMasters = ::Il2CppList<::RPG::Client::IFateGameMasterInfoRealItem*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllMasters { static constexpr ::std::uintptr_t rva = 0xE1F0CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllMasters"; using Fn = Fn_GetAllMasters; };
    ::Il2CppList<::RPG::Client::IFateGameMasterInfoRealItem*>* GetAllMasters(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEMASTERBATTLEINFO_GETALLMASTERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::IFateGameMasterInfoRealItem*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEMASTERBATTLEINFO_GETALLMASTERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetPlayerMaster = ::RPG::Client::FateGameMasterInfoPlayerItem* (*)(void*, const ::MethodInfo*);
    struct Hook_GetPlayerMaster { static constexpr ::std::uintptr_t rva = 0xE1F0250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPlayerMaster"; using Fn = Fn_GetPlayerMaster; };
    ::RPG::Client::FateGameMasterInfoPlayerItem* GetPlayerMaster(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEMASTERBATTLEINFO_GETPLAYERMASTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateGameMasterInfoPlayerItem* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEMASTERBATTLEINFO_GETPLAYERMASTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetDeadMasters = ::Il2CppList<::RPG::Client::IFateGameMasterInfoRealItem*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetDeadMasters { static constexpr ::std::uintptr_t rva = 0xE1F0CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDeadMasters"; using Fn = Fn_GetDeadMasters; };
    ::Il2CppList<::RPG::Client::IFateGameMasterInfoRealItem*>* GetDeadMasters(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEMASTERBATTLEINFO_GETDEADMASTERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::IFateGameMasterInfoRealItem*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEMASTERBATTLEINFO_GETDEADMASTERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetMasterByAvatarID = ::RPG::Client::IFateGameMasterInfoRealItem* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetMasterByAvatarID { static constexpr ::std::uintptr_t rva = 0xE1F0A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMasterByAvatarID"; using Fn = Fn_GetMasterByAvatarID; };
    ::RPG::Client::IFateGameMasterInfoRealItem* GetMasterByAvatarID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEMASTERBATTLEINFO_GETMASTERBYAVATARID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IFateGameMasterInfoRealItem* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEMASTERBATTLEINFO_GETMASTERBYAVATARID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCurPlayerRivalMaster = ::RPG::Client::IFateGameMasterInfoItem* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurPlayerRivalMaster { static constexpr ::std::uintptr_t rva = 0xE1F1130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurPlayerRivalMaster"; using Fn = Fn_GetCurPlayerRivalMaster; };
    ::RPG::Client::IFateGameMasterInfoItem* GetCurPlayerRivalMaster(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEMASTERBATTLEINFO_GETCURPLAYERRIVALMASTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IFateGameMasterInfoItem* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEMASTERBATTLEINFO_GETCURPLAYERRIVALMASTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsCurRoundBattleMaster = ::System::Boolean (*)(void*, ::RPG::Client::IFateGameMasterInfoItem*, const ::MethodInfo*);
    struct Hook_IsCurRoundBattleMaster { static constexpr ::std::uintptr_t rva = 0xE1F14D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsCurRoundBattleMaster"; using Fn = Fn_IsCurRoundBattleMaster; };
    ::System::Boolean IsCurRoundBattleMaster(::RPG::Client::IFateGameMasterInfoItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEMASTERBATTLEINFO_ISCURROUNDBATTLEMASTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::IFateGameMasterInfoItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEMASTERBATTLEINFO_ISCURROUNDBATTLEMASTER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetMonsterLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetMonsterLevel { static constexpr ::std::uintptr_t rva = 0xE1F15C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMonsterLevel"; using Fn = Fn_GetMonsterLevel; };
    ::System::UInt32 GetMonsterLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEMASTERBATTLEINFO_GETMONSTERLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEMASTERBATTLEINFO_GETMONSTERLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetBattleMasterPairItemByProto = ::RPG::Client::IFateGameMasterInfoItem* (*)(void*, ::CLNABFMHFFH*, const ::MethodInfo*);
    struct Hook_m_GetBattleMasterPairItemByProto { static constexpr ::std::uintptr_t rva = 0xE1F0B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetBattleMasterPairItemByProto"; using Fn = Fn_m_GetBattleMasterPairItemByProto; };
    ::RPG::Client::IFateGameMasterInfoItem* m_GetBattleMasterPairItemByProto(::CLNABFMHFFH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEMASTERBATTLEINFO_GETBATTLEMASTERPAIRITEMBYPROTO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IFateGameMasterInfoItem* (*)(void*, ::CLNABFMHFFH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEMASTERBATTLEINFO_GETBATTLEMASTERPAIRITEMBYPROTO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ClearBattleMasterPairs = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ClearBattleMasterPairs { static constexpr ::std::uintptr_t rva = 0xE1F0030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ClearBattleMasterPairs"; using Fn = Fn_m_ClearBattleMasterPairs; };
    ::System::Void m_ClearBattleMasterPairs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEMASTERBATTLEINFO_CLEARBATTLEMASTERPAIRS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEMASTERBATTLEINFO_CLEARBATTLEMASTERPAIRS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BattleMasterPairs = ::Il2CppList<::Il2CppObject*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BattleMasterPairs { static constexpr ::std::uintptr_t rva = 0xE1F1660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BattleMasterPairs"; using Fn = Fn_get_BattleMasterPairs; };
    ::Il2CppList<::Il2CppObject*>* get_BattleMasterPairs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEMASTERBATTLEINFO_GET_BATTLEMASTERPAIRS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::Il2CppObject*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEMASTERBATTLEINFO_GET_BATTLEMASTERPAIRS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PlayerMasterAvatarRealID = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_get_PlayerMasterAvatarRealID { static constexpr ::std::uintptr_t rva = 0xE1EFF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlayerMasterAvatarRealID"; using Fn = Fn_get_PlayerMasterAvatarRealID; };
    static ::System::UInt32 get_PlayerMasterAvatarRealID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEMASTERBATTLEINFO_GET_PLAYERMASTERAVATARREALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEMASTERBATTLEINFO_GET_PLAYERMASTERAVATARREALID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateGameMasterBattleInfo) == 0x30, "FateGameMasterBattleInfo size mismatch");
static_assert(offsetof(FateGameMasterBattleInfo, m_OwnerRef) == 0x10, "FateGameMasterBattleInfo.m_OwnerRef offset mismatch");
static_assert(offsetof(FateGameMasterBattleInfo, m_MasterItems) == 0x18, "FateGameMasterBattleInfo.m_MasterItems offset mismatch");
static_assert(offsetof(FateGameMasterBattleInfo, m_BattleMasterPairs) == 0x20, "FateGameMasterBattleInfo.m_BattleMasterPairs offset mismatch");
static_assert(offsetof(FateGameMasterBattleInfo, m_ParamProxyFactory) == 0x28, "FateGameMasterBattleInfo.m_ParamProxyFactory offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
