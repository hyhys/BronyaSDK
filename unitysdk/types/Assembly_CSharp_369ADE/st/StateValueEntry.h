#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_STATEVALUEENTRY_CTOR_OFFSET UNITYSDK_OFFSET(0xF5D92F0)

namespace RPG::Client {
namespace offsets {
struct StateValueEntry_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74198u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SlotId = 0x10u;
    static constexpr ::std::size_t kField_DemodId = 0x18u;
    static constexpr ::std::size_t kField_StateName = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF5D92F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StateValueEntry_TypeDefinitionIndex = 74198u;
#pragma pack(push, 1)
class StateValueEntry : public ::Il2CppObject {
public:
    ::System::String* SlotId; // 0x10
    ::System::String* DemodId; // 0x18
    ::System::String* StateName; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF5D92F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STATEVALUEENTRY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STATEVALUEENTRY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StateValueEntry) == 0x28, "StateValueEntry size mismatch");
static_assert(offsetof(StateValueEntry, SlotId) == 0x10, "StateValueEntry.SlotId offset mismatch");
static_assert(offsetof(StateValueEntry, DemodId) == 0x18, "StateValueEntry.DemodId offset mismatch");
static_assert(offsetof(StateValueEntry, StateName) == 0x20, "StateValueEntry.StateName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
