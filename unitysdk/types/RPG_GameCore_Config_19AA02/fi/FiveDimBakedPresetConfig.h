#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_FIVEDIMBAKEDPRESETCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F751EA0)
#define RPG_GAMECORE_FIVEDIMBAKEDPRESETCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F751CC0)

namespace RPG::GameCore {
namespace offsets {
struct FiveDimBakedPresetConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17508u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PlayerPreloadInfo = 0x10u;
    static constexpr ::std::size_t kField_AvatarPreloadInfos = 0x18u;
    static constexpr ::std::size_t kField_ViewBakedInfos = 0x20u;
    static constexpr ::std::size_t kField_RenderingItemStateMappingBakedInfos = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F751EA0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F751CC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimBakedPresetConfig_TypeDefinitionIndex = 17508u;
#pragma pack(push, 1)
class FiveDimBakedPresetConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::FiveDimPreloadInfo* PlayerPreloadInfo; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::FiveDimPreloadInfo*>* AvatarPreloadInfos; // 0x18
    ::Il2CppDictionary<::System::String*, ::RPG::GameCore::FiveDimViewBakedInfo*>* ViewBakedInfos; // 0x20
    ::Il2CppDictionary<::System::String*, ::RPG::GameCore::FiveDimRenderingItemStateMappingConfig*>* RenderingItemStateMappingBakedInfos; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F751EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMBAKEDPRESETCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMBAKEDPRESETCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimBakedPresetConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F751CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimBakedPresetConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMBAKEDPRESETCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimBakedPresetConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMBAKEDPRESETCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimBakedPresetConfig) == 0x30, "FiveDimBakedPresetConfig size mismatch");
static_assert(offsetof(FiveDimBakedPresetConfig, PlayerPreloadInfo) == 0x10, "FiveDimBakedPresetConfig.PlayerPreloadInfo offset mismatch");
static_assert(offsetof(FiveDimBakedPresetConfig, AvatarPreloadInfos) == 0x18, "FiveDimBakedPresetConfig.AvatarPreloadInfos offset mismatch");
static_assert(offsetof(FiveDimBakedPresetConfig, ViewBakedInfos) == 0x20, "FiveDimBakedPresetConfig.ViewBakedInfos offset mismatch");
static_assert(offsetof(FiveDimBakedPresetConfig, RenderingItemStateMappingBakedInfos) == 0x28, "FiveDimBakedPresetConfig.RenderingItemStateMappingBakedInfos offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
