#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PLANETFESFLOATINGCONTROLLER_U_U_C_U_DISPLAYCLASS20_0_CTOR_OFFSET UNITYSDK_OFFSET(0xEFA0680)
#define RPG_CLIENT_PLANETFESFLOATINGCONTROLLER_U_U_C_U_DISPLAYCLASS20_0_DOPLAYADDCOINEFFECT_B_0_OFFSET UNITYSDK_OFFSET(0xEFA2630)

namespace RPG::Client {
namespace offsets {
struct PlanetFesFloatingController__u_u_c_u_DisplayClass20_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69617u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_onFinish = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::size_t kField_addEffect = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEFA0680u;
    static constexpr ::std::uintptr_t kRva_m_DoPlayAddCoinEffect_b_u_0 = 0xEFA2630u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlanetFesFloatingController__u_u_c_u_DisplayClass20_0_TypeDefinitionIndex = 69617u;
#pragma pack(push, 1)
class PlanetFesFloatingController__u_u_c_u_DisplayClass20_0 : public ::Il2CppObject {
public:
    ::System::Action* onFinish; // 0x10
    ::RPG::Client::PlanetFesFloatingController* u_u_4_u_this; // 0x18
    ::RPG::Client::PlanetFesTimedEffect* addEffect; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEFA0680u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESFLOATINGCONTROLLER_U_U_C_U_DISPLAYCLASS20_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESFLOATINGCONTROLLER_U_U_C_U_DISPLAYCLASS20_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_DoPlayAddCoinEffect_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_DoPlayAddCoinEffect_b_u_0 { static constexpr ::std::uintptr_t rva = 0xEFA2630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<DoPlayAddCoinEffect>b__0"; using Fn = Fn_m_DoPlayAddCoinEffect_b_u_0; };
    ::System::Void m_DoPlayAddCoinEffect_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESFLOATINGCONTROLLER_U_U_C_U_DISPLAYCLASS20_0_DOPLAYADDCOINEFFECT_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESFLOATINGCONTROLLER_U_U_C_U_DISPLAYCLASS20_0_DOPLAYADDCOINEFFECT_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlanetFesFloatingController__u_u_c_u_DisplayClass20_0) == 0x28, "PlanetFesFloatingController__u_u_c_u_DisplayClass20_0 size mismatch");
static_assert(offsetof(PlanetFesFloatingController__u_u_c_u_DisplayClass20_0, onFinish) == 0x10, "PlanetFesFloatingController__u_u_c_u_DisplayClass20_0.onFinish offset mismatch");
static_assert(offsetof(PlanetFesFloatingController__u_u_c_u_DisplayClass20_0, u_u_4_u_this) == 0x18, "PlanetFesFloatingController__u_u_c_u_DisplayClass20_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(PlanetFesFloatingController__u_u_c_u_DisplayClass20_0, addEffect) == 0x20, "PlanetFesFloatingController__u_u_c_u_DisplayClass20_0.addEffect offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
