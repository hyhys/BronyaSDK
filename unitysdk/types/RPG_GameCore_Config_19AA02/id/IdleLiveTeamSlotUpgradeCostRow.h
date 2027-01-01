#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_GAMECORE_IDLELIVETEAMSLOTUPGRADECOSTROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F86E520)
#define RPG_GAMECORE_IDLELIVETEAMSLOTUPGRADECOSTROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F86E3A0)

namespace RPG::GameCore {
namespace offsets {
struct IdleLiveTeamSlotUpgradeCostRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12105u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LevelAddPower = 0x10u;
    static constexpr ::std::size_t kField_Level = 0x18u;
    static constexpr ::std::size_t kField_Cost = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F86E520u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F86E3A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IdleLiveTeamSlotUpgradeCostRow_TypeDefinitionIndex = 12105u;
#pragma pack(push, 1)
class IdleLiveTeamSlotUpgradeCostRow : public ::Il2CppObject {
public:
    ::RPG::GameCore::FixPoint LevelAddPower; // 0x10
    ::System::UInt32 Level; // 0x18
    ::System::UInt32 Cost; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F86E520u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_IDLELIVETEAMSLOTUPGRADECOSTROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_IDLELIVETEAMSLOTUPGRADECOSTROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::IdleLiveTeamSlotUpgradeCostRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F86E3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::IdleLiveTeamSlotUpgradeCostRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_IDLELIVETEAMSLOTUPGRADECOSTROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::IdleLiveTeamSlotUpgradeCostRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_IDLELIVETEAMSLOTUPGRADECOSTROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IdleLiveTeamSlotUpgradeCostRow) == 0x20, "IdleLiveTeamSlotUpgradeCostRow size mismatch");
static_assert(offsetof(IdleLiveTeamSlotUpgradeCostRow, LevelAddPower) == 0x10, "IdleLiveTeamSlotUpgradeCostRow.LevelAddPower offset mismatch");
static_assert(offsetof(IdleLiveTeamSlotUpgradeCostRow, Level) == 0x18, "IdleLiveTeamSlotUpgradeCostRow.Level offset mismatch");
static_assert(offsetof(IdleLiveTeamSlotUpgradeCostRow, Cost) == 0x1C, "IdleLiveTeamSlotUpgradeCostRow.Cost offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
