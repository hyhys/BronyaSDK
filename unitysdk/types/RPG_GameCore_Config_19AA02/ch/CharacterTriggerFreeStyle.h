#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_CHARACTERTRIGGERFREESTYLE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6395C0)
#define RPG_GAMECORE_CHARACTERTRIGGERFREESTYLE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F639580)
#define RPG_GAMECORE_CHARACTERTRIGGERFREESTYLE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F6395D0)
#define RPG_GAMECORE_CHARACTERTRIGGERFREESTYLE_IACFALNNPHJ_OFFSET UNITYSDK_OFFSET(0x1F639A40)

namespace RPG::GameCore {
namespace offsets {
struct CharacterTriggerFreeStyle_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22945u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CharacterUniqueName = 0x18u;
    static constexpr ::std::size_t kField_TargetAlias = 0x20u;
    static constexpr ::std::size_t kField_ForceStart = 0x28u;
    static constexpr ::std::size_t kField_FastStartWhenNotForceStart = 0x29u;
    static constexpr ::std::size_t kField_AutoExitToDefault = 0x2Au;
    static constexpr ::std::size_t kField_DisableAnimEvent = 0x2Bu;
    static constexpr ::std::size_t kField_StoryAvatarID = 0x30u;
    static constexpr ::std::size_t kField_NormalizedTimeWait = 0x38u;
    static constexpr ::std::size_t kField_NormalizedTimeStart = 0x3Cu;
    static constexpr ::std::size_t kField_NormalizedTransitionDuration = 0x40u;
    static constexpr ::std::size_t kField_StoryMotionID = 0x44u;
    static constexpr ::std::size_t kField_LayerName = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6395C0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F639580u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F6395D0u;
    static constexpr ::std::uintptr_t kRva_IACFALNNPHJ = 0x1F639A40u;
    static constexpr int kSlot_IACFALNNPHJ = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CharacterTriggerFreeStyle_TypeDefinitionIndex = 22945u;
#pragma pack(push, 1)
class CharacterTriggerFreeStyle : public ::RPG::GameCore::TaskConfig {
public:
    ::System::String* CharacterUniqueName; // 0x18
    ::RPG::GameCore::TargetEvaluator* TargetAlias; // 0x20
    ::System::Boolean ForceStart; // 0x28
    ::System::Boolean FastStartWhenNotForceStart; // 0x29
    ::System::Boolean AutoExitToDefault; // 0x2A
    ::System::Boolean DisableAnimEvent; // 0x2B
    ::std::uint8_t _pad_0x2C[0x4];
    ::System::String* StoryAvatarID; // 0x30
    ::System::Single NormalizedTimeWait; // 0x38
    ::System::Single NormalizedTimeStart; // 0x3C
    ::System::Single NormalizedTransitionDuration; // 0x40
    ::System::UInt32 StoryMotionID; // 0x44
    ::System::String* LayerName; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6395C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERTRIGGERFREESTYLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERTRIGGERFREESTYLE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CharacterTriggerFreeStyle**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F639580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::CharacterTriggerFreeStyle** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERTRIGGERFREESTYLE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CharacterTriggerFreeStyle**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERTRIGGERFREESTYLE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CharacterTriggerFreeStyle*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F6395D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::CharacterTriggerFreeStyle* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERTRIGGERFREESTYLE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CharacterTriggerFreeStyle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERTRIGGERFREESTYLE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IACFALNNPHJ = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IACFALNNPHJ { static constexpr ::std::uintptr_t rva = 0x1F639A40u; static constexpr int slot = 8; static constexpr ::std::string_view name = "IACFALNNPHJ"; using Fn = Fn_IACFALNNPHJ; };
    ::System::Boolean IACFALNNPHJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERTRIGGERFREESTYLE_IACFALNNPHJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERTRIGGERFREESTYLE_IACFALNNPHJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IACFALNNPHJ() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CharacterTriggerFreeStyle) == 0x50, "CharacterTriggerFreeStyle size mismatch");
static_assert(offsetof(CharacterTriggerFreeStyle, CharacterUniqueName) == 0x18, "CharacterTriggerFreeStyle.CharacterUniqueName offset mismatch");
static_assert(offsetof(CharacterTriggerFreeStyle, TargetAlias) == 0x20, "CharacterTriggerFreeStyle.TargetAlias offset mismatch");
static_assert(offsetof(CharacterTriggerFreeStyle, ForceStart) == 0x28, "CharacterTriggerFreeStyle.ForceStart offset mismatch");
static_assert(offsetof(CharacterTriggerFreeStyle, FastStartWhenNotForceStart) == 0x29, "CharacterTriggerFreeStyle.FastStartWhenNotForceStart offset mismatch");
static_assert(offsetof(CharacterTriggerFreeStyle, AutoExitToDefault) == 0x2A, "CharacterTriggerFreeStyle.AutoExitToDefault offset mismatch");
static_assert(offsetof(CharacterTriggerFreeStyle, DisableAnimEvent) == 0x2B, "CharacterTriggerFreeStyle.DisableAnimEvent offset mismatch");
static_assert(offsetof(CharacterTriggerFreeStyle, StoryAvatarID) == 0x30, "CharacterTriggerFreeStyle.StoryAvatarID offset mismatch");
static_assert(offsetof(CharacterTriggerFreeStyle, NormalizedTimeWait) == 0x38, "CharacterTriggerFreeStyle.NormalizedTimeWait offset mismatch");
static_assert(offsetof(CharacterTriggerFreeStyle, NormalizedTimeStart) == 0x3C, "CharacterTriggerFreeStyle.NormalizedTimeStart offset mismatch");
static_assert(offsetof(CharacterTriggerFreeStyle, NormalizedTransitionDuration) == 0x40, "CharacterTriggerFreeStyle.NormalizedTransitionDuration offset mismatch");
static_assert(offsetof(CharacterTriggerFreeStyle, StoryMotionID) == 0x44, "CharacterTriggerFreeStyle.StoryMotionID offset mismatch");
static_assert(offsetof(CharacterTriggerFreeStyle, LayerName) == 0x48, "CharacterTriggerFreeStyle.LayerName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
