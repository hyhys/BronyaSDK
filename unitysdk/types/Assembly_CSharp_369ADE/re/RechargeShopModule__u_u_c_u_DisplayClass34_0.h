#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_RECHARGESHOPMODULE_U_U_C_U_DISPLAYCLASS34_0_CTOR_OFFSET UNITYSDK_OFFSET(0xF278D00)
#define RPG_CLIENT_RECHARGESHOPMODULE_U_U_C_U_DISPLAYCLASS34_0_BUYGIFT_B_0_OFFSET UNITYSDK_OFFSET(0xF279890)

namespace RPG::Client {
namespace offsets {
struct RechargeShopModule__u_u_c_u_DisplayClass34_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69936u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_promise = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF278D00u;
    static constexpr ::std::uintptr_t kRva_m_BuyGift_b_u_0 = 0xF279890u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RechargeShopModule__u_u_c_u_DisplayClass34_0_TypeDefinitionIndex = 69936u;
#pragma pack(push, 1)
class RechargeShopModule__u_u_c_u_DisplayClass34_0 : public ::Il2CppObject {
public:
    ::RPG::Client::RechargeShopModule* u_u_4_u_this; // 0x10
    ::Il2CppObject* promise; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF278D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECHARGESHOPMODULE_U_U_C_U_DISPLAYCLASS34_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECHARGESHOPMODULE_U_U_C_U_DISPLAYCLASS34_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_BuyGift_b_u_0 = ::System::Void (*)(void*, ::RPG::Client::PayProductResult, const ::MethodInfo*);
    struct Hook_m_BuyGift_b_u_0 { static constexpr ::std::uintptr_t rva = 0xF279890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<BuyGift>b__0"; using Fn = Fn_m_BuyGift_b_u_0; };
    ::System::Void m_BuyGift_b_u_0(::RPG::Client::PayProductResult a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECHARGESHOPMODULE_U_U_C_U_DISPLAYCLASS34_0_BUYGIFT_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PayProductResult, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECHARGESHOPMODULE_U_U_C_U_DISPLAYCLASS34_0_BUYGIFT_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RechargeShopModule__u_u_c_u_DisplayClass34_0) == 0x20, "RechargeShopModule__u_u_c_u_DisplayClass34_0 size mismatch");
static_assert(offsetof(RechargeShopModule__u_u_c_u_DisplayClass34_0, u_u_4_u_this) == 0x10, "RechargeShopModule__u_u_c_u_DisplayClass34_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(RechargeShopModule__u_u_c_u_DisplayClass34_0, promise) == 0x18, "RechargeShopModule__u_u_c_u_DisplayClass34_0.promise offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
