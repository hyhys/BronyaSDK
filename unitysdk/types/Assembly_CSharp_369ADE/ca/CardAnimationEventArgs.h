#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_FATERIN_BATTLE_CARDANIMATIONEVENTARGS_CTOR_OFFSET UNITYSDK_OFFSET(0xE20F1E0)

namespace RPG::Client::FateRin::Battle {
namespace offsets {
struct CardAnimationEventArgs_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85590u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AffectedHandCardVMs = 0x10u;
    static constexpr ::std::size_t kField_PendingPromise = 0x18u;
    static constexpr ::std::size_t kField_Context = 0x20u;
    static constexpr ::std::size_t kField_AddedCardVMs = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE20F1E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CardAnimationEventArgs_TypeDefinitionIndex = 85590u;
#pragma pack(push, 1)
class CardAnimationEventArgs : public ::Il2CppObject {
public:
    ::Il2CppObject* AffectedHandCardVMs; // 0x10
    ::RPG::Client::Promises::IPendingPromise* PendingPromise; // 0x18
    ::RPG::Client::FateRin::CardStateChangeContext* Context; // 0x20
    ::Il2CppObject* AddedCardVMs; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::FateRin::CardStateChangeContext*, ::RPG::Client::Promises::IPendingPromise*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE20F1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::FateRin::CardStateChangeContext* a1, ::RPG::Client::Promises::IPendingPromise* a2, ::Il2CppObject* a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_CARDANIMATIONEVENTARGS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateRin::CardStateChangeContext*, ::RPG::Client::Promises::IPendingPromise*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_CARDANIMATIONEVENTARGS_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CardAnimationEventArgs) == 0x30, "CardAnimationEventArgs size mismatch");
static_assert(offsetof(CardAnimationEventArgs, AffectedHandCardVMs) == 0x10, "CardAnimationEventArgs.AffectedHandCardVMs offset mismatch");
static_assert(offsetof(CardAnimationEventArgs, PendingPromise) == 0x18, "CardAnimationEventArgs.PendingPromise offset mismatch");
static_assert(offsetof(CardAnimationEventArgs, Context) == 0x20, "CardAnimationEventArgs.Context offset mismatch");
static_assert(offsetof(CardAnimationEventArgs, AddedCardVMs) == 0x28, "CardAnimationEventArgs.AddedCardVMs offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::Battle
