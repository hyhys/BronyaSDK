#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_BATTLEASSETPRELOAD_CHARACTERPRELOADGROUPBASE_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xDA0C050)
#define RPG_CLIENT_BATTLEASSETPRELOAD_CHARACTERPRELOADGROUPBASE_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xDA0C090)
#define RPG_CLIENT_BATTLEASSETPRELOAD_CHARACTERPRELOADGROUPBASE_U_U_C_SET_DISABLEALLPRELOAD_B_81_0_OFFSET UNITYSDK_OFFSET(0xDA0C0A0)
#define RPG_CLIENT_BATTLEASSETPRELOAD_CHARACTERPRELOADGROUPBASE_U_U_C_SET_DISABLEULTRAPRELOAD_B_84_0_OFFSET UNITYSDK_OFFSET(0xDA0C0E0)

namespace RPG::Client {
namespace offsets {
struct BattleAssetPreload__CharacterPreloadGroupBase__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62064u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x64350u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_84_0 = 0x64358u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_81_0 = 0x64360u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xDA0C050u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDA0C090u;
    static constexpr ::std::uintptr_t kRva__set_DisableAllPreload_b_u_81_0 = 0xDA0C0A0u;
    static constexpr ::std::uintptr_t kRva__set_DisableUltraPreload_b_u_84_0 = 0xDA0C0E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BattleAssetPreload__CharacterPreloadGroupBase__u_u_c_TypeDefinitionIndex = 62064u;
#pragma pack(push, 1)
class BattleAssetPreload__CharacterPreloadGroupBase__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::BattleAssetPreload__CharacterPreloadGroupBase__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::BattleAssetPreload__CharacterPreloadGroupBase__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(BattleAssetPreload__CharacterPreloadGroupBase__u_u_c_TypeDefinitionIndex, 0x64350u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_84_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BattleAssetPreload__CharacterPreloadGroupBase__u_u_c_TypeDefinitionIndex, 0x64358u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_81_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BattleAssetPreload__CharacterPreloadGroupBase__u_u_c_TypeDefinitionIndex, 0x64360u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xDA0C050u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_CHARACTERPRELOADGROUPBASE_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_CHARACTERPRELOADGROUPBASE_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDA0C090u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_CHARACTERPRELOADGROUPBASE_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_CHARACTERPRELOADGROUPBASE_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__set_DisableAllPreload_b_u_81_0 = ::System::Void (*)(void*, ::RPG::Client::BattleAssetPreload__AssetPreloadGroup*, const ::MethodInfo*);
    struct Hook__set_DisableAllPreload_b_u_81_0 { static constexpr ::std::uintptr_t rva = 0xDA0C0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<set_DisableAllPreload>b__81_0"; using Fn = Fn__set_DisableAllPreload_b_u_81_0; };
    ::System::Void _set_DisableAllPreload_b_u_81_0(::RPG::Client::BattleAssetPreload__AssetPreloadGroup* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_CHARACTERPRELOADGROUPBASE_U_U_C_SET_DISABLEALLPRELOAD_B_81_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::BattleAssetPreload__AssetPreloadGroup*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_CHARACTERPRELOADGROUPBASE_U_U_C_SET_DISABLEALLPRELOAD_B_81_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__set_DisableUltraPreload_b_u_84_0 = ::System::Void (*)(void*, ::RPG::Client::BattleAssetPreload__AssetPreloadGroup*, const ::MethodInfo*);
    struct Hook__set_DisableUltraPreload_b_u_84_0 { static constexpr ::std::uintptr_t rva = 0xDA0C0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<set_DisableUltraPreload>b__84_0"; using Fn = Fn__set_DisableUltraPreload_b_u_84_0; };
    ::System::Void _set_DisableUltraPreload_b_u_84_0(::RPG::Client::BattleAssetPreload__AssetPreloadGroup* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_CHARACTERPRELOADGROUPBASE_U_U_C_SET_DISABLEULTRAPRELOAD_B_84_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::BattleAssetPreload__AssetPreloadGroup*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_CHARACTERPRELOADGROUPBASE_U_U_C_SET_DISABLEULTRAPRELOAD_B_84_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BattleAssetPreload__CharacterPreloadGroupBase__u_u_c) == 0x10, "BattleAssetPreload__CharacterPreloadGroupBase__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
