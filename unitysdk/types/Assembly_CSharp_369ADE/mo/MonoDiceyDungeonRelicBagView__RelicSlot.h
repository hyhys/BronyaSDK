#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW_RELICSLOT_CTOR_OFFSET UNITYSDK_OFFSET(0xDFC2990)

namespace RPG::Client::DiceyDungeon {
namespace offsets {
struct MonoDiceyDungeonRelicBagView__RelicSlot_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86306u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Config = 0x10u;
    static constexpr ::std::size_t kField_Navigation = 0x18u;
    static constexpr ::std::size_t kField_NumText = 0x20u;
    static constexpr ::std::size_t kField_NumRoot = 0x28u;
    static constexpr ::std::size_t kField_Animation = 0x30u;
    static constexpr ::std::size_t kField_HintCompletion = 0x38u;
    static constexpr ::std::size_t kField_State = 0x40u;
    static constexpr ::std::size_t kField_HintCallback = 0x48u;
    static constexpr ::std::size_t kField_Trigger = 0x50u;
    static constexpr ::std::size_t kField_Icon = 0x58u;
    static constexpr ::std::size_t kField_Button = 0x60u;
    static constexpr ::std::size_t kField_OwnedCount = 0x68u;
    static constexpr ::std::size_t kField_MaxProgress = 0x6Cu;
    static constexpr ::std::size_t kField_MiracleID = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDFC2990u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoDiceyDungeonRelicBagView__RelicSlot_TypeDefinitionIndex = 86306u;
#pragma pack(push, 1)
class MonoDiceyDungeonRelicBagView__RelicSlot : public ::Il2CppObject {
public:
    ::PGPEPPIADJP* Config; // 0x10
    ::RPG::UINavigation::UINavigationButton* Navigation; // 0x18
    ::RPG::Client::LocalizedText* NumText; // 0x20
    ::UnityEngine::Transform* NumRoot; // 0x28
    ::UnityEngine::Animation* Animation; // 0x30
    ::Il2CppObject* HintCompletion; // 0x38
    ::RPG::Client::UIStateCtrl* State; // 0x40
    ::Il2CppObject* HintCallback; // 0x48
    ::RPG::Client::MonoAnimationTrigger* Trigger; // 0x50
    ::UnityEngine::UI::Image* Icon; // 0x58
    ::RPG::Client::AnimatorButton* Button; // 0x60
    ::System::Int32 OwnedCount; // 0x68
    ::System::Int32 MaxProgress; // 0x6C
    ::System::UInt32 MiracleID; // 0x70
    ::std::uint8_t _tail_pad_0x74[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDFC2990u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW_RELICSLOT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW_RELICSLOT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoDiceyDungeonRelicBagView__RelicSlot) == 0x78, "MonoDiceyDungeonRelicBagView__RelicSlot size mismatch");
static_assert(offsetof(MonoDiceyDungeonRelicBagView__RelicSlot, Config) == 0x10, "MonoDiceyDungeonRelicBagView__RelicSlot.Config offset mismatch");
static_assert(offsetof(MonoDiceyDungeonRelicBagView__RelicSlot, Navigation) == 0x18, "MonoDiceyDungeonRelicBagView__RelicSlot.Navigation offset mismatch");
static_assert(offsetof(MonoDiceyDungeonRelicBagView__RelicSlot, NumText) == 0x20, "MonoDiceyDungeonRelicBagView__RelicSlot.NumText offset mismatch");
static_assert(offsetof(MonoDiceyDungeonRelicBagView__RelicSlot, NumRoot) == 0x28, "MonoDiceyDungeonRelicBagView__RelicSlot.NumRoot offset mismatch");
static_assert(offsetof(MonoDiceyDungeonRelicBagView__RelicSlot, Animation) == 0x30, "MonoDiceyDungeonRelicBagView__RelicSlot.Animation offset mismatch");
static_assert(offsetof(MonoDiceyDungeonRelicBagView__RelicSlot, HintCompletion) == 0x38, "MonoDiceyDungeonRelicBagView__RelicSlot.HintCompletion offset mismatch");
static_assert(offsetof(MonoDiceyDungeonRelicBagView__RelicSlot, State) == 0x40, "MonoDiceyDungeonRelicBagView__RelicSlot.State offset mismatch");
static_assert(offsetof(MonoDiceyDungeonRelicBagView__RelicSlot, HintCallback) == 0x48, "MonoDiceyDungeonRelicBagView__RelicSlot.HintCallback offset mismatch");
static_assert(offsetof(MonoDiceyDungeonRelicBagView__RelicSlot, Trigger) == 0x50, "MonoDiceyDungeonRelicBagView__RelicSlot.Trigger offset mismatch");
static_assert(offsetof(MonoDiceyDungeonRelicBagView__RelicSlot, Icon) == 0x58, "MonoDiceyDungeonRelicBagView__RelicSlot.Icon offset mismatch");
static_assert(offsetof(MonoDiceyDungeonRelicBagView__RelicSlot, Button) == 0x60, "MonoDiceyDungeonRelicBagView__RelicSlot.Button offset mismatch");
static_assert(offsetof(MonoDiceyDungeonRelicBagView__RelicSlot, OwnedCount) == 0x68, "MonoDiceyDungeonRelicBagView__RelicSlot.OwnedCount offset mismatch");
static_assert(offsetof(MonoDiceyDungeonRelicBagView__RelicSlot, MaxProgress) == 0x6C, "MonoDiceyDungeonRelicBagView__RelicSlot.MaxProgress offset mismatch");
static_assert(offsetof(MonoDiceyDungeonRelicBagView__RelicSlot, MiracleID) == 0x70, "MonoDiceyDungeonRelicBagView__RelicSlot.MiracleID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceyDungeon
