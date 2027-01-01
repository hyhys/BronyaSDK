#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MARBLEBATTLESTARTACTIONAGAINNOTIFY_CTOR_OFFSET UNITYSDK_OFFSET(0xE985C00)

namespace RPG::Client {
namespace offsets {
struct MarbleBattleStartActionAgainNotify_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68945u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BattleSeals = 0x10u;
    static constexpr ::std::size_t kField_Callback = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE985C00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MarbleBattleStartActionAgainNotify_TypeDefinitionIndex = 68945u;
#pragma pack(push, 1)
class MarbleBattleStartActionAgainNotify : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::MarbleBattleStartActionAgainNotify__u_u_c;
    ::Il2CppList<::RPG::Client::MarbleBattleSealData*>* BattleSeals; // 0x10
    ::System::Action* Callback; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Action*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE985C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEBATTLESTARTACTIONAGAINNOTIFY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEBATTLESTARTACTIONAGAINNOTIFY_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MarbleBattleStartActionAgainNotify) == 0x20, "MarbleBattleStartActionAgainNotify size mismatch");
static_assert(offsetof(MarbleBattleStartActionAgainNotify, BattleSeals) == 0x10, "MarbleBattleStartActionAgainNotify.BattleSeals offset mismatch");
static_assert(offsetof(MarbleBattleStartActionAgainNotify, Callback) == 0x18, "MarbleBattleStartActionAgainNotify.Callback offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
