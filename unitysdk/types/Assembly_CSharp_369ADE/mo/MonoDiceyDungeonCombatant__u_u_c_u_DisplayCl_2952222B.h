#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_U_U_C_U_DISPLAYCLASS52_1_CTOR_OFFSET UNITYSDK_OFFSET(0xDF9CDD0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_U_U_C_U_DISPLAYCLASS52_1_REFRESHBUFFITEMS_B_1_OFFSET UNITYSDK_OFFSET(0xDF9D4E0)

namespace RPG::Client::DiceyDungeon {
namespace offsets {
struct MonoDiceyDungeonCombatant__u_u_c_u_DisplayClass52_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86241u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_data = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDF9CDD0u;
    static constexpr ::std::uintptr_t kRva_u_u_RefreshBuffItems_b_u_1 = 0xDF9D4E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoDiceyDungeonCombatant__u_u_c_u_DisplayClass52_1_TypeDefinitionIndex = 86241u;
#pragma pack(push, 1)
class MonoDiceyDungeonCombatant__u_u_c_u_DisplayClass52_1 : public ::Il2CppObject {
public:
    ::MAFLALFABEB* data; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDF9CDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_U_U_C_U_DISPLAYCLASS52_1_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_U_U_C_U_DISPLAYCLASS52_1_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_RefreshBuffItems_b_u_1 = ::System::Boolean (*)(void*, ::RPG::Client::DiceyDungeon::MonoDiceyDungeonBuffItem*, const ::MethodInfo*);
    struct Hook_u_u_RefreshBuffItems_b_u_1 { static constexpr ::std::uintptr_t rva = 0xDF9D4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_RefreshBuffItems>b__1"; using Fn = Fn_u_u_RefreshBuffItems_b_u_1; };
    ::System::Boolean u_u_RefreshBuffItems_b_u_1(::RPG::Client::DiceyDungeon::MonoDiceyDungeonBuffItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_U_U_C_U_DISPLAYCLASS52_1_REFRESHBUFFITEMS_B_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::DiceyDungeon::MonoDiceyDungeonBuffItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_U_U_C_U_DISPLAYCLASS52_1_REFRESHBUFFITEMS_B_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoDiceyDungeonCombatant__u_u_c_u_DisplayClass52_1) == 0x18, "MonoDiceyDungeonCombatant__u_u_c_u_DisplayClass52_1 size mismatch");
static_assert(offsetof(MonoDiceyDungeonCombatant__u_u_c_u_DisplayClass52_1, data) == 0x10, "MonoDiceyDungeonCombatant__u_u_c_u_DisplayClass52_1.data offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceyDungeon
