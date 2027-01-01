#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/id/IdleLiveTeamSlotLevelUpRewardType.h"

#define RPG_GAMECORE_IDLELIVEAVATARUPGRADEREWARDROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F865790)
#define RPG_GAMECORE_IDLELIVEAVATARUPGRADEREWARDROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F865650)

namespace RPG::GameCore {
namespace offsets {
struct IdleLiveAvatarUpgradeRewardRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12138u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Type = 0x10u;
    static constexpr ::std::size_t kField_Level = 0x14u;
    static constexpr ::std::size_t kField_RewardID = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F865790u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F865650u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IdleLiveAvatarUpgradeRewardRow_TypeDefinitionIndex = 12138u;
#pragma pack(push, 1)
class IdleLiveAvatarUpgradeRewardRow : public ::Il2CppObject {
public:
    ::RPG::GameCore::IdleLiveTeamSlotLevelUpRewardType Type; // 0x10
    ::System::UInt32 Level; // 0x14
    ::System::UInt32 RewardID; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F865790u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_IDLELIVEAVATARUPGRADEREWARDROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_IDLELIVEAVATARUPGRADEREWARDROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::IdleLiveAvatarUpgradeRewardRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F865650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::IdleLiveAvatarUpgradeRewardRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_IDLELIVEAVATARUPGRADEREWARDROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::IdleLiveAvatarUpgradeRewardRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_IDLELIVEAVATARUPGRADEREWARDROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IdleLiveAvatarUpgradeRewardRow) == 0x20, "IdleLiveAvatarUpgradeRewardRow size mismatch");
static_assert(offsetof(IdleLiveAvatarUpgradeRewardRow, Type) == 0x10, "IdleLiveAvatarUpgradeRewardRow.Type offset mismatch");
static_assert(offsetof(IdleLiveAvatarUpgradeRewardRow, Level) == 0x14, "IdleLiveAvatarUpgradeRewardRow.Level offset mismatch");
static_assert(offsetof(IdleLiveAvatarUpgradeRewardRow, RewardID) == 0x18, "IdleLiveAvatarUpgradeRewardRow.RewardID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
