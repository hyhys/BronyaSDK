#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_PLAYERLEVELROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9F9590)
#define RPG_GAMECORE_PLAYERLEVELROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F9F8F20)

namespace RPG::GameCore {
namespace offsets {
struct PlayerLevelRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15021u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RewardStamina = 0x10u;
    static constexpr ::std::size_t kField_PlayerExp = 0x14u;
    static constexpr ::std::size_t kField_Level = 0x18u;
    static constexpr ::std::size_t kField_LevelRewardID = 0x1Cu;
    static constexpr ::std::size_t kField_StaminaLimit = 0x20u;
    static constexpr ::std::size_t kField_RewardID = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9F9590u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F9F8F20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlayerLevelRow_TypeDefinitionIndex = 15021u;
#pragma pack(push, 1)
class PlayerLevelRow : public ::Il2CppObject {
public:
    ::System::UInt32 RewardStamina; // 0x10
    ::System::UInt32 PlayerExp; // 0x14
    ::System::UInt32 Level; // 0x18
    ::System::UInt32 LevelRewardID; // 0x1C
    ::System::UInt32 StaminaLimit; // 0x20
    ::System::UInt32 RewardID; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9F9590u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYERLEVELROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYERLEVELROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlayerLevelRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F9F8F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::PlayerLevelRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYERLEVELROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlayerLevelRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYERLEVELROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlayerLevelRow) == 0x28, "PlayerLevelRow size mismatch");
static_assert(offsetof(PlayerLevelRow, RewardStamina) == 0x10, "PlayerLevelRow.RewardStamina offset mismatch");
static_assert(offsetof(PlayerLevelRow, PlayerExp) == 0x14, "PlayerLevelRow.PlayerExp offset mismatch");
static_assert(offsetof(PlayerLevelRow, Level) == 0x18, "PlayerLevelRow.Level offset mismatch");
static_assert(offsetof(PlayerLevelRow, LevelRewardID) == 0x1C, "PlayerLevelRow.LevelRewardID offset mismatch");
static_assert(offsetof(PlayerLevelRow, StaminaLimit) == 0x20, "PlayerLevelRow.StaminaLimit offset mismatch");
static_assert(offsetof(PlayerLevelRow, RewardID) == 0x24, "PlayerLevelRow.RewardID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
