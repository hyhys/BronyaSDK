#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTEQUIPCRAFTMAPINFO_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE458C30)
#define RPG_CLIENT_GRIDFIGHTEQUIPCRAFTMAPINFO_U_U_C_U_DISPLAYCLASS4_0_GETRECIPESCONTAINSITEM_B_2_OFFSET UNITYSDK_OFFSET(0xE45B360)

namespace RPG::Client {
namespace offsets {
struct GridFightEquipCraftMapInfo__u_u_c_u_DisplayClass4_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67241u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_seasonID = 0x10u;
    static constexpr ::std::size_t kField_itemID = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE458C30u;
    static constexpr ::std::uintptr_t kRva_m_GetRecipesContainsItem_b_u_2 = 0xE45B360u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightEquipCraftMapInfo__u_u_c_u_DisplayClass4_0_TypeDefinitionIndex = 67241u;
#pragma pack(push, 1)
class GridFightEquipCraftMapInfo__u_u_c_u_DisplayClass4_0 : public ::Il2CppObject {
public:
    ::System::UInt32 seasonID; // 0x10
    ::System::UInt32 itemID; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE458C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPCRAFTMAPINFO_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPCRAFTMAPINFO_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetRecipesContainsItem_b_u_2 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_GetRecipesContainsItem_b_u_2 { static constexpr ::std::uintptr_t rva = 0xE45B360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetRecipesContainsItem>b__2"; using Fn = Fn_m_GetRecipesContainsItem_b_u_2; };
    ::System::Boolean m_GetRecipesContainsItem_b_u_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPCRAFTMAPINFO_U_U_C_U_DISPLAYCLASS4_0_GETRECIPESCONTAINSITEM_B_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPCRAFTMAPINFO_U_U_C_U_DISPLAYCLASS4_0_GETRECIPESCONTAINSITEM_B_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightEquipCraftMapInfo__u_u_c_u_DisplayClass4_0) == 0x18, "GridFightEquipCraftMapInfo__u_u_c_u_DisplayClass4_0 size mismatch");
static_assert(offsetof(GridFightEquipCraftMapInfo__u_u_c_u_DisplayClass4_0, seasonID) == 0x10, "GridFightEquipCraftMapInfo__u_u_c_u_DisplayClass4_0.seasonID offset mismatch");
static_assert(offsetof(GridFightEquipCraftMapInfo__u_u_c_u_DisplayClass4_0, itemID) == 0x14, "GridFightEquipCraftMapInfo__u_u_c_u_DisplayClass4_0.itemID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
