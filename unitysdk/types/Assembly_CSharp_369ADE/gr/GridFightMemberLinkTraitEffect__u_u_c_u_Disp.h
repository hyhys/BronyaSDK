#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTMEMBERLINKTRAITEFFECT_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE500E70)
#define RPG_CLIENT_GRIDFIGHTMEMBERLINKTRAITEFFECT_U_U_C_U_DISPLAYCLASS7_0_PLAYROLETRAITEFFECTS_B_0_OFFSET UNITYSDK_OFFSET(0xE5038D0)

namespace RPG::Client {
namespace offsets {
struct GridFightMemberLinkTraitEffect__u_u_c_u_DisplayClass7_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68451u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_effectController = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::size_t kField_linkUIDs = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE500E70u;
    static constexpr ::std::uintptr_t kRva_m_PlayRoleTraitEffects_b_u_0 = 0xE5038D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightMemberLinkTraitEffect__u_u_c_u_DisplayClass7_0_TypeDefinitionIndex = 68451u;
#pragma pack(push, 1)
class GridFightMemberLinkTraitEffect__u_u_c_u_DisplayClass7_0 : public ::Il2CppObject {
public:
    ::RPG::Client::GridFightEffectController* effectController; // 0x10
    ::RPG::Client::GridFightMemberLinkTraitEffect* u_u_4_u_this; // 0x18
    ::Il2CppList<::System::UInt32>* linkUIDs; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE500E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMEMBERLINKTRAITEFFECT_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMEMBERLINKTRAITEFFECT_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PlayRoleTraitEffects_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_PlayRoleTraitEffects_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE5038D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<PlayRoleTraitEffects>b__0"; using Fn = Fn_m_PlayRoleTraitEffects_b_u_0; };
    ::System::Void m_PlayRoleTraitEffects_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMEMBERLINKTRAITEFFECT_U_U_C_U_DISPLAYCLASS7_0_PLAYROLETRAITEFFECTS_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMEMBERLINKTRAITEFFECT_U_U_C_U_DISPLAYCLASS7_0_PLAYROLETRAITEFFECTS_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightMemberLinkTraitEffect__u_u_c_u_DisplayClass7_0) == 0x28, "GridFightMemberLinkTraitEffect__u_u_c_u_DisplayClass7_0 size mismatch");
static_assert(offsetof(GridFightMemberLinkTraitEffect__u_u_c_u_DisplayClass7_0, effectController) == 0x10, "GridFightMemberLinkTraitEffect__u_u_c_u_DisplayClass7_0.effectController offset mismatch");
static_assert(offsetof(GridFightMemberLinkTraitEffect__u_u_c_u_DisplayClass7_0, u_u_4_u_this) == 0x18, "GridFightMemberLinkTraitEffect__u_u_c_u_DisplayClass7_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(GridFightMemberLinkTraitEffect__u_u_c_u_DisplayClass7_0, linkUIDs) == 0x20, "GridFightMemberLinkTraitEffect__u_u_c_u_DisplayClass7_0.linkUIDs offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
