#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_SWITCHCHARACTERANCHOR_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC9A070)
#define RPG_GAMECORE_SWITCHCHARACTERANCHOR_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FC9A030)
#define RPG_GAMECORE_SWITCHCHARACTERANCHOR_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FC9A080)

namespace RPG::GameCore {
namespace offsets {
struct SwitchCharacterAnchor_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21809u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsLocalPlayer = 0x18u;
    static constexpr ::std::size_t kField_CharacterUniqueName = 0x20u;
    static constexpr ::std::size_t kField_AreaName = 0x28u;
    static constexpr ::std::size_t kField_AnchorName = 0x30u;
    static constexpr ::std::size_t kField_LevelAreaKey = 0x38u;
    static constexpr ::std::size_t kField_Target = 0x40u;
    static constexpr ::std::size_t kField_AttachPoint = 0x48u;
    static constexpr ::std::size_t kField_ResetAnimation = 0x50u;
    static constexpr ::std::size_t kField_ResetCamera = 0x51u;
    static constexpr ::std::size_t kField_ResetTurnInPlace = 0x52u;
    static constexpr ::std::size_t kField_ClearSpecialVision = 0x53u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC9A070u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FC9A030u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FC9A080u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SwitchCharacterAnchor_TypeDefinitionIndex = 21809u;
#pragma pack(push, 1)
class SwitchCharacterAnchor : public ::RPG::GameCore::TaskConfig {
public:
    ::System::Boolean IsLocalPlayer; // 0x18
    ::std::uint8_t _pad_0x19[0x7];
    ::System::String* CharacterUniqueName; // 0x20
    ::RPG::GameCore::DynamicString* AreaName; // 0x28
    ::RPG::GameCore::DynamicString* AnchorName; // 0x30
    ::RPG::GameCore::DynamicString* LevelAreaKey; // 0x38
    ::RPG::GameCore::TargetEvaluator* Target; // 0x40
    ::System::String* AttachPoint; // 0x48
    ::System::Boolean ResetAnimation; // 0x50
    ::System::Boolean ResetCamera; // 0x51
    ::System::Boolean ResetTurnInPlace; // 0x52
    ::System::Boolean ClearSpecialVision; // 0x53
    ::std::uint8_t _tail_pad_0x54[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC9A070u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SWITCHCHARACTERANCHOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SWITCHCHARACTERANCHOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SwitchCharacterAnchor**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FC9A030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SwitchCharacterAnchor** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SWITCHCHARACTERANCHOR_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SwitchCharacterAnchor**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SWITCHCHARACTERANCHOR_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SwitchCharacterAnchor*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FC9A080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::SwitchCharacterAnchor* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SWITCHCHARACTERANCHOR_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SwitchCharacterAnchor*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SWITCHCHARACTERANCHOR_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SwitchCharacterAnchor) == 0x58, "SwitchCharacterAnchor size mismatch");
static_assert(offsetof(SwitchCharacterAnchor, IsLocalPlayer) == 0x18, "SwitchCharacterAnchor.IsLocalPlayer offset mismatch");
static_assert(offsetof(SwitchCharacterAnchor, CharacterUniqueName) == 0x20, "SwitchCharacterAnchor.CharacterUniqueName offset mismatch");
static_assert(offsetof(SwitchCharacterAnchor, AreaName) == 0x28, "SwitchCharacterAnchor.AreaName offset mismatch");
static_assert(offsetof(SwitchCharacterAnchor, AnchorName) == 0x30, "SwitchCharacterAnchor.AnchorName offset mismatch");
static_assert(offsetof(SwitchCharacterAnchor, LevelAreaKey) == 0x38, "SwitchCharacterAnchor.LevelAreaKey offset mismatch");
static_assert(offsetof(SwitchCharacterAnchor, Target) == 0x40, "SwitchCharacterAnchor.Target offset mismatch");
static_assert(offsetof(SwitchCharacterAnchor, AttachPoint) == 0x48, "SwitchCharacterAnchor.AttachPoint offset mismatch");
static_assert(offsetof(SwitchCharacterAnchor, ResetAnimation) == 0x50, "SwitchCharacterAnchor.ResetAnimation offset mismatch");
static_assert(offsetof(SwitchCharacterAnchor, ResetCamera) == 0x51, "SwitchCharacterAnchor.ResetCamera offset mismatch");
static_assert(offsetof(SwitchCharacterAnchor, ResetTurnInPlace) == 0x52, "SwitchCharacterAnchor.ResetTurnInPlace offset mismatch");
static_assert(offsetof(SwitchCharacterAnchor, ClearSpecialVision) == 0x53, "SwitchCharacterAnchor.ClearSpecialVision offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
