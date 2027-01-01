#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_CHIMERADUELBATTLEPAGEVIEWMODEL_TEAMVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xDDB8E80)
#define RPG_CLIENT_CHIMERADUELBATTLEPAGEVIEWMODEL_TEAMVIEWMODEL_GET_PLAYERNAME_OFFSET UNITYSDK_OFFSET(0xDDB8DA0)
#define RPG_CLIENT_CHIMERADUELBATTLEPAGEVIEWMODEL_TEAMVIEWMODEL_SET_PLAYERNAME_OFFSET UNITYSDK_OFFSET(0xDDB8DB0)
#define RPG_CLIENT_CHIMERADUELBATTLEPAGEVIEWMODEL_TEAMVIEWMODEL_GET_PLAYERICON_OFFSET UNITYSDK_OFFSET(0xDDB8DC0)
#define RPG_CLIENT_CHIMERADUELBATTLEPAGEVIEWMODEL_TEAMVIEWMODEL_SET_PLAYERICON_OFFSET UNITYSDK_OFFSET(0xDDB8DD0)
#define RPG_CLIENT_CHIMERADUELBATTLEPAGEVIEWMODEL_TEAMVIEWMODEL_GET_RANKLEVEL_OFFSET UNITYSDK_OFFSET(0xDDB8DE0)
#define RPG_CLIENT_CHIMERADUELBATTLEPAGEVIEWMODEL_TEAMVIEWMODEL_SET_RANKLEVEL_OFFSET UNITYSDK_OFFSET(0xDDB8DF0)
#define RPG_CLIENT_CHIMERADUELBATTLEPAGEVIEWMODEL_TEAMVIEWMODEL_GET_RANKNAME_OFFSET UNITYSDK_OFFSET(0xDDB8E00)
#define RPG_CLIENT_CHIMERADUELBATTLEPAGEVIEWMODEL_TEAMVIEWMODEL_SET_RANKNAME_OFFSET UNITYSDK_OFFSET(0xDDB8E10)
#define RPG_CLIENT_CHIMERADUELBATTLEPAGEVIEWMODEL_TEAMVIEWMODEL_GET_RANKICON_OFFSET UNITYSDK_OFFSET(0xDDB8E20)
#define RPG_CLIENT_CHIMERADUELBATTLEPAGEVIEWMODEL_TEAMVIEWMODEL_SET_RANKICON_OFFSET UNITYSDK_OFFSET(0xDDB8E30)
#define RPG_CLIENT_CHIMERADUELBATTLEPAGEVIEWMODEL_TEAMVIEWMODEL_GET_MASTERDATA_OFFSET UNITYSDK_OFFSET(0xDDB8E40)
#define RPG_CLIENT_CHIMERADUELBATTLEPAGEVIEWMODEL_TEAMVIEWMODEL_SET_MASTERDATA_OFFSET UNITYSDK_OFFSET(0xDDB8E50)
#define RPG_CLIENT_CHIMERADUELBATTLEPAGEVIEWMODEL_TEAMVIEWMODEL_GET_CHIMERAS_OFFSET UNITYSDK_OFFSET(0xDDB8E60)
#define RPG_CLIENT_CHIMERADUELBATTLEPAGEVIEWMODEL_TEAMVIEWMODEL_SET_CHIMERAS_OFFSET UNITYSDK_OFFSET(0xDDB8E70)
#define RPG_CLIENT_CHIMERADUELBATTLEPAGEVIEWMODEL_TEAMVIEWMODEL_CREATE_OFFSET UNITYSDK_OFFSET(0xDDB71C0)
#define RPG_CLIENT_CHIMERADUELBATTLEPAGEVIEWMODEL_TEAMVIEWMODEL_CREATEFORMASTER_OFFSET UNITYSDK_OFFSET(0xDDB8500)

namespace RPG::Client {
namespace offsets {
struct ChimeraDuelBattlePageViewModel__TeamViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66021u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Chimeras_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_RankIcon_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_MasterData_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_PlayerName_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_PlayerIcon_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_RankLevel_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_RankName_k_u_BackingField = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDDB8E80u;
    static constexpr ::std::uintptr_t kRva_get_PlayerName = 0xDDB8DA0u;
    static constexpr ::std::uintptr_t kRva_set_PlayerName = 0xDDB8DB0u;
    static constexpr ::std::uintptr_t kRva_get_PlayerIcon = 0xDDB8DC0u;
    static constexpr ::std::uintptr_t kRva_set_PlayerIcon = 0xDDB8DD0u;
    static constexpr ::std::uintptr_t kRva_get_RankLevel = 0xDDB8DE0u;
    static constexpr ::std::uintptr_t kRva_set_RankLevel = 0xDDB8DF0u;
    static constexpr ::std::uintptr_t kRva_get_RankName = 0xDDB8E00u;
    static constexpr ::std::uintptr_t kRva_set_RankName = 0xDDB8E10u;
    static constexpr ::std::uintptr_t kRva_get_RankIcon = 0xDDB8E20u;
    static constexpr ::std::uintptr_t kRva_set_RankIcon = 0xDDB8E30u;
    static constexpr ::std::uintptr_t kRva_get_MasterData = 0xDDB8E40u;
    static constexpr ::std::uintptr_t kRva_set_MasterData = 0xDDB8E50u;
    static constexpr ::std::uintptr_t kRva_get_Chimeras = 0xDDB8E60u;
    static constexpr ::std::uintptr_t kRva_set_Chimeras = 0xDDB8E70u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDDB71C0u;
    static constexpr ::std::uintptr_t kRva_CreateForMaster = 0xDDB8500u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelBattlePageViewModel__TeamViewModel_TypeDefinitionIndex = 66021u;
#pragma pack(push, 1)
class ChimeraDuelBattlePageViewModel__TeamViewModel : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache*>* m_Chimeras_k_u_BackingField; // 0x10
    ::System::String* m_RankIcon_k_u_BackingField; // 0x18
    ::RPG::Client::ChimeraDuelMasterData* m_MasterData_k_u_BackingField; // 0x20
    ::System::String* m_PlayerName_k_u_BackingField; // 0x28
    ::System::String* m_PlayerIcon_k_u_BackingField; // 0x30
    ::System::UInt32 m_RankLevel_k_u_BackingField; // 0x38
    ::std::uint8_t _pad_0x3C[0x4];
    ::RPG::Client::TextID m_RankName_k_u_BackingField; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDDB8E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELBATTLEPAGEVIEWMODEL_TEAMVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELBATTLEPAGEVIEWMODEL_TEAMVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PlayerName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlayerName { static constexpr ::std::uintptr_t rva = 0xDDB8DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlayerName"; using Fn = Fn_get_PlayerName; };
    ::System::String* get_PlayerName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELBATTLEPAGEVIEWMODEL_TEAMVIEWMODEL_GET_PLAYERNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELBATTLEPAGEVIEWMODEL_TEAMVIEWMODEL_GET_PLAYERNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PlayerName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_PlayerName { static constexpr ::std::uintptr_t rva = 0xDDB8DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PlayerName"; using Fn = Fn_set_PlayerName; };
    ::System::Void set_PlayerName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELBATTLEPAGEVIEWMODEL_TEAMVIEWMODEL_SET_PLAYERNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELBATTLEPAGEVIEWMODEL_TEAMVIEWMODEL_SET_PLAYERNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PlayerIcon = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlayerIcon { static constexpr ::std::uintptr_t rva = 0xDDB8DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlayerIcon"; using Fn = Fn_get_PlayerIcon; };
    ::System::String* get_PlayerIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELBATTLEPAGEVIEWMODEL_TEAMVIEWMODEL_GET_PLAYERICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELBATTLEPAGEVIEWMODEL_TEAMVIEWMODEL_GET_PLAYERICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PlayerIcon = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_PlayerIcon { static constexpr ::std::uintptr_t rva = 0xDDB8DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PlayerIcon"; using Fn = Fn_set_PlayerIcon; };
    ::System::Void set_PlayerIcon(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELBATTLEPAGEVIEWMODEL_TEAMVIEWMODEL_SET_PLAYERICON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELBATTLEPAGEVIEWMODEL_TEAMVIEWMODEL_SET_PLAYERICON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RankLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RankLevel { static constexpr ::std::uintptr_t rva = 0xDDB8DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RankLevel"; using Fn = Fn_get_RankLevel; };
    ::System::UInt32 get_RankLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELBATTLEPAGEVIEWMODEL_TEAMVIEWMODEL_GET_RANKLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELBATTLEPAGEVIEWMODEL_TEAMVIEWMODEL_GET_RANKLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RankLevel = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_RankLevel { static constexpr ::std::uintptr_t rva = 0xDDB8DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RankLevel"; using Fn = Fn_set_RankLevel; };
    ::System::Void set_RankLevel(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELBATTLEPAGEVIEWMODEL_TEAMVIEWMODEL_SET_RANKLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELBATTLEPAGEVIEWMODEL_TEAMVIEWMODEL_SET_RANKLEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RankName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_RankName { static constexpr ::std::uintptr_t rva = 0xDDB8E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RankName"; using Fn = Fn_get_RankName; };
    ::RPG::Client::TextID get_RankName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELBATTLEPAGEVIEWMODEL_TEAMVIEWMODEL_GET_RANKNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELBATTLEPAGEVIEWMODEL_TEAMVIEWMODEL_GET_RANKNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RankName = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_RankName { static constexpr ::std::uintptr_t rva = 0xDDB8E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RankName"; using Fn = Fn_set_RankName; };
    ::System::Void set_RankName(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELBATTLEPAGEVIEWMODEL_TEAMVIEWMODEL_SET_RANKNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELBATTLEPAGEVIEWMODEL_TEAMVIEWMODEL_SET_RANKNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RankIcon = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RankIcon { static constexpr ::std::uintptr_t rva = 0xDDB8E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RankIcon"; using Fn = Fn_get_RankIcon; };
    ::System::String* get_RankIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELBATTLEPAGEVIEWMODEL_TEAMVIEWMODEL_GET_RANKICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELBATTLEPAGEVIEWMODEL_TEAMVIEWMODEL_GET_RANKICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RankIcon = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_RankIcon { static constexpr ::std::uintptr_t rva = 0xDDB8E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RankIcon"; using Fn = Fn_set_RankIcon; };
    ::System::Void set_RankIcon(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELBATTLEPAGEVIEWMODEL_TEAMVIEWMODEL_SET_RANKICON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELBATTLEPAGEVIEWMODEL_TEAMVIEWMODEL_SET_RANKICON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MasterData = ::RPG::Client::ChimeraDuelMasterData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MasterData { static constexpr ::std::uintptr_t rva = 0xDDB8E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MasterData"; using Fn = Fn_get_MasterData; };
    ::RPG::Client::ChimeraDuelMasterData* get_MasterData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELBATTLEPAGEVIEWMODEL_TEAMVIEWMODEL_GET_MASTERDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChimeraDuelMasterData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELBATTLEPAGEVIEWMODEL_TEAMVIEWMODEL_GET_MASTERDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MasterData = ::System::Void (*)(void*, ::RPG::Client::ChimeraDuelMasterData*, const ::MethodInfo*);
    struct Hook_set_MasterData { static constexpr ::std::uintptr_t rva = 0xDDB8E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MasterData"; using Fn = Fn_set_MasterData; };
    ::System::Void set_MasterData(::RPG::Client::ChimeraDuelMasterData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELBATTLEPAGEVIEWMODEL_TEAMVIEWMODEL_SET_MASTERDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChimeraDuelMasterData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELBATTLEPAGEVIEWMODEL_TEAMVIEWMODEL_SET_MASTERDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Chimeras = ::Il2CppList<::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Chimeras { static constexpr ::std::uintptr_t rva = 0xDDB8E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Chimeras"; using Fn = Fn_get_Chimeras; };
    ::Il2CppList<::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache*>* get_Chimeras(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELBATTLEPAGEVIEWMODEL_TEAMVIEWMODEL_GET_CHIMERAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELBATTLEPAGEVIEWMODEL_TEAMVIEWMODEL_GET_CHIMERAS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Chimeras = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache*>*, const ::MethodInfo*);
    struct Hook_set_Chimeras { static constexpr ::std::uintptr_t rva = 0xDDB8E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Chimeras"; using Fn = Fn_set_Chimeras; };
    ::System::Void set_Chimeras(::Il2CppList<::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELBATTLEPAGEVIEWMODEL_TEAMVIEWMODEL_SET_CHIMERAS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELBATTLEPAGEVIEWMODEL_TEAMVIEWMODEL_SET_CHIMERAS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ChimeraDuelBattlePageViewModel__TeamViewModel* (*)(::RPG::Client::ChimeraDuelGameSessionBattleTeam*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDDB71C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ChimeraDuelBattlePageViewModel__TeamViewModel* Create(::RPG::Client::ChimeraDuelGameSessionBattleTeam* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELBATTLEPAGEVIEWMODEL_TEAMVIEWMODEL_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChimeraDuelBattlePageViewModel__TeamViewModel* (*)(::RPG::Client::ChimeraDuelGameSessionBattleTeam*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELBATTLEPAGEVIEWMODEL_TEAMVIEWMODEL_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateForMaster = ::RPG::Client::ChimeraDuelBattlePageViewModel__TeamViewModel* (*)(::System::UInt32, ::System::UInt32, ::Il2CppList<::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache*>*, const ::MethodInfo*);
    struct Hook_CreateForMaster { static constexpr ::std::uintptr_t rva = 0xDDB8500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateForMaster"; using Fn = Fn_CreateForMaster; };
    static ::RPG::Client::ChimeraDuelBattlePageViewModel__TeamViewModel* CreateForMaster(::System::UInt32 a1, ::System::UInt32 a2, ::Il2CppList<::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELBATTLEPAGEVIEWMODEL_TEAMVIEWMODEL_CREATEFORMASTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChimeraDuelBattlePageViewModel__TeamViewModel* (*)(::System::UInt32, ::System::UInt32, ::Il2CppList<::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELBATTLEPAGEVIEWMODEL_TEAMVIEWMODEL_CREATEFORMASTER_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelBattlePageViewModel__TeamViewModel) == 0x50, "ChimeraDuelBattlePageViewModel__TeamViewModel size mismatch");
static_assert(offsetof(ChimeraDuelBattlePageViewModel__TeamViewModel, m_Chimeras_k_u_BackingField) == 0x10, "ChimeraDuelBattlePageViewModel__TeamViewModel.m_Chimeras_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraDuelBattlePageViewModel__TeamViewModel, m_RankIcon_k_u_BackingField) == 0x18, "ChimeraDuelBattlePageViewModel__TeamViewModel.m_RankIcon_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraDuelBattlePageViewModel__TeamViewModel, m_MasterData_k_u_BackingField) == 0x20, "ChimeraDuelBattlePageViewModel__TeamViewModel.m_MasterData_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraDuelBattlePageViewModel__TeamViewModel, m_PlayerName_k_u_BackingField) == 0x28, "ChimeraDuelBattlePageViewModel__TeamViewModel.m_PlayerName_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraDuelBattlePageViewModel__TeamViewModel, m_PlayerIcon_k_u_BackingField) == 0x30, "ChimeraDuelBattlePageViewModel__TeamViewModel.m_PlayerIcon_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraDuelBattlePageViewModel__TeamViewModel, m_RankLevel_k_u_BackingField) == 0x38, "ChimeraDuelBattlePageViewModel__TeamViewModel.m_RankLevel_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraDuelBattlePageViewModel__TeamViewModel, m_RankName_k_u_BackingField) == 0x40, "ChimeraDuelBattlePageViewModel__TeamViewModel.m_RankName_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
