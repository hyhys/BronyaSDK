#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_DAMAGEBEHAVIORTEMPLATELISTCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6C1910)
#define RPG_GAMECORE_DAMAGEBEHAVIORTEMPLATELISTCONFIG_CCTOR_OFFSET UNITYSDK_OFFSET(0x1F6C1A70)
#define RPG_GAMECORE_DAMAGEBEHAVIORTEMPLATELISTCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F6C1830)
#define RPG_GAMECORE_DAMAGEBEHAVIORTEMPLATELISTCONFIG_BAFDPPAFIKE_OFFSET UNITYSDK_OFFSET(0x1F6C1920)
#define RPG_GAMECORE_DAMAGEBEHAVIORTEMPLATELISTCONFIG_BAFDPPAFIKE_OFFSET_2 UNITYSDK_OFFSET(0x1F6C1A00)

namespace RPG::GameCore {
namespace offsets {
struct DamageBehaviorTemplateListConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16175u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ConfigList = 0x10u;
    static constexpr ::std::uint32_t kStatic_S_Default = 0x4110u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6C1910u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1F6C1A70u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F6C1830u;
    static constexpr ::std::uintptr_t kRva_BAFDPPAFIKE = 0x1F6C1920u;
    static constexpr ::std::uintptr_t kRva_BAFDPPAFIKE_2 = 0x1F6C1A00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DamageBehaviorTemplateListConfig_TypeDefinitionIndex = 16175u;
#pragma pack(push, 1)
class DamageBehaviorTemplateListConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::Il2CppDictionary<::System::String*, ::RPG::GameCore::DamageBehaviorTemplate*>* ConfigList; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::GameCore::DamageBehaviorTemplate** StaticGet_S_Default() noexcept {
        return reinterpret_cast<::RPG::GameCore::DamageBehaviorTemplate**>(::Il2CppClass::GetStaticFieldFromIndex(DamageBehaviorTemplateListConfig_TypeDefinitionIndex, 0x4110u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6C1910u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DAMAGEBEHAVIORTEMPLATELISTCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DAMAGEBEHAVIORTEMPLATELISTCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1F6C1A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DAMAGEBEHAVIORTEMPLATELISTCONFIG_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DAMAGEBEHAVIORTEMPLATELISTCONFIG_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DamageBehaviorTemplateListConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F6C1830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::DamageBehaviorTemplateListConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DAMAGEBEHAVIORTEMPLATELISTCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DamageBehaviorTemplateListConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DAMAGEBEHAVIORTEMPLATELISTCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_BAFDPPAFIKE = ::RPG::GameCore::DamageBehaviorTemplate* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_BAFDPPAFIKE { static constexpr ::std::uintptr_t rva = 0x1F6C1920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BAFDPPAFIKE"; using Fn = Fn_BAFDPPAFIKE; };
    ::RPG::GameCore::DamageBehaviorTemplate* BAFDPPAFIKE(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DAMAGEBEHAVIORTEMPLATELISTCONFIG_BAFDPPAFIKE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::DamageBehaviorTemplate* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DAMAGEBEHAVIORTEMPLATELISTCONFIG_BAFDPPAFIKE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BAFDPPAFIKE_2 = ::RPG::GameCore::DamageBehaviorTemplate* (*)(void*, ::RPG::GameCore::JsonEnum*, const ::MethodInfo*);
    struct Hook_BAFDPPAFIKE_2 { static constexpr ::std::uintptr_t rva = 0x1F6C1A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BAFDPPAFIKE"; using Fn = Fn_BAFDPPAFIKE_2; };
    ::RPG::GameCore::DamageBehaviorTemplate* BAFDPPAFIKE_2(::RPG::GameCore::JsonEnum* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DAMAGEBEHAVIORTEMPLATELISTCONFIG_BAFDPPAFIKE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::DamageBehaviorTemplate* (*)(void*, ::RPG::GameCore::JsonEnum*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DAMAGEBEHAVIORTEMPLATELISTCONFIG_BAFDPPAFIKE_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DamageBehaviorTemplateListConfig) == 0x18, "DamageBehaviorTemplateListConfig size mismatch");
static_assert(offsetof(DamageBehaviorTemplateListConfig, ConfigList) == 0x10, "DamageBehaviorTemplateListConfig.ConfigList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
