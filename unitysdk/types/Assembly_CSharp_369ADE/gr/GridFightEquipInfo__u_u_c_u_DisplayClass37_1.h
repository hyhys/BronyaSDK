#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTEQUIPINFO_U_U_C_U_DISPLAYCLASS37_1_CTOR_OFFSET UNITYSDK_OFFSET(0xE465C20)
#define RPG_CLIENT_GRIDFIGHTEQUIPINFO_U_U_C_U_DISPLAYCLASS37_1_GETEQUIPRECOMMENDROLEIDLIST_B_1_OFFSET UNITYSDK_OFFSET(0xE466F40)
#define RPG_CLIENT_GRIDFIGHTEQUIPINFO_U_U_C_U_DISPLAYCLASS37_1_GETEQUIPRECOMMENDROLEIDLIST_B_2_OFFSET UNITYSDK_OFFSET(0xE466FC0)
#define RPG_CLIENT_GRIDFIGHTEQUIPINFO_U_U_C_U_DISPLAYCLASS37_1_GETEQUIPRECOMMENDROLEIDLIST_B_3_OFFSET UNITYSDK_OFFSET(0xE467010)

namespace RPG::Client {
namespace offsets {
struct GridFightEquipInfo__u_u_c_u_DisplayClass37_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67745u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_equipConfig = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE465C20u;
    static constexpr ::std::uintptr_t kRva_m_GetEquipRecommendRoleIDList_b_u_1 = 0xE466F40u;
    static constexpr ::std::uintptr_t kRva_m_GetEquipRecommendRoleIDList_b_u_2 = 0xE466FC0u;
    static constexpr ::std::uintptr_t kRva_m_GetEquipRecommendRoleIDList_b_u_3 = 0xE467010u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightEquipInfo__u_u_c_u_DisplayClass37_1_TypeDefinitionIndex = 67745u;
#pragma pack(push, 1)
class GridFightEquipInfo__u_u_c_u_DisplayClass37_1 : public ::Il2CppObject {
public:
    ::RPG::Client::GridFightEquipItemConfig* equipConfig; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE465C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPINFO_U_U_C_U_DISPLAYCLASS37_1_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPINFO_U_U_C_U_DISPLAYCLASS37_1_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetEquipRecommendRoleIDList_b_u_1 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightTraitConfig*, const ::MethodInfo*);
    struct Hook_m_GetEquipRecommendRoleIDList_b_u_1 { static constexpr ::std::uintptr_t rva = 0xE466F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetEquipRecommendRoleIDList>b__1"; using Fn = Fn_m_GetEquipRecommendRoleIDList_b_u_1; };
    ::System::Boolean m_GetEquipRecommendRoleIDList_b_u_1(::RPG::Client::GridFightTraitConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPINFO_U_U_C_U_DISPLAYCLASS37_1_GETEQUIPRECOMMENDROLEIDLIST_B_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightTraitConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPINFO_U_U_C_U_DISPLAYCLASS37_1_GETEQUIPRECOMMENDROLEIDLIST_B_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetEquipRecommendRoleIDList_b_u_2 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightEquipItemData*, const ::MethodInfo*);
    struct Hook_m_GetEquipRecommendRoleIDList_b_u_2 { static constexpr ::std::uintptr_t rva = 0xE466FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetEquipRecommendRoleIDList>b__2"; using Fn = Fn_m_GetEquipRecommendRoleIDList_b_u_2; };
    ::System::Boolean m_GetEquipRecommendRoleIDList_b_u_2(::RPG::Client::GridFightEquipItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPINFO_U_U_C_U_DISPLAYCLASS37_1_GETEQUIPRECOMMENDROLEIDLIST_B_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightEquipItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPINFO_U_U_C_U_DISPLAYCLASS37_1_GETEQUIPRECOMMENDROLEIDLIST_B_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetEquipRecommendRoleIDList_b_u_3 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightTrait*, const ::MethodInfo*);
    struct Hook_m_GetEquipRecommendRoleIDList_b_u_3 { static constexpr ::std::uintptr_t rva = 0xE467010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetEquipRecommendRoleIDList>b__3"; using Fn = Fn_m_GetEquipRecommendRoleIDList_b_u_3; };
    ::System::Boolean m_GetEquipRecommendRoleIDList_b_u_3(::RPG::Client::GridFightTrait* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPINFO_U_U_C_U_DISPLAYCLASS37_1_GETEQUIPRECOMMENDROLEIDLIST_B_3_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightTrait*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPINFO_U_U_C_U_DISPLAYCLASS37_1_GETEQUIPRECOMMENDROLEIDLIST_B_3_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightEquipInfo__u_u_c_u_DisplayClass37_1) == 0x18, "GridFightEquipInfo__u_u_c_u_DisplayClass37_1 size mismatch");
static_assert(offsetof(GridFightEquipInfo__u_u_c_u_DisplayClass37_1, equipConfig) == 0x10, "GridFightEquipInfo__u_u_c_u_DisplayClass37_1.equipConfig offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
