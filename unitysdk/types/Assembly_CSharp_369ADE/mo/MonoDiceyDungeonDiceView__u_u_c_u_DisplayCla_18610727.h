#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET UNITYSDK_OFFSET(0xDFAF000)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_U_U_C_U_DISPLAYCLASS5_0_REMOVEDICEITEMASYNC_B_0_OFFSET UNITYSDK_OFFSET(0xDFAF010)

namespace RPG::Client::DiceyDungeon {
namespace offsets {
struct MonoDiceyDungeonDiceView__u_u_c_u_DisplayClass5_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86275u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_request = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDFAF000u;
    static constexpr ::std::uintptr_t kRva_u_u_RemoveDiceItemAsync_b_u_0 = 0xDFAF010u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoDiceyDungeonDiceView__u_u_c_u_DisplayClass5_0_TypeDefinitionIndex = 86275u;
#pragma pack(push, 1)
class MonoDiceyDungeonDiceView__u_u_c_u_DisplayClass5_0 : public ::Il2CppObject {
public:
    ::RPG::Client::DiceyDungeon::MonoDiceyDungeonDiceView* u_u_4_u_this; // 0x10
    ::RPG::Client::DiceyDungeon::MonoDiceyDungeonDiceView__DiceAnimationRequest* request; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDFAF000u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_RemoveDiceItemAsync_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_RemoveDiceItemAsync_b_u_0 { static constexpr ::std::uintptr_t rva = 0xDFAF010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_RemoveDiceItemAsync>b__0"; using Fn = Fn_u_u_RemoveDiceItemAsync_b_u_0; };
    ::System::Void u_u_RemoveDiceItemAsync_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_U_U_C_U_DISPLAYCLASS5_0_REMOVEDICEITEMASYNC_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_U_U_C_U_DISPLAYCLASS5_0_REMOVEDICEITEMASYNC_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoDiceyDungeonDiceView__u_u_c_u_DisplayClass5_0) == 0x20, "MonoDiceyDungeonDiceView__u_u_c_u_DisplayClass5_0 size mismatch");
static_assert(offsetof(MonoDiceyDungeonDiceView__u_u_c_u_DisplayClass5_0, u_u_4_u_this) == 0x10, "MonoDiceyDungeonDiceView__u_u_c_u_DisplayClass5_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(MonoDiceyDungeonDiceView__u_u_c_u_DisplayClass5_0, request) == 0x18, "MonoDiceyDungeonDiceView__u_u_c_u_DisplayClass5_0.request offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceyDungeon
