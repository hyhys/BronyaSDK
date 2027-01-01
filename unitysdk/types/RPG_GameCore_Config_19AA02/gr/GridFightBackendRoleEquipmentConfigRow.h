#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_GRIDFIGHTBACKENDROLEEQUIPMENTCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7C0E40)
#define RPG_GAMECORE_GRIDFIGHTBACKENDROLEEQUIPMENTCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F7C0B00)

namespace RPG::GameCore {
namespace offsets {
struct GridFightBackendRoleEquipmentConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13988u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AllMemberGeneralPropertyList = 0x10u;
    static constexpr ::std::size_t kField_OwnerGeneralPropertyList = 0x18u;
    static constexpr ::std::size_t kField_ParamList = 0x20u;
    static constexpr ::std::size_t kField_ParamFormat = 0x28u;
    static constexpr ::std::size_t kField_Level = 0x30u;
    static constexpr ::std::size_t kField_RoleID = 0x34u;
    static constexpr ::std::size_t kField_EquipmentID = 0x38u;
    static constexpr ::std::size_t kField_BackEquipmentDesc = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7C0E40u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F7C0B00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightBackendRoleEquipmentConfigRow_TypeDefinitionIndex = 13988u;
#pragma pack(push, 1)
class GridFightBackendRoleEquipmentConfigRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::GameCore::AvatarPropertyValue*>* AllMemberGeneralPropertyList; // 0x10
    ::Il2CppArray<::RPG::GameCore::AvatarPropertyValue*>* OwnerGeneralPropertyList; // 0x18
    ::Il2CppArray<::RPG::GameCore::FixPoint>* ParamList; // 0x20
    ::System::String* ParamFormat; // 0x28
    ::System::UInt32 Level; // 0x30
    ::System::UInt32 RoleID; // 0x34
    ::System::UInt32 EquipmentID; // 0x38
    ::std::uint8_t _pad_0x3C[0x4];
    ::RPG::Client::TextID BackEquipmentDesc; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7C0E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTBACKENDROLEEQUIPMENTCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTBACKENDROLEEQUIPMENTCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightBackendRoleEquipmentConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F7C0B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::GridFightBackendRoleEquipmentConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTBACKENDROLEEQUIPMENTCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightBackendRoleEquipmentConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTBACKENDROLEEQUIPMENTCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightBackendRoleEquipmentConfigRow) == 0x50, "GridFightBackendRoleEquipmentConfigRow size mismatch");
static_assert(offsetof(GridFightBackendRoleEquipmentConfigRow, AllMemberGeneralPropertyList) == 0x10, "GridFightBackendRoleEquipmentConfigRow.AllMemberGeneralPropertyList offset mismatch");
static_assert(offsetof(GridFightBackendRoleEquipmentConfigRow, OwnerGeneralPropertyList) == 0x18, "GridFightBackendRoleEquipmentConfigRow.OwnerGeneralPropertyList offset mismatch");
static_assert(offsetof(GridFightBackendRoleEquipmentConfigRow, ParamList) == 0x20, "GridFightBackendRoleEquipmentConfigRow.ParamList offset mismatch");
static_assert(offsetof(GridFightBackendRoleEquipmentConfigRow, ParamFormat) == 0x28, "GridFightBackendRoleEquipmentConfigRow.ParamFormat offset mismatch");
static_assert(offsetof(GridFightBackendRoleEquipmentConfigRow, Level) == 0x30, "GridFightBackendRoleEquipmentConfigRow.Level offset mismatch");
static_assert(offsetof(GridFightBackendRoleEquipmentConfigRow, RoleID) == 0x34, "GridFightBackendRoleEquipmentConfigRow.RoleID offset mismatch");
static_assert(offsetof(GridFightBackendRoleEquipmentConfigRow, EquipmentID) == 0x38, "GridFightBackendRoleEquipmentConfigRow.EquipmentID offset mismatch");
static_assert(offsetof(GridFightBackendRoleEquipmentConfigRow, BackEquipmentDesc) == 0x40, "GridFightBackendRoleEquipmentConfigRow.BackEquipmentDesc offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
