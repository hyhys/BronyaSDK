#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/mo/MonopolyMapCellType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector2.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_MONOPOLYMAPCELL_CTOR_OFFSET UNITYSDK_OFFSET(0x1F967B00)
#define RPG_GAMECORE_MONOPOLYMAPCELL_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F967700)

namespace RPG::GameCore {
namespace offsets {
struct MonopolyMapCell_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16832u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CellID = 0x10u;
    static constexpr ::std::size_t kField_CellType = 0x14u;
    static constexpr ::std::size_t kField_NextCellIDList = 0x18u;
    static constexpr ::std::size_t kField_NextCellUnitList = 0x20u;
    static constexpr ::std::size_t kField_NextCellRotateAngle = 0x28u;
    static constexpr ::std::size_t kField_NextCellDirection = 0x30u;
    static constexpr ::std::size_t kField_GroundLayer = 0x38u;
    static constexpr ::std::size_t kField_BarrierLayer = 0x40u;
    static constexpr ::std::size_t kField_OffsetPosition = 0x48u;
    static constexpr ::std::size_t kField_Rotation = 0x54u;
    static constexpr ::std::size_t kField_CellSize = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F967B00u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F967700u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonopolyMapCell_TypeDefinitionIndex = 16832u;
#pragma pack(push, 1)
class MonopolyMapCell : public ::RPG::GameCore::JsonConfig {
public:
    ::System::UInt32 CellID; // 0x10
    ::RPG::GameCore::MonopolyMapCellType CellType; // 0x14
    ::Il2CppArray<::System::UInt32>* NextCellIDList; // 0x18
    ::Il2CppArray<::RPG::GameCore::MonopolyMapCellUnit*>* NextCellUnitList; // 0x20
    ::Il2CppArray<::System::Single>* NextCellRotateAngle; // 0x28
    ::Il2CppArray<::RPG::GameCore::MonopolyCellDirection>* NextCellDirection; // 0x30
    ::RPG::GameCore::MonopolyMapGroundLayer* GroundLayer; // 0x38
    ::RPG::GameCore::MonopolyMapBarrierLayer* BarrierLayer; // 0x40
    ::RPG::MVector3 OffsetPosition; // 0x48
    ::RPG::MVector3 Rotation; // 0x54
    ::RPG::MVector2 CellSize; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F967B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONOPOLYMAPCELL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONOPOLYMAPCELL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MonopolyMapCell**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F967700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::MonopolyMapCell** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONOPOLYMAPCELL_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MonopolyMapCell**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONOPOLYMAPCELL_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonopolyMapCell) == 0x68, "MonopolyMapCell size mismatch");
static_assert(offsetof(MonopolyMapCell, CellID) == 0x10, "MonopolyMapCell.CellID offset mismatch");
static_assert(offsetof(MonopolyMapCell, CellType) == 0x14, "MonopolyMapCell.CellType offset mismatch");
static_assert(offsetof(MonopolyMapCell, NextCellIDList) == 0x18, "MonopolyMapCell.NextCellIDList offset mismatch");
static_assert(offsetof(MonopolyMapCell, NextCellUnitList) == 0x20, "MonopolyMapCell.NextCellUnitList offset mismatch");
static_assert(offsetof(MonopolyMapCell, NextCellRotateAngle) == 0x28, "MonopolyMapCell.NextCellRotateAngle offset mismatch");
static_assert(offsetof(MonopolyMapCell, NextCellDirection) == 0x30, "MonopolyMapCell.NextCellDirection offset mismatch");
static_assert(offsetof(MonopolyMapCell, GroundLayer) == 0x38, "MonopolyMapCell.GroundLayer offset mismatch");
static_assert(offsetof(MonopolyMapCell, BarrierLayer) == 0x40, "MonopolyMapCell.BarrierLayer offset mismatch");
static_assert(offsetof(MonopolyMapCell, OffsetPosition) == 0x48, "MonopolyMapCell.OffsetPosition offset mismatch");
static_assert(offsetof(MonopolyMapCell, Rotation) == 0x54, "MonopolyMapCell.Rotation offset mismatch");
static_assert(offsetof(MonopolyMapCell, CellSize) == 0x60, "MonopolyMapCell.CellSize offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
