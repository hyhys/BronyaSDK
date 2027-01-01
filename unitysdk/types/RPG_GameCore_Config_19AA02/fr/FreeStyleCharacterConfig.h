#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_FREESTYLECHARACTERCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F793770)
#define RPG_GAMECORE_FREESTYLECHARACTERCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F7934D0)

namespace RPG::GameCore {
namespace offsets {
struct FreeStyleCharacterConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16904u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FreeStyleTransitionInfoConfigPath = 0x10u;
    static constexpr ::std::size_t kField_FreeStyleAnimZoneConfigPaths = 0x18u;
    static constexpr ::std::size_t kField_FreeStyleAnimEventConfigPaths = 0x20u;
    static constexpr ::std::size_t kField_FreeStyleStateConfigPath = 0x28u;
    static constexpr ::std::size_t kField_FreeStyleGraphConfigPath = 0x30u;
    static constexpr ::std::size_t kField_FreeStyleStandByMotionID = 0x38u;
    static constexpr ::std::size_t kField_ExtendLayerConfigs = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F793770u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F7934D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FreeStyleCharacterConfig_TypeDefinitionIndex = 16904u;
#pragma pack(push, 1)
class FreeStyleCharacterConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* FreeStyleTransitionInfoConfigPath; // 0x10
    ::Il2CppArray<::System::String*>* FreeStyleAnimZoneConfigPaths; // 0x18
    ::Il2CppArray<::System::String*>* FreeStyleAnimEventConfigPaths; // 0x20
    ::System::String* FreeStyleStateConfigPath; // 0x28
    ::System::String* FreeStyleGraphConfigPath; // 0x30
    ::System::UInt32 FreeStyleStandByMotionID; // 0x38
    ::std::uint8_t _pad_0x3C[0x4];
    ::Il2CppArray<::RPG::GameCore::FreeStyleCharacterExtendLayerConfig*>* ExtendLayerConfigs; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F793770u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FREESTYLECHARACTERCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FREESTYLECHARACTERCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FreeStyleCharacterConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F7934D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FreeStyleCharacterConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FREESTYLECHARACTERCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FreeStyleCharacterConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FREESTYLECHARACTERCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FreeStyleCharacterConfig) == 0x48, "FreeStyleCharacterConfig size mismatch");
static_assert(offsetof(FreeStyleCharacterConfig, FreeStyleTransitionInfoConfigPath) == 0x10, "FreeStyleCharacterConfig.FreeStyleTransitionInfoConfigPath offset mismatch");
static_assert(offsetof(FreeStyleCharacterConfig, FreeStyleAnimZoneConfigPaths) == 0x18, "FreeStyleCharacterConfig.FreeStyleAnimZoneConfigPaths offset mismatch");
static_assert(offsetof(FreeStyleCharacterConfig, FreeStyleAnimEventConfigPaths) == 0x20, "FreeStyleCharacterConfig.FreeStyleAnimEventConfigPaths offset mismatch");
static_assert(offsetof(FreeStyleCharacterConfig, FreeStyleStateConfigPath) == 0x28, "FreeStyleCharacterConfig.FreeStyleStateConfigPath offset mismatch");
static_assert(offsetof(FreeStyleCharacterConfig, FreeStyleGraphConfigPath) == 0x30, "FreeStyleCharacterConfig.FreeStyleGraphConfigPath offset mismatch");
static_assert(offsetof(FreeStyleCharacterConfig, FreeStyleStandByMotionID) == 0x38, "FreeStyleCharacterConfig.FreeStyleStandByMotionID offset mismatch");
static_assert(offsetof(FreeStyleCharacterConfig, ExtendLayerConfigs) == 0x40, "FreeStyleCharacterConfig.ExtendLayerConfigs offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
