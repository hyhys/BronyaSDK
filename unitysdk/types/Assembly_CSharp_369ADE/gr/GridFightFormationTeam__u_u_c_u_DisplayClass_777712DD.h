#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTFORMATIONTEAM_U_U_C_U_DISPLAYCLASS70_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE488160)
#define RPG_CLIENT_GRIDFIGHTFORMATIONTEAM_U_U_C_U_DISPLAYCLASS70_0_SYNCTEAM_B_0_OFFSET UNITYSDK_OFFSET(0xE48A270)

namespace RPG::Client {
namespace offsets {
struct GridFightFormationTeam__u_u_c_u_DisplayClass70_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67397u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_teamFactory = 0x18u;
    static constexpr ::std::size_t kField_appendingRoles = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE488160u;
    static constexpr ::std::uintptr_t kRva_u_u_SyncTeam_b_u_0 = 0xE48A270u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightFormationTeam__u_u_c_u_DisplayClass70_0_TypeDefinitionIndex = 67397u;
#pragma pack(push, 1)
class GridFightFormationTeam__u_u_c_u_DisplayClass70_0 : public ::Il2CppObject {
public:
    ::RPG::Client::GridFightFormationTeam* u_u_4_u_this; // 0x10
    ::MFNCDGPLHDC* teamFactory; // 0x18
    ::Il2CppList<::RPG::Client::GridFightFormationRole*>* appendingRoles; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE488160u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTFORMATIONTEAM_U_U_C_U_DISPLAYCLASS70_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTFORMATIONTEAM_U_U_C_U_DISPLAYCLASS70_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_SyncTeam_b_u_0 = ::System::Void (*)(void*, ::RPG::Client::GridFightFormationRole*, const ::MethodInfo*);
    struct Hook_u_u_SyncTeam_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE48A270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_SyncTeam>b__0"; using Fn = Fn_u_u_SyncTeam_b_u_0; };
    ::System::Void u_u_SyncTeam_b_u_0(::RPG::Client::GridFightFormationRole* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTFORMATIONTEAM_U_U_C_U_DISPLAYCLASS70_0_SYNCTEAM_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightFormationRole*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTFORMATIONTEAM_U_U_C_U_DISPLAYCLASS70_0_SYNCTEAM_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightFormationTeam__u_u_c_u_DisplayClass70_0) == 0x28, "GridFightFormationTeam__u_u_c_u_DisplayClass70_0 size mismatch");
static_assert(offsetof(GridFightFormationTeam__u_u_c_u_DisplayClass70_0, u_u_4_u_this) == 0x10, "GridFightFormationTeam__u_u_c_u_DisplayClass70_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(GridFightFormationTeam__u_u_c_u_DisplayClass70_0, teamFactory) == 0x18, "GridFightFormationTeam__u_u_c_u_DisplayClass70_0.teamFactory offset mismatch");
static_assert(offsetof(GridFightFormationTeam__u_u_c_u_DisplayClass70_0, appendingRoles) == 0x20, "GridFightFormationTeam__u_u_c_u_DisplayClass70_0.appendingRoles offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
