#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ELFHINTTOASTMANAGER_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE103E60)
#define RPG_CLIENT_ELFHINTTOASTMANAGER_U_U_C_U_DISPLAYCLASS4_0_CHECKRESTAURANTUPGRADEHINTS_B_0_OFFSET UNITYSDK_OFFSET(0xE104500)
#define RPG_CLIENT_ELFHINTTOASTMANAGER_U_U_C_U_DISPLAYCLASS4_0_CHECKRESTAURANTUPGRADEHINTS_B_1_OFFSET UNITYSDK_OFFSET(0xE1046F0)
#define RPG_CLIENT_ELFHINTTOASTMANAGER_U_U_C_U_DISPLAYCLASS4_0_CHECKRESTAURANTUPGRADEHINTS_B_2_OFFSET UNITYSDK_OFFSET(0xE1048E0)

namespace RPG::Client {
namespace offsets {
struct ElfHintToastManager__u_u_c_u_DisplayClass4_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66327u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_currentProgressData = 0x10u;
    static constexpr ::std::size_t kField_unlockedUnpurchasedDecoratorIDs = 0x18u;
    static constexpr ::std::size_t kField_userPrefs = 0x20u;
    static constexpr ::std::size_t kField_unlockedUnpurchasedTableIDs = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE103E60u;
    static constexpr ::std::uintptr_t kRva_m_CheckRestaurantUpgradeHints_b_u_0 = 0xE104500u;
    static constexpr ::std::uintptr_t kRva_m_CheckRestaurantUpgradeHints_b_u_1 = 0xE1046F0u;
    static constexpr ::std::uintptr_t kRva_m_CheckRestaurantUpgradeHints_b_u_2 = 0xE1048E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ElfHintToastManager__u_u_c_u_DisplayClass4_0_TypeDefinitionIndex = 66327u;
#pragma pack(push, 1)
class ElfHintToastManager__u_u_c_u_DisplayClass4_0 : public ::Il2CppObject {
public:
    ::RPG::Client::ElfRestaurantProgressData* currentProgressData; // 0x10
    ::Il2CppList<::System::UInt32>* unlockedUnpurchasedDecoratorIDs; // 0x18
    ::RPG::Client::UserPrefs* userPrefs; // 0x20
    ::Il2CppList<::System::UInt32>* unlockedUnpurchasedTableIDs; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE103E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFHINTTOASTMANAGER_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFHINTTOASTMANAGER_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CheckRestaurantUpgradeHints_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CheckRestaurantUpgradeHints_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE104500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CheckRestaurantUpgradeHints>b__0"; using Fn = Fn_m_CheckRestaurantUpgradeHints_b_u_0; };
    ::System::Void m_CheckRestaurantUpgradeHints_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFHINTTOASTMANAGER_U_U_C_U_DISPLAYCLASS4_0_CHECKRESTAURANTUPGRADEHINTS_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFHINTTOASTMANAGER_U_U_C_U_DISPLAYCLASS4_0_CHECKRESTAURANTUPGRADEHINTS_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CheckRestaurantUpgradeHints_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CheckRestaurantUpgradeHints_b_u_1 { static constexpr ::std::uintptr_t rva = 0xE1046F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CheckRestaurantUpgradeHints>b__1"; using Fn = Fn_m_CheckRestaurantUpgradeHints_b_u_1; };
    ::System::Void m_CheckRestaurantUpgradeHints_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFHINTTOASTMANAGER_U_U_C_U_DISPLAYCLASS4_0_CHECKRESTAURANTUPGRADEHINTS_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFHINTTOASTMANAGER_U_U_C_U_DISPLAYCLASS4_0_CHECKRESTAURANTUPGRADEHINTS_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CheckRestaurantUpgradeHints_b_u_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CheckRestaurantUpgradeHints_b_u_2 { static constexpr ::std::uintptr_t rva = 0xE1048E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CheckRestaurantUpgradeHints>b__2"; using Fn = Fn_m_CheckRestaurantUpgradeHints_b_u_2; };
    ::System::Void m_CheckRestaurantUpgradeHints_b_u_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFHINTTOASTMANAGER_U_U_C_U_DISPLAYCLASS4_0_CHECKRESTAURANTUPGRADEHINTS_B_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFHINTTOASTMANAGER_U_U_C_U_DISPLAYCLASS4_0_CHECKRESTAURANTUPGRADEHINTS_B_2_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ElfHintToastManager__u_u_c_u_DisplayClass4_0) == 0x30, "ElfHintToastManager__u_u_c_u_DisplayClass4_0 size mismatch");
static_assert(offsetof(ElfHintToastManager__u_u_c_u_DisplayClass4_0, currentProgressData) == 0x10, "ElfHintToastManager__u_u_c_u_DisplayClass4_0.currentProgressData offset mismatch");
static_assert(offsetof(ElfHintToastManager__u_u_c_u_DisplayClass4_0, unlockedUnpurchasedDecoratorIDs) == 0x18, "ElfHintToastManager__u_u_c_u_DisplayClass4_0.unlockedUnpurchasedDecoratorIDs offset mismatch");
static_assert(offsetof(ElfHintToastManager__u_u_c_u_DisplayClass4_0, userPrefs) == 0x20, "ElfHintToastManager__u_u_c_u_DisplayClass4_0.userPrefs offset mismatch");
static_assert(offsetof(ElfHintToastManager__u_u_c_u_DisplayClass4_0, unlockedUnpurchasedTableIDs) == 0x28, "ElfHintToastManager__u_u_c_u_DisplayClass4_0.unlockedUnpurchasedTableIDs offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
