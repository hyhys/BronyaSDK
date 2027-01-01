#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_GAMECORE_GRIDFIGHTROLEAUTOWEIGHTCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7DD050)
#define RPG_GAMECORE_GRIDFIGHTROLEAUTOWEIGHTCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F7DCE70)

namespace RPG::GameCore {
namespace offsets {
struct GridFightRoleAutoWeightConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13997u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OverWriteDamageCarry = 0x10u;
    static constexpr ::std::size_t kField_IsDamageEnhancedByEquip = 0x18u;
    static constexpr ::std::size_t kField_RoleID = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7DD050u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F7DCE70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightRoleAutoWeightConfigRow_TypeDefinitionIndex = 13997u;
#pragma pack(push, 1)
class GridFightRoleAutoWeightConfigRow : public ::Il2CppObject {
public:
    ::RPG::GameCore::FixPoint OverWriteDamageCarry; // 0x10
    ::System::Boolean IsDamageEnhancedByEquip; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::UInt32 RoleID; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7DD050u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTROLEAUTOWEIGHTCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTROLEAUTOWEIGHTCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightRoleAutoWeightConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F7DCE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::GridFightRoleAutoWeightConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTROLEAUTOWEIGHTCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightRoleAutoWeightConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTROLEAUTOWEIGHTCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightRoleAutoWeightConfigRow) == 0x20, "GridFightRoleAutoWeightConfigRow size mismatch");
static_assert(offsetof(GridFightRoleAutoWeightConfigRow, OverWriteDamageCarry) == 0x10, "GridFightRoleAutoWeightConfigRow.OverWriteDamageCarry offset mismatch");
static_assert(offsetof(GridFightRoleAutoWeightConfigRow, IsDamageEnhancedByEquip) == 0x18, "GridFightRoleAutoWeightConfigRow.IsDamageEnhancedByEquip offset mismatch");
static_assert(offsetof(GridFightRoleAutoWeightConfigRow, RoleID) == 0x1C, "GridFightRoleAutoWeightConfigRow.RoleID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
