#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTPARTNERTRAITEFFECT_U_U_C_U_DISPLAYCLASS53_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE53F5F0)
#define RPG_CLIENT_GRIDFIGHTPARTNERTRAITEFFECT_U_U_C_U_DISPLAYCLASS53_0_GETCURROLEOPTIONSFROMTEAM_B_0_OFFSET UNITYSDK_OFFSET(0xE53FA70)

namespace RPG::Client {
namespace offsets {
struct GridFightPartnerTraitEffect__u_u_c_u_DisplayClass53_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68456u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_partnerTraitID = 0x10u;
    static constexpr ::std::size_t kField_excludeRoleID = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE53F5F0u;
    static constexpr ::std::uintptr_t kRva_u_u_GetCurRoleOptionsFromTeam_b_u_0 = 0xE53FA70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightPartnerTraitEffect__u_u_c_u_DisplayClass53_0_TypeDefinitionIndex = 68456u;
#pragma pack(push, 1)
class GridFightPartnerTraitEffect__u_u_c_u_DisplayClass53_0 : public ::Il2CppObject {
public:
    ::System::UInt32 partnerTraitID; // 0x10
    ::System::UInt32 excludeRoleID; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE53F5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPARTNERTRAITEFFECT_U_U_C_U_DISPLAYCLASS53_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPARTNERTRAITEFFECT_U_U_C_U_DISPLAYCLASS53_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_GetCurRoleOptionsFromTeam_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*);
    struct Hook_u_u_GetCurRoleOptionsFromTeam_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE53FA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_GetCurRoleOptionsFromTeam>b__0"; using Fn = Fn_u_u_GetCurRoleOptionsFromTeam_b_u_0; };
    ::System::Boolean u_u_GetCurRoleOptionsFromTeam_b_u_0(::RPG::Client::GridFightRole* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPARTNERTRAITEFFECT_U_U_C_U_DISPLAYCLASS53_0_GETCURROLEOPTIONSFROMTEAM_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPARTNERTRAITEFFECT_U_U_C_U_DISPLAYCLASS53_0_GETCURROLEOPTIONSFROMTEAM_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightPartnerTraitEffect__u_u_c_u_DisplayClass53_0) == 0x18, "GridFightPartnerTraitEffect__u_u_c_u_DisplayClass53_0 size mismatch");
static_assert(offsetof(GridFightPartnerTraitEffect__u_u_c_u_DisplayClass53_0, partnerTraitID) == 0x10, "GridFightPartnerTraitEffect__u_u_c_u_DisplayClass53_0.partnerTraitID offset mismatch");
static_assert(offsetof(GridFightPartnerTraitEffect__u_u_c_u_DisplayClass53_0, excludeRoleID) == 0x14, "GridFightPartnerTraitEffect__u_u_c_u_DisplayClass53_0.excludeRoleID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
