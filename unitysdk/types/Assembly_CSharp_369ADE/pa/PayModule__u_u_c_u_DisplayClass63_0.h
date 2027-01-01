#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PAYMODULE_U_U_C_U_DISPLAYCLASS63_0_CTOR_OFFSET UNITYSDK_OFFSET(0xEEA25C0)
#define RPG_CLIENT_PAYMODULE_U_U_C_U_DISPLAYCLASS63_0_DOPAYPRODUCT_B_0_OFFSET UNITYSDK_OFFSET(0xEEA2A50)

namespace RPG::Client {
namespace offsets {
struct PayModule__u_u_c_u_DisplayClass63_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69569u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_onGetPayProductResult = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEEA25C0u;
    static constexpr ::std::uintptr_t kRva_u_u_DoPayProduct_b_u_0 = 0xEEA2A50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PayModule__u_u_c_u_DisplayClass63_0_TypeDefinitionIndex = 69569u;
#pragma pack(push, 1)
class PayModule__u_u_c_u_DisplayClass63_0 : public ::Il2CppObject {
public:
    ::RPG::Client::PayModule* u_u_4_u_this; // 0x10
    ::Il2CppObject* onGetPayProductResult; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEEA25C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PAYMODULE_U_U_C_U_DISPLAYCLASS63_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PAYMODULE_U_U_C_U_DISPLAYCLASS63_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_DoPayProduct_b_u_0 = ::System::Void (*)(void*, ::RPG::Client::PayProductResult, const ::MethodInfo*);
    struct Hook_u_u_DoPayProduct_b_u_0 { static constexpr ::std::uintptr_t rva = 0xEEA2A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_DoPayProduct>b__0"; using Fn = Fn_u_u_DoPayProduct_b_u_0; };
    ::System::Void u_u_DoPayProduct_b_u_0(::RPG::Client::PayProductResult a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PAYMODULE_U_U_C_U_DISPLAYCLASS63_0_DOPAYPRODUCT_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PayProductResult, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PAYMODULE_U_U_C_U_DISPLAYCLASS63_0_DOPAYPRODUCT_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PayModule__u_u_c_u_DisplayClass63_0) == 0x20, "PayModule__u_u_c_u_DisplayClass63_0 size mismatch");
static_assert(offsetof(PayModule__u_u_c_u_DisplayClass63_0, u_u_4_u_this) == 0x10, "PayModule__u_u_c_u_DisplayClass63_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(PayModule__u_u_c_u_DisplayClass63_0, onGetPayProductResult) == 0x18, "PayModule__u_u_c_u_DisplayClass63_0.onGetPayProductResult offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
