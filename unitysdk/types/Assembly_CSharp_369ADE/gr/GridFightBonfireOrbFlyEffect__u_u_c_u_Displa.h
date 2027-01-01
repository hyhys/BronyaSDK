#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTBONFIREORBFLYEFFECT_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE40CB30)
#define RPG_CLIENT_GRIDFIGHTBONFIREORBFLYEFFECT_U_U_C_U_DISPLAYCLASS3_0_PLAY_B_0_OFFSET UNITYSDK_OFFSET(0xE40D0C0)

namespace RPG::Client {
namespace offsets {
struct GridFightBonfireOrbFlyEffect__u_u_c_u_DisplayClass3_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67151u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_onFinished = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE40CB30u;
    static constexpr ::std::uintptr_t kRva_m_Play_b_u_0 = 0xE40D0C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightBonfireOrbFlyEffect__u_u_c_u_DisplayClass3_0_TypeDefinitionIndex = 67151u;
#pragma pack(push, 1)
class GridFightBonfireOrbFlyEffect__u_u_c_u_DisplayClass3_0 : public ::Il2CppObject {
public:
    ::System::Action* onFinished; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE40CB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONFIREORBFLYEFFECT_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONFIREORBFLYEFFECT_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Play_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Play_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE40D0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Play>b__0"; using Fn = Fn_m_Play_b_u_0; };
    ::System::Void m_Play_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONFIREORBFLYEFFECT_U_U_C_U_DISPLAYCLASS3_0_PLAY_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONFIREORBFLYEFFECT_U_U_C_U_DISPLAYCLASS3_0_PLAY_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightBonfireOrbFlyEffect__u_u_c_u_DisplayClass3_0) == 0x18, "GridFightBonfireOrbFlyEffect__u_u_c_u_DisplayClass3_0 size mismatch");
static_assert(offsetof(GridFightBonfireOrbFlyEffect__u_u_c_u_DisplayClass3_0, onFinished) == 0x10, "GridFightBonfireOrbFlyEffect__u_u_c_u_DisplayClass3_0.onFinished offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
