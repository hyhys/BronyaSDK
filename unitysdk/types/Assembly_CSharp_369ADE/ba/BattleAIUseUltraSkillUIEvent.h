#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_BATTLEAIUSEULTRASKILLUIEVENT_CTOR_OFFSET UNITYSDK_OFFSET(0xD9F85E0)

namespace RPG::Client {
namespace offsets {
struct BattleAIUseUltraSkillUIEvent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76071u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Target = 0x10u;
    static constexpr ::std::size_t kField_Caster = 0x18u;
    static constexpr ::std::size_t kField_SkillIndex = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD9F85E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BattleAIUseUltraSkillUIEvent_TypeDefinitionIndex = 76071u;
#pragma pack(push, 1)
class BattleAIUseUltraSkillUIEvent : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameEntity* Target; // 0x10
    ::RPG::GameCore::GameEntity* Caster; // 0x18
    ::System::Int32 SkillIndex; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD9F85E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEAIUSEULTRASKILLUIEVENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEAIUSEULTRASKILLUIEVENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BattleAIUseUltraSkillUIEvent) == 0x28, "BattleAIUseUltraSkillUIEvent size mismatch");
static_assert(offsetof(BattleAIUseUltraSkillUIEvent, Target) == 0x10, "BattleAIUseUltraSkillUIEvent.Target offset mismatch");
static_assert(offsetof(BattleAIUseUltraSkillUIEvent, Caster) == 0x18, "BattleAIUseUltraSkillUIEvent.Caster offset mismatch");
static_assert(offsetof(BattleAIUseUltraSkillUIEvent, SkillIndex) == 0x20, "BattleAIUseUltraSkillUIEvent.SkillIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
