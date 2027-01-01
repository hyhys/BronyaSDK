#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY_U_U_C_U_DISPLAYCLASS9_1_CTOR_OFFSET UNITYSDK_OFFSET(0x1DF0F670)
#define MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY_U_U_C_U_DISPLAYCLASS9_1_VERIFYORDER_B_2_OFFSET UNITYSDK_OFFSET(0x1DF0F6B0)

namespace MiHoYo::SDK::PC::OS {
namespace offsets {
struct PayManagerGooglePlay__u_u_c_u_DisplayClass9_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8822u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_verifyResponse = 0x10u;
    static constexpr ::std::size_t kField_CS_u_8_u_locals1 = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DF0F670u;
    static constexpr ::std::uintptr_t kRva_m_VerifyOrder_b_u_2 = 0x1DF0F6B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PayManagerGooglePlay__u_u_c_u_DisplayClass9_1_TypeDefinitionIndex = 8822u;
#pragma pack(push, 1)
class PayManagerGooglePlay__u_u_c_u_DisplayClass9_1 : public ::Il2CppObject {
public:
    ::MiHoYo::SDK::NetworkResponseModelEx* verifyResponse; // 0x10
    ::MiHoYo::SDK::PC::OS::PayManagerGooglePlay__u_u_c_u_DisplayClass9_0* CS_u_8_u_locals1; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DF0F670u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY_U_U_C_U_DISPLAYCLASS9_1_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY_U_U_C_U_DISPLAYCLASS9_1_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_VerifyOrder_b_u_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_VerifyOrder_b_u_2 { static constexpr ::std::uintptr_t rva = 0x1DF0F6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<VerifyOrder>b__2"; using Fn = Fn_m_VerifyOrder_b_u_2; };
    ::System::Void m_VerifyOrder_b_u_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY_U_U_C_U_DISPLAYCLASS9_1_VERIFYORDER_B_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY_U_U_C_U_DISPLAYCLASS9_1_VERIFYORDER_B_2_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PayManagerGooglePlay__u_u_c_u_DisplayClass9_1) == 0x20, "PayManagerGooglePlay__u_u_c_u_DisplayClass9_1 size mismatch");
static_assert(offsetof(PayManagerGooglePlay__u_u_c_u_DisplayClass9_1, verifyResponse) == 0x10, "PayManagerGooglePlay__u_u_c_u_DisplayClass9_1.verifyResponse offset mismatch");
static_assert(offsetof(PayManagerGooglePlay__u_u_c_u_DisplayClass9_1, CS_u_8_u_locals1) == 0x18, "PayManagerGooglePlay__u_u_c_u_DisplayClass9_1.CS_u_8_u_locals1 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PC::OS
