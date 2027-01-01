#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/mo/MonopolyMapMoveType.h"

#define RPG_GAMECORE_MONOPOLYMAPCELLUNIT_CTOR_OFFSET UNITYSDK_OFFSET(0x1F967F50)
#define RPG_GAMECORE_MONOPOLYMAPCELLUNIT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F967CF0)

namespace RPG::GameCore {
namespace offsets {
struct MonopolyMapCellUnit_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16831u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MapID = 0x10u;
    static constexpr ::std::size_t kField_CellID = 0x14u;
    static constexpr ::std::size_t kField_CanJump = 0x18u;
    static constexpr ::std::size_t kField_MoveType = 0x1Cu;
    static constexpr ::std::size_t kField_MoveAnimName = 0x20u;
    static constexpr ::std::size_t kField_NextCellRotateAngle = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F967F50u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F967CF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonopolyMapCellUnit_TypeDefinitionIndex = 16831u;
#pragma pack(push, 1)
class MonopolyMapCellUnit : public ::RPG::GameCore::JsonConfig {
public:
    ::System::UInt32 MapID; // 0x10
    ::System::UInt32 CellID; // 0x14
    ::System::Boolean CanJump; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::RPG::GameCore::MonopolyMapMoveType MoveType; // 0x1C
    ::System::String* MoveAnimName; // 0x20
    ::System::Single NextCellRotateAngle; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F967F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONOPOLYMAPCELLUNIT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONOPOLYMAPCELLUNIT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MonopolyMapCellUnit**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F967CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::MonopolyMapCellUnit** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONOPOLYMAPCELLUNIT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MonopolyMapCellUnit**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONOPOLYMAPCELLUNIT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonopolyMapCellUnit) == 0x30, "MonopolyMapCellUnit size mismatch");
static_assert(offsetof(MonopolyMapCellUnit, MapID) == 0x10, "MonopolyMapCellUnit.MapID offset mismatch");
static_assert(offsetof(MonopolyMapCellUnit, CellID) == 0x14, "MonopolyMapCellUnit.CellID offset mismatch");
static_assert(offsetof(MonopolyMapCellUnit, CanJump) == 0x18, "MonopolyMapCellUnit.CanJump offset mismatch");
static_assert(offsetof(MonopolyMapCellUnit, MoveType) == 0x1C, "MonopolyMapCellUnit.MoveType offset mismatch");
static_assert(offsetof(MonopolyMapCellUnit, MoveAnimName) == 0x20, "MonopolyMapCellUnit.MoveAnimName offset mismatch");
static_assert(offsetof(MonopolyMapCellUnit, NextCellRotateAngle) == 0x28, "MonopolyMapCellUnit.NextCellRotateAngle offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
