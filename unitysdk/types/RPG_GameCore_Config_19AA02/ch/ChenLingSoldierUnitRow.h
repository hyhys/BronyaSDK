#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_GAMECORE_CHENLINGSOLDIERUNITROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F653BD0)
#define RPG_GAMECORE_CHENLINGSOLDIERUNITROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F653650)

namespace RPG::GameCore {
namespace offsets {
struct ChenLingSoldierUnitRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11403u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Range = 0x10u;
    static constexpr ::std::size_t kField_ReadyScale = 0x18u;
    static constexpr ::std::size_t kField_UnitLevel = 0x1Cu;
    static constexpr ::std::size_t kField_SoldierID = 0x20u;
    static constexpr ::std::size_t kField_MoveSpd = 0x28u;
    static constexpr ::std::size_t kField_Crt = 0x30u;
    static constexpr ::std::size_t kField_UnitID = 0x38u;
    static constexpr ::std::size_t kField_Scale = 0x3Cu;
    static constexpr ::std::size_t kField_Atk = 0x40u;
    static constexpr ::std::size_t kField_Hp = 0x48u;
    static constexpr ::std::size_t kField_CrtDMG = 0x50u;
    static constexpr ::std::size_t kField_AtkSpd = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F653BD0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F653650u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingSoldierUnitRow_TypeDefinitionIndex = 11403u;
#pragma pack(push, 1)
class ChenLingSoldierUnitRow : public ::Il2CppObject {
public:
    ::RPG::GameCore::FixPoint Range; // 0x10
    ::System::Single ReadyScale; // 0x18
    ::System::UInt32 UnitLevel; // 0x1C
    ::System::UInt32 SoldierID; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::RPG::GameCore::FixPoint MoveSpd; // 0x28
    ::RPG::GameCore::FixPoint Crt; // 0x30
    ::System::UInt32 UnitID; // 0x38
    ::System::Single Scale; // 0x3C
    ::RPG::GameCore::FixPoint Atk; // 0x40
    ::RPG::GameCore::FixPoint Hp; // 0x48
    ::RPG::GameCore::FixPoint CrtDMG; // 0x50
    ::RPG::GameCore::FixPoint AtkSpd; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F653BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGSOLDIERUNITROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGSOLDIERUNITROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingSoldierUnitRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F653650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChenLingSoldierUnitRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGSOLDIERUNITROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingSoldierUnitRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGSOLDIERUNITROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingSoldierUnitRow) == 0x60, "ChenLingSoldierUnitRow size mismatch");
static_assert(offsetof(ChenLingSoldierUnitRow, Range) == 0x10, "ChenLingSoldierUnitRow.Range offset mismatch");
static_assert(offsetof(ChenLingSoldierUnitRow, ReadyScale) == 0x18, "ChenLingSoldierUnitRow.ReadyScale offset mismatch");
static_assert(offsetof(ChenLingSoldierUnitRow, UnitLevel) == 0x1C, "ChenLingSoldierUnitRow.UnitLevel offset mismatch");
static_assert(offsetof(ChenLingSoldierUnitRow, SoldierID) == 0x20, "ChenLingSoldierUnitRow.SoldierID offset mismatch");
static_assert(offsetof(ChenLingSoldierUnitRow, MoveSpd) == 0x28, "ChenLingSoldierUnitRow.MoveSpd offset mismatch");
static_assert(offsetof(ChenLingSoldierUnitRow, Crt) == 0x30, "ChenLingSoldierUnitRow.Crt offset mismatch");
static_assert(offsetof(ChenLingSoldierUnitRow, UnitID) == 0x38, "ChenLingSoldierUnitRow.UnitID offset mismatch");
static_assert(offsetof(ChenLingSoldierUnitRow, Scale) == 0x3C, "ChenLingSoldierUnitRow.Scale offset mismatch");
static_assert(offsetof(ChenLingSoldierUnitRow, Atk) == 0x40, "ChenLingSoldierUnitRow.Atk offset mismatch");
static_assert(offsetof(ChenLingSoldierUnitRow, Hp) == 0x48, "ChenLingSoldierUnitRow.Hp offset mismatch");
static_assert(offsetof(ChenLingSoldierUnitRow, CrtDMG) == 0x50, "ChenLingSoldierUnitRow.CrtDMG offset mismatch");
static_assert(offsetof(ChenLingSoldierUnitRow, AtkSpd) == 0x58, "ChenLingSoldierUnitRow.AtkSpd offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
