#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pe/PetMarbleTalkTriggerType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_PETMARBLE_PETMARBLEBATTLEPETTALKCONTROLLER_PETMARBLEBATTLEPETTALKCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xEEE13F0)

namespace RPG::Client::PetMarble {
namespace offsets {
struct PetMarbleBattlePetTalkController__PetMarbleBattlePetTalkConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78096u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_VoiceEvt = 0x10u;
    static constexpr ::std::size_t kField_EntityID = 0x18u;
    static constexpr ::std::size_t kField_TriggerType = 0x1Cu;
    static constexpr ::std::size_t kField_DelayTime = 0x20u;
    static constexpr ::std::size_t kField_TalkContent = 0x28u;
    static constexpr ::std::size_t kField_DurationTime = 0x38u;
    static constexpr ::std::size_t kField_PetID = 0x3Cu;
    static constexpr ::std::size_t kField_TalkID = 0x40u;
    static constexpr ::std::size_t kField_IsEmpty = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEEE13F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PetMarbleBattlePetTalkController__PetMarbleBattlePetTalkConfig_TypeDefinitionIndex = 78096u;
#pragma pack(push, 1)
class PetMarbleBattlePetTalkController__PetMarbleBattlePetTalkConfig : public ::Il2CppObject {
public:
    ::System::String* VoiceEvt; // 0x10
    ::System::UInt32 EntityID; // 0x18
    ::RPG::GameCore::PetMarbleTalkTriggerType TriggerType; // 0x1C
    ::System::Single DelayTime; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::RPG::Client::TextID TalkContent; // 0x28
    ::System::Single DurationTime; // 0x38
    ::System::UInt32 PetID; // 0x3C
    ::System::UInt32 TalkID; // 0x40
    ::System::Boolean IsEmpty; // 0x44
    ::std::uint8_t _tail_pad_0x45[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEEE13F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEBATTLEPETTALKCONTROLLER_PETMARBLEBATTLEPETTALKCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEBATTLEPETTALKCONTROLLER_PETMARBLEBATTLEPETTALKCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PetMarbleBattlePetTalkController__PetMarbleBattlePetTalkConfig) == 0x48, "PetMarbleBattlePetTalkController__PetMarbleBattlePetTalkConfig size mismatch");
static_assert(offsetof(PetMarbleBattlePetTalkController__PetMarbleBattlePetTalkConfig, VoiceEvt) == 0x10, "PetMarbleBattlePetTalkController__PetMarbleBattlePetTalkConfig.VoiceEvt offset mismatch");
static_assert(offsetof(PetMarbleBattlePetTalkController__PetMarbleBattlePetTalkConfig, EntityID) == 0x18, "PetMarbleBattlePetTalkController__PetMarbleBattlePetTalkConfig.EntityID offset mismatch");
static_assert(offsetof(PetMarbleBattlePetTalkController__PetMarbleBattlePetTalkConfig, TriggerType) == 0x1C, "PetMarbleBattlePetTalkController__PetMarbleBattlePetTalkConfig.TriggerType offset mismatch");
static_assert(offsetof(PetMarbleBattlePetTalkController__PetMarbleBattlePetTalkConfig, DelayTime) == 0x20, "PetMarbleBattlePetTalkController__PetMarbleBattlePetTalkConfig.DelayTime offset mismatch");
static_assert(offsetof(PetMarbleBattlePetTalkController__PetMarbleBattlePetTalkConfig, TalkContent) == 0x28, "PetMarbleBattlePetTalkController__PetMarbleBattlePetTalkConfig.TalkContent offset mismatch");
static_assert(offsetof(PetMarbleBattlePetTalkController__PetMarbleBattlePetTalkConfig, DurationTime) == 0x38, "PetMarbleBattlePetTalkController__PetMarbleBattlePetTalkConfig.DurationTime offset mismatch");
static_assert(offsetof(PetMarbleBattlePetTalkController__PetMarbleBattlePetTalkConfig, PetID) == 0x3C, "PetMarbleBattlePetTalkController__PetMarbleBattlePetTalkConfig.PetID offset mismatch");
static_assert(offsetof(PetMarbleBattlePetTalkController__PetMarbleBattlePetTalkConfig, TalkID) == 0x40, "PetMarbleBattlePetTalkController__PetMarbleBattlePetTalkConfig.TalkID offset mismatch");
static_assert(offsetof(PetMarbleBattlePetTalkController__PetMarbleBattlePetTalkConfig, IsEmpty) == 0x44, "PetMarbleBattlePetTalkController__PetMarbleBattlePetTalkConfig.IsEmpty offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::PetMarble
