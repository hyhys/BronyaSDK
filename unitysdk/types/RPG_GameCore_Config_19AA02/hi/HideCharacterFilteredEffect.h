#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fi/FilterEffectType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_HIDECHARACTERFILTEREDEFFECT_CTOR_OFFSET UNITYSDK_OFFSET(0x1F854FE0)
#define RPG_GAMECORE_HIDECHARACTERFILTEREDEFFECT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F854FA0)
#define RPG_GAMECORE_HIDECHARACTERFILTEREDEFFECT_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F854FF0)

namespace RPG::GameCore {
namespace offsets {
struct HideCharacterFilteredEffect_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24200u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_FilterType = 0x20u;
    static constexpr ::std::size_t kField_AliveOnly = 0x24u;
    static constexpr ::std::size_t kField_IsHide = 0x25u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F854FE0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F854FA0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F854FF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HideCharacterFilteredEffect_TypeDefinitionIndex = 24200u;
#pragma pack(push, 1)
class HideCharacterFilteredEffect : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::RPG::GameCore::FilterEffectType FilterType; // 0x20
    ::System::Boolean AliveOnly; // 0x24
    ::System::Boolean IsHide; // 0x25
    ::std::uint8_t _tail_pad_0x26[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F854FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HIDECHARACTERFILTEREDEFFECT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HIDECHARACTERFILTEREDEFFECT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HideCharacterFilteredEffect**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F854FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::HideCharacterFilteredEffect** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HIDECHARACTERFILTEREDEFFECT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HideCharacterFilteredEffect**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HIDECHARACTERFILTEREDEFFECT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HideCharacterFilteredEffect*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F854FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::HideCharacterFilteredEffect* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HIDECHARACTERFILTEREDEFFECT_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HideCharacterFilteredEffect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HIDECHARACTERFILTEREDEFFECT_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HideCharacterFilteredEffect) == 0x28, "HideCharacterFilteredEffect size mismatch");
static_assert(offsetof(HideCharacterFilteredEffect, TargetType) == 0x18, "HideCharacterFilteredEffect.TargetType offset mismatch");
static_assert(offsetof(HideCharacterFilteredEffect, FilterType) == 0x20, "HideCharacterFilteredEffect.FilterType offset mismatch");
static_assert(offsetof(HideCharacterFilteredEffect, AliveOnly) == 0x24, "HideCharacterFilteredEffect.AliveOnly offset mismatch");
static_assert(offsetof(HideCharacterFilteredEffect, IsHide) == 0x25, "HideCharacterFilteredEffect.IsHide offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
