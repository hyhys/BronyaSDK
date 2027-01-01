#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BangbooVsChenlingModifierConfig.h"

#define RPG_GAMECORE_BANGBOOVSCHENLINGMAINTAINRELATIVESUMMONSMODIFIERCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F500440)
#define RPG_GAMECORE_BANGBOOVSCHENLINGMAINTAINRELATIVESUMMONSMODIFIERCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F5003F0)
#define RPG_GAMECORE_BANGBOOVSCHENLINGMAINTAINRELATIVESUMMONSMODIFIERCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F500450)

namespace RPG::GameCore {
namespace offsets {
struct BangbooVsChenlingMaintainRelativeSummonsModifierConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17352u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CoolDown = 0x18u;
    static constexpr ::std::size_t kField_EntityConfigPath = 0x20u;
    static constexpr ::std::size_t kField_Slots = 0x28u;
    static constexpr ::std::size_t kField_OnBeforeSummon = 0x30u;
    static constexpr ::std::size_t kField_OnAfterSummon = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F500440u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F5003F0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F500450u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BangbooVsChenlingMaintainRelativeSummonsModifierConfig_TypeDefinitionIndex = 17352u;
#pragma pack(push, 1)
class BangbooVsChenlingMaintainRelativeSummonsModifierConfig : public ::RPG::GameCore::BangbooVsChenlingModifierConfig {
public:
    ::RPG::GameCore::BangbooVsChenlingValueProvierConfig* CoolDown; // 0x18
    ::System::String* EntityConfigPath; // 0x20
    ::Il2CppArray<::RPG::GameCore::BangbooVsChenlingRelativeSummonSlotConfig*>* Slots; // 0x28
    ::RPG::GameCore::BangbooVsChenlingActionConfig* OnBeforeSummon; // 0x30
    ::RPG::GameCore::BangbooVsChenlingActionConfig* OnAfterSummon; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F500440u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BANGBOOVSCHENLINGMAINTAINRELATIVESUMMONSMODIFIERCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BANGBOOVSCHENLINGMAINTAINRELATIVESUMMONSMODIFIERCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingMaintainRelativeSummonsModifierConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F5003F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingMaintainRelativeSummonsModifierConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BANGBOOVSCHENLINGMAINTAINRELATIVESUMMONSMODIFIERCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingMaintainRelativeSummonsModifierConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BANGBOOVSCHENLINGMAINTAINRELATIVESUMMONSMODIFIERCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingMaintainRelativeSummonsModifierConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F500450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingMaintainRelativeSummonsModifierConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BANGBOOVSCHENLINGMAINTAINRELATIVESUMMONSMODIFIERCONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingMaintainRelativeSummonsModifierConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BANGBOOVSCHENLINGMAINTAINRELATIVESUMMONSMODIFIERCONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BangbooVsChenlingMaintainRelativeSummonsModifierConfig) == 0x40, "BangbooVsChenlingMaintainRelativeSummonsModifierConfig size mismatch");
static_assert(offsetof(BangbooVsChenlingMaintainRelativeSummonsModifierConfig, CoolDown) == 0x18, "BangbooVsChenlingMaintainRelativeSummonsModifierConfig.CoolDown offset mismatch");
static_assert(offsetof(BangbooVsChenlingMaintainRelativeSummonsModifierConfig, EntityConfigPath) == 0x20, "BangbooVsChenlingMaintainRelativeSummonsModifierConfig.EntityConfigPath offset mismatch");
static_assert(offsetof(BangbooVsChenlingMaintainRelativeSummonsModifierConfig, Slots) == 0x28, "BangbooVsChenlingMaintainRelativeSummonsModifierConfig.Slots offset mismatch");
static_assert(offsetof(BangbooVsChenlingMaintainRelativeSummonsModifierConfig, OnBeforeSummon) == 0x30, "BangbooVsChenlingMaintainRelativeSummonsModifierConfig.OnBeforeSummon offset mismatch");
static_assert(offsetof(BangbooVsChenlingMaintainRelativeSummonsModifierConfig, OnAfterSummon) == 0x38, "BangbooVsChenlingMaintainRelativeSummonsModifierConfig.OnAfterSummon offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
