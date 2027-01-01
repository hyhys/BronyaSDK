#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET UNITYSDK_OFFSET(0xDFA3900)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_U_U_C_U_DISPLAYCLASS2_0_PLAYFADEINASYNC_B_0_OFFSET UNITYSDK_OFFSET(0xDFA6D60)

namespace RPG::Client::DiceyDungeon {
namespace offsets {
struct MonoDiceyDungeonDiceItem__u_u_c_u_DisplayClass2_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86268u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_interval = 0x18u;
    static constexpr ::std::size_t kField_diceItemID = 0x20u;
    static constexpr ::std::size_t kField_version = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDFA3900u;
    static constexpr ::std::uintptr_t kRva_m_PlayFadeInAsync_b_u_0 = 0xDFA6D60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoDiceyDungeonDiceItem__u_u_c_u_DisplayClass2_0_TypeDefinitionIndex = 86268u;
#pragma pack(push, 1)
class MonoDiceyDungeonDiceItem__u_u_c_u_DisplayClass2_0 : public ::Il2CppObject {
public:
    ::RPG::Client::DiceyDungeon::MonoDiceyDungeonDiceItem* u_u_4_u_this; // 0x10
    ::Cysharp::Threading::Tasks::UniTaskCompletionSource* interval; // 0x18
    ::System::Int32 diceItemID; // 0x20
    ::System::Int32 version; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDFA3900u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PlayFadeInAsync_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_PlayFadeInAsync_b_u_0 { static constexpr ::std::uintptr_t rva = 0xDFA6D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<PlayFadeInAsync>b__0"; using Fn = Fn_m_PlayFadeInAsync_b_u_0; };
    ::System::Void m_PlayFadeInAsync_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_U_U_C_U_DISPLAYCLASS2_0_PLAYFADEINASYNC_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_U_U_C_U_DISPLAYCLASS2_0_PLAYFADEINASYNC_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoDiceyDungeonDiceItem__u_u_c_u_DisplayClass2_0) == 0x28, "MonoDiceyDungeonDiceItem__u_u_c_u_DisplayClass2_0 size mismatch");
static_assert(offsetof(MonoDiceyDungeonDiceItem__u_u_c_u_DisplayClass2_0, u_u_4_u_this) == 0x10, "MonoDiceyDungeonDiceItem__u_u_c_u_DisplayClass2_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(MonoDiceyDungeonDiceItem__u_u_c_u_DisplayClass2_0, interval) == 0x18, "MonoDiceyDungeonDiceItem__u_u_c_u_DisplayClass2_0.interval offset mismatch");
static_assert(offsetof(MonoDiceyDungeonDiceItem__u_u_c_u_DisplayClass2_0, diceItemID) == 0x20, "MonoDiceyDungeonDiceItem__u_u_c_u_DisplayClass2_0.diceItemID offset mismatch");
static_assert(offsetof(MonoDiceyDungeonDiceItem__u_u_c_u_DisplayClass2_0, version) == 0x24, "MonoDiceyDungeonDiceItem__u_u_c_u_DisplayClass2_0.version offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceyDungeon
