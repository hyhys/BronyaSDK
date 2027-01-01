#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AEIDHPBIDKK_U_U_C_U_DISPLAYCLASS8_0_CTOR_OFFSET UNITYSDK_OFFSET(0xDA88A60)
#define AEIDHPBIDKK_U_U_C_U_DISPLAYCLASS8_0_SETPROGRESSFILL_B_0_OFFSET UNITYSDK_OFFSET(0xDA89770)

namespace offsets {
struct AEIDHPBIDKK__u_u_c_u_DisplayClass8_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74602u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_isFill = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDA88A60u;
    static constexpr ::std::uintptr_t kRva_m_SetProgressFill_b_u_0 = 0xDA89770u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AEIDHPBIDKK__u_u_c_u_DisplayClass8_0_TypeDefinitionIndex = 74602u;
#pragma pack(push, 1)
class AEIDHPBIDKK__u_u_c_u_DisplayClass8_0 : public ::Il2CppObject {
public:
    ::AEIDHPBIDKK* u_u_4_u_this; // 0x10
    ::System::Boolean isFill; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDA88A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEIDHPBIDKK_U_U_C_U_DISPLAYCLASS8_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEIDHPBIDKK_U_U_C_U_DISPLAYCLASS8_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetProgressFill_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetProgressFill_b_u_0 { static constexpr ::std::uintptr_t rva = 0xDA89770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SetProgressFill>b__0"; using Fn = Fn_m_SetProgressFill_b_u_0; };
    ::System::Void m_SetProgressFill_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEIDHPBIDKK_U_U_C_U_DISPLAYCLASS8_0_SETPROGRESSFILL_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEIDHPBIDKK_U_U_C_U_DISPLAYCLASS8_0_SETPROGRESSFILL_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AEIDHPBIDKK__u_u_c_u_DisplayClass8_0) == 0x20, "AEIDHPBIDKK__u_u_c_u_DisplayClass8_0 size mismatch");
static_assert(offsetof(AEIDHPBIDKK__u_u_c_u_DisplayClass8_0, u_u_4_u_this) == 0x10, "AEIDHPBIDKK__u_u_c_u_DisplayClass8_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(AEIDHPBIDKK__u_u_c_u_DisplayClass8_0, isFill) == 0x18, "AEIDHPBIDKK__u_u_c_u_DisplayClass8_0.isFill offset mismatch");
UNITYSDK_DIAG_POP
