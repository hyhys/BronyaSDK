#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ca/CAHKKMIFGGB.h"

#define RPG_CLIENT_GRIDFIGHTEQUIPINFO_U_U_C_U_DISPLAYCLASS37_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE465930)
#define RPG_CLIENT_GRIDFIGHTEQUIPINFO_U_U_C_U_DISPLAYCLASS37_0_GETEQUIPRECOMMENDROLEIDLIST_B_0_OFFSET UNITYSDK_OFFSET(0xE466EF0)

namespace RPG::Client {
namespace offsets {
struct GridFightEquipInfo__u_u_c_u_DisplayClass37_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67744u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_comparerContext = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE465930u;
    static constexpr ::std::uintptr_t kRva_m_GetEquipRecommendRoleIDList_b_u_0 = 0xE466EF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightEquipInfo__u_u_c_u_DisplayClass37_0_TypeDefinitionIndex = 67744u;
#pragma pack(push, 1)
class GridFightEquipInfo__u_u_c_u_DisplayClass37_0 : public ::Il2CppObject {
public:
    ::RPG::Client::GridFightEquipInfo* u_u_4_u_this; // 0x10
    ::CAHKKMIFGGB comparerContext; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE465930u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPINFO_U_U_C_U_DISPLAYCLASS37_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPINFO_U_U_C_U_DISPLAYCLASS37_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetEquipRecommendRoleIDList_b_u_0 = ::System::Int32 (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetEquipRecommendRoleIDList_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE466EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetEquipRecommendRoleIDList>b__0"; using Fn = Fn_m_GetEquipRecommendRoleIDList_b_u_0; };
    ::System::Int32 m_GetEquipRecommendRoleIDList_b_u_0(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPINFO_U_U_C_U_DISPLAYCLASS37_0_GETEQUIPRECOMMENDROLEIDLIST_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPINFO_U_U_C_U_DISPLAYCLASS37_0_GETEQUIPRECOMMENDROLEIDLIST_B_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightEquipInfo__u_u_c_u_DisplayClass37_0) == 0x30, "GridFightEquipInfo__u_u_c_u_DisplayClass37_0 size mismatch");
static_assert(offsetof(GridFightEquipInfo__u_u_c_u_DisplayClass37_0, u_u_4_u_this) == 0x10, "GridFightEquipInfo__u_u_c_u_DisplayClass37_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(GridFightEquipInfo__u_u_c_u_DisplayClass37_0, comparerContext) == 0x18, "GridFightEquipInfo__u_u_c_u_DisplayClass37_0.comparerContext offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
