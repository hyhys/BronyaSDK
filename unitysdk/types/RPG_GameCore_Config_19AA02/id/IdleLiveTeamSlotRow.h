#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/il/ILBattleCharacterLocation.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_IDLELIVETEAMSLOTROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F86E1A0)
#define RPG_GAMECORE_IDLELIVETEAMSLOTROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F86DEB0)

namespace RPG::GameCore {
namespace offsets {
struct IdleLiveTeamSlotRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12107u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SlotPowerFactor = 0x10u;
    static constexpr ::std::size_t kField_UnlockHint = 0x18u;
    static constexpr ::std::size_t kField_Slot = 0x28u;
    static constexpr ::std::size_t kField_UnlockID = 0x2Cu;
    static constexpr ::std::size_t kField_Type = 0x30u;
    static constexpr ::std::size_t kField_Name = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F86E1A0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F86DEB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IdleLiveTeamSlotRow_TypeDefinitionIndex = 12107u;
#pragma pack(push, 1)
class IdleLiveTeamSlotRow : public ::Il2CppObject {
public:
    ::RPG::GameCore::FixPoint SlotPowerFactor; // 0x10
    ::RPG::Client::TextID UnlockHint; // 0x18
    ::System::UInt32 Slot; // 0x28
    ::System::UInt32 UnlockID; // 0x2C
    ::RPG::GameCore::ILBattleCharacterLocation Type; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::RPG::Client::TextID Name; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F86E1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_IDLELIVETEAMSLOTROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_IDLELIVETEAMSLOTROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::IdleLiveTeamSlotRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F86DEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::IdleLiveTeamSlotRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_IDLELIVETEAMSLOTROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::IdleLiveTeamSlotRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_IDLELIVETEAMSLOTROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IdleLiveTeamSlotRow) == 0x48, "IdleLiveTeamSlotRow size mismatch");
static_assert(offsetof(IdleLiveTeamSlotRow, SlotPowerFactor) == 0x10, "IdleLiveTeamSlotRow.SlotPowerFactor offset mismatch");
static_assert(offsetof(IdleLiveTeamSlotRow, UnlockHint) == 0x18, "IdleLiveTeamSlotRow.UnlockHint offset mismatch");
static_assert(offsetof(IdleLiveTeamSlotRow, Slot) == 0x28, "IdleLiveTeamSlotRow.Slot offset mismatch");
static_assert(offsetof(IdleLiveTeamSlotRow, UnlockID) == 0x2C, "IdleLiveTeamSlotRow.UnlockID offset mismatch");
static_assert(offsetof(IdleLiveTeamSlotRow, Type) == 0x30, "IdleLiveTeamSlotRow.Type offset mismatch");
static_assert(offsetof(IdleLiveTeamSlotRow, Name) == 0x38, "IdleLiveTeamSlotRow.Name offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
