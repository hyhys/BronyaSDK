#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DCBGEFJPNEB_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET UNITYSDK_OFFSET(0x20DF7980)
#define DCBGEFJPNEB_U_U_C_U_DISPLAYCLASS6_0_ONTICKIMPLEMENT_B_0_OFFSET UNITYSDK_OFFSET(0x20DF8000)

namespace offsets {
struct DCBGEFJPNEB__u_u_c_u_DisplayClass6_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46064u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_deltaTime = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20DF7980u;
    static constexpr ::std::uintptr_t kRva_u_u_OnTickImplement_b_u_0 = 0x20DF8000u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DCBGEFJPNEB__u_u_c_u_DisplayClass6_0_TypeDefinitionIndex = 46064u;
#pragma pack(push, 1)
class DCBGEFJPNEB__u_u_c_u_DisplayClass6_0 : public ::Il2CppObject {
public:
    ::System::Single deltaTime; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20DF7980u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCBGEFJPNEB_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCBGEFJPNEB_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_OnTickImplement_b_u_0 = ::System::Void (*)(void*, ::CBHMKEHIDCA*, const ::MethodInfo*);
    struct Hook_u_u_OnTickImplement_b_u_0 { static constexpr ::std::uintptr_t rva = 0x20DF8000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnTickImplement>b__0"; using Fn = Fn_u_u_OnTickImplement_b_u_0; };
    ::System::Void u_u_OnTickImplement_b_u_0(::CBHMKEHIDCA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCBGEFJPNEB_U_U_C_U_DISPLAYCLASS6_0_ONTICKIMPLEMENT_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CBHMKEHIDCA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCBGEFJPNEB_U_U_C_U_DISPLAYCLASS6_0_ONTICKIMPLEMENT_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DCBGEFJPNEB__u_u_c_u_DisplayClass6_0) == 0x18, "DCBGEFJPNEB__u_u_c_u_DisplayClass6_0 size mismatch");
static_assert(offsetof(DCBGEFJPNEB__u_u_c_u_DisplayClass6_0, deltaTime) == 0x10, "DCBGEFJPNEB__u_u_c_u_DisplayClass6_0.deltaTime offset mismatch");
UNITYSDK_DIAG_POP
