#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTROLESHOP_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xE5FC480)
#define RPG_CLIENT_GRIDFIGHTROLESHOP_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xE5FC4C0)
#define RPG_CLIENT_GRIDFIGHTROLESHOP_U_U_C_SYNC_B_14_0_OFFSET UNITYSDK_OFFSET(0xE5FC4D0)
#define RPG_CLIENT_GRIDFIGHTROLESHOP_U_U_C_UPDATE_B_15_0_OFFSET UNITYSDK_OFFSET(0xE5FC4F0)
#define RPG_CLIENT_GRIDFIGHTROLESHOP_U_U_C_TRYBUYROLE_B_19_1_OFFSET UNITYSDK_OFFSET(0xE5FC510)
#define RPG_CLIENT_GRIDFIGHTROLESHOP_U_U_C_TRYBUYROLE_B_19_2_OFFSET UNITYSDK_OFFSET(0xE5FC5C0)
#define RPG_CLIENT_GRIDFIGHTROLESHOP_U_U_C_GET_UNSOLDSHOPGOODS_B_41_0_OFFSET UNITYSDK_OFFSET(0xE5FC5E0)
#define RPG_CLIENT_GRIDFIGHTROLESHOP_U_U_C_GET_SHOPROLES_B_101_0_OFFSET UNITYSDK_OFFSET(0xE5FC6B0)
#define RPG_CLIENT_GRIDFIGHTROLESHOP_U_U_C_GET_SHOPROLES_B_101_1_OFFSET UNITYSDK_OFFSET(0xE5FC720)
#define RPG_CLIENT_GRIDFIGHTROLESHOP_U_U_C_GET_SHOPSPECIAL_B_103_0_OFFSET UNITYSDK_OFFSET(0xE5FC790)
#define RPG_CLIENT_GRIDFIGHTROLESHOP_U_U_C_GET_SHOPSPECIAL_B_103_1_OFFSET UNITYSDK_OFFSET(0xE5FC800)

namespace RPG::Client {
namespace offsets {
struct GridFightRoleShop__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68129u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x1A3B0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_19_1 = 0x1A3B8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_101_1 = 0x1A3C0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_41_0 = 0x1A3C8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_15_0 = 0x1A3D0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_14_0 = 0x1A3D8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_103_1 = 0x1A3E0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_103_0 = 0x1A3E8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_101_0 = 0x1A3F0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_19_2 = 0x1A3F8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE5FC480u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE5FC4C0u;
    static constexpr ::std::uintptr_t kRva_m_Sync_b_u_14_0 = 0xE5FC4D0u;
    static constexpr ::std::uintptr_t kRva_m_Update_b_u_15_0 = 0xE5FC4F0u;
    static constexpr ::std::uintptr_t kRva_m_TryBuyRole_b_u_19_1 = 0xE5FC510u;
    static constexpr ::std::uintptr_t kRva_m_TryBuyRole_b_u_19_2 = 0xE5FC5C0u;
    static constexpr ::std::uintptr_t kRva__get_UnsoldShopGoods_b_u_41_0 = 0xE5FC5E0u;
    static constexpr ::std::uintptr_t kRva__get_u_ShopRoles_b_u_101_0 = 0xE5FC6B0u;
    static constexpr ::std::uintptr_t kRva__get_u_ShopRoles_b_u_101_1 = 0xE5FC720u;
    static constexpr ::std::uintptr_t kRva__get_u_ShopSpecial_b_u_103_0 = 0xE5FC790u;
    static constexpr ::std::uintptr_t kRva__get_u_ShopSpecial_b_u_103_1 = 0xE5FC800u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightRoleShop__u_u_c_TypeDefinitionIndex = 68129u;
#pragma pack(push, 1)
class GridFightRoleShop__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::GridFightRoleShop__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::GridFightRoleShop__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightRoleShop__u_u_c_TypeDefinitionIndex, 0x1A3B0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_19_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightRoleShop__u_u_c_TypeDefinitionIndex, 0x1A3B8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_101_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightRoleShop__u_u_c_TypeDefinitionIndex, 0x1A3C0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_41_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightRoleShop__u_u_c_TypeDefinitionIndex, 0x1A3C8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_15_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightRoleShop__u_u_c_TypeDefinitionIndex, 0x1A3D0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_14_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightRoleShop__u_u_c_TypeDefinitionIndex, 0x1A3D8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_103_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightRoleShop__u_u_c_TypeDefinitionIndex, 0x1A3E0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_103_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightRoleShop__u_u_c_TypeDefinitionIndex, 0x1A3E8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_101_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightRoleShop__u_u_c_TypeDefinitionIndex, 0x1A3F0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_19_2() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightRoleShop__u_u_c_TypeDefinitionIndex, 0x1A3F8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE5FC480u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESHOP_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESHOP_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE5FC4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESHOP_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESHOP_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Sync_b_u_14_0 = ::System::UInt32 (*)(void*, ::BOPHDCKJMMN*, const ::MethodInfo*);
    struct Hook_m_Sync_b_u_14_0 { static constexpr ::std::uintptr_t rva = 0xE5FC4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Sync>b__14_0"; using Fn = Fn_m_Sync_b_u_14_0; };
    ::System::UInt32 m_Sync_b_u_14_0(::BOPHDCKJMMN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESHOP_U_U_C_SYNC_B_14_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::BOPHDCKJMMN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESHOP_U_U_C_SYNC_B_14_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Update_b_u_15_0 = ::System::UInt32 (*)(void*, ::BOPHDCKJMMN*, const ::MethodInfo*);
    struct Hook_m_Update_b_u_15_0 { static constexpr ::std::uintptr_t rva = 0xE5FC4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Update>b__15_0"; using Fn = Fn_m_Update_b_u_15_0; };
    ::System::UInt32 m_Update_b_u_15_0(::BOPHDCKJMMN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESHOP_U_U_C_UPDATE_B_15_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::BOPHDCKJMMN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESHOP_U_U_C_UPDATE_B_15_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TryBuyRole_b_u_19_1 = ::System::Int64 (*)(void*, ::RPG::Client::GridFightShopRole*, const ::MethodInfo*);
    struct Hook_m_TryBuyRole_b_u_19_1 { static constexpr ::std::uintptr_t rva = 0xE5FC510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<TryBuyRole>b__19_1"; using Fn = Fn_m_TryBuyRole_b_u_19_1; };
    ::System::Int64 m_TryBuyRole_b_u_19_1(::RPG::Client::GridFightShopRole* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESHOP_U_U_C_TRYBUYROLE_B_19_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, ::RPG::Client::GridFightShopRole*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESHOP_U_U_C_TRYBUYROLE_B_19_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TryBuyRole_b_u_19_2 = ::System::UInt32 (*)(void*, ::RPG::Client::GridFightShopRole*, const ::MethodInfo*);
    struct Hook_m_TryBuyRole_b_u_19_2 { static constexpr ::std::uintptr_t rva = 0xE5FC5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<TryBuyRole>b__19_2"; using Fn = Fn_m_TryBuyRole_b_u_19_2; };
    ::System::UInt32 m_TryBuyRole_b_u_19_2(::RPG::Client::GridFightShopRole* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESHOP_U_U_C_TRYBUYROLE_B_19_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::Client::GridFightShopRole*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESHOP_U_U_C_TRYBUYROLE_B_19_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__get_UnsoldShopGoods_b_u_41_0 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightShopGood*, const ::MethodInfo*);
    struct Hook__get_UnsoldShopGoods_b_u_41_0 { static constexpr ::std::uintptr_t rva = 0xE5FC5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_UnsoldShopGoods>b__41_0"; using Fn = Fn__get_UnsoldShopGoods_b_u_41_0; };
    ::System::Boolean _get_UnsoldShopGoods_b_u_41_0(::RPG::Client::GridFightShopGood* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESHOP_U_U_C_GET_UNSOLDSHOPGOODS_B_41_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightShopGood*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESHOP_U_U_C_GET_UNSOLDSHOPGOODS_B_41_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__get_u_ShopRoles_b_u_101_0 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightShopGood*, const ::MethodInfo*);
    struct Hook__get_u_ShopRoles_b_u_101_0 { static constexpr ::std::uintptr_t rva = 0xE5FC6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get__ShopRoles>b__101_0"; using Fn = Fn__get_u_ShopRoles_b_u_101_0; };
    ::System::Boolean _get_u_ShopRoles_b_u_101_0(::RPG::Client::GridFightShopGood* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESHOP_U_U_C_GET_SHOPROLES_B_101_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightShopGood*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESHOP_U_U_C_GET_SHOPROLES_B_101_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__get_u_ShopRoles_b_u_101_1 = ::RPG::Client::GridFightShopRole* (*)(void*, ::RPG::Client::GridFightShopGood*, const ::MethodInfo*);
    struct Hook__get_u_ShopRoles_b_u_101_1 { static constexpr ::std::uintptr_t rva = 0xE5FC720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get__ShopRoles>b__101_1"; using Fn = Fn__get_u_ShopRoles_b_u_101_1; };
    ::RPG::Client::GridFightShopRole* _get_u_ShopRoles_b_u_101_1(::RPG::Client::GridFightShopGood* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESHOP_U_U_C_GET_SHOPROLES_B_101_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightShopRole* (*)(void*, ::RPG::Client::GridFightShopGood*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESHOP_U_U_C_GET_SHOPROLES_B_101_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__get_u_ShopSpecial_b_u_103_0 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightShopGood*, const ::MethodInfo*);
    struct Hook__get_u_ShopSpecial_b_u_103_0 { static constexpr ::std::uintptr_t rva = 0xE5FC790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get__ShopSpecial>b__103_0"; using Fn = Fn__get_u_ShopSpecial_b_u_103_0; };
    ::System::Boolean _get_u_ShopSpecial_b_u_103_0(::RPG::Client::GridFightShopGood* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESHOP_U_U_C_GET_SHOPSPECIAL_B_103_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightShopGood*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESHOP_U_U_C_GET_SHOPSPECIAL_B_103_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__get_u_ShopSpecial_b_u_103_1 = ::RPG::Client::GridFightShopSpecialGood* (*)(void*, ::RPG::Client::GridFightShopGood*, const ::MethodInfo*);
    struct Hook__get_u_ShopSpecial_b_u_103_1 { static constexpr ::std::uintptr_t rva = 0xE5FC800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get__ShopSpecial>b__103_1"; using Fn = Fn__get_u_ShopSpecial_b_u_103_1; };
    ::RPG::Client::GridFightShopSpecialGood* _get_u_ShopSpecial_b_u_103_1(::RPG::Client::GridFightShopGood* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESHOP_U_U_C_GET_SHOPSPECIAL_B_103_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightShopSpecialGood* (*)(void*, ::RPG::Client::GridFightShopGood*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESHOP_U_U_C_GET_SHOPSPECIAL_B_103_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightRoleShop__u_u_c) == 0x10, "GridFightRoleShop__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
