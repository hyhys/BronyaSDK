#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_GAMECORE_PIXAIREQUIPLEVELROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9DEFF0)
#define RPG_GAMECORE_PIXAIREQUIPLEVELROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F9DEA80)

namespace RPG::GameCore {
namespace offsets {
struct PixAirEquipLevelRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12577u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SkillList = 0x10u;
    static constexpr ::std::size_t kField_CoolDown = 0x18u;
    static constexpr ::std::size_t kField_HastePower = 0x20u;
    static constexpr ::std::size_t kField_ShieldPower = 0x28u;
    static constexpr ::std::size_t kField_BurnPower = 0x30u;
    static constexpr ::std::size_t kField_JamPower = 0x38u;
    static constexpr ::std::size_t kField_ChargePower = 0x40u;
    static constexpr ::std::size_t kField_DamagePower = 0x48u;
    static constexpr ::std::size_t kField_MultiPower = 0x50u;
    static constexpr ::std::size_t kField_EquipLevel = 0x58u;
    static constexpr ::std::size_t kField_EquipID = 0x5Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9DEFF0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F9DEA80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PixAirEquipLevelRow_TypeDefinitionIndex = 12577u;
#pragma pack(push, 1)
class PixAirEquipLevelRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* SkillList; // 0x10
    ::RPG::GameCore::FixPoint CoolDown; // 0x18
    ::RPG::GameCore::FixPoint HastePower; // 0x20
    ::RPG::GameCore::FixPoint ShieldPower; // 0x28
    ::RPG::GameCore::FixPoint BurnPower; // 0x30
    ::RPG::GameCore::FixPoint JamPower; // 0x38
    ::RPG::GameCore::FixPoint ChargePower; // 0x40
    ::RPG::GameCore::FixPoint DamagePower; // 0x48
    ::RPG::GameCore::FixPoint MultiPower; // 0x50
    ::System::UInt32 EquipLevel; // 0x58
    ::System::UInt32 EquipID; // 0x5C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9DEFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PIXAIREQUIPLEVELROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PIXAIREQUIPLEVELROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PixAirEquipLevelRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F9DEA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::PixAirEquipLevelRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PIXAIREQUIPLEVELROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PixAirEquipLevelRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PIXAIREQUIPLEVELROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PixAirEquipLevelRow) == 0x60, "PixAirEquipLevelRow size mismatch");
static_assert(offsetof(PixAirEquipLevelRow, SkillList) == 0x10, "PixAirEquipLevelRow.SkillList offset mismatch");
static_assert(offsetof(PixAirEquipLevelRow, CoolDown) == 0x18, "PixAirEquipLevelRow.CoolDown offset mismatch");
static_assert(offsetof(PixAirEquipLevelRow, HastePower) == 0x20, "PixAirEquipLevelRow.HastePower offset mismatch");
static_assert(offsetof(PixAirEquipLevelRow, ShieldPower) == 0x28, "PixAirEquipLevelRow.ShieldPower offset mismatch");
static_assert(offsetof(PixAirEquipLevelRow, BurnPower) == 0x30, "PixAirEquipLevelRow.BurnPower offset mismatch");
static_assert(offsetof(PixAirEquipLevelRow, JamPower) == 0x38, "PixAirEquipLevelRow.JamPower offset mismatch");
static_assert(offsetof(PixAirEquipLevelRow, ChargePower) == 0x40, "PixAirEquipLevelRow.ChargePower offset mismatch");
static_assert(offsetof(PixAirEquipLevelRow, DamagePower) == 0x48, "PixAirEquipLevelRow.DamagePower offset mismatch");
static_assert(offsetof(PixAirEquipLevelRow, MultiPower) == 0x50, "PixAirEquipLevelRow.MultiPower offset mismatch");
static_assert(offsetof(PixAirEquipLevelRow, EquipLevel) == 0x58, "PixAirEquipLevelRow.EquipLevel offset mismatch");
static_assert(offsetof(PixAirEquipLevelRow, EquipID) == 0x5C, "PixAirEquipLevelRow.EquipID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
