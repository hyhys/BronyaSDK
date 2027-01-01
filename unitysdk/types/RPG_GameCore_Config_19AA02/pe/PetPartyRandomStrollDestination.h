#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pe/PetPartyNavigateDestination.h"

#define RPG_GAMECORE_PETPARTYRANDOMSTROLLDESTINATION_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9CE070)
#define RPG_GAMECORE_PETPARTYRANDOMSTROLLDESTINATION_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F9CE730)
#define RPG_GAMECORE_PETPARTYRANDOMSTROLLDESTINATION_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F9CE0A0)

namespace RPG::GameCore {
namespace offsets {
struct PetPartyRandomStrollDestination_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22068u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MinDistance = 0x10u;
    static constexpr ::std::size_t kField_MaxDistance = 0x14u;
    static constexpr ::std::size_t kField_MaxDistanceToPlayer = 0x18u;
    static constexpr ::std::size_t kField_MaxDistanceToFormationSlot = 0x1Cu;
    static constexpr ::std::size_t kField_StayAtFinalPositionOnFinish = 0x20u;
    static constexpr ::std::size_t kField_MinTotalDurationSeconds = 0x24u;
    static constexpr ::std::size_t kField_MaxTotalDurationSeconds = 0x28u;
    static constexpr ::std::size_t kField_MinSingleStrollDurationSeconds = 0x2Cu;
    static constexpr ::std::size_t kField_MaxSingleStrollDurationSeconds = 0x30u;
    static constexpr ::std::size_t kField_MinPauseDurationSeconds = 0x34u;
    static constexpr ::std::size_t kField_MaxPauseDurationSeconds = 0x38u;
    static constexpr ::std::size_t kField_MoveSpeedRatio = 0x3Cu;
    static constexpr ::std::size_t kField_RetryIntervalSeconds = 0x40u;
    static constexpr ::std::size_t kField_MaxRetryCount = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9CE070u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F9CE730u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F9CE0A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PetPartyRandomStrollDestination_TypeDefinitionIndex = 22068u;
#pragma pack(push, 1)
class PetPartyRandomStrollDestination : public ::RPG::GameCore::PetPartyNavigateDestination {
public:
    ::System::Single MinDistance; // 0x10
    ::System::Single MaxDistance; // 0x14
    ::System::Single MaxDistanceToPlayer; // 0x18
    ::System::Single MaxDistanceToFormationSlot; // 0x1C
    ::System::Boolean StayAtFinalPositionOnFinish; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::System::Single MinTotalDurationSeconds; // 0x24
    ::System::Single MaxTotalDurationSeconds; // 0x28
    ::System::Single MinSingleStrollDurationSeconds; // 0x2C
    ::System::Single MaxSingleStrollDurationSeconds; // 0x30
    ::System::Single MinPauseDurationSeconds; // 0x34
    ::System::Single MaxPauseDurationSeconds; // 0x38
    ::System::Single MoveSpeedRatio; // 0x3C
    ::System::Single RetryIntervalSeconds; // 0x40
    ::System::Int32 MaxRetryCount; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9CE070u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PETPARTYRANDOMSTROLLDESTINATION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PETPARTYRANDOMSTROLLDESTINATION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PetPartyRandomStrollDestination**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F9CE730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::PetPartyRandomStrollDestination** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PETPARTYRANDOMSTROLLDESTINATION_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PetPartyRandomStrollDestination**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PETPARTYRANDOMSTROLLDESTINATION_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PetPartyRandomStrollDestination*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F9CE0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::PetPartyRandomStrollDestination* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PETPARTYRANDOMSTROLLDESTINATION_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PetPartyRandomStrollDestination*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PETPARTYRANDOMSTROLLDESTINATION_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PetPartyRandomStrollDestination) == 0x48, "PetPartyRandomStrollDestination size mismatch");
static_assert(offsetof(PetPartyRandomStrollDestination, MinDistance) == 0x10, "PetPartyRandomStrollDestination.MinDistance offset mismatch");
static_assert(offsetof(PetPartyRandomStrollDestination, MaxDistance) == 0x14, "PetPartyRandomStrollDestination.MaxDistance offset mismatch");
static_assert(offsetof(PetPartyRandomStrollDestination, MaxDistanceToPlayer) == 0x18, "PetPartyRandomStrollDestination.MaxDistanceToPlayer offset mismatch");
static_assert(offsetof(PetPartyRandomStrollDestination, MaxDistanceToFormationSlot) == 0x1C, "PetPartyRandomStrollDestination.MaxDistanceToFormationSlot offset mismatch");
static_assert(offsetof(PetPartyRandomStrollDestination, StayAtFinalPositionOnFinish) == 0x20, "PetPartyRandomStrollDestination.StayAtFinalPositionOnFinish offset mismatch");
static_assert(offsetof(PetPartyRandomStrollDestination, MinTotalDurationSeconds) == 0x24, "PetPartyRandomStrollDestination.MinTotalDurationSeconds offset mismatch");
static_assert(offsetof(PetPartyRandomStrollDestination, MaxTotalDurationSeconds) == 0x28, "PetPartyRandomStrollDestination.MaxTotalDurationSeconds offset mismatch");
static_assert(offsetof(PetPartyRandomStrollDestination, MinSingleStrollDurationSeconds) == 0x2C, "PetPartyRandomStrollDestination.MinSingleStrollDurationSeconds offset mismatch");
static_assert(offsetof(PetPartyRandomStrollDestination, MaxSingleStrollDurationSeconds) == 0x30, "PetPartyRandomStrollDestination.MaxSingleStrollDurationSeconds offset mismatch");
static_assert(offsetof(PetPartyRandomStrollDestination, MinPauseDurationSeconds) == 0x34, "PetPartyRandomStrollDestination.MinPauseDurationSeconds offset mismatch");
static_assert(offsetof(PetPartyRandomStrollDestination, MaxPauseDurationSeconds) == 0x38, "PetPartyRandomStrollDestination.MaxPauseDurationSeconds offset mismatch");
static_assert(offsetof(PetPartyRandomStrollDestination, MoveSpeedRatio) == 0x3C, "PetPartyRandomStrollDestination.MoveSpeedRatio offset mismatch");
static_assert(offsetof(PetPartyRandomStrollDestination, RetryIntervalSeconds) == 0x40, "PetPartyRandomStrollDestination.RetryIntervalSeconds offset mismatch");
static_assert(offsetof(PetPartyRandomStrollDestination, MaxRetryCount) == 0x44, "PetPartyRandomStrollDestination.MaxRetryCount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
