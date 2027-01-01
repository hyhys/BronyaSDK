#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTMODULE_U_U_C_U_DISPLAYCLASS173_2_CTOR_OFFSET UNITYSDK_OFFSET(0xE50E250)
#define RPG_CLIENT_GRIDFIGHTMODULE_U_U_C_U_DISPLAYCLASS173_2_GETDIFFNAMESINHANDBOOK_B_2_OFFSET UNITYSDK_OFFSET(0xE524AF0)

namespace RPG::Client {
namespace offsets {
struct GridFightModule__u_u_c_u_DisplayClass173_2_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67611u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_trait = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE50E250u;
    static constexpr ::std::uintptr_t kRva_m_GetDiffNamesInHandBook_b_u_2 = 0xE524AF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightModule__u_u_c_u_DisplayClass173_2_TypeDefinitionIndex = 67611u;
#pragma pack(push, 1)
class GridFightModule__u_u_c_u_DisplayClass173_2 : public ::Il2CppObject {
public:
    ::RPG::Client::GridFightTraitConfig* trait; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE50E250u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMODULE_U_U_C_U_DISPLAYCLASS173_2_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMODULE_U_U_C_U_DISPLAYCLASS173_2_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetDiffNamesInHandBook_b_u_2 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightTraitConfigBase*, const ::MethodInfo*);
    struct Hook_m_GetDiffNamesInHandBook_b_u_2 { static constexpr ::std::uintptr_t rva = 0xE524AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetDiffNamesInHandBook>b__2"; using Fn = Fn_m_GetDiffNamesInHandBook_b_u_2; };
    ::System::Boolean m_GetDiffNamesInHandBook_b_u_2(::RPG::Client::GridFightTraitConfigBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMODULE_U_U_C_U_DISPLAYCLASS173_2_GETDIFFNAMESINHANDBOOK_B_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightTraitConfigBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMODULE_U_U_C_U_DISPLAYCLASS173_2_GETDIFFNAMESINHANDBOOK_B_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightModule__u_u_c_u_DisplayClass173_2) == 0x18, "GridFightModule__u_u_c_u_DisplayClass173_2 size mismatch");
static_assert(offsetof(GridFightModule__u_u_c_u_DisplayClass173_2, trait) == 0x10, "GridFightModule__u_u_c_u_DisplayClass173_2.trait offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
