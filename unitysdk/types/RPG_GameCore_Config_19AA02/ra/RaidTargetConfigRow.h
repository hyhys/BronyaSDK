#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pa/ParamType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ra/RaidTargetType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_RAIDTARGETCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA5B4D0)
#define RPG_GAMECORE_RAIDTARGETCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FA5AAD0)

namespace RPG::GameCore {
namespace offsets {
struct RaidTargetConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15120u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HintStep = 0x10u;
    static constexpr ::std::size_t kField_ParamList = 0x18u;
    static constexpr ::std::size_t kField_AbilityName = 0x20u;
    static constexpr ::std::size_t kField_IsShowProgress = 0x28u;
    static constexpr ::std::size_t kField_RewardID = 0x2Cu;
    static constexpr ::std::size_t kField_TargetNameSimple = 0x30u;
    static constexpr ::std::size_t kField_ID = 0x40u;
    static constexpr ::std::size_t kField_TargetParam1 = 0x44u;
    static constexpr ::std::size_t kField_TargetType = 0x48u;
    static constexpr ::std::size_t kField_TargetParam2 = 0x4Cu;
    static constexpr ::std::size_t kField_IsInBattle = 0x50u;
    static constexpr ::std::size_t kField_ParamType = 0x54u;
    static constexpr ::std::size_t kField_TargetName = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA5B4D0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FA5AAD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RaidTargetConfigRow_TypeDefinitionIndex = 15120u;
#pragma pack(push, 1)
class RaidTargetConfigRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* HintStep; // 0x10
    ::Il2CppArray<::RPG::GameCore::FixPoint>* ParamList; // 0x18
    ::System::String* AbilityName; // 0x20
    ::System::UInt32 IsShowProgress; // 0x28
    ::System::UInt32 RewardID; // 0x2C
    ::RPG::Client::TextID TargetNameSimple; // 0x30
    ::System::UInt32 ID; // 0x40
    ::System::UInt32 TargetParam1; // 0x44
    ::RPG::GameCore::RaidTargetType TargetType; // 0x48
    ::System::UInt32 TargetParam2; // 0x4C
    ::System::Boolean IsInBattle; // 0x50
    ::std::uint8_t _pad_0x51[0x3];
    ::RPG::GameCore::ParamType ParamType; // 0x54
    ::RPG::Client::TextID TargetName; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA5B4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RAIDTARGETCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RAIDTARGETCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RaidTargetConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FA5AAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RaidTargetConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RAIDTARGETCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RaidTargetConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RAIDTARGETCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RaidTargetConfigRow) == 0x68, "RaidTargetConfigRow size mismatch");
static_assert(offsetof(RaidTargetConfigRow, HintStep) == 0x10, "RaidTargetConfigRow.HintStep offset mismatch");
static_assert(offsetof(RaidTargetConfigRow, ParamList) == 0x18, "RaidTargetConfigRow.ParamList offset mismatch");
static_assert(offsetof(RaidTargetConfigRow, AbilityName) == 0x20, "RaidTargetConfigRow.AbilityName offset mismatch");
static_assert(offsetof(RaidTargetConfigRow, IsShowProgress) == 0x28, "RaidTargetConfigRow.IsShowProgress offset mismatch");
static_assert(offsetof(RaidTargetConfigRow, RewardID) == 0x2C, "RaidTargetConfigRow.RewardID offset mismatch");
static_assert(offsetof(RaidTargetConfigRow, TargetNameSimple) == 0x30, "RaidTargetConfigRow.TargetNameSimple offset mismatch");
static_assert(offsetof(RaidTargetConfigRow, ID) == 0x40, "RaidTargetConfigRow.ID offset mismatch");
static_assert(offsetof(RaidTargetConfigRow, TargetParam1) == 0x44, "RaidTargetConfigRow.TargetParam1 offset mismatch");
static_assert(offsetof(RaidTargetConfigRow, TargetType) == 0x48, "RaidTargetConfigRow.TargetType offset mismatch");
static_assert(offsetof(RaidTargetConfigRow, TargetParam2) == 0x4C, "RaidTargetConfigRow.TargetParam2 offset mismatch");
static_assert(offsetof(RaidTargetConfigRow, IsInBattle) == 0x50, "RaidTargetConfigRow.IsInBattle offset mismatch");
static_assert(offsetof(RaidTargetConfigRow, ParamType) == 0x54, "RaidTargetConfigRow.ParamType offset mismatch");
static_assert(offsetof(RaidTargetConfigRow, TargetName) == 0x58, "RaidTargetConfigRow.TargetName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
