#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_MODIFIERBINDEFFECTCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F951CC0)
#define RPG_GAMECORE_MODIFIERBINDEFFECTCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F951B90)

namespace RPG::GameCore {
namespace offsets {
struct ModifierBindEffectConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17086u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BindEffectList = 0x10u;
    static constexpr ::std::size_t kField_TriggerEffectList = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F951CC0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F951B90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ModifierBindEffectConfig_TypeDefinitionIndex = 17086u;
#pragma pack(push, 1)
class ModifierBindEffectConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::Il2CppArray<::System::String*>* BindEffectList; // 0x10
    ::Il2CppArray<::System::String*>* TriggerEffectList; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F951CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MODIFIERBINDEFFECTCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MODIFIERBINDEFFECTCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ModifierBindEffectConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F951B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ModifierBindEffectConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MODIFIERBINDEFFECTCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ModifierBindEffectConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MODIFIERBINDEFFECTCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ModifierBindEffectConfig) == 0x20, "ModifierBindEffectConfig size mismatch");
static_assert(offsetof(ModifierBindEffectConfig, BindEffectList) == 0x10, "ModifierBindEffectConfig.BindEffectList offset mismatch");
static_assert(offsetof(ModifierBindEffectConfig, TriggerEffectList) == 0x18, "ModifierBindEffectConfig.TriggerEffectList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
