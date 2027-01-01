#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/gr/GridFightJadeShopCostType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_GRIDFIGHTJADEUNIQUETRAITSHOPCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7CE670)
#define RPG_GAMECORE_GRIDFIGHTJADEUNIQUETRAITSHOPCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F7CE3D0)

namespace RPG::GameCore {
namespace offsets {
struct GridFightJadeUniqueTraitShopConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14227u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ParamList = 0x10u;
    static constexpr ::std::size_t kField_ID = 0x18u;
    static constexpr ::std::size_t kField_BonusID = 0x1Cu;
    static constexpr ::std::size_t kField_CostParam = 0x20u;
    static constexpr ::std::size_t kField_CostType = 0x24u;
    static constexpr ::std::size_t kField_JadeGoodName = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7CE670u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F7CE3D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightJadeUniqueTraitShopConfigRow_TypeDefinitionIndex = 14227u;
#pragma pack(push, 1)
class GridFightJadeUniqueTraitShopConfigRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* ParamList; // 0x10
    ::System::UInt32 ID; // 0x18
    ::System::UInt32 BonusID; // 0x1C
    ::System::UInt32 CostParam; // 0x20
    ::RPG::GameCore::GridFightJadeShopCostType CostType; // 0x24
    ::RPG::Client::TextID JadeGoodName; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7CE670u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTJADEUNIQUETRAITSHOPCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTJADEUNIQUETRAITSHOPCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightJadeUniqueTraitShopConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F7CE3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::GridFightJadeUniqueTraitShopConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTJADEUNIQUETRAITSHOPCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightJadeUniqueTraitShopConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTJADEUNIQUETRAITSHOPCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightJadeUniqueTraitShopConfigRow) == 0x38, "GridFightJadeUniqueTraitShopConfigRow size mismatch");
static_assert(offsetof(GridFightJadeUniqueTraitShopConfigRow, ParamList) == 0x10, "GridFightJadeUniqueTraitShopConfigRow.ParamList offset mismatch");
static_assert(offsetof(GridFightJadeUniqueTraitShopConfigRow, ID) == 0x18, "GridFightJadeUniqueTraitShopConfigRow.ID offset mismatch");
static_assert(offsetof(GridFightJadeUniqueTraitShopConfigRow, BonusID) == 0x1C, "GridFightJadeUniqueTraitShopConfigRow.BonusID offset mismatch");
static_assert(offsetof(GridFightJadeUniqueTraitShopConfigRow, CostParam) == 0x20, "GridFightJadeUniqueTraitShopConfigRow.CostParam offset mismatch");
static_assert(offsetof(GridFightJadeUniqueTraitShopConfigRow, CostType) == 0x24, "GridFightJadeUniqueTraitShopConfigRow.CostType offset mismatch");
static_assert(offsetof(GridFightJadeUniqueTraitShopConfigRow, JadeGoodName) == 0x28, "GridFightJadeUniqueTraitShopConfigRow.JadeGoodName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
