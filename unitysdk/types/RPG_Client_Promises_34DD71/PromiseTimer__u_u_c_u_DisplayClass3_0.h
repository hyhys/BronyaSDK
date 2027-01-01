#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_Promises_34DD71/TimeData.h"

#define RPG_CLIENT_PROMISES_PROMISETIMER_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1EBF1620)
#define RPG_CLIENT_PROMISES_PROMISETIMER_U_U_C_U_DISPLAYCLASS3_0_WAITFOR_B_0_OFFSET UNITYSDK_OFFSET(0x1EBF1D30)

namespace RPG::Client::Promises {
namespace offsets {
struct PromiseTimer__u_u_c_u_DisplayClass3_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10042u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_seconds = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EBF1620u;
    static constexpr ::std::uintptr_t kRva_m_WaitFor_b_u_0 = 0x1EBF1D30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PromiseTimer__u_u_c_u_DisplayClass3_0_TypeDefinitionIndex = 10042u;
#pragma pack(push, 1)
class PromiseTimer__u_u_c_u_DisplayClass3_0 : public ::Il2CppObject {
public:
    ::System::Single seconds; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EBF1620u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROMISES_PROMISETIMER_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROMISES_PROMISETIMER_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_WaitFor_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::Promises::TimeData, const ::MethodInfo*);
    struct Hook_m_WaitFor_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1EBF1D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<WaitFor>b__0"; using Fn = Fn_m_WaitFor_b_u_0; };
    ::System::Boolean m_WaitFor_b_u_0(::RPG::Client::Promises::TimeData a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROMISES_PROMISETIMER_U_U_C_U_DISPLAYCLASS3_0_WAITFOR_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::Promises::TimeData, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROMISES_PROMISETIMER_U_U_C_U_DISPLAYCLASS3_0_WAITFOR_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PromiseTimer__u_u_c_u_DisplayClass3_0) == 0x18, "PromiseTimer__u_u_c_u_DisplayClass3_0 size mismatch");
static_assert(offsetof(PromiseTimer__u_u_c_u_DisplayClass3_0, seconds) == 0x10, "PromiseTimer__u_u_c_u_DisplayClass3_0.seconds offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Promises
