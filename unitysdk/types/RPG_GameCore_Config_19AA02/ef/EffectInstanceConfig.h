#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PreloadItemFlag.h"

#define RPG_GAMECORE_EFFECTINSTANCECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F702A30)
#define RPG_GAMECORE_EFFECTINSTANCECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F7027B0)

namespace RPG::GameCore {
namespace offsets {
struct EffectInstanceConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16938u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Flag = 0x10u;
    static constexpr ::std::size_t kField_Tags = 0x18u;
    static constexpr ::std::size_t kField_EffectInstanceList = 0x20u;
    static constexpr ::std::size_t kField_ModelInstanceList = 0x28u;
    static constexpr ::std::size_t kField_AssetList = 0x30u;
    static constexpr ::std::size_t kField_PreloadLinkList = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F702A30u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F7027B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EffectInstanceConfig_TypeDefinitionIndex = 16938u;
#pragma pack(push, 1)
class EffectInstanceConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::PreloadItemFlag Flag; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::Il2CppArray<::System::String*>* Tags; // 0x18
    ::Il2CppArray<::System::String*>* EffectInstanceList; // 0x20
    ::Il2CppArray<::System::String*>* ModelInstanceList; // 0x28
    ::Il2CppArray<::System::String*>* AssetList; // 0x30
    ::Il2CppArray<::RPG::GameCore::EffectPreloadLinkConfig*>* PreloadLinkList; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F702A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EFFECTINSTANCECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EFFECTINSTANCECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::EffectInstanceConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F7027B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::EffectInstanceConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EFFECTINSTANCECONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::EffectInstanceConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EFFECTINSTANCECONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EffectInstanceConfig) == 0x40, "EffectInstanceConfig size mismatch");
static_assert(offsetof(EffectInstanceConfig, Flag) == 0x10, "EffectInstanceConfig.Flag offset mismatch");
static_assert(offsetof(EffectInstanceConfig, Tags) == 0x18, "EffectInstanceConfig.Tags offset mismatch");
static_assert(offsetof(EffectInstanceConfig, EffectInstanceList) == 0x20, "EffectInstanceConfig.EffectInstanceList offset mismatch");
static_assert(offsetof(EffectInstanceConfig, ModelInstanceList) == 0x28, "EffectInstanceConfig.ModelInstanceList offset mismatch");
static_assert(offsetof(EffectInstanceConfig, AssetList) == 0x30, "EffectInstanceConfig.AssetList offset mismatch");
static_assert(offsetof(EffectInstanceConfig, PreloadLinkList) == 0x38, "EffectInstanceConfig.PreloadLinkList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
