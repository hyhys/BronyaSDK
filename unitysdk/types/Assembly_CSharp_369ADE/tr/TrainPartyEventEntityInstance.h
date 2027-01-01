#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_TRAINPARTY_TRAINPARTYEVENTENTITYINSTANCE_CTOR_OFFSET UNITYSDK_OFFSET(0xF747C10)

namespace RPG::Client::TrainParty {
namespace offsets {
struct TrainPartyEventEntityInstance_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77716u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Entity = 0x10u;
    static constexpr ::std::size_t kField_IsHero = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF747C10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TrainPartyEventEntityInstance_TypeDefinitionIndex = 77716u;
#pragma pack(push, 1)
class TrainPartyEventEntityInstance : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameEntity* Entity; // 0x10
    ::System::Boolean IsHero; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF747C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYEVENTENTITYINSTANCE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYEVENTENTITYINSTANCE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TrainPartyEventEntityInstance) == 0x20, "TrainPartyEventEntityInstance size mismatch");
static_assert(offsetof(TrainPartyEventEntityInstance, Entity) == 0x10, "TrainPartyEventEntityInstance.Entity offset mismatch");
static_assert(offsetof(TrainPartyEventEntityInstance, IsHero) == 0x18, "TrainPartyEventEntityInstance.IsHero offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::TrainParty
