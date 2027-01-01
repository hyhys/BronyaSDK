#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GJPBCNIIEOB_U_U_C_U_DISPLAYCLASS24_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1751B950)
#define GJPBCNIIEOB_U_U_C_U_DISPLAYCLASS24_0_ONDETAILCHANGE_B_0_OFFSET UNITYSDK_OFFSET(0x1751CDD0)

namespace offsets {
struct GJPBCNIIEOB__u_u_c_u_DisplayClass24_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74453u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_detail = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1751B950u;
    static constexpr ::std::uintptr_t kRva_m_OnDetailChange_b_u_0 = 0x1751CDD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GJPBCNIIEOB__u_u_c_u_DisplayClass24_0_TypeDefinitionIndex = 74453u;
#pragma pack(push, 1)
class GJPBCNIIEOB__u_u_c_u_DisplayClass24_0 : public ::Il2CppObject {
public:
    ::GAHPNAEGACM* detail; // 0x10
    ::GJPBCNIIEOB* u_u_4_u_this; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1751B950u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJPBCNIIEOB_U_U_C_U_DISPLAYCLASS24_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJPBCNIIEOB_U_U_C_U_DISPLAYCLASS24_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnDetailChange_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnDetailChange_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1751CDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnDetailChange>b__0"; using Fn = Fn_m_OnDetailChange_b_u_0; };
    ::System::Void m_OnDetailChange_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJPBCNIIEOB_U_U_C_U_DISPLAYCLASS24_0_ONDETAILCHANGE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJPBCNIIEOB_U_U_C_U_DISPLAYCLASS24_0_ONDETAILCHANGE_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GJPBCNIIEOB__u_u_c_u_DisplayClass24_0) == 0x20, "GJPBCNIIEOB__u_u_c_u_DisplayClass24_0 size mismatch");
static_assert(offsetof(GJPBCNIIEOB__u_u_c_u_DisplayClass24_0, detail) == 0x10, "GJPBCNIIEOB__u_u_c_u_DisplayClass24_0.detail offset mismatch");
static_assert(offsetof(GJPBCNIIEOB__u_u_c_u_DisplayClass24_0, u_u_4_u_this) == 0x18, "GJPBCNIIEOB__u_u_c_u_DisplayClass24_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
