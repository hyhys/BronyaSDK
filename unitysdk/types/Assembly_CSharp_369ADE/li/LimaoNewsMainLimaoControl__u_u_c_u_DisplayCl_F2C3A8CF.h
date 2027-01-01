#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINLIMAOCONTROL_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE79AA80)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINLIMAOCONTROL_U_U_C_U_DISPLAYCLASS4_0_SWITCHTOVIEWMODELWITHFADEOUT_B_0_OFFSET UNITYSDK_OFFSET(0xE79B950)

namespace RPG::Client::LimaoNews {
namespace offsets {
struct LimaoNewsMainLimaoControl__u_u_c_u_DisplayClass4_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85057u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_viewModel = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE79AA80u;
    static constexpr ::std::uintptr_t kRva_u_u_SwitchToViewModelWithFadeOut_b_u_0 = 0xE79B950u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LimaoNewsMainLimaoControl__u_u_c_u_DisplayClass4_0_TypeDefinitionIndex = 85057u;
#pragma pack(push, 1)
class LimaoNewsMainLimaoControl__u_u_c_u_DisplayClass4_0 : public ::Il2CppObject {
public:
    ::RPG::Client::LimaoNews::LimaoNewsMainEntrance3DViewModel* viewModel; // 0x10
    ::RPG::Client::LimaoNews::LimaoNewsMainLimaoControl* u_u_4_u_this; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE79AA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINLIMAOCONTROL_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINLIMAOCONTROL_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_SwitchToViewModelWithFadeOut_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_SwitchToViewModelWithFadeOut_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE79B950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_SwitchToViewModelWithFadeOut>b__0"; using Fn = Fn_u_u_SwitchToViewModelWithFadeOut_b_u_0; };
    ::System::Void u_u_SwitchToViewModelWithFadeOut_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINLIMAOCONTROL_U_U_C_U_DISPLAYCLASS4_0_SWITCHTOVIEWMODELWITHFADEOUT_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINLIMAOCONTROL_U_U_C_U_DISPLAYCLASS4_0_SWITCHTOVIEWMODELWITHFADEOUT_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LimaoNewsMainLimaoControl__u_u_c_u_DisplayClass4_0) == 0x20, "LimaoNewsMainLimaoControl__u_u_c_u_DisplayClass4_0 size mismatch");
static_assert(offsetof(LimaoNewsMainLimaoControl__u_u_c_u_DisplayClass4_0, viewModel) == 0x10, "LimaoNewsMainLimaoControl__u_u_c_u_DisplayClass4_0.viewModel offset mismatch");
static_assert(offsetof(LimaoNewsMainLimaoControl__u_u_c_u_DisplayClass4_0, u_u_4_u_this) == 0x18, "LimaoNewsMainLimaoControl__u_u_c_u_DisplayClass4_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LimaoNews
