#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_U_U_C_U_DISPLAYCLASS85_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE43C240)
#define RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_U_U_C_U_DISPLAYCLASS85_0_PLAYUPGRADEEFFECT_B_0_OFFSET UNITYSDK_OFFSET(0xE441040)
#define RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_U_U_C_U_DISPLAYCLASS85_0_PLAYUPGRADEEFFECT_B_1_OFFSET UNITYSDK_OFFSET(0xE441080)
#define RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_U_U_C_U_DISPLAYCLASS85_0_PLAYUPGRADEEFFECT_B_2_OFFSET UNITYSDK_OFFSET(0xE4410D0)

namespace RPG::Client {
namespace offsets {
struct GridFightEffectController__u_u_c_u_DisplayClass85_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67185u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_end = 0x10u;
    static constexpr ::std::size_t kField_onFinished = 0x18u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x20u;
    static constexpr ::std::size_t kField_fly1 = 0x28u;
    static constexpr ::std::size_t kField_fly2 = 0x30u;
    static constexpr ::std::size_t kField_star = 0x38u;
    static constexpr ::std::size_t kField_isEndPerspective = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE43C240u;
    static constexpr ::std::uintptr_t kRva_m_PlayUpgradeEffect_b_u_0 = 0xE441040u;
    static constexpr ::std::uintptr_t kRva_m_PlayUpgradeEffect_b_u_1 = 0xE441080u;
    static constexpr ::std::uintptr_t kRva_m_PlayUpgradeEffect_b_u_2 = 0xE4410D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightEffectController__u_u_c_u_DisplayClass85_0_TypeDefinitionIndex = 67185u;
#pragma pack(push, 1)
class GridFightEffectController__u_u_c_u_DisplayClass85_0 : public ::Il2CppObject {
public:
    ::UnityEngine::Transform* end; // 0x10
    ::System::Action* onFinished; // 0x18
    ::RPG::Client::GridFightEffectController* u_u_4_u_this; // 0x20
    ::RPG::Client::GridFightUpgradeFlyEffect* fly1; // 0x28
    ::RPG::Client::GridFightUpgradeFlyEffect* fly2; // 0x30
    ::System::Int32 star; // 0x38
    ::System::Boolean isEndPerspective; // 0x3C
    ::std::uint8_t _tail_pad_0x3D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE43C240u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_U_U_C_U_DISPLAYCLASS85_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_U_U_C_U_DISPLAYCLASS85_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PlayUpgradeEffect_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_PlayUpgradeEffect_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE441040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<PlayUpgradeEffect>b__0"; using Fn = Fn_m_PlayUpgradeEffect_b_u_0; };
    ::System::Void m_PlayUpgradeEffect_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_U_U_C_U_DISPLAYCLASS85_0_PLAYUPGRADEEFFECT_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_U_U_C_U_DISPLAYCLASS85_0_PLAYUPGRADEEFFECT_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PlayUpgradeEffect_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_PlayUpgradeEffect_b_u_1 { static constexpr ::std::uintptr_t rva = 0xE441080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<PlayUpgradeEffect>b__1"; using Fn = Fn_m_PlayUpgradeEffect_b_u_1; };
    ::System::Void m_PlayUpgradeEffect_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_U_U_C_U_DISPLAYCLASS85_0_PLAYUPGRADEEFFECT_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_U_U_C_U_DISPLAYCLASS85_0_PLAYUPGRADEEFFECT_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PlayUpgradeEffect_b_u_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_PlayUpgradeEffect_b_u_2 { static constexpr ::std::uintptr_t rva = 0xE4410D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<PlayUpgradeEffect>b__2"; using Fn = Fn_m_PlayUpgradeEffect_b_u_2; };
    ::System::Void m_PlayUpgradeEffect_b_u_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_U_U_C_U_DISPLAYCLASS85_0_PLAYUPGRADEEFFECT_B_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_U_U_C_U_DISPLAYCLASS85_0_PLAYUPGRADEEFFECT_B_2_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightEffectController__u_u_c_u_DisplayClass85_0) == 0x40, "GridFightEffectController__u_u_c_u_DisplayClass85_0 size mismatch");
static_assert(offsetof(GridFightEffectController__u_u_c_u_DisplayClass85_0, end) == 0x10, "GridFightEffectController__u_u_c_u_DisplayClass85_0.end offset mismatch");
static_assert(offsetof(GridFightEffectController__u_u_c_u_DisplayClass85_0, onFinished) == 0x18, "GridFightEffectController__u_u_c_u_DisplayClass85_0.onFinished offset mismatch");
static_assert(offsetof(GridFightEffectController__u_u_c_u_DisplayClass85_0, u_u_4_u_this) == 0x20, "GridFightEffectController__u_u_c_u_DisplayClass85_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(GridFightEffectController__u_u_c_u_DisplayClass85_0, fly1) == 0x28, "GridFightEffectController__u_u_c_u_DisplayClass85_0.fly1 offset mismatch");
static_assert(offsetof(GridFightEffectController__u_u_c_u_DisplayClass85_0, fly2) == 0x30, "GridFightEffectController__u_u_c_u_DisplayClass85_0.fly2 offset mismatch");
static_assert(offsetof(GridFightEffectController__u_u_c_u_DisplayClass85_0, star) == 0x38, "GridFightEffectController__u_u_c_u_DisplayClass85_0.star offset mismatch");
static_assert(offsetof(GridFightEffectController__u_u_c_u_DisplayClass85_0, isEndPerspective) == 0x3C, "GridFightEffectController__u_u_c_u_DisplayClass85_0.isEndPerspective offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
