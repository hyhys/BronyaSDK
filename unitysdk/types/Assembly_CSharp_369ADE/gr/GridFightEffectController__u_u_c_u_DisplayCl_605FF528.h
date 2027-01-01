#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_U_U_C_U_DISPLAYCLASS86_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE43C7B0)
#define RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_U_U_C_U_DISPLAYCLASS86_0_PLAYUPGRADEEFFECT_B_0_OFFSET UNITYSDK_OFFSET(0xE441130)

namespace RPG::Client {
namespace offsets {
struct GridFightEffectController__u_u_c_u_DisplayClass86_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67186u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_end = 0x10u;
    static constexpr ::std::size_t kField_onFinished = 0x18u;
    static constexpr ::std::size_t kField_u_u_9_u_0 = 0x20u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x28u;
    static constexpr ::std::size_t kField_isEndPerspective = 0x30u;
    static constexpr ::std::size_t kField_star = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE43C7B0u;
    static constexpr ::std::uintptr_t kRva_m_PlayUpgradeEffect_b_u_0 = 0xE441130u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightEffectController__u_u_c_u_DisplayClass86_0_TypeDefinitionIndex = 67186u;
#pragma pack(push, 1)
class GridFightEffectController__u_u_c_u_DisplayClass86_0 : public ::Il2CppObject {
public:
    ::UnityEngine::Transform* end; // 0x10
    ::System::Action* onFinished; // 0x18
    ::System::Action* u_u_9_u_0; // 0x20
    ::RPG::Client::GridFightEffectController* u_u_4_u_this; // 0x28
    ::System::Boolean isEndPerspective; // 0x30
    ::std::uint8_t _pad_0x31[0x3];
    ::System::Int32 star; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE43C7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_U_U_C_U_DISPLAYCLASS86_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_U_U_C_U_DISPLAYCLASS86_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PlayUpgradeEffect_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_PlayUpgradeEffect_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE441130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<PlayUpgradeEffect>b__0"; using Fn = Fn_m_PlayUpgradeEffect_b_u_0; };
    ::System::Void m_PlayUpgradeEffect_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_U_U_C_U_DISPLAYCLASS86_0_PLAYUPGRADEEFFECT_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_U_U_C_U_DISPLAYCLASS86_0_PLAYUPGRADEEFFECT_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightEffectController__u_u_c_u_DisplayClass86_0) == 0x38, "GridFightEffectController__u_u_c_u_DisplayClass86_0 size mismatch");
static_assert(offsetof(GridFightEffectController__u_u_c_u_DisplayClass86_0, end) == 0x10, "GridFightEffectController__u_u_c_u_DisplayClass86_0.end offset mismatch");
static_assert(offsetof(GridFightEffectController__u_u_c_u_DisplayClass86_0, onFinished) == 0x18, "GridFightEffectController__u_u_c_u_DisplayClass86_0.onFinished offset mismatch");
static_assert(offsetof(GridFightEffectController__u_u_c_u_DisplayClass86_0, u_u_9_u_0) == 0x20, "GridFightEffectController__u_u_c_u_DisplayClass86_0.u_u_9_u_0 offset mismatch");
static_assert(offsetof(GridFightEffectController__u_u_c_u_DisplayClass86_0, u_u_4_u_this) == 0x28, "GridFightEffectController__u_u_c_u_DisplayClass86_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(GridFightEffectController__u_u_c_u_DisplayClass86_0, isEndPerspective) == 0x30, "GridFightEffectController__u_u_c_u_DisplayClass86_0.isEndPerspective offset mismatch");
static_assert(offsetof(GridFightEffectController__u_u_c_u_DisplayClass86_0, star) == 0x34, "GridFightEffectController__u_u_c_u_DisplayClass86_0.star offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
