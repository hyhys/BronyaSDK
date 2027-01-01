#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_U_U_C_U_DISPLAYCLASS135_0_CTOR_OFFSET UNITYSDK_OFFSET(0xDF832B0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_U_U_C_U_DISPLAYCLASS135_0_SHOWENDTURNCONFIRMDIALOG_B_0_OFFSET UNITYSDK_OFFSET(0xDF83FB0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_U_U_C_U_DISPLAYCLASS135_0_SHOWENDTURNCONFIRMDIALOG_B_1_OFFSET UNITYSDK_OFFSET(0xDF84000)

namespace RPG::Client::DiceyDungeon {
namespace offsets {
struct MonoDiceyDungeonBattlePage__u_u_c_u_DisplayClass135_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86290u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_dontShowToday = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDF832B0u;
    static constexpr ::std::uintptr_t kRva_u_u_ShowEndTurnConfirmDialog_b_u_0 = 0xDF83FB0u;
    static constexpr ::std::uintptr_t kRva_u_u_ShowEndTurnConfirmDialog_b_u_1 = 0xDF84000u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoDiceyDungeonBattlePage__u_u_c_u_DisplayClass135_0_TypeDefinitionIndex = 86290u;
#pragma pack(push, 1)
class MonoDiceyDungeonBattlePage__u_u_c_u_DisplayClass135_0 : public ::Il2CppObject {
public:
    ::RPG::Client::DiceyDungeon::MonoDiceyDungeonBattlePage* u_u_4_u_this; // 0x10
    ::System::Boolean dontShowToday; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDF832B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_U_U_C_U_DISPLAYCLASS135_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_U_U_C_U_DISPLAYCLASS135_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ShowEndTurnConfirmDialog_b_u_0 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_u_u_ShowEndTurnConfirmDialog_b_u_0 { static constexpr ::std::uintptr_t rva = 0xDF83FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ShowEndTurnConfirmDialog>b__0"; using Fn = Fn_u_u_ShowEndTurnConfirmDialog_b_u_0; };
    ::System::Void u_u_ShowEndTurnConfirmDialog_b_u_0(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_U_U_C_U_DISPLAYCLASS135_0_SHOWENDTURNCONFIRMDIALOG_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_U_U_C_U_DISPLAYCLASS135_0_SHOWENDTURNCONFIRMDIALOG_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_ShowEndTurnConfirmDialog_b_u_1 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_u_u_ShowEndTurnConfirmDialog_b_u_1 { static constexpr ::std::uintptr_t rva = 0xDF84000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ShowEndTurnConfirmDialog>b__1"; using Fn = Fn_u_u_ShowEndTurnConfirmDialog_b_u_1; };
    ::System::Void u_u_ShowEndTurnConfirmDialog_b_u_1(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_U_U_C_U_DISPLAYCLASS135_0_SHOWENDTURNCONFIRMDIALOG_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_U_U_C_U_DISPLAYCLASS135_0_SHOWENDTURNCONFIRMDIALOG_B_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoDiceyDungeonBattlePage__u_u_c_u_DisplayClass135_0) == 0x20, "MonoDiceyDungeonBattlePage__u_u_c_u_DisplayClass135_0 size mismatch");
static_assert(offsetof(MonoDiceyDungeonBattlePage__u_u_c_u_DisplayClass135_0, u_u_4_u_this) == 0x10, "MonoDiceyDungeonBattlePage__u_u_c_u_DisplayClass135_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(MonoDiceyDungeonBattlePage__u_u_c_u_DisplayClass135_0, dontShowToday) == 0x18, "MonoDiceyDungeonBattlePage__u_u_c_u_DisplayClass135_0.dontShowToday offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceyDungeon
