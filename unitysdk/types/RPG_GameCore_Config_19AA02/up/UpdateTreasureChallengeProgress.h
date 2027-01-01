#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_UPDATETREASURECHALLENGEPROGRESS_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD35680)
#define RPG_GAMECORE_UPDATETREASURECHALLENGEPROGRESS_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FD35650)
#define RPG_GAMECORE_UPDATETREASURECHALLENGEPROGRESS_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FD35690)

namespace RPG::GameCore {
namespace offsets {
struct UpdateTreasureChallengeProgress_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21452u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RaidTargetID = 0x18u;
    static constexpr ::std::size_t kField_IsIncrease = 0x1Cu;
    static constexpr ::std::size_t kField_DeltaValue = 0x20u;
    static constexpr ::std::size_t kField_UseDynamicRaidTargetID = 0x24u;
    static constexpr ::std::size_t kField_DynamicRaidTargetID = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD35680u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FD35650u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FD35690u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UpdateTreasureChallengeProgress_TypeDefinitionIndex = 21452u;
#pragma pack(push, 1)
class UpdateTreasureChallengeProgress : public ::RPG::GameCore::TaskConfig {
public:
    ::System::UInt32 RaidTargetID; // 0x18
    ::System::Boolean IsIncrease; // 0x1C
    ::std::uint8_t _pad_0x1D[0x3];
    ::System::UInt32 DeltaValue; // 0x20
    ::System::Boolean UseDynamicRaidTargetID; // 0x24
    ::std::uint8_t _pad_0x25[0x3];
    ::RPG::GameCore::DynamicString* DynamicRaidTargetID; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD35680u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UPDATETREASURECHALLENGEPROGRESS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UPDATETREASURECHALLENGEPROGRESS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::UpdateTreasureChallengeProgress**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FD35650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::UpdateTreasureChallengeProgress** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UPDATETREASURECHALLENGEPROGRESS_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::UpdateTreasureChallengeProgress**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UPDATETREASURECHALLENGEPROGRESS_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::UpdateTreasureChallengeProgress*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FD35690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::UpdateTreasureChallengeProgress* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UPDATETREASURECHALLENGEPROGRESS_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::UpdateTreasureChallengeProgress*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UPDATETREASURECHALLENGEPROGRESS_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UpdateTreasureChallengeProgress) == 0x30, "UpdateTreasureChallengeProgress size mismatch");
static_assert(offsetof(UpdateTreasureChallengeProgress, RaidTargetID) == 0x18, "UpdateTreasureChallengeProgress.RaidTargetID offset mismatch");
static_assert(offsetof(UpdateTreasureChallengeProgress, IsIncrease) == 0x1C, "UpdateTreasureChallengeProgress.IsIncrease offset mismatch");
static_assert(offsetof(UpdateTreasureChallengeProgress, DeltaValue) == 0x20, "UpdateTreasureChallengeProgress.DeltaValue offset mismatch");
static_assert(offsetof(UpdateTreasureChallengeProgress, UseDynamicRaidTargetID) == 0x24, "UpdateTreasureChallengeProgress.UseDynamicRaidTargetID offset mismatch");
static_assert(offsetof(UpdateTreasureChallengeProgress, DynamicRaidTargetID) == 0x28, "UpdateTreasureChallengeProgress.DynamicRaidTargetID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
