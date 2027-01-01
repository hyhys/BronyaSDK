#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/no/NoteNotifyType.h"

#define RPG_GAMECORE_NOTENOTIFYCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F99D9F0)
#define RPG_GAMECORE_NOTENOTIFYCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F99D620)

namespace RPG::GameCore {
namespace offsets {
struct NoteNotifyConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17737u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DeltaTime = 0x10u;
    static constexpr ::std::size_t kField_DeltaBeatNum = 0x14u;
    static constexpr ::std::size_t kField_EntityUniqueName = 0x18u;
    static constexpr ::std::size_t kField_NotifyType = 0x20u;
    static constexpr ::std::size_t kField_SoundConfig = 0x28u;
    static constexpr ::std::size_t kField_AnimationConfig = 0x30u;
    static constexpr ::std::size_t kField_BubbleConfig = 0x38u;
    static constexpr ::std::size_t kField_AnimSpeedConfig = 0x40u;
    static constexpr ::std::size_t kField_RobotEmotionConfig = 0x48u;
    static constexpr ::std::size_t kField_ShowHintConfig = 0x50u;
    static constexpr ::std::size_t kField_EffectConfig = 0x58u;
    static constexpr ::std::size_t kField_PuManHintConfig = 0x60u;
    static constexpr ::std::size_t kField_PuManMoveConfig = 0x68u;
    static constexpr ::std::size_t kField_SetTargetTypeConfig = 0x70u;
    static constexpr ::std::size_t kField_SetTargetPosConfig = 0x78u;
    static constexpr ::std::size_t kField_SetTVConfig = 0x80u;
    static constexpr ::std::size_t kField_HanuHintConfig = 0x88u;
    static constexpr ::std::size_t kField_HanuBarConfig = 0x90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F99D9F0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F99D620u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NoteNotifyConfig_TypeDefinitionIndex = 17737u;
#pragma pack(push, 1)
class NoteNotifyConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Single DeltaTime; // 0x10
    ::System::Single DeltaBeatNum; // 0x14
    ::System::String* EntityUniqueName; // 0x18
    ::RPG::GameCore::NoteNotifyType NotifyType; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::RPG::GameCore::SoundNotifyConfig* SoundConfig; // 0x28
    ::RPG::GameCore::AnimationNotifyConfig* AnimationConfig; // 0x30
    ::RPG::GameCore::BubbleNotifyConfig* BubbleConfig; // 0x38
    ::RPG::GameCore::AnimSpeedNotifyConfig* AnimSpeedConfig; // 0x40
    ::RPG::GameCore::RobotEmotionNotifyConfig* RobotEmotionConfig; // 0x48
    ::RPG::GameCore::ShowHintNotifyConfig* ShowHintConfig; // 0x50
    ::RPG::GameCore::EffectNotifyConfig* EffectConfig; // 0x58
    ::RPG::GameCore::PuManHintNotifyConfig* PuManHintConfig; // 0x60
    ::RPG::GameCore::PuManMoveNotifyConfig* PuManMoveConfig; // 0x68
    ::RPG::GameCore::SetTargetTypeNotifyConfig* SetTargetTypeConfig; // 0x70
    ::RPG::GameCore::SetTargetPosNotifyConfig* SetTargetPosConfig; // 0x78
    ::RPG::GameCore::SetTVNotifyConfig* SetTVConfig; // 0x80
    ::RPG::GameCore::HanuHintNotifyConfig* HanuHintConfig; // 0x88
    ::RPG::GameCore::HanuBarNotifyConfig* HanuBarConfig; // 0x90
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F99D9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NOTENOTIFYCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NOTENOTIFYCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::NoteNotifyConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F99D620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::NoteNotifyConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NOTENOTIFYCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::NoteNotifyConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NOTENOTIFYCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NoteNotifyConfig) == 0x98, "NoteNotifyConfig size mismatch");
static_assert(offsetof(NoteNotifyConfig, DeltaTime) == 0x10, "NoteNotifyConfig.DeltaTime offset mismatch");
static_assert(offsetof(NoteNotifyConfig, DeltaBeatNum) == 0x14, "NoteNotifyConfig.DeltaBeatNum offset mismatch");
static_assert(offsetof(NoteNotifyConfig, EntityUniqueName) == 0x18, "NoteNotifyConfig.EntityUniqueName offset mismatch");
static_assert(offsetof(NoteNotifyConfig, NotifyType) == 0x20, "NoteNotifyConfig.NotifyType offset mismatch");
static_assert(offsetof(NoteNotifyConfig, SoundConfig) == 0x28, "NoteNotifyConfig.SoundConfig offset mismatch");
static_assert(offsetof(NoteNotifyConfig, AnimationConfig) == 0x30, "NoteNotifyConfig.AnimationConfig offset mismatch");
static_assert(offsetof(NoteNotifyConfig, BubbleConfig) == 0x38, "NoteNotifyConfig.BubbleConfig offset mismatch");
static_assert(offsetof(NoteNotifyConfig, AnimSpeedConfig) == 0x40, "NoteNotifyConfig.AnimSpeedConfig offset mismatch");
static_assert(offsetof(NoteNotifyConfig, RobotEmotionConfig) == 0x48, "NoteNotifyConfig.RobotEmotionConfig offset mismatch");
static_assert(offsetof(NoteNotifyConfig, ShowHintConfig) == 0x50, "NoteNotifyConfig.ShowHintConfig offset mismatch");
static_assert(offsetof(NoteNotifyConfig, EffectConfig) == 0x58, "NoteNotifyConfig.EffectConfig offset mismatch");
static_assert(offsetof(NoteNotifyConfig, PuManHintConfig) == 0x60, "NoteNotifyConfig.PuManHintConfig offset mismatch");
static_assert(offsetof(NoteNotifyConfig, PuManMoveConfig) == 0x68, "NoteNotifyConfig.PuManMoveConfig offset mismatch");
static_assert(offsetof(NoteNotifyConfig, SetTargetTypeConfig) == 0x70, "NoteNotifyConfig.SetTargetTypeConfig offset mismatch");
static_assert(offsetof(NoteNotifyConfig, SetTargetPosConfig) == 0x78, "NoteNotifyConfig.SetTargetPosConfig offset mismatch");
static_assert(offsetof(NoteNotifyConfig, SetTVConfig) == 0x80, "NoteNotifyConfig.SetTVConfig offset mismatch");
static_assert(offsetof(NoteNotifyConfig, HanuHintConfig) == 0x88, "NoteNotifyConfig.HanuHintConfig offset mismatch");
static_assert(offsetof(NoteNotifyConfig, HanuBarConfig) == 0x90, "NoteNotifyConfig.HanuBarConfig offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
