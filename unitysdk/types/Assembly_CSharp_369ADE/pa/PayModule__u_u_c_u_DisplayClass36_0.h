#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PAYMODULE_U_U_C_U_DISPLAYCLASS36_0_CTOR_OFFSET UNITYSDK_OFFSET(0xEEA1740)
#define RPG_CLIENT_PAYMODULE_U_U_C_U_DISPLAYCLASS36_0_PAY_B_0_OFFSET UNITYSDK_OFFSET(0xEEA2720)

namespace RPG::Client {
namespace offsets {
struct PayModule__u_u_c_u_DisplayClass36_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69567u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_onGetPayProductResult = 0x18u;
    static constexpr ::std::size_t kField_product = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEEA1740u;
    static constexpr ::std::uintptr_t kRva_m_Pay_b_u_0 = 0xEEA2720u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PayModule__u_u_c_u_DisplayClass36_0_TypeDefinitionIndex = 69567u;
#pragma pack(push, 1)
class PayModule__u_u_c_u_DisplayClass36_0 : public ::Il2CppObject {
public:
    ::RPG::Client::PayModule* u_u_4_u_this; // 0x10
    ::Il2CppObject* onGetPayProductResult; // 0x18
    ::RPG::Client::Product* product; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEEA1740u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PAYMODULE_U_U_C_U_DISPLAYCLASS36_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PAYMODULE_U_U_C_U_DISPLAYCLASS36_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Pay_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Pay_b_u_0 { static constexpr ::std::uintptr_t rva = 0xEEA2720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Pay>b__0"; using Fn = Fn_m_Pay_b_u_0; };
    ::System::Void m_Pay_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PAYMODULE_U_U_C_U_DISPLAYCLASS36_0_PAY_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PAYMODULE_U_U_C_U_DISPLAYCLASS36_0_PAY_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PayModule__u_u_c_u_DisplayClass36_0) == 0x28, "PayModule__u_u_c_u_DisplayClass36_0 size mismatch");
static_assert(offsetof(PayModule__u_u_c_u_DisplayClass36_0, u_u_4_u_this) == 0x10, "PayModule__u_u_c_u_DisplayClass36_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(PayModule__u_u_c_u_DisplayClass36_0, onGetPayProductResult) == 0x18, "PayModule__u_u_c_u_DisplayClass36_0.onGetPayProductResult offset mismatch");
static_assert(offsetof(PayModule__u_u_c_u_DisplayClass36_0, product) == 0x20, "PayModule__u_u_c_u_DisplayClass36_0.product offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
