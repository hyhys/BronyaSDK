#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/gr/GridFightTraitBonusAddType.h"

#define RPG_GAMECORE_GRIDFIGHTTRAITBONUSADDRULECONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F833A90)
#define RPG_GAMECORE_GRIDFIGHTTRAITBONUSADDRULECONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F833900)

namespace RPG::GameCore {
namespace offsets {
struct GridFightTraitBonusAddRuleConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14171u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ParamList = 0x10u;
    static constexpr ::std::size_t kField_TraitBonusType = 0x18u;
    static constexpr ::std::size_t kField_ID = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F833A90u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F833900u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightTraitBonusAddRuleConfigRow_TypeDefinitionIndex = 14171u;
#pragma pack(push, 1)
class GridFightTraitBonusAddRuleConfigRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* ParamList; // 0x10
    ::RPG::GameCore::GridFightTraitBonusAddType TraitBonusType; // 0x18
    ::System::UInt32 ID; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F833A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTTRAITBONUSADDRULECONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTTRAITBONUSADDRULECONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightTraitBonusAddRuleConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F833900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::GridFightTraitBonusAddRuleConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTTRAITBONUSADDRULECONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightTraitBonusAddRuleConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTTRAITBONUSADDRULECONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightTraitBonusAddRuleConfigRow) == 0x20, "GridFightTraitBonusAddRuleConfigRow size mismatch");
static_assert(offsetof(GridFightTraitBonusAddRuleConfigRow, ParamList) == 0x10, "GridFightTraitBonusAddRuleConfigRow.ParamList offset mismatch");
static_assert(offsetof(GridFightTraitBonusAddRuleConfigRow, TraitBonusType) == 0x18, "GridFightTraitBonusAddRuleConfigRow.TraitBonusType offset mismatch");
static_assert(offsetof(GridFightTraitBonusAddRuleConfigRow, ID) == 0x1C, "GridFightTraitBonusAddRuleConfigRow.ID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
