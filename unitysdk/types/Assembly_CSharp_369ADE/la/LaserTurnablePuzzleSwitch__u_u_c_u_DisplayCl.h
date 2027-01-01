#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PROP_LASERTURNABLEPUZZLESWITCH_U_U_C_U_DISPLAYCLASS11_0_CTOR_OFFSET UNITYSDK_OFFSET(0xF132320)
#define RPG_CLIENT_PROP_LASERTURNABLEPUZZLESWITCH_U_U_C_U_DISPLAYCLASS11_0_ONROTATESELECTCLICK_B_1_OFFSET UNITYSDK_OFFSET(0xF1323B0)

namespace RPG::Client::Prop {
namespace offsets {
struct LaserTurnablePuzzleSwitch__u_u_c_u_DisplayClass11_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83315u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ring = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF132320u;
    static constexpr ::std::uintptr_t kRva_m_OnRotateSelectClick_b_u_1 = 0xF1323B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LaserTurnablePuzzleSwitch__u_u_c_u_DisplayClass11_0_TypeDefinitionIndex = 83315u;
#pragma pack(push, 1)
class LaserTurnablePuzzleSwitch__u_u_c_u_DisplayClass11_0 : public ::Il2CppObject {
public:
    ::RPG::Client::Prop::LaserTurnablePuzzleRing* ring; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF132320u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_LASERTURNABLEPUZZLESWITCH_U_U_C_U_DISPLAYCLASS11_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_LASERTURNABLEPUZZLESWITCH_U_U_C_U_DISPLAYCLASS11_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnRotateSelectClick_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnRotateSelectClick_b_u_1 { static constexpr ::std::uintptr_t rva = 0xF1323B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnRotateSelectClick>b__1"; using Fn = Fn_m_OnRotateSelectClick_b_u_1; };
    ::System::Void m_OnRotateSelectClick_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_LASERTURNABLEPUZZLESWITCH_U_U_C_U_DISPLAYCLASS11_0_ONROTATESELECTCLICK_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_LASERTURNABLEPUZZLESWITCH_U_U_C_U_DISPLAYCLASS11_0_ONROTATESELECTCLICK_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LaserTurnablePuzzleSwitch__u_u_c_u_DisplayClass11_0) == 0x18, "LaserTurnablePuzzleSwitch__u_u_c_u_DisplayClass11_0 size mismatch");
static_assert(offsetof(LaserTurnablePuzzleSwitch__u_u_c_u_DisplayClass11_0, ring) == 0x10, "LaserTurnablePuzzleSwitch__u_u_c_u_DisplayClass11_0.ring offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
