#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseViewModel.h"

#define RPG_CLIENT_PIXAIR_PIXAIRENTERBATTLEVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xEF47560)
#define RPG_CLIENT_PIXAIR_PIXAIRENTERBATTLEVIEWMODEL_CREATE_OFFSET UNITYSDK_OFFSET(0xEF47490)
#define RPG_CLIENT_PIXAIR_PIXAIRENTERBATTLEVIEWMODEL_INIT_OFFSET UNITYSDK_OFFSET(0xEF47580)
#define RPG_CLIENT_PIXAIR_PIXAIRENTERBATTLEVIEWMODEL_GET_PLAYERNAME_OFFSET UNITYSDK_OFFSET(0xEF47750)
#define RPG_CLIENT_PIXAIR_PIXAIRENTERBATTLEVIEWMODEL_GET_ENEMYNAME_OFFSET UNITYSDK_OFFSET(0xEF477C0)
#define RPG_CLIENT_PIXAIR_PIXAIRENTERBATTLEVIEWMODEL_GET_ENEMYHEADICONPATH_OFFSET UNITYSDK_OFFSET(0xEF478A0)
#define RPG_CLIENT_PIXAIR_PIXAIRENTERBATTLEVIEWMODEL_GET_AREAID_OFFSET UNITYSDK_OFFSET(0xEF47930)
#define RPG_CLIENT_PIXAIR_PIXAIRENTERBATTLEVIEWMODEL_GET_REWARDITEMVIEWMODEL1_OFFSET UNITYSDK_OFFSET(0xEF47980)
#define RPG_CLIENT_PIXAIR_PIXAIRENTERBATTLEVIEWMODEL_SET_REWARDITEMVIEWMODEL1_OFFSET UNITYSDK_OFFSET(0xEF47990)
#define RPG_CLIENT_PIXAIR_PIXAIRENTERBATTLEVIEWMODEL_GET_REWARDITEMVIEWMODEL2_OFFSET UNITYSDK_OFFSET(0xEF479A0)
#define RPG_CLIENT_PIXAIR_PIXAIRENTERBATTLEVIEWMODEL_SET_REWARDITEMVIEWMODEL2_OFFSET UNITYSDK_OFFSET(0xEF479B0)
#define RPG_CLIENT_PIXAIR_PIXAIRENTERBATTLEVIEWMODEL_GET_ENEMYROUNDINFODATA_OFFSET UNITYSDK_OFFSET(0xEF47850)

namespace RPG::Client::PixAir {
namespace offsets {
struct PixAirEnterBattleViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83951u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RewardItemViewModel2_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_PlayerIconPath = 0x28u;
    static constexpr ::std::size_t kField_m_RewardItemViewModel1_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_GameStageInfo = 0x38u;
    static constexpr ::std::size_t kField_GameBattleRoundInfo = 0x40u;
    static constexpr ::std::size_t kField_PlayerInfoData = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEF47560u;
    static constexpr ::std::uintptr_t kRva_Create = 0xEF47490u;
    static constexpr ::std::uintptr_t kRva_m_Init = 0xEF47580u;
    static constexpr ::std::uintptr_t kRva_get_PlayerName = 0xEF47750u;
    static constexpr ::std::uintptr_t kRva_get_EnemyName = 0xEF477C0u;
    static constexpr ::std::uintptr_t kRva_get_EnemyHeadIconPath = 0xEF478A0u;
    static constexpr ::std::uintptr_t kRva_get_AreaID = 0xEF47930u;
    static constexpr ::std::uintptr_t kRva_get_RewardItemViewModel1 = 0xEF47980u;
    static constexpr ::std::uintptr_t kRva_set_RewardItemViewModel1 = 0xEF47990u;
    static constexpr ::std::uintptr_t kRva_get_RewardItemViewModel2 = 0xEF479A0u;
    static constexpr ::std::uintptr_t kRva_set_RewardItemViewModel2 = 0xEF479B0u;
    static constexpr ::std::uintptr_t kRva_get_EnemyRoundInfoData = 0xEF47850u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PixAirEnterBattleViewModel_TypeDefinitionIndex = 83951u;
#pragma pack(push, 1)
class PixAirEnterBattleViewModel : public ::Sofa::BaseViewModel {
public:
    ::PJODNGFAAOK* m_RewardItemViewModel2_k_u_BackingField; // 0x20
    ::System::String* PlayerIconPath; // 0x28
    ::PJODNGFAAOK* m_RewardItemViewModel1_k_u_BackingField; // 0x30
    ::HGJKHDLOGEP* GameStageInfo; // 0x38
    ::HGIPADIDNFL* GameBattleRoundInfo; // 0x40
    ::RPG::Client::PlayerData* PlayerInfoData; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEF47560u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRENTERBATTLEVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRENTERBATTLEVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::PixAir::PixAirEnterBattleViewModel* (*)(::RPG::Client::PlayerData*, ::HGIPADIDNFL*, ::HGJKHDLOGEP*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xEF47490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::PixAir::PixAirEnterBattleViewModel* Create(::RPG::Client::PlayerData* a1, ::HGIPADIDNFL* a2, ::HGJKHDLOGEP* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRENTERBATTLEVIEWMODEL_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PixAir::PixAirEnterBattleViewModel* (*)(::RPG::Client::PlayerData*, ::HGIPADIDNFL*, ::HGJKHDLOGEP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRENTERBATTLEVIEWMODEL_CREATE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_m_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Init { static constexpr ::std::uintptr_t rva = 0xEF47580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Init"; using Fn = Fn_m_Init; };
    ::System::Void m_Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRENTERBATTLEVIEWMODEL_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRENTERBATTLEVIEWMODEL_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PlayerName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlayerName { static constexpr ::std::uintptr_t rva = 0xEF47750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlayerName"; using Fn = Fn_get_PlayerName; };
    ::System::String* get_PlayerName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRENTERBATTLEVIEWMODEL_GET_PLAYERNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRENTERBATTLEVIEWMODEL_GET_PLAYERNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EnemyName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnemyName { static constexpr ::std::uintptr_t rva = 0xEF477C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnemyName"; using Fn = Fn_get_EnemyName; };
    ::System::String* get_EnemyName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRENTERBATTLEVIEWMODEL_GET_ENEMYNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRENTERBATTLEVIEWMODEL_GET_ENEMYNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EnemyHeadIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnemyHeadIconPath { static constexpr ::std::uintptr_t rva = 0xEF478A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnemyHeadIconPath"; using Fn = Fn_get_EnemyHeadIconPath; };
    ::System::String* get_EnemyHeadIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRENTERBATTLEVIEWMODEL_GET_ENEMYHEADICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRENTERBATTLEVIEWMODEL_GET_ENEMYHEADICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AreaID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AreaID { static constexpr ::std::uintptr_t rva = 0xEF47930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AreaID"; using Fn = Fn_get_AreaID; };
    ::System::UInt32 get_AreaID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRENTERBATTLEVIEWMODEL_GET_AREAID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRENTERBATTLEVIEWMODEL_GET_AREAID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RewardItemViewModel1 = ::PJODNGFAAOK* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RewardItemViewModel1 { static constexpr ::std::uintptr_t rva = 0xEF47980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RewardItemViewModel1"; using Fn = Fn_get_RewardItemViewModel1; };
    ::PJODNGFAAOK* get_RewardItemViewModel1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRENTERBATTLEVIEWMODEL_GET_REWARDITEMVIEWMODEL1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PJODNGFAAOK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRENTERBATTLEVIEWMODEL_GET_REWARDITEMVIEWMODEL1_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RewardItemViewModel1 = ::System::Void (*)(void*, ::PJODNGFAAOK*, const ::MethodInfo*);
    struct Hook_set_RewardItemViewModel1 { static constexpr ::std::uintptr_t rva = 0xEF47990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RewardItemViewModel1"; using Fn = Fn_set_RewardItemViewModel1; };
    ::System::Void set_RewardItemViewModel1(::PJODNGFAAOK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRENTERBATTLEVIEWMODEL_SET_REWARDITEMVIEWMODEL1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PJODNGFAAOK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRENTERBATTLEVIEWMODEL_SET_REWARDITEMVIEWMODEL1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RewardItemViewModel2 = ::PJODNGFAAOK* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RewardItemViewModel2 { static constexpr ::std::uintptr_t rva = 0xEF479A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RewardItemViewModel2"; using Fn = Fn_get_RewardItemViewModel2; };
    ::PJODNGFAAOK* get_RewardItemViewModel2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRENTERBATTLEVIEWMODEL_GET_REWARDITEMVIEWMODEL2_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PJODNGFAAOK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRENTERBATTLEVIEWMODEL_GET_REWARDITEMVIEWMODEL2_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RewardItemViewModel2 = ::System::Void (*)(void*, ::PJODNGFAAOK*, const ::MethodInfo*);
    struct Hook_set_RewardItemViewModel2 { static constexpr ::std::uintptr_t rva = 0xEF479B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RewardItemViewModel2"; using Fn = Fn_set_RewardItemViewModel2; };
    ::System::Void set_RewardItemViewModel2(::PJODNGFAAOK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRENTERBATTLEVIEWMODEL_SET_REWARDITEMVIEWMODEL2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PJODNGFAAOK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRENTERBATTLEVIEWMODEL_SET_REWARDITEMVIEWMODEL2_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EnemyRoundInfoData = ::AKBKLEFNIOG* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnemyRoundInfoData { static constexpr ::std::uintptr_t rva = 0xEF47850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnemyRoundInfoData"; using Fn = Fn_get_EnemyRoundInfoData; };
    ::AKBKLEFNIOG* get_EnemyRoundInfoData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRENTERBATTLEVIEWMODEL_GET_ENEMYROUNDINFODATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AKBKLEFNIOG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRENTERBATTLEVIEWMODEL_GET_ENEMYROUNDINFODATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PixAirEnterBattleViewModel) == 0x50, "PixAirEnterBattleViewModel size mismatch");
static_assert(offsetof(PixAirEnterBattleViewModel, m_RewardItemViewModel2_k_u_BackingField) == 0x20, "PixAirEnterBattleViewModel.m_RewardItemViewModel2_k_u_BackingField offset mismatch");
static_assert(offsetof(PixAirEnterBattleViewModel, PlayerIconPath) == 0x28, "PixAirEnterBattleViewModel.PlayerIconPath offset mismatch");
static_assert(offsetof(PixAirEnterBattleViewModel, m_RewardItemViewModel1_k_u_BackingField) == 0x30, "PixAirEnterBattleViewModel.m_RewardItemViewModel1_k_u_BackingField offset mismatch");
static_assert(offsetof(PixAirEnterBattleViewModel, GameStageInfo) == 0x38, "PixAirEnterBattleViewModel.GameStageInfo offset mismatch");
static_assert(offsetof(PixAirEnterBattleViewModel, GameBattleRoundInfo) == 0x40, "PixAirEnterBattleViewModel.GameBattleRoundInfo offset mismatch");
static_assert(offsetof(PixAirEnterBattleViewModel, PlayerInfoData) == 0x48, "PixAirEnterBattleViewModel.PlayerInfoData offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::PixAir
