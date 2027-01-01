#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ONJKKFIPKHF_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1E7A9100)
#define ONJKKFIPKHF_U_U_C_U_DISPLAYCLASS3_0_TICK_B_0_OFFSET UNITYSDK_OFFSET(0x1E7A92D0)

namespace offsets {
struct ONJKKFIPKHF__u_u_c_u_DisplayClass3_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38935u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_action = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E7A9100u;
    static constexpr ::std::uintptr_t kRva_m_Tick_b_u_0 = 0x1E7A92D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ONJKKFIPKHF__u_u_c_u_DisplayClass3_0_TypeDefinitionIndex = 38935u;
#pragma pack(push, 1)
class ONJKKFIPKHF__u_u_c_u_DisplayClass3_0 : public ::Il2CppObject {
public:
    ::RPG::GameCore::CakeRaceActionBase* action; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E7A9100u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONJKKFIPKHF_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONJKKFIPKHF_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Tick_b_u_0 = ::System::Void (*)(void*, ::PBGNKMMDBGD*, const ::MethodInfo*);
    struct Hook_m_Tick_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1E7A92D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Tick>b__0"; using Fn = Fn_m_Tick_b_u_0; };
    ::System::Void m_Tick_b_u_0(::PBGNKMMDBGD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONJKKFIPKHF_U_U_C_U_DISPLAYCLASS3_0_TICK_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PBGNKMMDBGD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONJKKFIPKHF_U_U_C_U_DISPLAYCLASS3_0_TICK_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ONJKKFIPKHF__u_u_c_u_DisplayClass3_0) == 0x18, "ONJKKFIPKHF__u_u_c_u_DisplayClass3_0 size mismatch");
static_assert(offsetof(ONJKKFIPKHF__u_u_c_u_DisplayClass3_0, action) == 0x10, "ONJKKFIPKHF__u_u_c_u_DisplayClass3_0.action offset mismatch");
UNITYSDK_DIAG_POP
