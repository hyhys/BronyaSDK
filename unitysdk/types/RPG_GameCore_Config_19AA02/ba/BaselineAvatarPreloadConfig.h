#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_BASELINEAVATARPRELOADCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F50F730)
#define RPG_GAMECORE_BASELINEAVATARPRELOADCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F50F570)

namespace RPG::GameCore {
namespace offsets {
struct BaselineAvatarPreloadConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16949u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AvatarAssetList = 0x10u;
    static constexpr ::std::size_t kField_NPCAssetList = 0x18u;
    static constexpr ::std::size_t kField_MonsterAssetList = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F50F730u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F50F570u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BaselineAvatarPreloadConfig_TypeDefinitionIndex = 16949u;
#pragma pack(push, 1)
class BaselineAvatarPreloadConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::Il2CppArray<::System::String*>* AvatarAssetList; // 0x10
    ::Il2CppArray<::System::String*>* NPCAssetList; // 0x18
    ::Il2CppArray<::System::String*>* MonsterAssetList; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F50F730u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BASELINEAVATARPRELOADCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BASELINEAVATARPRELOADCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BaselineAvatarPreloadConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F50F570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BaselineAvatarPreloadConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BASELINEAVATARPRELOADCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BaselineAvatarPreloadConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BASELINEAVATARPRELOADCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BaselineAvatarPreloadConfig) == 0x28, "BaselineAvatarPreloadConfig size mismatch");
static_assert(offsetof(BaselineAvatarPreloadConfig, AvatarAssetList) == 0x10, "BaselineAvatarPreloadConfig.AvatarAssetList offset mismatch");
static_assert(offsetof(BaselineAvatarPreloadConfig, NPCAssetList) == 0x18, "BaselineAvatarPreloadConfig.NPCAssetList offset mismatch");
static_assert(offsetof(BaselineAvatarPreloadConfig, MonsterAssetList) == 0x20, "BaselineAvatarPreloadConfig.MonsterAssetList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
