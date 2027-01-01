#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_U_U_C_U_DISPLAYCLASS64_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE439990)
#define RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_U_U_C_U_DISPLAYCLASS64_0_PLAYSHOPROLEREPLACE_B_0_OFFSET UNITYSDK_OFFSET(0xE440BF0)
#define RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_U_U_C_U_DISPLAYCLASS64_0_PLAYSHOPROLEREPLACE_B_1_OFFSET UNITYSDK_OFFSET(0xE440C30)

namespace RPG::Client {
namespace offsets {
struct GridFightEffectController__u_u_c_u_DisplayClass64_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67179u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_onFinish = 0x10u;
    static constexpr ::std::size_t kField_effect = 0x18u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE439990u;
    static constexpr ::std::uintptr_t kRva_m_PlayShopRoleReplace_b_u_0 = 0xE440BF0u;
    static constexpr ::std::uintptr_t kRva_m_PlayShopRoleReplace_b_u_1 = 0xE440C30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightEffectController__u_u_c_u_DisplayClass64_0_TypeDefinitionIndex = 67179u;
#pragma pack(push, 1)
class GridFightEffectController__u_u_c_u_DisplayClass64_0 : public ::Il2CppObject {
public:
    ::System::Action* onFinish; // 0x10
    ::RPG::Client::GridFightAnimEffect* effect; // 0x18
    ::RPG::Client::GridFightEffectController* u_u_4_u_this; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE439990u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_U_U_C_U_DISPLAYCLASS64_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_U_U_C_U_DISPLAYCLASS64_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PlayShopRoleReplace_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_PlayShopRoleReplace_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE440BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<PlayShopRoleReplace>b__0"; using Fn = Fn_m_PlayShopRoleReplace_b_u_0; };
    ::System::Void m_PlayShopRoleReplace_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_U_U_C_U_DISPLAYCLASS64_0_PLAYSHOPROLEREPLACE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_U_U_C_U_DISPLAYCLASS64_0_PLAYSHOPROLEREPLACE_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PlayShopRoleReplace_b_u_1 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_PlayShopRoleReplace_b_u_1 { static constexpr ::std::uintptr_t rva = 0xE440C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<PlayShopRoleReplace>b__1"; using Fn = Fn_m_PlayShopRoleReplace_b_u_1; };
    ::System::Void m_PlayShopRoleReplace_b_u_1(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_U_U_C_U_DISPLAYCLASS64_0_PLAYSHOPROLEREPLACE_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_U_U_C_U_DISPLAYCLASS64_0_PLAYSHOPROLEREPLACE_B_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightEffectController__u_u_c_u_DisplayClass64_0) == 0x28, "GridFightEffectController__u_u_c_u_DisplayClass64_0 size mismatch");
static_assert(offsetof(GridFightEffectController__u_u_c_u_DisplayClass64_0, onFinish) == 0x10, "GridFightEffectController__u_u_c_u_DisplayClass64_0.onFinish offset mismatch");
static_assert(offsetof(GridFightEffectController__u_u_c_u_DisplayClass64_0, effect) == 0x18, "GridFightEffectController__u_u_c_u_DisplayClass64_0.effect offset mismatch");
static_assert(offsetof(GridFightEffectController__u_u_c_u_DisplayClass64_0, u_u_4_u_this) == 0x20, "GridFightEffectController__u_u_c_u_DisplayClass64_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
