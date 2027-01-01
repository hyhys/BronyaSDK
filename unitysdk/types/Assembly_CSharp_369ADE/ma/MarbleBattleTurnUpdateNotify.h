#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ma/MarbleBattleAffiliationType.h"

#define RPG_CLIENT_MARBLEBATTLETURNUPDATENOTIFY_CTOR_OFFSET UNITYSDK_OFFSET(0xE986A50)
#define RPG_CLIENT_MARBLEBATTLETURNUPDATENOTIFY_GET_ISENEMYTURN_OFFSET UNITYSDK_OFFSET(0xE9869A0)
#define RPG_CLIENT_MARBLEBATTLETURNUPDATENOTIFY_SET_ISENEMYTURN_OFFSET UNITYSDK_OFFSET(0xE9869F0)

namespace RPG::Client {
namespace offsets {
struct MarbleBattleTurnUpdateNotify_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68948u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Callback = 0x10u;
    static constexpr ::std::size_t kField_TurnPlayerId = 0x18u;
    static constexpr ::std::size_t kField_AffiliationType = 0x1Cu;
    static constexpr ::std::size_t kField_Round = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE986A50u;
    static constexpr ::std::uintptr_t kRva_get_IsEnemyTurn = 0xE9869A0u;
    static constexpr ::std::uintptr_t kRva_set_IsEnemyTurn = 0xE9869F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MarbleBattleTurnUpdateNotify_TypeDefinitionIndex = 68948u;
#pragma pack(push, 1)
class MarbleBattleTurnUpdateNotify : public ::Il2CppObject {
public:
    ::System::Action* Callback; // 0x10
    ::System::UInt32 TurnPlayerId; // 0x18
    ::RPG::Client::MarbleBattleAffiliationType AffiliationType; // 0x1C
    ::System::Int32 Round; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE986A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEBATTLETURNUPDATENOTIFY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEBATTLETURNUPDATENOTIFY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsEnemyTurn = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsEnemyTurn { static constexpr ::std::uintptr_t rva = 0xE9869A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsEnemyTurn"; using Fn = Fn_get_IsEnemyTurn; };
    ::System::Boolean get_IsEnemyTurn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEBATTLETURNUPDATENOTIFY_GET_ISENEMYTURN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEBATTLETURNUPDATENOTIFY_GET_ISENEMYTURN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsEnemyTurn = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsEnemyTurn { static constexpr ::std::uintptr_t rva = 0xE9869F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsEnemyTurn"; using Fn = Fn_set_IsEnemyTurn; };
    ::System::Void set_IsEnemyTurn(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEBATTLETURNUPDATENOTIFY_SET_ISENEMYTURN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEBATTLETURNUPDATENOTIFY_SET_ISENEMYTURN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MarbleBattleTurnUpdateNotify) == 0x28, "MarbleBattleTurnUpdateNotify size mismatch");
static_assert(offsetof(MarbleBattleTurnUpdateNotify, Callback) == 0x10, "MarbleBattleTurnUpdateNotify.Callback offset mismatch");
static_assert(offsetof(MarbleBattleTurnUpdateNotify, TurnPlayerId) == 0x18, "MarbleBattleTurnUpdateNotify.TurnPlayerId offset mismatch");
static_assert(offsetof(MarbleBattleTurnUpdateNotify, AffiliationType) == 0x1C, "MarbleBattleTurnUpdateNotify.AffiliationType offset mismatch");
static_assert(offsetof(MarbleBattleTurnUpdateNotify, Round) == 0x20, "MarbleBattleTurnUpdateNotify.Round offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
