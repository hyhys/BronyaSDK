#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PROP_LASERTURNABLEPUZZLESWITCH_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET UNITYSDK_OFFSET(0xF1314E0)
#define RPG_CLIENT_PROP_LASERTURNABLEPUZZLESWITCH_U_U_C_U_DISPLAYCLASS1_0_INITSWITCH_B_1_OFFSET UNITYSDK_OFFSET(0xF1323E0)

namespace RPG::Client::Prop {
namespace offsets {
struct LaserTurnablePuzzleSwitch__u_u_c_u_DisplayClass1_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83316u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_p = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF1314E0u;
    static constexpr ::std::uintptr_t kRva_m_InitSwitch_b_u_1 = 0xF1323E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LaserTurnablePuzzleSwitch__u_u_c_u_DisplayClass1_0_TypeDefinitionIndex = 83316u;
#pragma pack(push, 1)
class LaserTurnablePuzzleSwitch__u_u_c_u_DisplayClass1_0 : public ::Il2CppObject {
public:
    ::RPG::Client::Prop::LaserTurnablePuzzleSwitch* u_u_4_u_this; // 0x10
    ::RPG::Client::Prop::LaserTurnableSelectParamData* p; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF1314E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_LASERTURNABLEPUZZLESWITCH_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_LASERTURNABLEPUZZLESWITCH_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitSwitch_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitSwitch_b_u_1 { static constexpr ::std::uintptr_t rva = 0xF1323E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<InitSwitch>b__1"; using Fn = Fn_m_InitSwitch_b_u_1; };
    ::System::Void m_InitSwitch_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_LASERTURNABLEPUZZLESWITCH_U_U_C_U_DISPLAYCLASS1_0_INITSWITCH_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_LASERTURNABLEPUZZLESWITCH_U_U_C_U_DISPLAYCLASS1_0_INITSWITCH_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LaserTurnablePuzzleSwitch__u_u_c_u_DisplayClass1_0) == 0x20, "LaserTurnablePuzzleSwitch__u_u_c_u_DisplayClass1_0 size mismatch");
static_assert(offsetof(LaserTurnablePuzzleSwitch__u_u_c_u_DisplayClass1_0, u_u_4_u_this) == 0x10, "LaserTurnablePuzzleSwitch__u_u_c_u_DisplayClass1_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(LaserTurnablePuzzleSwitch__u_u_c_u_DisplayClass1_0, p) == 0x18, "LaserTurnablePuzzleSwitch__u_u_c_u_DisplayClass1_0.p offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
