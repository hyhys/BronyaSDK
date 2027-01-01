#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_LITTLEGAMECHARACTERCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8C9760)
#define RPG_GAMECORE_LITTLEGAMECHARACTERCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F8C9580)

namespace RPG::GameCore {
namespace offsets {
struct LittleGameCharacterConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19673u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PrefabPath = 0x10u;
    static constexpr ::std::size_t kField_AttachPointConfig = 0x18u;
    static constexpr ::std::size_t kField_AnimEventConfigList = 0x20u;
    static constexpr ::std::size_t kField_DisableAnimEventLayers = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8C9760u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F8C9580u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LittleGameCharacterConfig_TypeDefinitionIndex = 19673u;
#pragma pack(push, 1)
class LittleGameCharacterConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* PrefabPath; // 0x10
    ::RPG::GameCore::LittleGameAttachPointConfig* AttachPointConfig; // 0x18
    ::Il2CppArray<::System::String*>* AnimEventConfigList; // 0x20
    ::Il2CppArray<::System::String*>* DisableAnimEventLayers; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8C9760u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LITTLEGAMECHARACTERCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LITTLEGAMECHARACTERCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LittleGameCharacterConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F8C9580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::LittleGameCharacterConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LITTLEGAMECHARACTERCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LittleGameCharacterConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LITTLEGAMECHARACTERCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LittleGameCharacterConfig) == 0x30, "LittleGameCharacterConfig size mismatch");
static_assert(offsetof(LittleGameCharacterConfig, PrefabPath) == 0x10, "LittleGameCharacterConfig.PrefabPath offset mismatch");
static_assert(offsetof(LittleGameCharacterConfig, AttachPointConfig) == 0x18, "LittleGameCharacterConfig.AttachPointConfig offset mismatch");
static_assert(offsetof(LittleGameCharacterConfig, AnimEventConfigList) == 0x20, "LittleGameCharacterConfig.AnimEventConfigList offset mismatch");
static_assert(offsetof(LittleGameCharacterConfig, DisableAnimEventLayers) == 0x28, "LittleGameCharacterConfig.DisableAnimEventLayers offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
