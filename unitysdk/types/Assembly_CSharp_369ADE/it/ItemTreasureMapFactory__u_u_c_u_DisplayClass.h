#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ITEMTREASUREMAPFACTORY_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE767B80)
#define RPG_CLIENT_ITEMTREASUREMAPFACTORY_U_U_C_U_DISPLAYCLASS1_0_TRYCREATE_G_ITERATEROWS_0_OFFSET UNITYSDK_OFFSET(0xE767B90)

namespace RPG::Client {
namespace offsets {
struct ItemTreasureMapFactory__u_u_c_u_DisplayClass1_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68866u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_itemID = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE767B80u;
    static constexpr ::std::uintptr_t kRva_m_TryCreate_g_u_IterateRows_0 = 0xE767B90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ItemTreasureMapFactory__u_u_c_u_DisplayClass1_0_TypeDefinitionIndex = 68866u;
#pragma pack(push, 1)
class ItemTreasureMapFactory__u_u_c_u_DisplayClass1_0 : public ::Il2CppObject {
public:
    using u_u_TryCreate_g_u_IterateRows_0_d = ::RPG::Client::ItemTreasureMapFactory__u_u_c_u_DisplayClass1_0__u_u_TryCreate_g_u_IterateRows_0_d;
    ::System::UInt32 itemID; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE767B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMTREASUREMAPFACTORY_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMTREASUREMAPFACTORY_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryCreate_g_u_IterateRows_0 = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryCreate_g_u_IterateRows_0 { static constexpr ::std::uintptr_t rva = 0xE767B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<TryCreate>g__IterateRows|0"; using Fn = Fn_m_TryCreate_g_u_IterateRows_0; };
    ::Il2CppObject* m_TryCreate_g_u_IterateRows_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMTREASUREMAPFACTORY_U_U_C_U_DISPLAYCLASS1_0_TRYCREATE_G_ITERATEROWS_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMTREASUREMAPFACTORY_U_U_C_U_DISPLAYCLASS1_0_TRYCREATE_G_ITERATEROWS_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ItemTreasureMapFactory__u_u_c_u_DisplayClass1_0) == 0x18, "ItemTreasureMapFactory__u_u_c_u_DisplayClass1_0 size mismatch");
static_assert(offsetof(ItemTreasureMapFactory__u_u_c_u_DisplayClass1_0, itemID) == 0x10, "ItemTreasureMapFactory__u_u_c_u_DisplayClass1_0.itemID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
