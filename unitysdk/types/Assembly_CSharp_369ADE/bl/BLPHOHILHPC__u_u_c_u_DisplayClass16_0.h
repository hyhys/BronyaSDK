#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BLPHOHILHPC_U_U_C_U_DISPLAYCLASS16_0_CTOR_OFFSET UNITYSDK_OFFSET(0xCAF3F50)
#define BLPHOHILHPC_U_U_C_U_DISPLAYCLASS16_0_ISTOOUNIFORM_B_1_OFFSET UNITYSDK_OFFSET(0xCAF4070)

namespace offsets {
struct BLPHOHILHPC__u_u_c_u_DisplayClass16_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82220u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_mean = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCAF3F50u;
    static constexpr ::std::uintptr_t kRva_m_IsTooUniform_b_u_1 = 0xCAF4070u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BLPHOHILHPC__u_u_c_u_DisplayClass16_0_TypeDefinitionIndex = 82220u;
#pragma pack(push, 1)
class BLPHOHILHPC__u_u_c_u_DisplayClass16_0 : public ::Il2CppObject {
public:
    ::System::Single mean; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCAF3F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLPHOHILHPC_U_U_C_U_DISPLAYCLASS16_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLPHOHILHPC_U_U_C_U_DISPLAYCLASS16_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsTooUniform_b_u_1 = ::System::Single (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_IsTooUniform_b_u_1 { static constexpr ::std::uintptr_t rva = 0xCAF4070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<IsTooUniform>b__1"; using Fn = Fn_m_IsTooUniform_b_u_1; };
    ::System::Single m_IsTooUniform_b_u_1(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLPHOHILHPC_U_U_C_U_DISPLAYCLASS16_0_ISTOOUNIFORM_B_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLPHOHILHPC_U_U_C_U_DISPLAYCLASS16_0_ISTOOUNIFORM_B_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BLPHOHILHPC__u_u_c_u_DisplayClass16_0) == 0x18, "BLPHOHILHPC__u_u_c_u_DisplayClass16_0 size mismatch");
static_assert(offsetof(BLPHOHILHPC__u_u_c_u_DisplayClass16_0, mean) == 0x10, "BLPHOHILHPC__u_u_c_u_DisplayClass16_0.mean offset mismatch");
UNITYSDK_DIAG_POP
