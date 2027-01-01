#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_U_U_C_U_DISPLAYCLASS104_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE43EBA0)
#define RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_U_U_C_U_DISPLAYCLASS104_0_PLAYMEMBERLINKROLETRAITEFFECT_B_0_OFFSET UNITYSDK_OFFSET(0xE440340)

namespace RPG::Client {
namespace offsets {
struct GridFightEffectController__u_u_c_u_DisplayClass104_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67156u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_effects = 0x18u;
    static constexpr ::std::size_t kField_effect = 0x20u;
    static constexpr ::std::size_t kField_traitEffectID = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE43EBA0u;
    static constexpr ::std::uintptr_t kRva_u_u_PlayMemberLinkRoleTraitEffect_b_u_0 = 0xE440340u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightEffectController__u_u_c_u_DisplayClass104_0_TypeDefinitionIndex = 67156u;
#pragma pack(push, 1)
class GridFightEffectController__u_u_c_u_DisplayClass104_0 : public ::Il2CppObject {
public:
    ::RPG::Client::GridFightEffectController* u_u_4_u_this; // 0x10
    ::Il2CppList<::RPG::Client::GridFightRoleTraitEffect*>* effects; // 0x18
    ::RPG::Client::GridFightRoleTraitEffect* effect; // 0x20
    ::System::UInt32 traitEffectID; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE43EBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_U_U_C_U_DISPLAYCLASS104_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_U_U_C_U_DISPLAYCLASS104_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_PlayMemberLinkRoleTraitEffect_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_PlayMemberLinkRoleTraitEffect_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE440340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_PlayMemberLinkRoleTraitEffect>b__0"; using Fn = Fn_u_u_PlayMemberLinkRoleTraitEffect_b_u_0; };
    ::System::Void u_u_PlayMemberLinkRoleTraitEffect_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_U_U_C_U_DISPLAYCLASS104_0_PLAYMEMBERLINKROLETRAITEFFECT_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_U_U_C_U_DISPLAYCLASS104_0_PLAYMEMBERLINKROLETRAITEFFECT_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightEffectController__u_u_c_u_DisplayClass104_0) == 0x30, "GridFightEffectController__u_u_c_u_DisplayClass104_0 size mismatch");
static_assert(offsetof(GridFightEffectController__u_u_c_u_DisplayClass104_0, u_u_4_u_this) == 0x10, "GridFightEffectController__u_u_c_u_DisplayClass104_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(GridFightEffectController__u_u_c_u_DisplayClass104_0, effects) == 0x18, "GridFightEffectController__u_u_c_u_DisplayClass104_0.effects offset mismatch");
static_assert(offsetof(GridFightEffectController__u_u_c_u_DisplayClass104_0, effect) == 0x20, "GridFightEffectController__u_u_c_u_DisplayClass104_0.effect offset mismatch");
static_assert(offsetof(GridFightEffectController__u_u_c_u_DisplayClass104_0, traitEffectID) == 0x28, "GridFightEffectController__u_u_c_u_DisplayClass104_0.traitEffectID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
