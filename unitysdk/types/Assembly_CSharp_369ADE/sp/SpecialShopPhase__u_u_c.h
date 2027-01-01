#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHENLINGBATTLE_SPECIALSHOPPHASE_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xDCBAFB0)
#define RPG_CLIENT_CHENLINGBATTLE_SPECIALSHOPPHASE_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xDCBAFF0)
#define RPG_CLIENT_CHENLINGBATTLE_SPECIALSHOPPHASE_U_U_C_REQUESTREFRESHSHOP_B_6_0_OFFSET UNITYSDK_OFFSET(0xDCBB000)
#define RPG_CLIENT_CHENLINGBATTLE_SPECIALSHOPPHASE_U_U_C_REQUESTBUYSHOPITEM_B_9_0_OFFSET UNITYSDK_OFFSET(0xDCBB010)

namespace RPG::Client::ChenLingBattle {
namespace offsets {
struct SpecialShopPhase__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79901u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_9_0 = 0x8D50u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x8D58u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_6_0 = 0x8D60u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xDCBAFB0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDCBAFF0u;
    static constexpr ::std::uintptr_t kRva_m_RequestRefreshShop_b_u_6_0 = 0xDCBB000u;
    static constexpr ::std::uintptr_t kRva_m_RequestBuyShopItem_b_u_9_0 = 0xDCBB010u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SpecialShopPhase__u_u_c_TypeDefinitionIndex = 79901u;
#pragma pack(push, 1)
class SpecialShopPhase__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_9_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(SpecialShopPhase__u_u_c_TypeDefinitionIndex, 0x8D50u));
    }
    [[nodiscard]] static ::RPG::Client::ChenLingBattle::SpecialShopPhase__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::ChenLingBattle::SpecialShopPhase__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(SpecialShopPhase__u_u_c_TypeDefinitionIndex, 0x8D58u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_6_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(SpecialShopPhase__u_u_c_TypeDefinitionIndex, 0x8D60u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xDCBAFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_SPECIALSHOPPHASE_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_SPECIALSHOPPHASE_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDCBAFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_SPECIALSHOPPHASE_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_SPECIALSHOPPHASE_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RequestRefreshShop_b_u_6_0 = ::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*);
    struct Hook_m_RequestRefreshShop_b_u_6_0 { static constexpr ::std::uintptr_t rva = 0xDCBB000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RequestRefreshShop>b__6_0"; using Fn = Fn_m_RequestRefreshShop_b_u_6_0; };
    ::System::Void m_RequestRefreshShop_b_u_6_0(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_SPECIALSHOPPHASE_U_U_C_REQUESTREFRESHSHOP_B_6_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_SPECIALSHOPPHASE_U_U_C_REQUESTREFRESHSHOP_B_6_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RequestBuyShopItem_b_u_9_0 = ::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*);
    struct Hook_m_RequestBuyShopItem_b_u_9_0 { static constexpr ::std::uintptr_t rva = 0xDCBB010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RequestBuyShopItem>b__9_0"; using Fn = Fn_m_RequestBuyShopItem_b_u_9_0; };
    ::System::Void m_RequestBuyShopItem_b_u_9_0(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_SPECIALSHOPPHASE_U_U_C_REQUESTBUYSHOPITEM_B_9_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_SPECIALSHOPPHASE_U_U_C_REQUESTBUYSHOPITEM_B_9_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SpecialShopPhase__u_u_c) == 0x10, "SpecialShopPhase__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ChenLingBattle
