#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PKBDEEGKBLK_U_U_C_U_DISPLAYCLASS13_0_CTOR_OFFSET UNITYSDK_OFFSET(0xD3F3C70)
#define PKBDEEGKBLK_U_U_C_U_DISPLAYCLASS13_0_REQUESTCLAIMREWARD_B_0_OFFSET UNITYSDK_OFFSET(0xD3F4180)

namespace offsets {
struct PKBDEEGKBLK__u_u_c_u_DisplayClass13_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63959u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_roundIndex = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD3F3C70u;
    static constexpr ::std::uintptr_t kRva_m_RequestClaimReward_b_u_0 = 0xD3F4180u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PKBDEEGKBLK__u_u_c_u_DisplayClass13_0_TypeDefinitionIndex = 63959u;
#pragma pack(push, 1)
class PKBDEEGKBLK__u_u_c_u_DisplayClass13_0 : public ::Il2CppObject {
public:
    ::PKBDEEGKBLK* u_u_4_u_this; // 0x10
    ::System::Int32 roundIndex; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD3F3C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKBDEEGKBLK_U_U_C_U_DISPLAYCLASS13_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKBDEEGKBLK_U_U_C_U_DISPLAYCLASS13_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RequestClaimReward_b_u_0 = ::System::Void (*)(void*, ::HBOCFEEEEII*, const ::MethodInfo*);
    struct Hook_m_RequestClaimReward_b_u_0 { static constexpr ::std::uintptr_t rva = 0xD3F4180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RequestClaimReward>b__0"; using Fn = Fn_m_RequestClaimReward_b_u_0; };
    ::System::Void m_RequestClaimReward_b_u_0(::HBOCFEEEEII* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKBDEEGKBLK_U_U_C_U_DISPLAYCLASS13_0_REQUESTCLAIMREWARD_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HBOCFEEEEII*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKBDEEGKBLK_U_U_C_U_DISPLAYCLASS13_0_REQUESTCLAIMREWARD_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PKBDEEGKBLK__u_u_c_u_DisplayClass13_0) == 0x20, "PKBDEEGKBLK__u_u_c_u_DisplayClass13_0 size mismatch");
static_assert(offsetof(PKBDEEGKBLK__u_u_c_u_DisplayClass13_0, u_u_4_u_this) == 0x10, "PKBDEEGKBLK__u_u_c_u_DisplayClass13_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(PKBDEEGKBLK__u_u_c_u_DisplayClass13_0, roundIndex) == 0x18, "PKBDEEGKBLK__u_u_c_u_DisplayClass13_0.roundIndex offset mismatch");
UNITYSDK_DIAG_POP
