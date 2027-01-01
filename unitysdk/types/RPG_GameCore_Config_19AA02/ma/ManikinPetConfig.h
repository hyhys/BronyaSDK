#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pe/PetBodySize.h"

#define RPG_GAMECORE_MANIKINPETCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8EDB00)
#define RPG_GAMECORE_MANIKINPETCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F8ED6F0)

namespace RPG::GameCore {
namespace offsets {
struct ManikinPetConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18266u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PetBodySize = 0x10u;
    static constexpr ::std::size_t kField_EnableIdleShow = 0x14u;
    static constexpr ::std::size_t kField_FreeStyleCharacterID = 0x18u;
    static constexpr ::std::size_t kField_FreeStyleCharacterConfigPath = 0x20u;
    static constexpr ::std::size_t kField_AnimEventConfigList = 0x28u;
    static constexpr ::std::size_t kField_ResidentEffectKey = 0x30u;
    static constexpr ::std::size_t kField_ResidentPossessionKey = 0x38u;
    static constexpr ::std::size_t kField_CharacterReplaceMaterialConfigPath = 0x40u;
    static constexpr ::std::size_t kField_ReplaceMaterialKeyList = 0x48u;
    static constexpr ::std::size_t kField_ReplaceMaterialVariantKeyList = 0x50u;
    static constexpr ::std::size_t kField_AtlasFaceSetKey = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8EDB00u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F8ED6F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ManikinPetConfig_TypeDefinitionIndex = 18266u;
#pragma pack(push, 1)
class ManikinPetConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::PetBodySize PetBodySize; // 0x10
    ::System::Boolean EnableIdleShow; // 0x14
    ::std::uint8_t _pad_0x15[0x3];
    ::System::String* FreeStyleCharacterID; // 0x18
    ::System::String* FreeStyleCharacterConfigPath; // 0x20
    ::Il2CppArray<::System::String*>* AnimEventConfigList; // 0x28
    ::Il2CppArray<::System::String*>* ResidentEffectKey; // 0x30
    ::System::String* ResidentPossessionKey; // 0x38
    ::System::String* CharacterReplaceMaterialConfigPath; // 0x40
    ::Il2CppArray<::System::String*>* ReplaceMaterialKeyList; // 0x48
    ::Il2CppArray<::System::String*>* ReplaceMaterialVariantKeyList; // 0x50
    ::System::String* AtlasFaceSetKey; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8EDB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MANIKINPETCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MANIKINPETCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ManikinPetConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F8ED6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ManikinPetConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MANIKINPETCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ManikinPetConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MANIKINPETCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ManikinPetConfig) == 0x60, "ManikinPetConfig size mismatch");
static_assert(offsetof(ManikinPetConfig, PetBodySize) == 0x10, "ManikinPetConfig.PetBodySize offset mismatch");
static_assert(offsetof(ManikinPetConfig, EnableIdleShow) == 0x14, "ManikinPetConfig.EnableIdleShow offset mismatch");
static_assert(offsetof(ManikinPetConfig, FreeStyleCharacterID) == 0x18, "ManikinPetConfig.FreeStyleCharacterID offset mismatch");
static_assert(offsetof(ManikinPetConfig, FreeStyleCharacterConfigPath) == 0x20, "ManikinPetConfig.FreeStyleCharacterConfigPath offset mismatch");
static_assert(offsetof(ManikinPetConfig, AnimEventConfigList) == 0x28, "ManikinPetConfig.AnimEventConfigList offset mismatch");
static_assert(offsetof(ManikinPetConfig, ResidentEffectKey) == 0x30, "ManikinPetConfig.ResidentEffectKey offset mismatch");
static_assert(offsetof(ManikinPetConfig, ResidentPossessionKey) == 0x38, "ManikinPetConfig.ResidentPossessionKey offset mismatch");
static_assert(offsetof(ManikinPetConfig, CharacterReplaceMaterialConfigPath) == 0x40, "ManikinPetConfig.CharacterReplaceMaterialConfigPath offset mismatch");
static_assert(offsetof(ManikinPetConfig, ReplaceMaterialKeyList) == 0x48, "ManikinPetConfig.ReplaceMaterialKeyList offset mismatch");
static_assert(offsetof(ManikinPetConfig, ReplaceMaterialVariantKeyList) == 0x50, "ManikinPetConfig.ReplaceMaterialVariantKeyList offset mismatch");
static_assert(offsetof(ManikinPetConfig, AtlasFaceSetKey) == 0x58, "ManikinPetConfig.AtlasFaceSetKey offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
