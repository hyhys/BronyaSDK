#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseViewModel.h"

#define RPG_CLIENT_PIXAIR_PIXAIRENTERBATTLELOADINGVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xEF46670)
#define RPG_CLIENT_PIXAIR_PIXAIRENTERBATTLELOADINGVIEWMODEL_CREATE_OFFSET UNITYSDK_OFFSET(0xEF465B0)
#define RPG_CLIENT_PIXAIR_PIXAIRENTERBATTLELOADINGVIEWMODEL_GET_PLAYERNAME_OFFSET UNITYSDK_OFFSET(0xEF466A0)
#define RPG_CLIENT_PIXAIR_PIXAIRENTERBATTLELOADINGVIEWMODEL_GET_ENEMYNAME_OFFSET UNITYSDK_OFFSET(0xEF46710)
#define RPG_CLIENT_PIXAIR_PIXAIRENTERBATTLELOADINGVIEWMODEL_GET_ENEMYHEADICONPATH_OFFSET UNITYSDK_OFFSET(0xEF467F0)
#define RPG_CLIENT_PIXAIR_PIXAIRENTERBATTLELOADINGVIEWMODEL_GET_PLAYERTALKCONTENT_OFFSET UNITYSDK_OFFSET(0xEF46880)
#define RPG_CLIENT_PIXAIR_PIXAIRENTERBATTLELOADINGVIEWMODEL_GET_ENEMYTALKCONTENT_OFFSET UNITYSDK_OFFSET(0xEF46910)
#define RPG_CLIENT_PIXAIR_PIXAIRENTERBATTLELOADINGVIEWMODEL_GET_AREAID_OFFSET UNITYSDK_OFFSET(0xEF469A0)
#define RPG_CLIENT_PIXAIR_PIXAIRENTERBATTLELOADINGVIEWMODEL_GET_ENEMYROUNDINFODATA_OFFSET UNITYSDK_OFFSET(0xEF467A0)

namespace RPG::Client::PixAir {
namespace offsets {
struct PixAirEnterBattleLoadingViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83949u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BattleService = 0x20u;
    static constexpr ::std::size_t kField_PlayerIconPath = 0x28u;
    static constexpr ::std::size_t kField_m_PlayerInfoData = 0x30u;
    static constexpr ::std::size_t kField_m_GameBattleRoundInfo = 0x38u;
    static constexpr ::std::size_t kField_m_GameStageInfo = 0x40u;
    static constexpr ::std::size_t kField_MinWaitTime = 0x48u;
    static constexpr ::std::size_t kField_IsWaitEnterBattle = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEF46670u;
    static constexpr ::std::uintptr_t kRva_Create = 0xEF465B0u;
    static constexpr ::std::uintptr_t kRva_get_PlayerName = 0xEF466A0u;
    static constexpr ::std::uintptr_t kRva_get_EnemyName = 0xEF46710u;
    static constexpr ::std::uintptr_t kRva_get_EnemyHeadIconPath = 0xEF467F0u;
    static constexpr ::std::uintptr_t kRva_get_PlayerTalkContent = 0xEF46880u;
    static constexpr ::std::uintptr_t kRva_get_EnemyTalkContent = 0xEF46910u;
    static constexpr ::std::uintptr_t kRva_get_AreaID = 0xEF469A0u;
    static constexpr ::std::uintptr_t kRva_get_u_EnemyRoundInfoData = 0xEF467A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PixAirEnterBattleLoadingViewModel_TypeDefinitionIndex = 83949u;
#pragma pack(push, 1)
class PixAirEnterBattleLoadingViewModel : public ::Sofa::BaseViewModel {
public:
    ::LCMFAFCLDOA* m_BattleService; // 0x20
    ::System::String* PlayerIconPath; // 0x28
    ::RPG::Client::PlayerData* m_PlayerInfoData; // 0x30
    ::HGIPADIDNFL* m_GameBattleRoundInfo; // 0x38
    ::HGJKHDLOGEP* m_GameStageInfo; // 0x40
    ::System::Single MinWaitTime; // 0x48
    ::System::Boolean IsWaitEnterBattle; // 0x4C
    ::std::uint8_t _tail_pad_0x4D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEF46670u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRENTERBATTLELOADINGVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRENTERBATTLELOADINGVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::PixAir::PixAirEnterBattleLoadingViewModel* (*)(::RPG::Client::PlayerData*, ::HGIPADIDNFL*, ::HGJKHDLOGEP*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xEF465B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::PixAir::PixAirEnterBattleLoadingViewModel* Create(::RPG::Client::PlayerData* a1, ::HGIPADIDNFL* a2, ::HGJKHDLOGEP* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRENTERBATTLELOADINGVIEWMODEL_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PixAir::PixAirEnterBattleLoadingViewModel* (*)(::RPG::Client::PlayerData*, ::HGIPADIDNFL*, ::HGJKHDLOGEP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRENTERBATTLELOADINGVIEWMODEL_CREATE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_get_PlayerName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlayerName { static constexpr ::std::uintptr_t rva = 0xEF466A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlayerName"; using Fn = Fn_get_PlayerName; };
    ::System::String* get_PlayerName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRENTERBATTLELOADINGVIEWMODEL_GET_PLAYERNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRENTERBATTLELOADINGVIEWMODEL_GET_PLAYERNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EnemyName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnemyName { static constexpr ::std::uintptr_t rva = 0xEF46710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnemyName"; using Fn = Fn_get_EnemyName; };
    ::System::String* get_EnemyName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRENTERBATTLELOADINGVIEWMODEL_GET_ENEMYNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRENTERBATTLELOADINGVIEWMODEL_GET_ENEMYNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EnemyHeadIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnemyHeadIconPath { static constexpr ::std::uintptr_t rva = 0xEF467F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnemyHeadIconPath"; using Fn = Fn_get_EnemyHeadIconPath; };
    ::System::String* get_EnemyHeadIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRENTERBATTLELOADINGVIEWMODEL_GET_ENEMYHEADICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRENTERBATTLELOADINGVIEWMODEL_GET_ENEMYHEADICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PlayerTalkContent = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlayerTalkContent { static constexpr ::std::uintptr_t rva = 0xEF46880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlayerTalkContent"; using Fn = Fn_get_PlayerTalkContent; };
    ::System::String* get_PlayerTalkContent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRENTERBATTLELOADINGVIEWMODEL_GET_PLAYERTALKCONTENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRENTERBATTLELOADINGVIEWMODEL_GET_PLAYERTALKCONTENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EnemyTalkContent = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnemyTalkContent { static constexpr ::std::uintptr_t rva = 0xEF46910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnemyTalkContent"; using Fn = Fn_get_EnemyTalkContent; };
    ::System::String* get_EnemyTalkContent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRENTERBATTLELOADINGVIEWMODEL_GET_ENEMYTALKCONTENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRENTERBATTLELOADINGVIEWMODEL_GET_ENEMYTALKCONTENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AreaID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AreaID { static constexpr ::std::uintptr_t rva = 0xEF469A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AreaID"; using Fn = Fn_get_AreaID; };
    ::System::UInt32 get_AreaID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRENTERBATTLELOADINGVIEWMODEL_GET_AREAID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRENTERBATTLELOADINGVIEWMODEL_GET_AREAID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_EnemyRoundInfoData = ::AKBKLEFNIOG* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_EnemyRoundInfoData { static constexpr ::std::uintptr_t rva = 0xEF467A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__EnemyRoundInfoData"; using Fn = Fn_get_u_EnemyRoundInfoData; };
    ::AKBKLEFNIOG* get_u_EnemyRoundInfoData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRENTERBATTLELOADINGVIEWMODEL_GET_ENEMYROUNDINFODATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AKBKLEFNIOG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRENTERBATTLELOADINGVIEWMODEL_GET_ENEMYROUNDINFODATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PixAirEnterBattleLoadingViewModel) == 0x50, "PixAirEnterBattleLoadingViewModel size mismatch");
static_assert(offsetof(PixAirEnterBattleLoadingViewModel, m_BattleService) == 0x20, "PixAirEnterBattleLoadingViewModel.m_BattleService offset mismatch");
static_assert(offsetof(PixAirEnterBattleLoadingViewModel, PlayerIconPath) == 0x28, "PixAirEnterBattleLoadingViewModel.PlayerIconPath offset mismatch");
static_assert(offsetof(PixAirEnterBattleLoadingViewModel, m_PlayerInfoData) == 0x30, "PixAirEnterBattleLoadingViewModel.m_PlayerInfoData offset mismatch");
static_assert(offsetof(PixAirEnterBattleLoadingViewModel, m_GameBattleRoundInfo) == 0x38, "PixAirEnterBattleLoadingViewModel.m_GameBattleRoundInfo offset mismatch");
static_assert(offsetof(PixAirEnterBattleLoadingViewModel, m_GameStageInfo) == 0x40, "PixAirEnterBattleLoadingViewModel.m_GameStageInfo offset mismatch");
static_assert(offsetof(PixAirEnterBattleLoadingViewModel, MinWaitTime) == 0x48, "PixAirEnterBattleLoadingViewModel.MinWaitTime offset mismatch");
static_assert(offsetof(PixAirEnterBattleLoadingViewModel, IsWaitEnterBattle) == 0x4C, "PixAirEnterBattleLoadingViewModel.IsWaitEnterBattle offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::PixAir
