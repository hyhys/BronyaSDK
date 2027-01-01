#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ELFHINTTOASTMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0xE100CA0)
#define RPG_CLIENT_ELFHINTTOASTMANAGER_TRYSHOWHINTS_OFFSET UNITYSDK_OFFSET(0xE100FB0)
#define RPG_CLIENT_ELFHINTTOASTMANAGER_GENERATEHINTS_OFFSET UNITYSDK_OFFSET(0xE1010D0)
#define RPG_CLIENT_ELFHINTTOASTMANAGER_CHECKFARMHINTS_OFFSET UNITYSDK_OFFSET(0xE101730)
#define RPG_CLIENT_ELFHINTTOASTMANAGER_CHECKEMPLOYEEMANAGEHINTS_OFFSET UNITYSDK_OFFSET(0xE102A40)
#define RPG_CLIENT_ELFHINTTOASTMANAGER_CHECKRESTAURANTUPGRADEHINTS_OFFSET UNITYSDK_OFFSET(0xE102020)
#define RPG_CLIENT_ELFHINTTOASTMANAGER_CHECKRECIPEHINTS_OFFSET UNITYSDK_OFFSET(0xE1031C0)
#define RPG_CLIENT_ELFHINTTOASTMANAGER_CHECKMENUCONFIGHINTS_OFFSET UNITYSDK_OFFSET(0xE103940)
#define RPG_CLIENT_ELFHINTTOASTMANAGER_CHECKPROFILERHINTS_OFFSET UNITYSDK_OFFSET(0xE103C60)
#define RPG_CLIENT_ELFHINTTOASTMANAGER_CHECKSHOPGOODSHINTS_OFFSET UNITYSDK_OFFSET(0xE103D00)
#define RPG_CLIENT_ELFHINTTOASTMANAGER_CHECKSHOPTRADEORDERHINTS_OFFSET UNITYSDK_OFFSET(0xE103DA0)

namespace RPG::Client {
namespace offsets {
struct ElfHintToastManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66324u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE100CA0u;
    static constexpr ::std::uintptr_t kRva_TryShowHints = 0xE100FB0u;
    static constexpr ::std::uintptr_t kRva_m_GenerateHints = 0xE1010D0u;
    static constexpr ::std::uintptr_t kRva_CheckFarmHints = 0xE101730u;
    static constexpr ::std::uintptr_t kRva_m_CheckEmployeeManageHints = 0xE102A40u;
    static constexpr ::std::uintptr_t kRva_CheckRestaurantUpgradeHints = 0xE102020u;
    static constexpr ::std::uintptr_t kRva_CheckRecipeHints = 0xE1031C0u;
    static constexpr ::std::uintptr_t kRva_CheckMenuConfigHints = 0xE103940u;
    static constexpr ::std::uintptr_t kRva_m_CheckProfilerHints = 0xE103C60u;
    static constexpr ::std::uintptr_t kRva_m_CheckShopGoodsHints = 0xE103D00u;
    static constexpr ::std::uintptr_t kRva_m_CheckShopTradeOrderHints = 0xE103DA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ElfHintToastManager_TypeDefinitionIndex = 66324u;
#pragma pack(push, 1)
class ElfHintToastManager : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass2_0 = ::RPG::Client::ElfHintToastManager__u_u_c_u_DisplayClass2_0;
    using u_u_c_u_DisplayClass3_0 = ::RPG::Client::ElfHintToastManager__u_u_c_u_DisplayClass3_0;
    using u_u_c_u_DisplayClass4_0 = ::RPG::Client::ElfHintToastManager__u_u_c_u_DisplayClass4_0;
    using u_u_c_u_DisplayClass5_0 = ::RPG::Client::ElfHintToastManager__u_u_c_u_DisplayClass5_0;
    using u_u_c_u_DisplayClass6_0 = ::RPG::Client::ElfHintToastManager__u_u_c_u_DisplayClass6_0;
    using u_u_c_u_DisplayClass7_0 = ::RPG::Client::ElfHintToastManager__u_u_c_u_DisplayClass7_0;
    using u_u_c_u_DisplayClass8_0 = ::RPG::Client::ElfHintToastManager__u_u_c_u_DisplayClass8_0;
    using u_u_c_u_DisplayClass9_0 = ::RPG::Client::ElfHintToastManager__u_u_c_u_DisplayClass9_0;
    using u_u_CheckProfilerHints_d_u_7 = ::RPG::Client::ElfHintToastManager__u_u_CheckProfilerHints_d_u_7;
    using u_u_CheckShopGoodsHints_d_u_8 = ::RPG::Client::ElfHintToastManager__u_u_CheckShopGoodsHints_d_u_8;
    using u_u_CheckShopTradeOrderHints_d_u_9 = ::RPG::Client::ElfHintToastManager__u_u_CheckShopTradeOrderHints_d_u_9;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE100CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFHINTTOASTMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFHINTTOASTMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TryShowHints = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_TryShowHints { static constexpr ::std::uintptr_t rva = 0xE100FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryShowHints"; using Fn = Fn_TryShowHints; };
    ::System::Boolean TryShowHints(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFHINTTOASTMANAGER_TRYSHOWHINTS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFHINTTOASTMANAGER_TRYSHOWHINTS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GenerateHints = ::Il2CppList<::RPG::Client::ElfHintHandler*>* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_GenerateHints { static constexpr ::std::uintptr_t rva = 0xE1010D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GenerateHints"; using Fn = Fn_m_GenerateHints; };
    ::Il2CppList<::RPG::Client::ElfHintHandler*>* m_GenerateHints(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFHINTTOASTMANAGER_GENERATEHINTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ElfHintHandler*>* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFHINTTOASTMANAGER_GENERATEHINTS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CheckFarmHints = ::Il2CppList<::RPG::Client::ElfHintHandler*>* (*)(void*, ::RPG::Client::ElfRestaurantModule*, ::RPG::Client::UserPrefs*, const ::MethodInfo*);
    struct Hook_CheckFarmHints { static constexpr ::std::uintptr_t rva = 0xE101730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckFarmHints"; using Fn = Fn_CheckFarmHints; };
    ::Il2CppList<::RPG::Client::ElfHintHandler*>* CheckFarmHints(::RPG::Client::ElfRestaurantModule* a1, ::RPG::Client::UserPrefs* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFHINTTOASTMANAGER_CHECKFARMHINTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ElfHintHandler*>* (*)(void*, ::RPG::Client::ElfRestaurantModule*, ::RPG::Client::UserPrefs*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFHINTTOASTMANAGER_CHECKFARMHINTS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_CheckEmployeeManageHints = ::Il2CppList<::RPG::Client::ElfHintHandler*>* (*)(void*, ::RPG::Client::ElfRestaurantModule*, ::RPG::Client::UserPrefs*, const ::MethodInfo*);
    struct Hook_m_CheckEmployeeManageHints { static constexpr ::std::uintptr_t rva = 0xE102A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckEmployeeManageHints"; using Fn = Fn_m_CheckEmployeeManageHints; };
    ::Il2CppList<::RPG::Client::ElfHintHandler*>* m_CheckEmployeeManageHints(::RPG::Client::ElfRestaurantModule* a1, ::RPG::Client::UserPrefs* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFHINTTOASTMANAGER_CHECKEMPLOYEEMANAGEHINTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ElfHintHandler*>* (*)(void*, ::RPG::Client::ElfRestaurantModule*, ::RPG::Client::UserPrefs*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFHINTTOASTMANAGER_CHECKEMPLOYEEMANAGEHINTS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CheckRestaurantUpgradeHints = ::Il2CppList<::RPG::Client::ElfHintHandler*>* (*)(void*, ::RPG::Client::ElfRestaurantModule*, ::RPG::Client::UserPrefs*, const ::MethodInfo*);
    struct Hook_CheckRestaurantUpgradeHints { static constexpr ::std::uintptr_t rva = 0xE102020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckRestaurantUpgradeHints"; using Fn = Fn_CheckRestaurantUpgradeHints; };
    ::Il2CppList<::RPG::Client::ElfHintHandler*>* CheckRestaurantUpgradeHints(::RPG::Client::ElfRestaurantModule* a1, ::RPG::Client::UserPrefs* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFHINTTOASTMANAGER_CHECKRESTAURANTUPGRADEHINTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ElfHintHandler*>* (*)(void*, ::RPG::Client::ElfRestaurantModule*, ::RPG::Client::UserPrefs*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFHINTTOASTMANAGER_CHECKRESTAURANTUPGRADEHINTS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CheckRecipeHints = ::Il2CppList<::RPG::Client::ElfHintHandler*>* (*)(void*, ::RPG::Client::ElfRestaurantModule*, ::RPG::Client::UserPrefs*, const ::MethodInfo*);
    struct Hook_CheckRecipeHints { static constexpr ::std::uintptr_t rva = 0xE1031C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckRecipeHints"; using Fn = Fn_CheckRecipeHints; };
    ::Il2CppList<::RPG::Client::ElfHintHandler*>* CheckRecipeHints(::RPG::Client::ElfRestaurantModule* a1, ::RPG::Client::UserPrefs* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFHINTTOASTMANAGER_CHECKRECIPEHINTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ElfHintHandler*>* (*)(void*, ::RPG::Client::ElfRestaurantModule*, ::RPG::Client::UserPrefs*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFHINTTOASTMANAGER_CHECKRECIPEHINTS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CheckMenuConfigHints = ::Il2CppList<::RPG::Client::ElfHintHandler*>* (*)(void*, ::RPG::Client::ElfRestaurantModule*, ::RPG::Client::UserPrefs*, const ::MethodInfo*);
    struct Hook_CheckMenuConfigHints { static constexpr ::std::uintptr_t rva = 0xE103940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckMenuConfigHints"; using Fn = Fn_CheckMenuConfigHints; };
    ::Il2CppList<::RPG::Client::ElfHintHandler*>* CheckMenuConfigHints(::RPG::Client::ElfRestaurantModule* a1, ::RPG::Client::UserPrefs* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFHINTTOASTMANAGER_CHECKMENUCONFIGHINTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ElfHintHandler*>* (*)(void*, ::RPG::Client::ElfRestaurantModule*, ::RPG::Client::UserPrefs*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFHINTTOASTMANAGER_CHECKMENUCONFIGHINTS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_CheckProfilerHints = ::Il2CppObject* (*)(void*, ::RPG::Client::ElfRestaurantModule*, ::RPG::Client::UserPrefs*, const ::MethodInfo*);
    struct Hook_m_CheckProfilerHints { static constexpr ::std::uintptr_t rva = 0xE103C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckProfilerHints"; using Fn = Fn_m_CheckProfilerHints; };
    ::Il2CppObject* m_CheckProfilerHints(::RPG::Client::ElfRestaurantModule* a1, ::RPG::Client::UserPrefs* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFHINTTOASTMANAGER_CHECKPROFILERHINTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::RPG::Client::ElfRestaurantModule*, ::RPG::Client::UserPrefs*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFHINTTOASTMANAGER_CHECKPROFILERHINTS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_CheckShopGoodsHints = ::Il2CppObject* (*)(void*, ::RPG::Client::ElfRestaurantModule*, ::RPG::Client::UserPrefs*, const ::MethodInfo*);
    struct Hook_m_CheckShopGoodsHints { static constexpr ::std::uintptr_t rva = 0xE103D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckShopGoodsHints"; using Fn = Fn_m_CheckShopGoodsHints; };
    ::Il2CppObject* m_CheckShopGoodsHints(::RPG::Client::ElfRestaurantModule* a1, ::RPG::Client::UserPrefs* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFHINTTOASTMANAGER_CHECKSHOPGOODSHINTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::RPG::Client::ElfRestaurantModule*, ::RPG::Client::UserPrefs*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFHINTTOASTMANAGER_CHECKSHOPGOODSHINTS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_CheckShopTradeOrderHints = ::Il2CppObject* (*)(void*, ::RPG::Client::ElfRestaurantModule*, ::RPG::Client::UserPrefs*, const ::MethodInfo*);
    struct Hook_m_CheckShopTradeOrderHints { static constexpr ::std::uintptr_t rva = 0xE103DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckShopTradeOrderHints"; using Fn = Fn_m_CheckShopTradeOrderHints; };
    ::Il2CppObject* m_CheckShopTradeOrderHints(::RPG::Client::ElfRestaurantModule* a1, ::RPG::Client::UserPrefs* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFHINTTOASTMANAGER_CHECKSHOPTRADEORDERHINTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::RPG::Client::ElfRestaurantModule*, ::RPG::Client::UserPrefs*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFHINTTOASTMANAGER_CHECKSHOPTRADEORDERHINTS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ElfHintToastManager) == 0x10, "ElfHintToastManager size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
