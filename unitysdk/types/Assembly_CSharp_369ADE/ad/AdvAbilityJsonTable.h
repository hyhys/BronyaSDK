#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_ADVABILITYJSONTABLE_CCTOR_OFFSET UNITYSDK_OFFSET(0xF9B46B0)
#define RPG_GAMECORE_ADVABILITYJSONTABLE_LOADALLCONFIG_OFFSET UNITYSDK_OFFSET(0xF9B3D40)
#define RPG_GAMECORE_ADVABILITYJSONTABLE_UNLOADALLCONFIG_OFFSET UNITYSDK_OFFSET(0xF9B41F0)
#define RPG_GAMECORE_ADVABILITYJSONTABLE_LOADADVENTUREMODIFIERCONFIG_OFFSET UNITYSDK_OFFSET(0xF9B3E30)
#define RPG_GAMECORE_ADVABILITYJSONTABLE_ADDGLOBALADVENTUREMODIFIERS_OFFSET UNITYSDK_OFFSET(0xF9B4320)
#define RPG_GAMECORE_ADVABILITYJSONTABLE_LOADADVENTUREABILITY_OFFSET UNITYSDK_OFFSET(0xF9B3F60)
#define RPG_GAMECORE_ADVABILITYJSONTABLE_GETADVENTUREABILITY_OFFSET UNITYSDK_OFFSET(0xF9B44D0)
#define RPG_GAMECORE_ADVABILITYJSONTABLE_GETADVENTUREMODIFIERCONFIG_OFFSET UNITYSDK_OFFSET(0xF9B45C0)

namespace RPG::GameCore {
namespace offsets {
struct AdvAbilityJsonTable_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58837u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_m_AdventureModifierConfigMap = 0x557A0u;
    static constexpr ::std::uint32_t kStatic_m_AdvAbilityMap = 0x557A8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF9B46B0u;
    static constexpr ::std::uintptr_t kRva_LoadAllConfig = 0xF9B3D40u;
    static constexpr ::std::uintptr_t kRva_UnloadAllConfig = 0xF9B41F0u;
    static constexpr ::std::uintptr_t kRva_LoadAdventureModifierConfig = 0xF9B3E30u;
    static constexpr ::std::uintptr_t kRva_m_AddGlobalAdventureModifiers = 0xF9B4320u;
    static constexpr ::std::uintptr_t kRva_m_LoadAdventureAbility = 0xF9B3F60u;
    static constexpr ::std::uintptr_t kRva_GetAdventureAbility = 0xF9B44D0u;
    static constexpr ::std::uintptr_t kRva_GetAdventureModifierConfig = 0xF9B45C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdvAbilityJsonTable_TypeDefinitionIndex = 58837u;
#pragma pack(push, 1)
class AdvAbilityJsonTable : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::System::String*, ::RPG::GameCore::AdventureModifierConfig*>** StaticGet_m_AdventureModifierConfigMap() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::String*, ::RPG::GameCore::AdventureModifierConfig*>**>(::Il2CppClass::GetStaticFieldFromIndex(AdvAbilityJsonTable_TypeDefinitionIndex, 0x557A0u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::System::String*, ::RPG::GameCore::AdventureAbilityConfig*>** StaticGet_m_AdvAbilityMap() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::String*, ::RPG::GameCore::AdventureAbilityConfig*>**>(::Il2CppClass::GetStaticFieldFromIndex(AdvAbilityJsonTable_TypeDefinitionIndex, 0x557A8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF9B46B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVABILITYJSONTABLE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVABILITYJSONTABLE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_LoadAllConfig = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_LoadAllConfig { static constexpr ::std::uintptr_t rva = 0xF9B3D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadAllConfig"; using Fn = Fn_LoadAllConfig; };
    static ::System::Void LoadAllConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVABILITYJSONTABLE_LOADALLCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVABILITYJSONTABLE_LOADALLCONFIG_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_UnloadAllConfig = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_UnloadAllConfig { static constexpr ::std::uintptr_t rva = 0xF9B41F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnloadAllConfig"; using Fn = Fn_UnloadAllConfig; };
    static ::System::Void UnloadAllConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVABILITYJSONTABLE_UNLOADALLCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVABILITYJSONTABLE_UNLOADALLCONFIG_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_LoadAdventureModifierConfig = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_LoadAdventureModifierConfig { static constexpr ::std::uintptr_t rva = 0xF9B3E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadAdventureModifierConfig"; using Fn = Fn_LoadAdventureModifierConfig; };
    static ::System::Void LoadAdventureModifierConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVABILITYJSONTABLE_LOADADVENTUREMODIFIERCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVABILITYJSONTABLE_LOADADVENTUREMODIFIERCONFIG_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_m_AddGlobalAdventureModifiers = ::System::Void (*)(::Il2CppDictionary<::System::String*, ::RPG::GameCore::AdventureModifierConfig*>*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_AddGlobalAdventureModifiers { static constexpr ::std::uintptr_t rva = 0xF9B4320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddGlobalAdventureModifiers"; using Fn = Fn_m_AddGlobalAdventureModifiers; };
    static ::System::Void m_AddGlobalAdventureModifiers(::Il2CppDictionary<::System::String*, ::RPG::GameCore::AdventureModifierConfig*>* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVABILITYJSONTABLE_ADDGLOBALADVENTUREMODIFIERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppDictionary<::System::String*, ::RPG::GameCore::AdventureModifierConfig*>*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVABILITYJSONTABLE_ADDGLOBALADVENTUREMODIFIERS_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_LoadAdventureAbility = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_m_LoadAdventureAbility { static constexpr ::std::uintptr_t rva = 0xF9B3F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_LoadAdventureAbility"; using Fn = Fn_m_LoadAdventureAbility; };
    static ::System::Void m_LoadAdventureAbility(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVABILITYJSONTABLE_LOADADVENTUREABILITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVABILITYJSONTABLE_LOADADVENTUREABILITY_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetAdventureAbility = ::RPG::GameCore::AdventureAbilityConfig* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetAdventureAbility { static constexpr ::std::uintptr_t rva = 0xF9B44D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAdventureAbility"; using Fn = Fn_GetAdventureAbility; };
    static ::RPG::GameCore::AdventureAbilityConfig* GetAdventureAbility(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVABILITYJSONTABLE_GETADVENTUREABILITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AdventureAbilityConfig* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVABILITYJSONTABLE_GETADVENTUREABILITY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetAdventureModifierConfig = ::RPG::GameCore::AdventureModifierConfig* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetAdventureModifierConfig { static constexpr ::std::uintptr_t rva = 0xF9B45C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAdventureModifierConfig"; using Fn = Fn_GetAdventureModifierConfig; };
    static ::RPG::GameCore::AdventureModifierConfig* GetAdventureModifierConfig(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVABILITYJSONTABLE_GETADVENTUREMODIFIERCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AdventureModifierConfig* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVABILITYJSONTABLE_GETADVENTUREMODIFIERCONFIG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdvAbilityJsonTable) == 0x10, "AdvAbilityJsonTable size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
