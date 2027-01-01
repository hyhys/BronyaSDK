#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ac/ActionBarUIStatus.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_ACTIONBAREFFECTCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F3EC280)
#define RPG_GAMECORE_ACTIONBAREFFECTCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F3EC0B0)

namespace RPG::GameCore {
namespace offsets {
struct ActionBarEffectConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24023u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Status = 0x10u;
    static constexpr ::std::size_t kField_Path = 0x18u;
    static constexpr ::std::size_t kField_IsExclusive = 0x20u;
    static constexpr ::std::size_t kField_TextConfigs = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F3EC280u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F3EC0B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActionBarEffectConfig_TypeDefinitionIndex = 24023u;
#pragma pack(push, 1)
class ActionBarEffectConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::ActionBarUIStatus Status; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::System::String* Path; // 0x18
    ::System::Boolean IsExclusive; // 0x20
    ::std::uint8_t _pad_0x21[0x7];
    ::Il2CppArray<::RPG::GameCore::ActionBarEffectTextConfig*>* TextConfigs; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F3EC280u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIONBAREFFECTCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIONBAREFFECTCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActionBarEffectConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F3EC0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ActionBarEffectConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIONBAREFFECTCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActionBarEffectConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIONBAREFFECTCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActionBarEffectConfig) == 0x30, "ActionBarEffectConfig size mismatch");
static_assert(offsetof(ActionBarEffectConfig, Status) == 0x10, "ActionBarEffectConfig.Status offset mismatch");
static_assert(offsetof(ActionBarEffectConfig, Path) == 0x18, "ActionBarEffectConfig.Path offset mismatch");
static_assert(offsetof(ActionBarEffectConfig, IsExclusive) == 0x20, "ActionBarEffectConfig.IsExclusive offset mismatch");
static_assert(offsetof(ActionBarEffectConfig, TextConfigs) == 0x28, "ActionBarEffectConfig.TextConfigs offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
