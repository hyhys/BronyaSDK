#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTEQUIPCRAFTCOMBINATION_CTOR_OFFSET UNITYSDK_OFFSET(0xE4576C0)
#define RPG_CLIENT_GRIDFIGHTEQUIPCRAFTCOMBINATION_GET_TARGETROLEUNIQUEID_OFFSET UNITYSDK_OFFSET(0xE457480)

namespace RPG::Client {
namespace offsets {
struct GridFightEquipCraftCombination_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67226u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RelatedRecipe = 0x10u;
    static constexpr ::std::size_t kField_RelatedItems = 0x18u;
    static constexpr ::std::size_t kField_ToElationLaughPointEffect = 0x20u;
    static constexpr ::std::size_t kField_ToElationTrait = 0x28u;
    static constexpr ::std::size_t kField_ElationEquipSlotIndex = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE4576C0u;
    static constexpr ::std::uintptr_t kRva_get_TargetRoleUniqueID = 0xE457480u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightEquipCraftCombination_TypeDefinitionIndex = 67226u;
#pragma pack(push, 1)
class GridFightEquipCraftCombination : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::GridFightEquipCraftCombination__u_u_c;
    ::RPG::Client::GridFightEquipCraftRecipe* RelatedRecipe; // 0x10
    ::Il2CppObject* RelatedItems; // 0x18
    ::RPG::Client::GridFightTraitElationLaughPointEffect* ToElationLaughPointEffect; // 0x20
    ::RPG::Client::GridFightTraitElationEffect* ToElationTrait; // 0x28
    ::System::Int32 ElationEquipSlotIndex; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE4576C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPCRAFTCOMBINATION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPCRAFTCOMBINATION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TargetRoleUniqueID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetRoleUniqueID { static constexpr ::std::uintptr_t rva = 0xE457480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TargetRoleUniqueID"; using Fn = Fn_get_TargetRoleUniqueID; };
    ::System::UInt32 get_TargetRoleUniqueID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPCRAFTCOMBINATION_GET_TARGETROLEUNIQUEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPCRAFTCOMBINATION_GET_TARGETROLEUNIQUEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightEquipCraftCombination) == 0x38, "GridFightEquipCraftCombination size mismatch");
static_assert(offsetof(GridFightEquipCraftCombination, RelatedRecipe) == 0x10, "GridFightEquipCraftCombination.RelatedRecipe offset mismatch");
static_assert(offsetof(GridFightEquipCraftCombination, RelatedItems) == 0x18, "GridFightEquipCraftCombination.RelatedItems offset mismatch");
static_assert(offsetof(GridFightEquipCraftCombination, ToElationLaughPointEffect) == 0x20, "GridFightEquipCraftCombination.ToElationLaughPointEffect offset mismatch");
static_assert(offsetof(GridFightEquipCraftCombination, ToElationTrait) == 0x28, "GridFightEquipCraftCombination.ToElationTrait offset mismatch");
static_assert(offsetof(GridFightEquipCraftCombination, ElationEquipSlotIndex) == 0x30, "GridFightEquipCraftCombination.ElationEquipSlotIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
