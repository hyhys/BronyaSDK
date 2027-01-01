#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_U_U_C_U_DISPLAYCLASS52_0_CTOR_OFFSET UNITYSDK_OFFSET(0xDF9CDC0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_U_U_C_U_DISPLAYCLASS52_0_REFRESHBUFFITEMS_B_0_OFFSET UNITYSDK_OFFSET(0xDF9D410)

namespace RPG::Client::DiceyDungeon {
namespace offsets {
struct MonoDiceyDungeonCombatant__u_u_c_u_DisplayClass52_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86240u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_item = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDF9CDC0u;
    static constexpr ::std::uintptr_t kRva_u_u_RefreshBuffItems_b_u_0 = 0xDF9D410u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoDiceyDungeonCombatant__u_u_c_u_DisplayClass52_0_TypeDefinitionIndex = 86240u;
#pragma pack(push, 1)
class MonoDiceyDungeonCombatant__u_u_c_u_DisplayClass52_0 : public ::Il2CppObject {
public:
    ::RPG::Client::DiceyDungeon::MonoDiceyDungeonBuffItem* item; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDF9CDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_U_U_C_U_DISPLAYCLASS52_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_U_U_C_U_DISPLAYCLASS52_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_RefreshBuffItems_b_u_0 = ::System::Boolean (*)(void*, ::MAFLALFABEB*, const ::MethodInfo*);
    struct Hook_u_u_RefreshBuffItems_b_u_0 { static constexpr ::std::uintptr_t rva = 0xDF9D410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_RefreshBuffItems>b__0"; using Fn = Fn_u_u_RefreshBuffItems_b_u_0; };
    ::System::Boolean u_u_RefreshBuffItems_b_u_0(::MAFLALFABEB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_U_U_C_U_DISPLAYCLASS52_0_REFRESHBUFFITEMS_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::MAFLALFABEB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_U_U_C_U_DISPLAYCLASS52_0_REFRESHBUFFITEMS_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoDiceyDungeonCombatant__u_u_c_u_DisplayClass52_0) == 0x18, "MonoDiceyDungeonCombatant__u_u_c_u_DisplayClass52_0 size mismatch");
static_assert(offsetof(MonoDiceyDungeonCombatant__u_u_c_u_DisplayClass52_0, item) == 0x10, "MonoDiceyDungeonCombatant__u_u_c_u_DisplayClass52_0.item offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceyDungeon
