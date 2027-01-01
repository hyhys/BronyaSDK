#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_MAPROTATIONENTITYEFFECTCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8F4360)
#define RPG_GAMECORE_MAPROTATIONENTITYEFFECTCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F8F41E0)
#define RPG_GAMECORE_MAPROTATIONENTITYEFFECTCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F8F4370)

namespace RPG::GameCore {
namespace offsets {
struct MapRotationEntityEffectConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17811u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EffectsOnHide = 0x10u;
    static constexpr ::std::size_t kField_EffectsOnInactive = 0x18u;
    static constexpr ::std::size_t kField_EffectsOnActive = 0x20u;
    static constexpr ::std::size_t kField_EffectsOnDelete = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8F4360u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F8F41E0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F8F4370u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MapRotationEntityEffectConfig_TypeDefinitionIndex = 17811u;
#pragma pack(push, 1)
class MapRotationEntityEffectConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::Il2CppArray<::RPG::GameCore::MapRotationEntityEffect*>* EffectsOnHide; // 0x10
    ::Il2CppArray<::RPG::GameCore::MapRotationEntityEffect*>* EffectsOnInactive; // 0x18
    ::Il2CppArray<::RPG::GameCore::MapRotationEntityEffect*>* EffectsOnActive; // 0x20
    ::Il2CppArray<::RPG::GameCore::MapRotationEntityEffect*>* EffectsOnDelete; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8F4360u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MAPROTATIONENTITYEFFECTCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MAPROTATIONENTITYEFFECTCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MapRotationEntityEffectConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F8F41E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::MapRotationEntityEffectConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MAPROTATIONENTITYEFFECTCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MapRotationEntityEffectConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MAPROTATIONENTITYEFFECTCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MapRotationEntityEffectConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F8F4370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::MapRotationEntityEffectConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MAPROTATIONENTITYEFFECTCONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MapRotationEntityEffectConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MAPROTATIONENTITYEFFECTCONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MapRotationEntityEffectConfig) == 0x30, "MapRotationEntityEffectConfig size mismatch");
static_assert(offsetof(MapRotationEntityEffectConfig, EffectsOnHide) == 0x10, "MapRotationEntityEffectConfig.EffectsOnHide offset mismatch");
static_assert(offsetof(MapRotationEntityEffectConfig, EffectsOnInactive) == 0x18, "MapRotationEntityEffectConfig.EffectsOnInactive offset mismatch");
static_assert(offsetof(MapRotationEntityEffectConfig, EffectsOnActive) == 0x20, "MapRotationEntityEffectConfig.EffectsOnActive offset mismatch");
static_assert(offsetof(MapRotationEntityEffectConfig, EffectsOnDelete) == 0x28, "MapRotationEntityEffectConfig.EffectsOnDelete offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
