#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_U_U_C_U_DISPLAYCLASS86_1_CTOR_OFFSET UNITYSDK_OFFSET(0xE43C9A0)
#define RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_U_U_C_U_DISPLAYCLASS86_1_PLAYUPGRADEEFFECT_B_1_OFFSET UNITYSDK_OFFSET(0xE441180)
#define RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_U_U_C_U_DISPLAYCLASS86_1_PLAYUPGRADEEFFECT_B_2_OFFSET UNITYSDK_OFFSET(0xE4411F0)

namespace RPG::Client {
namespace offsets {
struct GridFightEffectController__u_u_c_u_DisplayClass86_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67187u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CS_u_8_u_locals1 = 0x10u;
    static constexpr ::std::size_t kField_fly = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE43C9A0u;
    static constexpr ::std::uintptr_t kRva_m_PlayUpgradeEffect_b_u_1 = 0xE441180u;
    static constexpr ::std::uintptr_t kRva_m_PlayUpgradeEffect_b_u_2 = 0xE4411F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightEffectController__u_u_c_u_DisplayClass86_1_TypeDefinitionIndex = 67187u;
#pragma pack(push, 1)
class GridFightEffectController__u_u_c_u_DisplayClass86_1 : public ::Il2CppObject {
public:
    ::RPG::Client::GridFightEffectController__u_u_c_u_DisplayClass86_0* CS_u_8_u_locals1; // 0x10
    ::RPG::Client::GridFightUpgradeFlyEffect* fly; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE43C9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_U_U_C_U_DISPLAYCLASS86_1_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_U_U_C_U_DISPLAYCLASS86_1_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PlayUpgradeEffect_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_PlayUpgradeEffect_b_u_1 { static constexpr ::std::uintptr_t rva = 0xE441180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<PlayUpgradeEffect>b__1"; using Fn = Fn_m_PlayUpgradeEffect_b_u_1; };
    ::System::Void m_PlayUpgradeEffect_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_U_U_C_U_DISPLAYCLASS86_1_PLAYUPGRADEEFFECT_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_U_U_C_U_DISPLAYCLASS86_1_PLAYUPGRADEEFFECT_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PlayUpgradeEffect_b_u_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_PlayUpgradeEffect_b_u_2 { static constexpr ::std::uintptr_t rva = 0xE4411F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<PlayUpgradeEffect>b__2"; using Fn = Fn_m_PlayUpgradeEffect_b_u_2; };
    ::System::Void m_PlayUpgradeEffect_b_u_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_U_U_C_U_DISPLAYCLASS86_1_PLAYUPGRADEEFFECT_B_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_U_U_C_U_DISPLAYCLASS86_1_PLAYUPGRADEEFFECT_B_2_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightEffectController__u_u_c_u_DisplayClass86_1) == 0x20, "GridFightEffectController__u_u_c_u_DisplayClass86_1 size mismatch");
static_assert(offsetof(GridFightEffectController__u_u_c_u_DisplayClass86_1, CS_u_8_u_locals1) == 0x10, "GridFightEffectController__u_u_c_u_DisplayClass86_1.CS_u_8_u_locals1 offset mismatch");
static_assert(offsetof(GridFightEffectController__u_u_c_u_DisplayClass86_1, fly) == 0x18, "GridFightEffectController__u_u_c_u_DisplayClass86_1.fly offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
