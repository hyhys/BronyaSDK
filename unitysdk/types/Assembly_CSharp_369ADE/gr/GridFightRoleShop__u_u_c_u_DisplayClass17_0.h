#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTROLESHOP_U_U_C_U_DISPLAYCLASS17_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE5FC870)
#define RPG_CLIENT_GRIDFIGHTROLESHOP_U_U_C_U_DISPLAYCLASS17_0_GETSHOPROLECOUNTBYIDANDSTAR_B_0_OFFSET UNITYSDK_OFFSET(0xE5FC880)

namespace RPG::Client {
namespace offsets {
struct GridFightRoleShop__u_u_c_u_DisplayClass17_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68130u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_star = 0x10u;
    static constexpr ::std::size_t kField_id = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE5FC870u;
    static constexpr ::std::uintptr_t kRva_m_GetShopRoleCountByIDAndStar_b_u_0 = 0xE5FC880u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightRoleShop__u_u_c_u_DisplayClass17_0_TypeDefinitionIndex = 68130u;
#pragma pack(push, 1)
class GridFightRoleShop__u_u_c_u_DisplayClass17_0 : public ::Il2CppObject {
public:
    ::System::UInt32 star; // 0x10
    ::System::UInt32 id; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE5FC870u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESHOP_U_U_C_U_DISPLAYCLASS17_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESHOP_U_U_C_U_DISPLAYCLASS17_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetShopRoleCountByIDAndStar_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightShopRole*, const ::MethodInfo*);
    struct Hook_m_GetShopRoleCountByIDAndStar_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE5FC880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetShopRoleCountByIDAndStar>b__0"; using Fn = Fn_m_GetShopRoleCountByIDAndStar_b_u_0; };
    ::System::Boolean m_GetShopRoleCountByIDAndStar_b_u_0(::RPG::Client::GridFightShopRole* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESHOP_U_U_C_U_DISPLAYCLASS17_0_GETSHOPROLECOUNTBYIDANDSTAR_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightShopRole*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESHOP_U_U_C_U_DISPLAYCLASS17_0_GETSHOPROLECOUNTBYIDANDSTAR_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightRoleShop__u_u_c_u_DisplayClass17_0) == 0x18, "GridFightRoleShop__u_u_c_u_DisplayClass17_0 size mismatch");
static_assert(offsetof(GridFightRoleShop__u_u_c_u_DisplayClass17_0, star) == 0x10, "GridFightRoleShop__u_u_c_u_DisplayClass17_0.star offset mismatch");
static_assert(offsetof(GridFightRoleShop__u_u_c_u_DisplayClass17_0, id) == 0x14, "GridFightRoleShop__u_u_c_u_DisplayClass17_0.id offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
