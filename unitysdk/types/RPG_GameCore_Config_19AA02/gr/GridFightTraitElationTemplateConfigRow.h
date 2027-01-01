#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_GRIDFIGHTTRAITELATIONTEMPLATECONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F834570)
#define RPG_GAMECORE_GRIDFIGHTTRAITELATIONTEMPLATECONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F834340)

namespace RPG::GameCore {
namespace offsets {
struct GridFightTraitElationTemplateConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14198u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FirstRecommendEquipList = 0x10u;
    static constexpr ::std::size_t kField_SecondRecommendEquipList = 0x18u;
    static constexpr ::std::size_t kField_PreEquipList = 0x20u;
    static constexpr ::std::size_t kField_Weight = 0x28u;
    static constexpr ::std::size_t kField_ID = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F834570u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F834340u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightTraitElationTemplateConfigRow_TypeDefinitionIndex = 14198u;
#pragma pack(push, 1)
class GridFightTraitElationTemplateConfigRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* FirstRecommendEquipList; // 0x10
    ::Il2CppArray<::System::UInt32>* SecondRecommendEquipList; // 0x18
    ::Il2CppArray<::System::UInt32>* PreEquipList; // 0x20
    ::System::UInt32 Weight; // 0x28
    ::System::UInt32 ID; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F834570u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTTRAITELATIONTEMPLATECONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTTRAITELATIONTEMPLATECONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightTraitElationTemplateConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F834340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::GridFightTraitElationTemplateConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTTRAITELATIONTEMPLATECONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightTraitElationTemplateConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTTRAITELATIONTEMPLATECONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightTraitElationTemplateConfigRow) == 0x30, "GridFightTraitElationTemplateConfigRow size mismatch");
static_assert(offsetof(GridFightTraitElationTemplateConfigRow, FirstRecommendEquipList) == 0x10, "GridFightTraitElationTemplateConfigRow.FirstRecommendEquipList offset mismatch");
static_assert(offsetof(GridFightTraitElationTemplateConfigRow, SecondRecommendEquipList) == 0x18, "GridFightTraitElationTemplateConfigRow.SecondRecommendEquipList offset mismatch");
static_assert(offsetof(GridFightTraitElationTemplateConfigRow, PreEquipList) == 0x20, "GridFightTraitElationTemplateConfigRow.PreEquipList offset mismatch");
static_assert(offsetof(GridFightTraitElationTemplateConfigRow, Weight) == 0x28, "GridFightTraitElationTemplateConfigRow.Weight offset mismatch");
static_assert(offsetof(GridFightTraitElationTemplateConfigRow, ID) == 0x2C, "GridFightTraitElationTemplateConfigRow.ID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
