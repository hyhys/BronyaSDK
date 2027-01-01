#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/gr/GridFightTraitParamSource.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/gr/GridFightTraitRemarkActiveEffect.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/gr/GridFightTraitRemarkActiveType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/gr/GridFightTraitRemarkPosition.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_GRIDFIGHTTRAITREMARKROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F835A20)
#define RPG_GAMECORE_GRIDFIGHTTRAITREMARKROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F835590)

namespace RPG::GameCore {
namespace offsets {
struct GridFightTraitRemarkRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14186u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ConditionParamList = 0x10u;
    static constexpr ::std::size_t kField_TraitRemarkParamList = 0x18u;
    static constexpr ::std::size_t kField_ID = 0x20u;
    static constexpr ::std::size_t kField_IsInBook = 0x24u;
    static constexpr ::std::size_t kField_ParamSource = 0x28u;
    static constexpr ::std::size_t kField_TextOrder = 0x2Cu;
    static constexpr ::std::size_t kField_TraitSimpleRemark = 0x30u;
    static constexpr ::std::size_t kField_TraitRemark = 0x40u;
    static constexpr ::std::size_t kField_ConditionType = 0x50u;
    static constexpr ::std::size_t kField_Format = 0x54u;
    static constexpr ::std::size_t kField_Position = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F835A20u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F835590u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightTraitRemarkRow_TypeDefinitionIndex = 14186u;
#pragma pack(push, 1)
class GridFightTraitRemarkRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* ConditionParamList; // 0x10
    ::Il2CppArray<::RPG::GameCore::FixPoint>* TraitRemarkParamList; // 0x18
    ::System::UInt32 ID; // 0x20
    ::System::Boolean IsInBook; // 0x24
    ::std::uint8_t _pad_0x25[0x3];
    ::RPG::GameCore::GridFightTraitParamSource ParamSource; // 0x28
    ::System::UInt32 TextOrder; // 0x2C
    ::RPG::Client::TextID TraitSimpleRemark; // 0x30
    ::RPG::Client::TextID TraitRemark; // 0x40
    ::RPG::GameCore::GridFightTraitRemarkActiveType ConditionType; // 0x50
    ::RPG::GameCore::GridFightTraitRemarkActiveEffect Format; // 0x54
    ::RPG::GameCore::GridFightTraitRemarkPosition Position; // 0x58
    ::std::uint8_t _tail_pad_0x5C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F835A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTTRAITREMARKROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTTRAITREMARKROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightTraitRemarkRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F835590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::GridFightTraitRemarkRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTTRAITREMARKROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightTraitRemarkRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTTRAITREMARKROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightTraitRemarkRow) == 0x60, "GridFightTraitRemarkRow size mismatch");
static_assert(offsetof(GridFightTraitRemarkRow, ConditionParamList) == 0x10, "GridFightTraitRemarkRow.ConditionParamList offset mismatch");
static_assert(offsetof(GridFightTraitRemarkRow, TraitRemarkParamList) == 0x18, "GridFightTraitRemarkRow.TraitRemarkParamList offset mismatch");
static_assert(offsetof(GridFightTraitRemarkRow, ID) == 0x20, "GridFightTraitRemarkRow.ID offset mismatch");
static_assert(offsetof(GridFightTraitRemarkRow, IsInBook) == 0x24, "GridFightTraitRemarkRow.IsInBook offset mismatch");
static_assert(offsetof(GridFightTraitRemarkRow, ParamSource) == 0x28, "GridFightTraitRemarkRow.ParamSource offset mismatch");
static_assert(offsetof(GridFightTraitRemarkRow, TextOrder) == 0x2C, "GridFightTraitRemarkRow.TextOrder offset mismatch");
static_assert(offsetof(GridFightTraitRemarkRow, TraitSimpleRemark) == 0x30, "GridFightTraitRemarkRow.TraitSimpleRemark offset mismatch");
static_assert(offsetof(GridFightTraitRemarkRow, TraitRemark) == 0x40, "GridFightTraitRemarkRow.TraitRemark offset mismatch");
static_assert(offsetof(GridFightTraitRemarkRow, ConditionType) == 0x50, "GridFightTraitRemarkRow.ConditionType offset mismatch");
static_assert(offsetof(GridFightTraitRemarkRow, Format) == 0x54, "GridFightTraitRemarkRow.Format offset mismatch");
static_assert(offsetof(GridFightTraitRemarkRow, Position) == 0x58, "GridFightTraitRemarkRow.Position offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
