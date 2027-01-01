#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_DICECOMBATMODULE_U_U_C_U_DISPLAYCLASS90_0_CTOR_OFFSET UNITYSDK_OFFSET(0xDF2BC10)
#define RPG_CLIENT_DICECOMBATMODULE_U_U_C_U_DISPLAYCLASS90_0_BUYMULTISHOPGOODS_B_0_OFFSET UNITYSDK_OFFSET(0xDF2E960)

namespace RPG::Client {
namespace offsets {
struct DiceCombatModule__u_u_c_u_DisplayClass90_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66186u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_showAddItemDialogDelegate = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDF2BC10u;
    static constexpr ::std::uintptr_t kRva_m_BuyMultiShopGoods_b_u_0 = 0xDF2E960u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceCombatModule__u_u_c_u_DisplayClass90_0_TypeDefinitionIndex = 66186u;
#pragma pack(push, 1)
class DiceCombatModule__u_u_c_u_DisplayClass90_0 : public ::Il2CppObject {
public:
    ::System::Action* showAddItemDialogDelegate; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDF2BC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBATMODULE_U_U_C_U_DISPLAYCLASS90_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBATMODULE_U_U_C_U_DISPLAYCLASS90_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_BuyMultiShopGoods_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_BuyMultiShopGoods_b_u_0 { static constexpr ::std::uintptr_t rva = 0xDF2E960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<BuyMultiShopGoods>b__0"; using Fn = Fn_m_BuyMultiShopGoods_b_u_0; };
    ::System::Void m_BuyMultiShopGoods_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBATMODULE_U_U_C_U_DISPLAYCLASS90_0_BUYMULTISHOPGOODS_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBATMODULE_U_U_C_U_DISPLAYCLASS90_0_BUYMULTISHOPGOODS_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceCombatModule__u_u_c_u_DisplayClass90_0) == 0x18, "DiceCombatModule__u_u_c_u_DisplayClass90_0 size mismatch");
static_assert(offsetof(DiceCombatModule__u_u_c_u_DisplayClass90_0, showAddItemDialogDelegate) == 0x10, "DiceCombatModule__u_u_c_u_DisplayClass90_0.showAddItemDialogDelegate offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
