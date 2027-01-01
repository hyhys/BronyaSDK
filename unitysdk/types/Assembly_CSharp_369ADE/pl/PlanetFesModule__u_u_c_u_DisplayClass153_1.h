#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PLANETFESMODULE_U_U_C_U_DISPLAYCLASS153_1_CTOR_OFFSET UNITYSDK_OFFSET(0xEFCE520)
#define RPG_CLIENT_PLANETFESMODULE_U_U_C_U_DISPLAYCLASS153_1_CALCINCOMEAFTERSWITCHAVATAR_B_2_OFFSET UNITYSDK_OFFSET(0xEFCE530)

namespace RPG::Client {
namespace offsets {
struct PlanetFesModule__u_u_c_u_DisplayClass153_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69777u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_x = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEFCE520u;
    static constexpr ::std::uintptr_t kRva_m_CalcIncomeAfterSwitchAvatar_b_u_2 = 0xEFCE530u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlanetFesModule__u_u_c_u_DisplayClass153_1_TypeDefinitionIndex = 69777u;
#pragma pack(push, 1)
class PlanetFesModule__u_u_c_u_DisplayClass153_1 : public ::Il2CppObject {
public:
    ::RPG::Client::PlanetFesActiveBuff* x; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEFCE520u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESMODULE_U_U_C_U_DISPLAYCLASS153_1_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESMODULE_U_U_C_U_DISPLAYCLASS153_1_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CalcIncomeAfterSwitchAvatar_b_u_2 = ::System::Boolean (*)(void*, ::RPG::Client::IPlanetFesBuff*, const ::MethodInfo*);
    struct Hook_m_CalcIncomeAfterSwitchAvatar_b_u_2 { static constexpr ::std::uintptr_t rva = 0xEFCE530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CalcIncomeAfterSwitchAvatar>b__2"; using Fn = Fn_m_CalcIncomeAfterSwitchAvatar_b_u_2; };
    ::System::Boolean m_CalcIncomeAfterSwitchAvatar_b_u_2(::RPG::Client::IPlanetFesBuff* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESMODULE_U_U_C_U_DISPLAYCLASS153_1_CALCINCOMEAFTERSWITCHAVATAR_B_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::IPlanetFesBuff*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESMODULE_U_U_C_U_DISPLAYCLASS153_1_CALCINCOMEAFTERSWITCHAVATAR_B_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlanetFesModule__u_u_c_u_DisplayClass153_1) == 0x18, "PlanetFesModule__u_u_c_u_DisplayClass153_1 size mismatch");
static_assert(offsetof(PlanetFesModule__u_u_c_u_DisplayClass153_1, x) == 0x10, "PlanetFesModule__u_u_c_u_DisplayClass153_1.x offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
