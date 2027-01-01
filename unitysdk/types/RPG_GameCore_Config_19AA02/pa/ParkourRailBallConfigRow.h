#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_PARKOURRAILBALLCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9B3670)
#define RPG_GAMECORE_PARKOURRAILBALLCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F9B3270)

namespace RPG::GameCore {
namespace offsets {
struct ParkourRailBallConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12519u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PrefabPath = 0x10u;
    static constexpr ::std::size_t kField_ResPath = 0x18u;
    static constexpr ::std::size_t kField_UI3DPrefabPath = 0x20u;
    static constexpr ::std::size_t kField_BigResPath = 0x28u;
    static constexpr ::std::size_t kField_Name = 0x30u;
    static constexpr ::std::size_t kField_SpeedDisplay = 0x40u;
    static constexpr ::std::size_t kField_UpgradeBallID = 0x44u;
    static constexpr ::std::size_t kField_SkillID = 0x48u;
    static constexpr ::std::size_t kField_UpgradeSubMission = 0x4Cu;
    static constexpr ::std::size_t kField_SkillChargeDisplay = 0x50u;
    static constexpr ::std::size_t kField_ID = 0x54u;
    static constexpr ::std::size_t kField_StabilityDisplay = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9B3670u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F9B3270u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ParkourRailBallConfigRow_TypeDefinitionIndex = 12519u;
#pragma pack(push, 1)
class ParkourRailBallConfigRow : public ::Il2CppObject {
public:
    ::System::String* PrefabPath; // 0x10
    ::System::String* ResPath; // 0x18
    ::System::String* UI3DPrefabPath; // 0x20
    ::System::String* BigResPath; // 0x28
    ::RPG::Client::TextID Name; // 0x30
    ::System::Single SpeedDisplay; // 0x40
    ::System::UInt32 UpgradeBallID; // 0x44
    ::System::UInt32 SkillID; // 0x48
    ::System::UInt32 UpgradeSubMission; // 0x4C
    ::System::Single SkillChargeDisplay; // 0x50
    ::System::UInt32 ID; // 0x54
    ::System::Single StabilityDisplay; // 0x58
    ::std::uint8_t _tail_pad_0x5C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9B3670u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PARKOURRAILBALLCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PARKOURRAILBALLCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ParkourRailBallConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F9B3270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ParkourRailBallConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PARKOURRAILBALLCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ParkourRailBallConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PARKOURRAILBALLCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ParkourRailBallConfigRow) == 0x60, "ParkourRailBallConfigRow size mismatch");
static_assert(offsetof(ParkourRailBallConfigRow, PrefabPath) == 0x10, "ParkourRailBallConfigRow.PrefabPath offset mismatch");
static_assert(offsetof(ParkourRailBallConfigRow, ResPath) == 0x18, "ParkourRailBallConfigRow.ResPath offset mismatch");
static_assert(offsetof(ParkourRailBallConfigRow, UI3DPrefabPath) == 0x20, "ParkourRailBallConfigRow.UI3DPrefabPath offset mismatch");
static_assert(offsetof(ParkourRailBallConfigRow, BigResPath) == 0x28, "ParkourRailBallConfigRow.BigResPath offset mismatch");
static_assert(offsetof(ParkourRailBallConfigRow, Name) == 0x30, "ParkourRailBallConfigRow.Name offset mismatch");
static_assert(offsetof(ParkourRailBallConfigRow, SpeedDisplay) == 0x40, "ParkourRailBallConfigRow.SpeedDisplay offset mismatch");
static_assert(offsetof(ParkourRailBallConfigRow, UpgradeBallID) == 0x44, "ParkourRailBallConfigRow.UpgradeBallID offset mismatch");
static_assert(offsetof(ParkourRailBallConfigRow, SkillID) == 0x48, "ParkourRailBallConfigRow.SkillID offset mismatch");
static_assert(offsetof(ParkourRailBallConfigRow, UpgradeSubMission) == 0x4C, "ParkourRailBallConfigRow.UpgradeSubMission offset mismatch");
static_assert(offsetof(ParkourRailBallConfigRow, SkillChargeDisplay) == 0x50, "ParkourRailBallConfigRow.SkillChargeDisplay offset mismatch");
static_assert(offsetof(ParkourRailBallConfigRow, ID) == 0x54, "ParkourRailBallConfigRow.ID offset mismatch");
static_assert(offsetof(ParkourRailBallConfigRow, StabilityDisplay) == 0x58, "ParkourRailBallConfigRow.StabilityDisplay offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
