#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BaseLittleGameAbilityTaskConfig.h"

#define RPG_GAMECORE_LITTLEGAMEABILITYPIXAIRTRIGGERPLANEANIM_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8C51C0)
#define RPG_GAMECORE_LITTLEGAMEABILITYPIXAIRTRIGGERPLANEANIM_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F8C5190)
#define RPG_GAMECORE_LITTLEGAMEABILITYPIXAIRTRIGGERPLANEANIM_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F8C51D0)

namespace RPG::GameCore {
namespace offsets {
struct LittleGameAbilityPixAirTriggerPlaneAnim_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22390u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetSelector = 0x18u;
    static constexpr ::std::size_t kField_TriggerName = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8C51C0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F8C5190u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F8C51D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LittleGameAbilityPixAirTriggerPlaneAnim_TypeDefinitionIndex = 22390u;
#pragma pack(push, 1)
class LittleGameAbilityPixAirTriggerPlaneAnim : public ::RPG::GameCore::BaseLittleGameAbilityTaskConfig {
public:
    ::RPG::GameCore::BaseLittleGameAbilityTargetSelectorConfig* TargetSelector; // 0x18
    ::System::String* TriggerName; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8C51C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LITTLEGAMEABILITYPIXAIRTRIGGERPLANEANIM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LITTLEGAMEABILITYPIXAIRTRIGGERPLANEANIM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LittleGameAbilityPixAirTriggerPlaneAnim**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F8C5190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::LittleGameAbilityPixAirTriggerPlaneAnim** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LITTLEGAMEABILITYPIXAIRTRIGGERPLANEANIM_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LittleGameAbilityPixAirTriggerPlaneAnim**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LITTLEGAMEABILITYPIXAIRTRIGGERPLANEANIM_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LittleGameAbilityPixAirTriggerPlaneAnim*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F8C51D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::LittleGameAbilityPixAirTriggerPlaneAnim* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LITTLEGAMEABILITYPIXAIRTRIGGERPLANEANIM_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LittleGameAbilityPixAirTriggerPlaneAnim*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LITTLEGAMEABILITYPIXAIRTRIGGERPLANEANIM_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LittleGameAbilityPixAirTriggerPlaneAnim) == 0x28, "LittleGameAbilityPixAirTriggerPlaneAnim size mismatch");
static_assert(offsetof(LittleGameAbilityPixAirTriggerPlaneAnim, TargetSelector) == 0x18, "LittleGameAbilityPixAirTriggerPlaneAnim.TargetSelector offset mismatch");
static_assert(offsetof(LittleGameAbilityPixAirTriggerPlaneAnim, TriggerName) == 0x20, "LittleGameAbilityPixAirTriggerPlaneAnim.TriggerName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
