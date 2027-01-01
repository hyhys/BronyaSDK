#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pe/PetMarbleLevelMode.h"

#define RPG_CLIENT_PETMARBLEBATTLERESULT_CTOR_OFFSET UNITYSDK_OFFSET(0xEEF8E80)
#define RPG_CLIENT_PETMARBLEBATTLERESULT_GET_MATCHCONTEXT_OFFSET UNITYSDK_OFFSET(0xEEF8B10)
#define RPG_CLIENT_PETMARBLEBATTLERESULT_GET_GAMEMODE_OFFSET UNITYSDK_OFFSET(0xEEF8BB0)
#define RPG_CLIENT_PETMARBLEBATTLERESULT_GET_CURSTARCOUNT_OFFSET UNITYSDK_OFFSET(0xEEF8C00)
#define RPG_CLIENT_PETMARBLEBATTLERESULT_GET_MAXSTARCOUNT_OFFSET UNITYSDK_OFFSET(0xEEF8E20)
#define RPG_CLIENT_PETMARBLEBATTLERESULT_GET_LEVELMODEDATA_OFFSET UNITYSDK_OFFSET(0xEEF8C80)

namespace RPG::Client {
namespace offsets {
struct PetMarbleBattleResult_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68942u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SealStats = 0x10u;
    static constexpr ::std::size_t kField_CoopPlayer = 0x18u;
    static constexpr ::std::size_t kField_SelfPlayer = 0x20u;
    static constexpr ::std::size_t kField_AddFriendData = 0x28u;
    static constexpr ::std::size_t kField_IsWin = 0x30u;
    static constexpr ::std::size_t kField_LastStarCount = 0x34u;
    static constexpr ::std::size_t kField_LevelMode = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEEF8E80u;
    static constexpr ::std::uintptr_t kRva_get_MatchContext = 0xEEF8B10u;
    static constexpr ::std::uintptr_t kRva_get_GameMode = 0xEEF8BB0u;
    static constexpr ::std::uintptr_t kRva_get_CurStarCount = 0xEEF8C00u;
    static constexpr ::std::uintptr_t kRva_get_MaxStarCount = 0xEEF8E20u;
    static constexpr ::std::uintptr_t kRva_get_u_LevelModeData = 0xEEF8C80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PetMarbleBattleResult_TypeDefinitionIndex = 68942u;
#pragma pack(push, 1)
class PetMarbleBattleResult : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::PetMarbleSealBattleStat*>* SealStats; // 0x10
    ::RPG::Client::PetMarble::PetMarblePlayer* CoopPlayer; // 0x18
    ::RPG::Client::PetMarble::PetMarblePlayer* SelfPlayer; // 0x20
    ::RPG::Client::AddFriendData* AddFriendData; // 0x28
    ::System::Boolean IsWin; // 0x30
    ::std::uint8_t _pad_0x31[0x3];
    ::System::UInt32 LastStarCount; // 0x34
    ::RPG::GameCore::PetMarbleLevelMode LevelMode; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEEF8E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLEBATTLERESULT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLEBATTLERESULT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MatchContext = ::RPG::Client::ActivityMarble::MarbleMatchContext* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MatchContext { static constexpr ::std::uintptr_t rva = 0xEEF8B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MatchContext"; using Fn = Fn_get_MatchContext; };
    ::RPG::Client::ActivityMarble::MarbleMatchContext* get_MatchContext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLEBATTLERESULT_GET_MATCHCONTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityMarble::MarbleMatchContext* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLEBATTLERESULT_GET_MATCHCONTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GameMode = ::FJPMJPEKLJL (*)(void*, const ::MethodInfo*);
    struct Hook_get_GameMode { static constexpr ::std::uintptr_t rva = 0xEEF8BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GameMode"; using Fn = Fn_get_GameMode; };
    ::FJPMJPEKLJL get_GameMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLEBATTLERESULT_GET_GAMEMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::FJPMJPEKLJL (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLEBATTLERESULT_GET_GAMEMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurStarCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurStarCount { static constexpr ::std::uintptr_t rva = 0xEEF8C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurStarCount"; using Fn = Fn_get_CurStarCount; };
    ::System::UInt32 get_CurStarCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLEBATTLERESULT_GET_CURSTARCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLEBATTLERESULT_GET_CURSTARCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MaxStarCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxStarCount { static constexpr ::std::uintptr_t rva = 0xEEF8E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxStarCount"; using Fn = Fn_get_MaxStarCount; };
    ::System::UInt32 get_MaxStarCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLEBATTLERESULT_GET_MAXSTARCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLEBATTLERESULT_GET_MAXSTARCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_LevelModeData = ::RPG::Client::PetMarble::Level::IPetMarbleLevelMode* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_LevelModeData { static constexpr ::std::uintptr_t rva = 0xEEF8C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__LevelModeData"; using Fn = Fn_get_u_LevelModeData; };
    ::RPG::Client::PetMarble::Level::IPetMarbleLevelMode* get_u_LevelModeData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLEBATTLERESULT_GET_LEVELMODEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PetMarble::Level::IPetMarbleLevelMode* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLEBATTLERESULT_GET_LEVELMODEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PetMarbleBattleResult) == 0x40, "PetMarbleBattleResult size mismatch");
static_assert(offsetof(PetMarbleBattleResult, SealStats) == 0x10, "PetMarbleBattleResult.SealStats offset mismatch");
static_assert(offsetof(PetMarbleBattleResult, CoopPlayer) == 0x18, "PetMarbleBattleResult.CoopPlayer offset mismatch");
static_assert(offsetof(PetMarbleBattleResult, SelfPlayer) == 0x20, "PetMarbleBattleResult.SelfPlayer offset mismatch");
static_assert(offsetof(PetMarbleBattleResult, AddFriendData) == 0x28, "PetMarbleBattleResult.AddFriendData offset mismatch");
static_assert(offsetof(PetMarbleBattleResult, IsWin) == 0x30, "PetMarbleBattleResult.IsWin offset mismatch");
static_assert(offsetof(PetMarbleBattleResult, LastStarCount) == 0x34, "PetMarbleBattleResult.LastStarCount offset mismatch");
static_assert(offsetof(PetMarbleBattleResult, LevelMode) == 0x38, "PetMarbleBattleResult.LevelMode offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
