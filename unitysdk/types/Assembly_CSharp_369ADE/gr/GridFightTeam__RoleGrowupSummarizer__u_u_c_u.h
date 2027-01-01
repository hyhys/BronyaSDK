#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTTEAM_ROLEGROWUPSUMMARIZER_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE64F680)
#define RPG_CLIENT_GRIDFIGHTTEAM_ROLEGROWUPSUMMARIZER_U_U_C_U_DISPLAYCLASS5_0_UPDATEBEFORE_B_0_OFFSET UNITYSDK_OFFSET(0xE6505C0)

namespace RPG::Client {
namespace offsets {
struct GridFightTeam__RoleGrowupSummarizer__u_u_c_u_DisplayClass5_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68052u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_kv = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE64F680u;
    static constexpr ::std::uintptr_t kRva_m_UpdateBefore_b_u_0 = 0xE6505C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightTeam__RoleGrowupSummarizer__u_u_c_u_DisplayClass5_0_TypeDefinitionIndex = 68052u;
#pragma pack(push, 1)
class GridFightTeam__RoleGrowupSummarizer__u_u_c_u_DisplayClass5_0 : public ::Il2CppObject {
public:
    ::std::uint8_t kv[0x10]; // 0x10 (opaque: System.Collections.Generic.KeyValuePair<System.String, RPG.GameCore.FixPoint>)
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE64F680u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTEAM_ROLEGROWUPSUMMARIZER_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTEAM_ROLEGROWUPSUMMARIZER_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateBefore_b_u_0 = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_UpdateBefore_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE6505C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<UpdateBefore>b__0"; using Fn = Fn_m_UpdateBefore_b_u_0; };
    ::System::Boolean m_UpdateBefore_b_u_0(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTEAM_ROLEGROWUPSUMMARIZER_U_U_C_U_DISPLAYCLASS5_0_UPDATEBEFORE_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTEAM_ROLEGROWUPSUMMARIZER_U_U_C_U_DISPLAYCLASS5_0_UPDATEBEFORE_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightTeam__RoleGrowupSummarizer__u_u_c_u_DisplayClass5_0) == 0x20, "GridFightTeam__RoleGrowupSummarizer__u_u_c_u_DisplayClass5_0 size mismatch");
static_assert(offsetof(GridFightTeam__RoleGrowupSummarizer__u_u_c_u_DisplayClass5_0, kv) == 0x10, "GridFightTeam__RoleGrowupSummarizer__u_u_c_u_DisplayClass5_0.kv offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
