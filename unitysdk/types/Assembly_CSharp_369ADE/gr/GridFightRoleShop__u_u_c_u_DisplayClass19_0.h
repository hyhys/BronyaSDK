#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTROLESHOP_U_U_C_U_DISPLAYCLASS19_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE5FCA30)
#define RPG_CLIENT_GRIDFIGHTROLESHOP_U_U_C_U_DISPLAYCLASS19_0_TRYBUYROLE_B_0_OFFSET UNITYSDK_OFFSET(0xE5FCA40)

namespace RPG::Client {
namespace offsets {
struct GridFightRoleShop__u_u_c_u_DisplayClass19_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68132u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_shopRole = 0x10u;
    static constexpr ::std::size_t kField_goodIndex = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE5FCA30u;
    static constexpr ::std::uintptr_t kRva_m_TryBuyRole_b_u_0 = 0xE5FCA40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightRoleShop__u_u_c_u_DisplayClass19_0_TypeDefinitionIndex = 68132u;
#pragma pack(push, 1)
class GridFightRoleShop__u_u_c_u_DisplayClass19_0 : public ::Il2CppObject {
public:
    ::RPG::Client::GridFightShopRole* shopRole; // 0x10
    ::System::UInt32 goodIndex; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE5FCA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESHOP_U_U_C_U_DISPLAYCLASS19_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESHOP_U_U_C_U_DISPLAYCLASS19_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryBuyRole_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightShopRole*, const ::MethodInfo*);
    struct Hook_m_TryBuyRole_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE5FCA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<TryBuyRole>b__0"; using Fn = Fn_m_TryBuyRole_b_u_0; };
    ::System::Boolean m_TryBuyRole_b_u_0(::RPG::Client::GridFightShopRole* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESHOP_U_U_C_U_DISPLAYCLASS19_0_TRYBUYROLE_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightShopRole*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESHOP_U_U_C_U_DISPLAYCLASS19_0_TRYBUYROLE_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightRoleShop__u_u_c_u_DisplayClass19_0) == 0x20, "GridFightRoleShop__u_u_c_u_DisplayClass19_0 size mismatch");
static_assert(offsetof(GridFightRoleShop__u_u_c_u_DisplayClass19_0, shopRole) == 0x10, "GridFightRoleShop__u_u_c_u_DisplayClass19_0.shopRole offset mismatch");
static_assert(offsetof(GridFightRoleShop__u_u_c_u_DisplayClass19_0, goodIndex) == 0x18, "GridFightRoleShop__u_u_c_u_DisplayClass19_0.goodIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
