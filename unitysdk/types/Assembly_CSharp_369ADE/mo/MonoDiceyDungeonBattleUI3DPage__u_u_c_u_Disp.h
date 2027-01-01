#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEUI3DPAGE_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET UNITYSDK_OFFSET(0xDF89680)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEUI3DPAGE_U_U_C_U_DISPLAYCLASS9_0_REGISTERASSIGNMENTHIT_B_0_OFFSET UNITYSDK_OFFSET(0xDF8A010)

namespace RPG::Client::DiceyDungeon {
namespace offsets {
struct MonoDiceyDungeonBattleUI3DPage__u_u_c_u_DisplayClass9_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86371u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_request = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDF89680u;
    static constexpr ::std::uintptr_t kRva_u_u_RegisterAssignmentHit_b_u_0 = 0xDF8A010u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoDiceyDungeonBattleUI3DPage__u_u_c_u_DisplayClass9_0_TypeDefinitionIndex = 86371u;
#pragma pack(push, 1)
class MonoDiceyDungeonBattleUI3DPage__u_u_c_u_DisplayClass9_0 : public ::Il2CppObject {
public:
    ::RPG::Client::DiceyDungeon::MonoDiceyDungeonBattleUI3DPage* u_u_4_u_this; // 0x10
    ::RPG::Client::DiceyDungeon::MonoDiceyDungeonBattleUI3DPage__AssignmentHitPlay* request; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDF89680u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEUI3DPAGE_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEUI3DPAGE_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_RegisterAssignmentHit_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_RegisterAssignmentHit_b_u_0 { static constexpr ::std::uintptr_t rva = 0xDF8A010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_RegisterAssignmentHit>b__0"; using Fn = Fn_u_u_RegisterAssignmentHit_b_u_0; };
    ::System::Void u_u_RegisterAssignmentHit_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEUI3DPAGE_U_U_C_U_DISPLAYCLASS9_0_REGISTERASSIGNMENTHIT_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEUI3DPAGE_U_U_C_U_DISPLAYCLASS9_0_REGISTERASSIGNMENTHIT_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoDiceyDungeonBattleUI3DPage__u_u_c_u_DisplayClass9_0) == 0x20, "MonoDiceyDungeonBattleUI3DPage__u_u_c_u_DisplayClass9_0 size mismatch");
static_assert(offsetof(MonoDiceyDungeonBattleUI3DPage__u_u_c_u_DisplayClass9_0, u_u_4_u_this) == 0x10, "MonoDiceyDungeonBattleUI3DPage__u_u_c_u_DisplayClass9_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(MonoDiceyDungeonBattleUI3DPage__u_u_c_u_DisplayClass9_0, request) == 0x18, "MonoDiceyDungeonBattleUI3DPage__u_u_c_u_DisplayClass9_0.request offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceyDungeon
