#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_CHIMERADUELMASTERCHALLENGETEAMADAPTER_CTOR_OFFSET UNITYSDK_OFFSET(0xDDD5880)
#define RPG_CLIENT_CHIMERADUELMASTERCHALLENGETEAMADAPTER_GET_RANKROW_OFFSET UNITYSDK_OFFSET(0xDDD58B0)
#define RPG_CLIENT_CHIMERADUELMASTERCHALLENGETEAMADAPTER_GET_ROW_OFFSET UNITYSDK_OFFSET(0xDDD5910)
#define RPG_CLIENT_CHIMERADUELMASTERCHALLENGETEAMADAPTER_GET_MASTERDATA_OFFSET UNITYSDK_OFFSET(0xDDD5970)
#define RPG_CLIENT_CHIMERADUELMASTERCHALLENGETEAMADAPTER_GET_NAME_OFFSET UNITYSDK_OFFSET(0xDDD5B00)
#define RPG_CLIENT_CHIMERADUELMASTERCHALLENGETEAMADAPTER_GET_HEADICON_OFFSET UNITYSDK_OFFSET(0xDDD5B60)
#define RPG_CLIENT_CHIMERADUELMASTERCHALLENGETEAMADAPTER_GET_MASTERFIGURE_OFFSET UNITYSDK_OFFSET(0xDDD5C00)
#define RPG_CLIENT_CHIMERADUELMASTERCHALLENGETEAMADAPTER_GET_FRIENDCHALLENGEMASTERICON_OFFSET UNITYSDK_OFFSET(0xDDD5C50)
#define RPG_CLIENT_CHIMERADUELMASTERCHALLENGETEAMADAPTER_GET_RANKLEVEL_OFFSET UNITYSDK_OFFSET(0xDDD5CA0)
#define RPG_CLIENT_CHIMERADUELMASTERCHALLENGETEAMADAPTER_GET_RANKICON_OFFSET UNITYSDK_OFFSET(0xDDD5CE0)
#define RPG_CLIENT_CHIMERADUELMASTERCHALLENGETEAMADAPTER_GET_RANKNAME_OFFSET UNITYSDK_OFFSET(0xDDD5D80)
#define RPG_CLIENT_CHIMERADUELMASTERCHALLENGETEAMADAPTER_GET_DESC_OFFSET UNITYSDK_OFFSET(0xDDD5E40)
#define RPG_CLIENT_CHIMERADUELMASTERCHALLENGETEAMADAPTER_GET_CHIMERAS_OFFSET UNITYSDK_OFFSET(0xDDD5E90)
#define RPG_CLIENT_CHIMERADUELMASTERCHALLENGETEAMADAPTER_GET_MASTERID_OFFSET UNITYSDK_OFFSET(0xDDD6140)
#define RPG_CLIENT_CHIMERADUELMASTERCHALLENGETEAMADAPTER_GET_ISFINISHED_OFFSET UNITYSDK_OFFSET(0xDDD61E0)
#define RPG_CLIENT_CHIMERADUELMASTERCHALLENGETEAMADAPTER_DOCHALLENGE_OFFSET UNITYSDK_OFFSET(0xDDD6330)
#define RPG_CLIENT_CHIMERADUELMASTERCHALLENGETEAMADAPTER_COMPARETO_OFFSET UNITYSDK_OFFSET(0xDDD6550)

namespace RPG::Client {
namespace offsets {
struct ChimeraDuelMasterChallengeTeamAdapter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65924u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Session = 0x10u;
    static constexpr ::std::size_t kField_m_Chimeras = 0x18u;
    static constexpr ::std::size_t kField_m_ChallengeID = 0x20u;
    static constexpr ::std::size_t kField_m_RankID = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDDD5880u;
    static constexpr ::std::uintptr_t kRva_get_u_RankRow = 0xDDD58B0u;
    static constexpr ::std::uintptr_t kRva_get_u_Row = 0xDDD5910u;
    static constexpr ::std::uintptr_t kRva_get_u_MasterData = 0xDDD5970u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xDDD5B00u;
    static constexpr int kSlot_get_Name = 4;
    static constexpr ::std::uintptr_t kRva_get_HeadIcon = 0xDDD5B60u;
    static constexpr int kSlot_get_HeadIcon = 5;
    static constexpr ::std::uintptr_t kRva_get_MasterFigure = 0xDDD5C00u;
    static constexpr int kSlot_get_MasterFigure = 6;
    static constexpr ::std::uintptr_t kRva_get_FriendChallengeMasterIcon = 0xDDD5C50u;
    static constexpr int kSlot_get_FriendChallengeMasterIcon = 7;
    static constexpr ::std::uintptr_t kRva_get_RankLevel = 0xDDD5CA0u;
    static constexpr int kSlot_get_RankLevel = 8;
    static constexpr ::std::uintptr_t kRva_get_RankIcon = 0xDDD5CE0u;
    static constexpr int kSlot_get_RankIcon = 9;
    static constexpr ::std::uintptr_t kRva_get_RankName = 0xDDD5D80u;
    static constexpr int kSlot_get_RankName = 10;
    static constexpr ::std::uintptr_t kRva_get_Desc = 0xDDD5E40u;
    static constexpr int kSlot_get_Desc = 11;
    static constexpr ::std::uintptr_t kRva_get_Chimeras = 0xDDD5E90u;
    static constexpr int kSlot_get_Chimeras = 12;
    static constexpr ::std::uintptr_t kRva_get_MasterID = 0xDDD6140u;
    static constexpr int kSlot_get_MasterID = 13;
    static constexpr ::std::uintptr_t kRva_get_IsFinished = 0xDDD61E0u;
    static constexpr ::std::uintptr_t kRva_DoChallenge = 0xDDD6330u;
    static constexpr int kSlot_DoChallenge = 14;
    static constexpr ::std::uintptr_t kRva_CompareTo = 0xDDD6550u;
    static constexpr int kSlot_CompareTo = 15;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelMasterChallengeTeamAdapter_TypeDefinitionIndex = 65924u;
#pragma pack(push, 1)
class ChimeraDuelMasterChallengeTeamAdapter : public ::Il2CppObject {
public:
    ::RPG::Client::ChimeraDuelChallengeGameSession* m_Session; // 0x10
    ::Il2CppList<::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache*>* m_Chimeras; // 0x18
    ::System::UInt32 m_ChallengeID; // 0x20
    ::System::UInt32 m_RankID; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::ChimeraDuelMasterChallengeRow*, ::RPG::Client::ChimeraDuelChallengeGameSession*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDDD5880u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::ChimeraDuelMasterChallengeRow* a1, ::RPG::Client::ChimeraDuelChallengeGameSession* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELMASTERCHALLENGETEAMADAPTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ChimeraDuelMasterChallengeRow*, ::RPG::Client::ChimeraDuelChallengeGameSession*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELMASTERCHALLENGETEAMADAPTER_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_u_RankRow = ::RPG::GameCore::ChimeraDuelRankRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_RankRow { static constexpr ::std::uintptr_t rva = 0xDDD58B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__RankRow"; using Fn = Fn_get_u_RankRow; };
    ::RPG::GameCore::ChimeraDuelRankRow* get_u_RankRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELMASTERCHALLENGETEAMADAPTER_GET_RANKROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ChimeraDuelRankRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELMASTERCHALLENGETEAMADAPTER_GET_RANKROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_Row = ::RPG::GameCore::ChimeraDuelMasterChallengeRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Row { static constexpr ::std::uintptr_t rva = 0xDDD5910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Row"; using Fn = Fn_get_u_Row; };
    ::RPG::GameCore::ChimeraDuelMasterChallengeRow* get_u_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELMASTERCHALLENGETEAMADAPTER_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ChimeraDuelMasterChallengeRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELMASTERCHALLENGETEAMADAPTER_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_MasterData = ::RPG::Client::ChimeraDuelMasterData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_MasterData { static constexpr ::std::uintptr_t rva = 0xDDD5970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__MasterData"; using Fn = Fn_get_u_MasterData; };
    ::RPG::Client::ChimeraDuelMasterData* get_u_MasterData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELMASTERCHALLENGETEAMADAPTER_GET_MASTERDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChimeraDuelMasterData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELMASTERCHALLENGETEAMADAPTER_GET_MASTERDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xDDD5B00u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::System::String* get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELMASTERCHALLENGETEAMADAPTER_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELMASTERCHALLENGETEAMADAPTER_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Name() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_HeadIcon = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HeadIcon { static constexpr ::std::uintptr_t rva = 0xDDD5B60u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_HeadIcon"; using Fn = Fn_get_HeadIcon; };
    ::System::String* get_HeadIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELMASTERCHALLENGETEAMADAPTER_GET_HEADICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELMASTERCHALLENGETEAMADAPTER_GET_HEADICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_HeadIcon() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_MasterFigure = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MasterFigure { static constexpr ::std::uintptr_t rva = 0xDDD5C00u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_MasterFigure"; using Fn = Fn_get_MasterFigure; };
    ::System::String* get_MasterFigure(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELMASTERCHALLENGETEAMADAPTER_GET_MASTERFIGURE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELMASTERCHALLENGETEAMADAPTER_GET_MASTERFIGURE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_MasterFigure() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_FriendChallengeMasterIcon = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FriendChallengeMasterIcon { static constexpr ::std::uintptr_t rva = 0xDDD5C50u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_FriendChallengeMasterIcon"; using Fn = Fn_get_FriendChallengeMasterIcon; };
    ::System::String* get_FriendChallengeMasterIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELMASTERCHALLENGETEAMADAPTER_GET_FRIENDCHALLENGEMASTERICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELMASTERCHALLENGETEAMADAPTER_GET_FRIENDCHALLENGEMASTERICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_FriendChallengeMasterIcon() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_RankLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RankLevel { static constexpr ::std::uintptr_t rva = 0xDDD5CA0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_RankLevel"; using Fn = Fn_get_RankLevel; };
    ::System::UInt32 get_RankLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELMASTERCHALLENGETEAMADAPTER_GET_RANKLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELMASTERCHALLENGETEAMADAPTER_GET_RANKLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_RankLevel() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_RankIcon = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RankIcon { static constexpr ::std::uintptr_t rva = 0xDDD5CE0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_RankIcon"; using Fn = Fn_get_RankIcon; };
    ::System::String* get_RankIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELMASTERCHALLENGETEAMADAPTER_GET_RANKICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELMASTERCHALLENGETEAMADAPTER_GET_RANKICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_RankIcon() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_RankName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_RankName { static constexpr ::std::uintptr_t rva = 0xDDD5D80u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_RankName"; using Fn = Fn_get_RankName; };
    ::RPG::Client::TextID get_RankName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELMASTERCHALLENGETEAMADAPTER_GET_RANKNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELMASTERCHALLENGETEAMADAPTER_GET_RANKNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_RankName() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_Desc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Desc { static constexpr ::std::uintptr_t rva = 0xDDD5E40u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_Desc"; using Fn = Fn_get_Desc; };
    ::System::String* get_Desc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELMASTERCHALLENGETEAMADAPTER_GET_DESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELMASTERCHALLENGETEAMADAPTER_GET_DESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Desc() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_get_Chimeras = ::Il2CppList<::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Chimeras { static constexpr ::std::uintptr_t rva = 0xDDD5E90u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_Chimeras"; using Fn = Fn_get_Chimeras; };
    ::Il2CppList<::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache*>* get_Chimeras(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELMASTERCHALLENGETEAMADAPTER_GET_CHIMERAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELMASTERCHALLENGETEAMADAPTER_GET_CHIMERAS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppList<::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache*>* CallVirtual_get_Chimeras() {
        return ::unitysdk::invoke_virtual<::Il2CppList<::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache*>*>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_get_MasterID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MasterID { static constexpr ::std::uintptr_t rva = 0xDDD6140u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_MasterID"; using Fn = Fn_get_MasterID; };
    ::System::UInt32 get_MasterID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELMASTERCHALLENGETEAMADAPTER_GET_MASTERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELMASTERCHALLENGETEAMADAPTER_GET_MASTERID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_MasterID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_get_IsFinished = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFinished { static constexpr ::std::uintptr_t rva = 0xDDD61E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFinished"; using Fn = Fn_get_IsFinished; };
    ::System::Boolean get_IsFinished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELMASTERCHALLENGETEAMADAPTER_GET_ISFINISHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELMASTERCHALLENGETEAMADAPTER_GET_ISFINISHED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DoChallenge = ::System::Void (*)(void*, ::RPG::Client::ChimeraDuelPvpTeamSnapshot*, const ::MethodInfo*);
    struct Hook_DoChallenge { static constexpr ::std::uintptr_t rva = 0xDDD6330u; static constexpr int slot = 14; static constexpr ::std::string_view name = "DoChallenge"; using Fn = Fn_DoChallenge; };
    ::System::Void DoChallenge(::RPG::Client::ChimeraDuelPvpTeamSnapshot* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELMASTERCHALLENGETEAMADAPTER_DOCHALLENGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChimeraDuelPvpTeamSnapshot*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELMASTERCHALLENGETEAMADAPTER_DOCHALLENGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_DoChallenge(::RPG::Client::ChimeraDuelPvpTeamSnapshot* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_CompareTo = ::System::Int32 (*)(void*, ::RPG::Client::ChimeraDuelMasterChallengeTeamAdapter*, const ::MethodInfo*);
    struct Hook_CompareTo { static constexpr ::std::uintptr_t rva = 0xDDD6550u; static constexpr int slot = 15; static constexpr ::std::string_view name = "CompareTo"; using Fn = Fn_CompareTo; };
    ::System::Int32 CompareTo(::RPG::Client::ChimeraDuelMasterChallengeTeamAdapter* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELMASTERCHALLENGETEAMADAPTER_COMPARETO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::ChimeraDuelMasterChallengeTeamAdapter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELMASTERCHALLENGETEAMADAPTER_COMPARETO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CompareTo(::RPG::Client::ChimeraDuelMasterChallengeTeamAdapter* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelMasterChallengeTeamAdapter) == 0x28, "ChimeraDuelMasterChallengeTeamAdapter size mismatch");
static_assert(offsetof(ChimeraDuelMasterChallengeTeamAdapter, m_Session) == 0x10, "ChimeraDuelMasterChallengeTeamAdapter.m_Session offset mismatch");
static_assert(offsetof(ChimeraDuelMasterChallengeTeamAdapter, m_Chimeras) == 0x18, "ChimeraDuelMasterChallengeTeamAdapter.m_Chimeras offset mismatch");
static_assert(offsetof(ChimeraDuelMasterChallengeTeamAdapter, m_ChallengeID) == 0x20, "ChimeraDuelMasterChallengeTeamAdapter.m_ChallengeID offset mismatch");
static_assert(offsetof(ChimeraDuelMasterChallengeTeamAdapter, m_RankID) == 0x24, "ChimeraDuelMasterChallengeTeamAdapter.m_RankID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
