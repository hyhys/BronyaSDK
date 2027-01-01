#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ro/RoleSwitchCondType.h"

#define RPG_GAMECORE_GRIDFIGHTROLESWITCHCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7E18E0)
#define RPG_GAMECORE_GRIDFIGHTROLESWITCHCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F7E1710)

namespace RPG::GameCore {
namespace offsets {
struct GridFightRoleSwitchConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13995u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ParamList = 0x10u;
    static constexpr ::std::size_t kField_RoleID = 0x18u;
    static constexpr ::std::size_t kField_Condition = 0x1Cu;
    static constexpr ::std::size_t kField_BaseRoleID = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7E18E0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F7E1710u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightRoleSwitchConfigRow_TypeDefinitionIndex = 13995u;
#pragma pack(push, 1)
class GridFightRoleSwitchConfigRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* ParamList; // 0x10
    ::System::UInt32 RoleID; // 0x18
    ::RPG::GameCore::RoleSwitchCondType Condition; // 0x1C
    ::System::UInt32 BaseRoleID; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7E18E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTROLESWITCHCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTROLESWITCHCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightRoleSwitchConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F7E1710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::GridFightRoleSwitchConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTROLESWITCHCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightRoleSwitchConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTROLESWITCHCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightRoleSwitchConfigRow) == 0x28, "GridFightRoleSwitchConfigRow size mismatch");
static_assert(offsetof(GridFightRoleSwitchConfigRow, ParamList) == 0x10, "GridFightRoleSwitchConfigRow.ParamList offset mismatch");
static_assert(offsetof(GridFightRoleSwitchConfigRow, RoleID) == 0x18, "GridFightRoleSwitchConfigRow.RoleID offset mismatch");
static_assert(offsetof(GridFightRoleSwitchConfigRow, Condition) == 0x1C, "GridFightRoleSwitchConfigRow.Condition offset mismatch");
static_assert(offsetof(GridFightRoleSwitchConfigRow, BaseRoleID) == 0x20, "GridFightRoleSwitchConfigRow.BaseRoleID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
