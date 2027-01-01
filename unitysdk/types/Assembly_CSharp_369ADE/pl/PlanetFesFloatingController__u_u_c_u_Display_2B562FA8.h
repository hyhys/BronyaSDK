#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PLANETFESFLOATINGCONTROLLER_U_U_C_U_DISPLAYCLASS23_0_CTOR_OFFSET UNITYSDK_OFFSET(0xEFA1060)
#define RPG_CLIENT_PLANETFESFLOATINGCONTROLLER_U_U_C_U_DISPLAYCLASS23_0_DOFLYDIAMONDEFFECT_B_0_OFFSET UNITYSDK_OFFSET(0xEFA26F0)

namespace RPG::Client {
namespace offsets {
struct PlanetFesFloatingController__u_u_c_u_DisplayClass23_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69619u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_floatEffect = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::size_t kField_onFinish = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEFA1060u;
    static constexpr ::std::uintptr_t kRva_u_u_DoFlyDiamondEffect_b_u_0 = 0xEFA26F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlanetFesFloatingController__u_u_c_u_DisplayClass23_0_TypeDefinitionIndex = 69619u;
#pragma pack(push, 1)
class PlanetFesFloatingController__u_u_c_u_DisplayClass23_0 : public ::Il2CppObject {
public:
    ::RPG::Client::PlanetFesFloatingCoin* floatEffect; // 0x10
    ::RPG::Client::PlanetFesFloatingController* u_u_4_u_this; // 0x18
    ::System::Action* onFinish; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEFA1060u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESFLOATINGCONTROLLER_U_U_C_U_DISPLAYCLASS23_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESFLOATINGCONTROLLER_U_U_C_U_DISPLAYCLASS23_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_DoFlyDiamondEffect_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_DoFlyDiamondEffect_b_u_0 { static constexpr ::std::uintptr_t rva = 0xEFA26F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_DoFlyDiamondEffect>b__0"; using Fn = Fn_u_u_DoFlyDiamondEffect_b_u_0; };
    ::System::Void u_u_DoFlyDiamondEffect_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESFLOATINGCONTROLLER_U_U_C_U_DISPLAYCLASS23_0_DOFLYDIAMONDEFFECT_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESFLOATINGCONTROLLER_U_U_C_U_DISPLAYCLASS23_0_DOFLYDIAMONDEFFECT_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlanetFesFloatingController__u_u_c_u_DisplayClass23_0) == 0x28, "PlanetFesFloatingController__u_u_c_u_DisplayClass23_0 size mismatch");
static_assert(offsetof(PlanetFesFloatingController__u_u_c_u_DisplayClass23_0, floatEffect) == 0x10, "PlanetFesFloatingController__u_u_c_u_DisplayClass23_0.floatEffect offset mismatch");
static_assert(offsetof(PlanetFesFloatingController__u_u_c_u_DisplayClass23_0, u_u_4_u_this) == 0x18, "PlanetFesFloatingController__u_u_c_u_DisplayClass23_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(PlanetFesFloatingController__u_u_c_u_DisplayClass23_0, onFinish) == 0x20, "PlanetFesFloatingController__u_u_c_u_DisplayClass23_0.onFinish offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
