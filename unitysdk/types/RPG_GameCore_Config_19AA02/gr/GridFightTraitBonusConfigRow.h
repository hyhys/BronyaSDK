#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/gr/GridFightTraitBonusType.h"

#define RPG_GAMECORE_GRIDFIGHTTRAITBONUSCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F833CC0)
#define RPG_GAMECORE_GRIDFIGHTTRAITBONUSCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F833AA0)

namespace RPG::GameCore {
namespace offsets {
struct GridFightTraitBonusConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14173u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TraitBonusParamList = 0x10u;
    static constexpr ::std::size_t kField_BonusParamList = 0x18u;
    static constexpr ::std::size_t kField_BonusThreshold = 0x20u;
    static constexpr ::std::size_t kField_ID = 0x24u;
    static constexpr ::std::size_t kField_BonusType = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F833CC0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F833AA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightTraitBonusConfigRow_TypeDefinitionIndex = 14173u;
#pragma pack(push, 1)
class GridFightTraitBonusConfigRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::GameCore::FixPoint>* TraitBonusParamList; // 0x10
    ::Il2CppArray<::System::UInt32>* BonusParamList; // 0x18
    ::System::UInt32 BonusThreshold; // 0x20
    ::System::UInt32 ID; // 0x24
    ::RPG::GameCore::GridFightTraitBonusType BonusType; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F833CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTTRAITBONUSCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTTRAITBONUSCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightTraitBonusConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F833AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::GridFightTraitBonusConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTTRAITBONUSCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightTraitBonusConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTTRAITBONUSCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightTraitBonusConfigRow) == 0x30, "GridFightTraitBonusConfigRow size mismatch");
static_assert(offsetof(GridFightTraitBonusConfigRow, TraitBonusParamList) == 0x10, "GridFightTraitBonusConfigRow.TraitBonusParamList offset mismatch");
static_assert(offsetof(GridFightTraitBonusConfigRow, BonusParamList) == 0x18, "GridFightTraitBonusConfigRow.BonusParamList offset mismatch");
static_assert(offsetof(GridFightTraitBonusConfigRow, BonusThreshold) == 0x20, "GridFightTraitBonusConfigRow.BonusThreshold offset mismatch");
static_assert(offsetof(GridFightTraitBonusConfigRow, ID) == 0x24, "GridFightTraitBonusConfigRow.ID offset mismatch");
static_assert(offsetof(GridFightTraitBonusConfigRow, BonusType) == 0x28, "GridFightTraitBonusConfigRow.BonusType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
