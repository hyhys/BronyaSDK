#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTEQUIPCRAFTMAPINFO_U_U_C_U_DISPLAYCLASS11_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE45A0B0)
#define RPG_CLIENT_GRIDFIGHTEQUIPCRAFTMAPINFO_U_U_C_U_DISPLAYCLASS11_0_CANCRAFT_B_0_OFFSET UNITYSDK_OFFSET(0xE45AB00)
#define RPG_CLIENT_GRIDFIGHTEQUIPCRAFTMAPINFO_U_U_C_U_DISPLAYCLASS11_0_CANCRAFT_B_1_OFFSET UNITYSDK_OFFSET(0xE45AC50)

namespace RPG::Client {
namespace offsets {
struct GridFightEquipCraftMapInfo__u_u_c_u_DisplayClass11_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67237u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_itemB = 0x10u;
    static constexpr ::std::size_t kField_u_u_9_u_1 = 0x18u;
    static constexpr ::std::size_t kField_itemA = 0x20u;
    static constexpr ::std::size_t kField_seasonID = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE45A0B0u;
    static constexpr ::std::uintptr_t kRva_m_CanCraft_b_u_0 = 0xE45AB00u;
    static constexpr ::std::uintptr_t kRva_m_CanCraft_b_u_1 = 0xE45AC50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightEquipCraftMapInfo__u_u_c_u_DisplayClass11_0_TypeDefinitionIndex = 67237u;
#pragma pack(push, 1)
class GridFightEquipCraftMapInfo__u_u_c_u_DisplayClass11_0 : public ::Il2CppObject {
public:
    ::RPG::Client::GridFightEquipItemData* itemB; // 0x10
    ::Il2CppObject* u_u_9_u_1; // 0x18
    ::RPG::Client::GridFightEquipItemData* itemA; // 0x20
    ::System::UInt32 seasonID; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE45A0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPCRAFTMAPINFO_U_U_C_U_DISPLAYCLASS11_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPCRAFTMAPINFO_U_U_C_U_DISPLAYCLASS11_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CanCraft_b_u_0 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_CanCraft_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE45AB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CanCraft>b__0"; using Fn = Fn_m_CanCraft_b_u_0; };
    ::System::Boolean m_CanCraft_b_u_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPCRAFTMAPINFO_U_U_C_U_DISPLAYCLASS11_0_CANCRAFT_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPCRAFTMAPINFO_U_U_C_U_DISPLAYCLASS11_0_CANCRAFT_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CanCraft_b_u_1 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightEquipCraftRecipe*, const ::MethodInfo*);
    struct Hook_m_CanCraft_b_u_1 { static constexpr ::std::uintptr_t rva = 0xE45AC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CanCraft>b__1"; using Fn = Fn_m_CanCraft_b_u_1; };
    ::System::Boolean m_CanCraft_b_u_1(::RPG::Client::GridFightEquipCraftRecipe* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPCRAFTMAPINFO_U_U_C_U_DISPLAYCLASS11_0_CANCRAFT_B_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightEquipCraftRecipe*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPCRAFTMAPINFO_U_U_C_U_DISPLAYCLASS11_0_CANCRAFT_B_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightEquipCraftMapInfo__u_u_c_u_DisplayClass11_0) == 0x30, "GridFightEquipCraftMapInfo__u_u_c_u_DisplayClass11_0 size mismatch");
static_assert(offsetof(GridFightEquipCraftMapInfo__u_u_c_u_DisplayClass11_0, itemB) == 0x10, "GridFightEquipCraftMapInfo__u_u_c_u_DisplayClass11_0.itemB offset mismatch");
static_assert(offsetof(GridFightEquipCraftMapInfo__u_u_c_u_DisplayClass11_0, u_u_9_u_1) == 0x18, "GridFightEquipCraftMapInfo__u_u_c_u_DisplayClass11_0.u_u_9_u_1 offset mismatch");
static_assert(offsetof(GridFightEquipCraftMapInfo__u_u_c_u_DisplayClass11_0, itemA) == 0x20, "GridFightEquipCraftMapInfo__u_u_c_u_DisplayClass11_0.itemA offset mismatch");
static_assert(offsetof(GridFightEquipCraftMapInfo__u_u_c_u_DisplayClass11_0, seasonID) == 0x28, "GridFightEquipCraftMapInfo__u_u_c_u_DisplayClass11_0.seasonID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
