#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_U_U_C_U_DISPLAYCLASS94_0_CTOR_OFFSET UNITYSDK_OFFSET(0xDF84010)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_U_U_C_U_DISPLAYCLASS94_0_CANCELPREPAREWHENREQUESTEDASYNC_B_0_OFFSET UNITYSDK_OFFSET(0xDF84020)

namespace RPG::Client::DiceyDungeon {
namespace offsets {
struct MonoDiceyDungeonBattlePage__u_u_c_u_DisplayClass94_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86291u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_lifetime = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::size_t kField_token = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDF84010u;
    static constexpr ::std::uintptr_t kRva_u_u_CancelPrepareWhenRequestedAsync_b_u_0 = 0xDF84020u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoDiceyDungeonBattlePage__u_u_c_u_DisplayClass94_0_TypeDefinitionIndex = 86291u;
#pragma pack(push, 1)
class MonoDiceyDungeonBattlePage__u_u_c_u_DisplayClass94_0 : public ::Il2CppObject {
public:
    ::System::Threading::CancellationTokenSource* lifetime; // 0x10
    ::RPG::Client::DiceyDungeon::MonoDiceyDungeonBattlePage* u_u_4_u_this; // 0x18
    ::System::Threading::CancellationToken token; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDF84010u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_U_U_C_U_DISPLAYCLASS94_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_U_U_C_U_DISPLAYCLASS94_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_CancelPrepareWhenRequestedAsync_b_u_0 = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_CancelPrepareWhenRequestedAsync_b_u_0 { static constexpr ::std::uintptr_t rva = 0xDF84020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CancelPrepareWhenRequestedAsync>b__0"; using Fn = Fn_u_u_CancelPrepareWhenRequestedAsync_b_u_0; };
    ::System::Boolean u_u_CancelPrepareWhenRequestedAsync_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_U_U_C_U_DISPLAYCLASS94_0_CANCELPREPAREWHENREQUESTEDASYNC_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_U_U_C_U_DISPLAYCLASS94_0_CANCELPREPAREWHENREQUESTEDASYNC_B_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoDiceyDungeonBattlePage__u_u_c_u_DisplayClass94_0) == 0x28, "MonoDiceyDungeonBattlePage__u_u_c_u_DisplayClass94_0 size mismatch");
static_assert(offsetof(MonoDiceyDungeonBattlePage__u_u_c_u_DisplayClass94_0, lifetime) == 0x10, "MonoDiceyDungeonBattlePage__u_u_c_u_DisplayClass94_0.lifetime offset mismatch");
static_assert(offsetof(MonoDiceyDungeonBattlePage__u_u_c_u_DisplayClass94_0, u_u_4_u_this) == 0x18, "MonoDiceyDungeonBattlePage__u_u_c_u_DisplayClass94_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(MonoDiceyDungeonBattlePage__u_u_c_u_DisplayClass94_0, token) == 0x20, "MonoDiceyDungeonBattlePage__u_u_c_u_DisplayClass94_0.token offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceyDungeon
