#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_ENTITYSCORECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F71B280)
#define RPG_GAMECORE_ENTITYSCORECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F71B110)

namespace RPG::GameCore {
namespace offsets {
struct EntityScoreConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17173u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AllEntityMaxScore = 0x10u;
    static constexpr ::std::size_t kField_DisableAtmoThresholdScore = 0x14u;
    static constexpr ::std::size_t kField_SingleEntityScoreDict = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F71B280u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F71B110u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EntityScoreConfig_TypeDefinitionIndex = 17173u;
#pragma pack(push, 1)
class EntityScoreConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Single AllEntityMaxScore; // 0x10
    ::System::Single DisableAtmoThresholdScore; // 0x14
    ::Il2CppDictionary<::RPG::GameCore::EntityScoreType, ::System::Single>* SingleEntityScoreDict; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F71B280u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYSCORECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYSCORECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::EntityScoreConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F71B110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::EntityScoreConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYSCORECONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::EntityScoreConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYSCORECONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EntityScoreConfig) == 0x20, "EntityScoreConfig size mismatch");
static_assert(offsetof(EntityScoreConfig, AllEntityMaxScore) == 0x10, "EntityScoreConfig.AllEntityMaxScore offset mismatch");
static_assert(offsetof(EntityScoreConfig, DisableAtmoThresholdScore) == 0x14, "EntityScoreConfig.DisableAtmoThresholdScore offset mismatch");
static_assert(offsetof(EntityScoreConfig, SingleEntityScoreDict) == 0x18, "EntityScoreConfig.SingleEntityScoreDict offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
