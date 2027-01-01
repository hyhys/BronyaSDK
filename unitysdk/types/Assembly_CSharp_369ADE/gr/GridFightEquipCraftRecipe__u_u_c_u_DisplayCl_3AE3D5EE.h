#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTEQUIPCRAFTRECIPE_U_U_C_U_DISPLAYCLASS16_1_CTOR_OFFSET UNITYSDK_OFFSET(0xE45D6A0)
#define RPG_CLIENT_GRIDFIGHTEQUIPCRAFTRECIPE_U_U_C_U_DISPLAYCLASS16_1_CANCRAFTTOROLEWITHSOURCE_B_0_OFFSET UNITYSDK_OFFSET(0xE45D750)

namespace RPG::Client {
namespace offsets {
struct GridFightEquipCraftRecipe__u_u_c_u_DisplayClass16_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67232u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CS_u_8_u_locals1 = 0x10u;
    static constexpr ::std::size_t kField_kv = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE45D6A0u;
    static constexpr ::std::uintptr_t kRva_u_u_CanCraftToRoleWithSource_b_u_0 = 0xE45D750u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightEquipCraftRecipe__u_u_c_u_DisplayClass16_1_TypeDefinitionIndex = 67232u;
#pragma pack(push, 1)
class GridFightEquipCraftRecipe__u_u_c_u_DisplayClass16_1 : public ::Il2CppObject {
public:
    ::RPG::Client::GridFightEquipCraftRecipe__u_u_c_u_DisplayClass16_0* CS_u_8_u_locals1; // 0x10
    ::std::uint8_t kv[0x8]; // 0x18 (opaque: System.Collections.Generic.KeyValuePair<System.UInt32, System.UInt32>)
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE45D6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPCRAFTRECIPE_U_U_C_U_DISPLAYCLASS16_1_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPCRAFTRECIPE_U_U_C_U_DISPLAYCLASS16_1_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_CanCraftToRoleWithSource_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightEquipItemData*, const ::MethodInfo*);
    struct Hook_u_u_CanCraftToRoleWithSource_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE45D750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CanCraftToRoleWithSource>b__0"; using Fn = Fn_u_u_CanCraftToRoleWithSource_b_u_0; };
    ::System::Boolean u_u_CanCraftToRoleWithSource_b_u_0(::RPG::Client::GridFightEquipItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPCRAFTRECIPE_U_U_C_U_DISPLAYCLASS16_1_CANCRAFTTOROLEWITHSOURCE_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightEquipItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPCRAFTRECIPE_U_U_C_U_DISPLAYCLASS16_1_CANCRAFTTOROLEWITHSOURCE_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightEquipCraftRecipe__u_u_c_u_DisplayClass16_1) == 0x20, "GridFightEquipCraftRecipe__u_u_c_u_DisplayClass16_1 size mismatch");
static_assert(offsetof(GridFightEquipCraftRecipe__u_u_c_u_DisplayClass16_1, CS_u_8_u_locals1) == 0x10, "GridFightEquipCraftRecipe__u_u_c_u_DisplayClass16_1.CS_u_8_u_locals1 offset mismatch");
static_assert(offsetof(GridFightEquipCraftRecipe__u_u_c_u_DisplayClass16_1, kv) == 0x18, "GridFightEquipCraftRecipe__u_u_c_u_DisplayClass16_1.kv offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
