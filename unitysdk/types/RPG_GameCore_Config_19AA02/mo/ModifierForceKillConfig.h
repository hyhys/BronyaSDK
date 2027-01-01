#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fo/ForceKillMarkType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fo/ForceKillShowType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fo/ForceKillValueType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_MODIFIERFORCEKILLCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F952CC0)
#define RPG_GAMECORE_MODIFIERFORCEKILLCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F952A60)

namespace RPG::GameCore {
namespace offsets {
struct ModifierForceKillConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19029u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Type = 0x10u;
    static constexpr ::std::size_t kField_ShowType = 0x14u;
    static constexpr ::std::size_t kField_MarkType = 0x18u;
    static constexpr ::std::size_t kField_ForceKillRatio = 0x20u;
    static constexpr ::std::size_t kField_ForceKillValue = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F952CC0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F952A60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ModifierForceKillConfig_TypeDefinitionIndex = 19029u;
#pragma pack(push, 1)
class ModifierForceKillConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::ForceKillValueType Type; // 0x10
    ::RPG::GameCore::ForceKillShowType ShowType; // 0x14
    ::RPG::GameCore::ForceKillMarkType MarkType; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::RPG::GameCore::DynamicFloat* ForceKillRatio; // 0x20
    ::RPG::GameCore::DynamicFloat* ForceKillValue; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F952CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MODIFIERFORCEKILLCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MODIFIERFORCEKILLCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ModifierForceKillConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F952A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ModifierForceKillConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MODIFIERFORCEKILLCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ModifierForceKillConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MODIFIERFORCEKILLCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ModifierForceKillConfig) == 0x30, "ModifierForceKillConfig size mismatch");
static_assert(offsetof(ModifierForceKillConfig, Type) == 0x10, "ModifierForceKillConfig.Type offset mismatch");
static_assert(offsetof(ModifierForceKillConfig, ShowType) == 0x14, "ModifierForceKillConfig.ShowType offset mismatch");
static_assert(offsetof(ModifierForceKillConfig, MarkType) == 0x18, "ModifierForceKillConfig.MarkType offset mismatch");
static_assert(offsetof(ModifierForceKillConfig, ForceKillRatio) == 0x20, "ModifierForceKillConfig.ForceKillRatio offset mismatch");
static_assert(offsetof(ModifierForceKillConfig, ForceKillValue) == 0x28, "ModifierForceKillConfig.ForceKillValue offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
