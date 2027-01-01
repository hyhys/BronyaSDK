#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PLANETFESMODULE_U_U_C_U_DISPLAYCLASS153_0_CTOR_OFFSET UNITYSDK_OFFSET(0xEFBB880)
#define RPG_CLIENT_PLANETFESMODULE_U_U_C_U_DISPLAYCLASS153_0_CALCINCOMEAFTERSWITCHAVATAR_B_0_OFFSET UNITYSDK_OFFSET(0xEFCE420)

namespace RPG::Client {
namespace offsets {
struct PlanetFesModule__u_u_c_u_DisplayClass153_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69776u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_oldAvatar = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEFBB880u;
    static constexpr ::std::uintptr_t kRva_m_CalcIncomeAfterSwitchAvatar_b_u_0 = 0xEFCE420u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlanetFesModule__u_u_c_u_DisplayClass153_0_TypeDefinitionIndex = 69776u;
#pragma pack(push, 1)
class PlanetFesModule__u_u_c_u_DisplayClass153_0 : public ::Il2CppObject {
public:
    ::RPG::Client::PlanetFesAvatarData* oldAvatar; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEFBB880u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESMODULE_U_U_C_U_DISPLAYCLASS153_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESMODULE_U_U_C_U_DISPLAYCLASS153_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CalcIncomeAfterSwitchAvatar_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::PlanetFesActiveBuff*, const ::MethodInfo*);
    struct Hook_m_CalcIncomeAfterSwitchAvatar_b_u_0 { static constexpr ::std::uintptr_t rva = 0xEFCE420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CalcIncomeAfterSwitchAvatar>b__0"; using Fn = Fn_m_CalcIncomeAfterSwitchAvatar_b_u_0; };
    ::System::Boolean m_CalcIncomeAfterSwitchAvatar_b_u_0(::RPG::Client::PlanetFesActiveBuff* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESMODULE_U_U_C_U_DISPLAYCLASS153_0_CALCINCOMEAFTERSWITCHAVATAR_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::PlanetFesActiveBuff*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESMODULE_U_U_C_U_DISPLAYCLASS153_0_CALCINCOMEAFTERSWITCHAVATAR_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlanetFesModule__u_u_c_u_DisplayClass153_0) == 0x18, "PlanetFesModule__u_u_c_u_DisplayClass153_0 size mismatch");
static_assert(offsetof(PlanetFesModule__u_u_c_u_DisplayClass153_0, oldAvatar) == 0x10, "PlanetFesModule__u_u_c_u_DisplayClass153_0.oldAvatar offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
