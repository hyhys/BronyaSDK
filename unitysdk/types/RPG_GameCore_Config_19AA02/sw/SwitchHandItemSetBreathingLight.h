#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_SWITCHHANDITEMSETBREATHINGLIGHT_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC9B660)
#define RPG_GAMECORE_SWITCHHANDITEMSETBREATHINGLIGHT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FC9B620)
#define RPG_GAMECORE_SWITCHHANDITEMSETBREATHINGLIGHT_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FC9B670)

namespace RPG::GameCore {
namespace offsets {
struct SwitchHandItemSetBreathingLight_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21956u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_Enable = 0x20u;
    static constexpr ::std::size_t kField_EnableItem = 0x21u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC9B660u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FC9B620u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FC9B670u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SwitchHandItemSetBreathingLight_TypeDefinitionIndex = 21956u;
#pragma pack(push, 1)
class SwitchHandItemSetBreathingLight : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::System::Boolean Enable; // 0x20
    ::System::Boolean EnableItem; // 0x21
    ::std::uint8_t _tail_pad_0x22[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC9B660u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SWITCHHANDITEMSETBREATHINGLIGHT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SWITCHHANDITEMSETBREATHINGLIGHT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SwitchHandItemSetBreathingLight**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FC9B620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SwitchHandItemSetBreathingLight** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SWITCHHANDITEMSETBREATHINGLIGHT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SwitchHandItemSetBreathingLight**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SWITCHHANDITEMSETBREATHINGLIGHT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SwitchHandItemSetBreathingLight*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FC9B670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::SwitchHandItemSetBreathingLight* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SWITCHHANDITEMSETBREATHINGLIGHT_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SwitchHandItemSetBreathingLight*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SWITCHHANDITEMSETBREATHINGLIGHT_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SwitchHandItemSetBreathingLight) == 0x28, "SwitchHandItemSetBreathingLight size mismatch");
static_assert(offsetof(SwitchHandItemSetBreathingLight, TargetType) == 0x18, "SwitchHandItemSetBreathingLight.TargetType offset mismatch");
static_assert(offsetof(SwitchHandItemSetBreathingLight, Enable) == 0x20, "SwitchHandItemSetBreathingLight.Enable offset mismatch");
static_assert(offsetof(SwitchHandItemSetBreathingLight, EnableItem) == 0x21, "SwitchHandItemSetBreathingLight.EnableItem offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
