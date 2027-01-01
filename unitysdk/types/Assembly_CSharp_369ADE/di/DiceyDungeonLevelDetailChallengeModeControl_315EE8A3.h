#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELDETAILCHALLENGEMODECONTROL_U_U_C_U_DISPLAYCLASS18_1_CTOR_OFFSET UNITYSDK_OFFSET(0xDF513F0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELDETAILCHALLENGEMODECONTROL_U_U_C_U_DISPLAYCLASS18_1_BINDING_B_19_OFFSET UNITYSDK_OFFSET(0xDF53110)

namespace RPG::Client::DiceyDungeon {
namespace offsets {
struct DiceyDungeonLevelDetailChallengeModeControl__u_u_c_u_DisplayClass18_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86441u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_index = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDF513F0u;
    static constexpr ::std::uintptr_t kRva_u_u_Binding_b_u_19 = 0xDF53110u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceyDungeonLevelDetailChallengeModeControl__u_u_c_u_DisplayClass18_1_TypeDefinitionIndex = 86441u;
#pragma pack(push, 1)
class DiceyDungeonLevelDetailChallengeModeControl__u_u_c_u_DisplayClass18_1 : public ::Il2CppObject {
public:
    ::RPG::Client::DiceyDungeon::DiceyDungeonLevelDetailChallengeModeControl* u_u_4_u_this; // 0x10
    ::System::Int32 index; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDF513F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELDETAILCHALLENGEMODECONTROL_U_U_C_U_DISPLAYCLASS18_1_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELDETAILCHALLENGEMODECONTROL_U_U_C_U_DISPLAYCLASS18_1_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_Binding_b_u_19 = ::FJCADGGBOEA* (*)(void*, ::ENNHIMAGCJD*, const ::MethodInfo*);
    struct Hook_u_u_Binding_b_u_19 { static constexpr ::std::uintptr_t rva = 0xDF53110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Binding>b__19"; using Fn = Fn_u_u_Binding_b_u_19; };
    ::FJCADGGBOEA* u_u_Binding_b_u_19(::ENNHIMAGCJD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELDETAILCHALLENGEMODECONTROL_U_U_C_U_DISPLAYCLASS18_1_BINDING_B_19_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FJCADGGBOEA* (*)(void*, ::ENNHIMAGCJD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELDETAILCHALLENGEMODECONTROL_U_U_C_U_DISPLAYCLASS18_1_BINDING_B_19_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceyDungeonLevelDetailChallengeModeControl__u_u_c_u_DisplayClass18_1) == 0x20, "DiceyDungeonLevelDetailChallengeModeControl__u_u_c_u_DisplayClass18_1 size mismatch");
static_assert(offsetof(DiceyDungeonLevelDetailChallengeModeControl__u_u_c_u_DisplayClass18_1, u_u_4_u_this) == 0x10, "DiceyDungeonLevelDetailChallengeModeControl__u_u_c_u_DisplayClass18_1.u_u_4_u_this offset mismatch");
static_assert(offsetof(DiceyDungeonLevelDetailChallengeModeControl__u_u_c_u_DisplayClass18_1, index) == 0x18, "DiceyDungeonLevelDetailChallengeModeControl__u_u_c_u_DisplayClass18_1.index offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceyDungeon
