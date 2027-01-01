#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PROP_CHIMERADUELBATTLEBUFFCHANGEEVENT_CTOR_OFFSET UNITYSDK_OFFSET(0xF0A8A50)

namespace RPG::Client::Prop {
namespace offsets {
struct ChimeraDuelBattleBuffChangeEvent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82910u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NewlyRemovedBuffUniqueName = 0x10u;
    static constexpr ::std::size_t kField_NewlyAddedBuff = 0x18u;
    static constexpr ::std::size_t kField_TargetUniqueID = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF0A8A50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelBattleBuffChangeEvent_TypeDefinitionIndex = 82910u;
#pragma pack(push, 1)
class ChimeraDuelBattleBuffChangeEvent : public ::Il2CppObject {
public:
    using BuffDisplayData = ::RPG::Client::Prop::ChimeraDuelBattleBuffChangeEvent__BuffDisplayData;
    ::System::String* NewlyRemovedBuffUniqueName; // 0x10
    ::RPG::Client::Prop::ChimeraDuelBattleBuffChangeEvent__BuffDisplayData* NewlyAddedBuff; // 0x18
    ::System::Int32 TargetUniqueID; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF0A8A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELBATTLEBUFFCHANGEEVENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELBATTLEBUFFCHANGEEVENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelBattleBuffChangeEvent) == 0x28, "ChimeraDuelBattleBuffChangeEvent size mismatch");
static_assert(offsetof(ChimeraDuelBattleBuffChangeEvent, NewlyRemovedBuffUniqueName) == 0x10, "ChimeraDuelBattleBuffChangeEvent.NewlyRemovedBuffUniqueName offset mismatch");
static_assert(offsetof(ChimeraDuelBattleBuffChangeEvent, NewlyAddedBuff) == 0x18, "ChimeraDuelBattleBuffChangeEvent.NewlyAddedBuff offset mismatch");
static_assert(offsetof(ChimeraDuelBattleBuffChangeEvent, TargetUniqueID) == 0x20, "ChimeraDuelBattleBuffChangeEvent.TargetUniqueID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
