#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTEQUIPCRAFTMAPINFO_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE4591E0)
#define RPG_CLIENT_GRIDFIGHTEQUIPCRAFTMAPINFO_U_U_C_U_DISPLAYCLASS6_0_GETRECIPESCANCRAFT_B_2_OFFSET UNITYSDK_OFFSET(0xE45B440)

namespace RPG::Client {
namespace offsets {
struct GridFightEquipCraftMapInfo__u_u_c_u_DisplayClass6_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67242u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_equipInfo = 0x10u;
    static constexpr ::std::size_t kField_seasonID = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE4591E0u;
    static constexpr ::std::uintptr_t kRva_m_GetRecipesCanCraft_b_u_2 = 0xE45B440u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightEquipCraftMapInfo__u_u_c_u_DisplayClass6_0_TypeDefinitionIndex = 67242u;
#pragma pack(push, 1)
class GridFightEquipCraftMapInfo__u_u_c_u_DisplayClass6_0 : public ::Il2CppObject {
public:
    ::RPG::Client::GridFightEquipInfo* equipInfo; // 0x10
    ::System::UInt32 seasonID; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE4591E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPCRAFTMAPINFO_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPCRAFTMAPINFO_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetRecipesCanCraft_b_u_2 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_GetRecipesCanCraft_b_u_2 { static constexpr ::std::uintptr_t rva = 0xE45B440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetRecipesCanCraft>b__2"; using Fn = Fn_m_GetRecipesCanCraft_b_u_2; };
    ::System::Boolean m_GetRecipesCanCraft_b_u_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPCRAFTMAPINFO_U_U_C_U_DISPLAYCLASS6_0_GETRECIPESCANCRAFT_B_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPCRAFTMAPINFO_U_U_C_U_DISPLAYCLASS6_0_GETRECIPESCANCRAFT_B_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightEquipCraftMapInfo__u_u_c_u_DisplayClass6_0) == 0x20, "GridFightEquipCraftMapInfo__u_u_c_u_DisplayClass6_0 size mismatch");
static_assert(offsetof(GridFightEquipCraftMapInfo__u_u_c_u_DisplayClass6_0, equipInfo) == 0x10, "GridFightEquipCraftMapInfo__u_u_c_u_DisplayClass6_0.equipInfo offset mismatch");
static_assert(offsetof(GridFightEquipCraftMapInfo__u_u_c_u_DisplayClass6_0, seasonID) == 0x18, "GridFightEquipCraftMapInfo__u_u_c_u_DisplayClass6_0.seasonID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
