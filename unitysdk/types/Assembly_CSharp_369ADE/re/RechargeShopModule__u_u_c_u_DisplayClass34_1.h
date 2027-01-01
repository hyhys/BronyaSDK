#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_RECHARGESHOPMODULE_U_U_C_U_DISPLAYCLASS34_1_CTOR_OFFSET UNITYSDK_OFFSET(0xF279970)
#define RPG_CLIENT_RECHARGESHOPMODULE_U_U_C_U_DISPLAYCLASS34_1_BUYGIFT_B_1_OFFSET UNITYSDK_OFFSET(0xF279980)

namespace RPG::Client {
namespace offsets {
struct RechargeShopModule__u_u_c_u_DisplayClass34_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69937u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CS_u_8_u_locals1 = 0x10u;
    static constexpr ::std::size_t kField_purchaseSuccess = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF279970u;
    static constexpr ::std::uintptr_t kRva_m_BuyGift_b_u_1 = 0xF279980u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RechargeShopModule__u_u_c_u_DisplayClass34_1_TypeDefinitionIndex = 69937u;
#pragma pack(push, 1)
class RechargeShopModule__u_u_c_u_DisplayClass34_1 : public ::Il2CppObject {
public:
    ::RPG::Client::RechargeShopModule__u_u_c_u_DisplayClass34_0* CS_u_8_u_locals1; // 0x10
    ::System::Boolean purchaseSuccess; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF279970u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECHARGESHOPMODULE_U_U_C_U_DISPLAYCLASS34_1_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECHARGESHOPMODULE_U_U_C_U_DISPLAYCLASS34_1_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_BuyGift_b_u_1 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_BuyGift_b_u_1 { static constexpr ::std::uintptr_t rva = 0xF279980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<BuyGift>b__1"; using Fn = Fn_m_BuyGift_b_u_1; };
    ::System::Void m_BuyGift_b_u_1(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECHARGESHOPMODULE_U_U_C_U_DISPLAYCLASS34_1_BUYGIFT_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECHARGESHOPMODULE_U_U_C_U_DISPLAYCLASS34_1_BUYGIFT_B_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RechargeShopModule__u_u_c_u_DisplayClass34_1) == 0x20, "RechargeShopModule__u_u_c_u_DisplayClass34_1 size mismatch");
static_assert(offsetof(RechargeShopModule__u_u_c_u_DisplayClass34_1, CS_u_8_u_locals1) == 0x10, "RechargeShopModule__u_u_c_u_DisplayClass34_1.CS_u_8_u_locals1 offset mismatch");
static_assert(offsetof(RechargeShopModule__u_u_c_u_DisplayClass34_1, purchaseSuccess) == 0x18, "RechargeShopModule__u_u_c_u_DisplayClass34_1.purchaseSuccess offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
