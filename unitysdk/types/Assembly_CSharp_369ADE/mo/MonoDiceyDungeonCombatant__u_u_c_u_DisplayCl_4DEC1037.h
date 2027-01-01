#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET UNITYSDK_OFFSET(0xDF99430)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_U_U_C_U_DISPLAYCLASS7_0_QUEUEDAMAGEANIMATION_B_0_OFFSET UNITYSDK_OFFSET(0xDF9D5E0)

namespace RPG::Client::DiceyDungeon {
namespace offsets {
struct MonoDiceyDungeonCombatant__u_u_c_u_DisplayClass7_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86242u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_completion = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDF99430u;
    static constexpr ::std::uintptr_t kRva_u_u_QueueDamageAnimation_b_u_0 = 0xDF9D5E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoDiceyDungeonCombatant__u_u_c_u_DisplayClass7_0_TypeDefinitionIndex = 86242u;
#pragma pack(push, 1)
class MonoDiceyDungeonCombatant__u_u_c_u_DisplayClass7_0 : public ::Il2CppObject {
public:
    ::RPG::Client::DiceyDungeon::MonoDiceyDungeonCombatant* u_u_4_u_this; // 0x10
    ::Cysharp::Threading::Tasks::UniTaskCompletionSource* completion; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDF99430u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_QueueDamageAnimation_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_QueueDamageAnimation_b_u_0 { static constexpr ::std::uintptr_t rva = 0xDF9D5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_QueueDamageAnimation>b__0"; using Fn = Fn_u_u_QueueDamageAnimation_b_u_0; };
    ::System::Void u_u_QueueDamageAnimation_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_U_U_C_U_DISPLAYCLASS7_0_QUEUEDAMAGEANIMATION_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_U_U_C_U_DISPLAYCLASS7_0_QUEUEDAMAGEANIMATION_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoDiceyDungeonCombatant__u_u_c_u_DisplayClass7_0) == 0x20, "MonoDiceyDungeonCombatant__u_u_c_u_DisplayClass7_0 size mismatch");
static_assert(offsetof(MonoDiceyDungeonCombatant__u_u_c_u_DisplayClass7_0, u_u_4_u_this) == 0x10, "MonoDiceyDungeonCombatant__u_u_c_u_DisplayClass7_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(MonoDiceyDungeonCombatant__u_u_c_u_DisplayClass7_0, completion) == 0x18, "MonoDiceyDungeonCombatant__u_u_c_u_DisplayClass7_0.completion offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceyDungeon
