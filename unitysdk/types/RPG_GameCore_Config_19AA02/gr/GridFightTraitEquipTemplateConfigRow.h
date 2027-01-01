#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_GRIDFIGHTTRAITEQUIPTEMPLATECONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F834AE0)
#define RPG_GAMECORE_GRIDFIGHTTRAITEQUIPTEMPLATECONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F834920)

namespace RPG::GameCore {
namespace offsets {
struct GridFightTraitEquipTemplateConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14206u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EquipList = 0x10u;
    static constexpr ::std::size_t kField_TemplateID = 0x18u;
    static constexpr ::std::size_t kField_TraitID = 0x1Cu;
    static constexpr ::std::size_t kField_Weight = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F834AE0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F834920u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightTraitEquipTemplateConfigRow_TypeDefinitionIndex = 14206u;
#pragma pack(push, 1)
class GridFightTraitEquipTemplateConfigRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* EquipList; // 0x10
    ::System::UInt32 TemplateID; // 0x18
    ::System::UInt32 TraitID; // 0x1C
    ::System::UInt32 Weight; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F834AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTTRAITEQUIPTEMPLATECONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTTRAITEQUIPTEMPLATECONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightTraitEquipTemplateConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F834920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::GridFightTraitEquipTemplateConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTTRAITEQUIPTEMPLATECONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightTraitEquipTemplateConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTTRAITEQUIPTEMPLATECONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightTraitEquipTemplateConfigRow) == 0x28, "GridFightTraitEquipTemplateConfigRow size mismatch");
static_assert(offsetof(GridFightTraitEquipTemplateConfigRow, EquipList) == 0x10, "GridFightTraitEquipTemplateConfigRow.EquipList offset mismatch");
static_assert(offsetof(GridFightTraitEquipTemplateConfigRow, TemplateID) == 0x18, "GridFightTraitEquipTemplateConfigRow.TemplateID offset mismatch");
static_assert(offsetof(GridFightTraitEquipTemplateConfigRow, TraitID) == 0x1C, "GridFightTraitEquipTemplateConfigRow.TraitID offset mismatch");
static_assert(offsetof(GridFightTraitEquipTemplateConfigRow, Weight) == 0x20, "GridFightTraitEquipTemplateConfigRow.Weight offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
