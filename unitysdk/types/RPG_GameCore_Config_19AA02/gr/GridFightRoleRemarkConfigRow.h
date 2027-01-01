#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/gr/GridFightRoleRemarkParamSource.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_GRIDFIGHTROLEREMARKCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7DFAF0)
#define RPG_GAMECORE_GRIDFIGHTROLEREMARKCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F7DF8D0)

namespace RPG::GameCore {
namespace offsets {
struct GridFightRoleRemarkConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14005u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ParamList = 0x10u;
    static constexpr ::std::size_t kField_RoleRemark = 0x18u;
    static constexpr ::std::size_t kField_SkillType = 0x28u;
    static constexpr ::std::size_t kField_RoleID = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7DFAF0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F7DF8D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightRoleRemarkConfigRow_TypeDefinitionIndex = 14005u;
#pragma pack(push, 1)
class GridFightRoleRemarkConfigRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* ParamList; // 0x10
    ::RPG::Client::TextID RoleRemark; // 0x18
    ::RPG::GameCore::GridFightRoleRemarkParamSource SkillType; // 0x28
    ::System::UInt32 RoleID; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7DFAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTROLEREMARKCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTROLEREMARKCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightRoleRemarkConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F7DF8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::GridFightRoleRemarkConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTROLEREMARKCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightRoleRemarkConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTROLEREMARKCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightRoleRemarkConfigRow) == 0x30, "GridFightRoleRemarkConfigRow size mismatch");
static_assert(offsetof(GridFightRoleRemarkConfigRow, ParamList) == 0x10, "GridFightRoleRemarkConfigRow.ParamList offset mismatch");
static_assert(offsetof(GridFightRoleRemarkConfigRow, RoleRemark) == 0x18, "GridFightRoleRemarkConfigRow.RoleRemark offset mismatch");
static_assert(offsetof(GridFightRoleRemarkConfigRow, SkillType) == 0x28, "GridFightRoleRemarkConfigRow.SkillType offset mismatch");
static_assert(offsetof(GridFightRoleRemarkConfigRow, RoleID) == 0x2C, "GridFightRoleRemarkConfigRow.RoleID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
