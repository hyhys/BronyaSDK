#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_ADVENTUREPRELOADCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F487680)
#define RPG_GAMECORE_ADVENTUREPRELOADCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F487490)

namespace RPG::GameCore {
namespace offsets {
struct AdventurePreloadConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16964u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CommonAssetPreloadList = 0x10u;
    static constexpr ::std::size_t kField_CommonEffectPreloadList = 0x18u;
    static constexpr ::std::size_t kField_CommonEffectsPreloadConfig = 0x20u;
    static constexpr ::std::size_t kField_PetPreloadConfigMap = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F487680u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F487490u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdventurePreloadConfig_TypeDefinitionIndex = 16964u;
#pragma pack(push, 1)
class AdventurePreloadConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::Il2CppArray<::System::String*>* CommonAssetPreloadList; // 0x10
    ::Il2CppArray<::RPG::GameCore::PreloadItem*>* CommonEffectPreloadList; // 0x18
    ::Il2CppArray<::RPG::GameCore::AdventureCommonEffectsPreloadConfig*>* CommonEffectsPreloadConfig; // 0x20
    ::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::PreloadItemList*>* PetPreloadConfigMap; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F487680u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREPRELOADCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREPRELOADCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdventurePreloadConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F487490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdventurePreloadConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREPRELOADCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdventurePreloadConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREPRELOADCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdventurePreloadConfig) == 0x30, "AdventurePreloadConfig size mismatch");
static_assert(offsetof(AdventurePreloadConfig, CommonAssetPreloadList) == 0x10, "AdventurePreloadConfig.CommonAssetPreloadList offset mismatch");
static_assert(offsetof(AdventurePreloadConfig, CommonEffectPreloadList) == 0x18, "AdventurePreloadConfig.CommonEffectPreloadList offset mismatch");
static_assert(offsetof(AdventurePreloadConfig, CommonEffectsPreloadConfig) == 0x20, "AdventurePreloadConfig.CommonEffectsPreloadConfig offset mismatch");
static_assert(offsetof(AdventurePreloadConfig, PetPreloadConfigMap) == 0x28, "AdventurePreloadConfig.PetPreloadConfigMap offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
