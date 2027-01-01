#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTGAMESESSION_U_U_C_U_DISPLAYCLASS50_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE4D9030)
#define RPG_CLIENT_GRIDFIGHTGAMESESSION_U_U_C_U_DISPLAYCLASS50_0_ADDSTARCHANGEDROLETOBATTLECHANGEEVENT_B_1_OFFSET UNITYSDK_OFFSET(0xE4DA850)

namespace RPG::Client {
namespace offsets {
struct GridFightGameSession__u_u_c_u_DisplayClass50_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67605u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_modifierUIDs = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE4D9030u;
    static constexpr ::std::uintptr_t kRva_u_u_AddStarChangedRoleToBattleChangeEvent_b_u_1 = 0xE4DA850u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightGameSession__u_u_c_u_DisplayClass50_0_TypeDefinitionIndex = 67605u;
#pragma pack(push, 1)
class GridFightGameSession__u_u_c_u_DisplayClass50_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* modifierUIDs; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE4D9030u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMESESSION_U_U_C_U_DISPLAYCLASS50_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMESESSION_U_U_C_U_DISPLAYCLASS50_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_AddStarChangedRoleToBattleChangeEvent_b_u_1 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightModifierRoleStarUpBeforeBattleBegin*, const ::MethodInfo*);
    struct Hook_u_u_AddStarChangedRoleToBattleChangeEvent_b_u_1 { static constexpr ::std::uintptr_t rva = 0xE4DA850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_AddStarChangedRoleToBattleChangeEvent>b__1"; using Fn = Fn_u_u_AddStarChangedRoleToBattleChangeEvent_b_u_1; };
    ::System::Boolean u_u_AddStarChangedRoleToBattleChangeEvent_b_u_1(::RPG::Client::GridFightModifierRoleStarUpBeforeBattleBegin* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMESESSION_U_U_C_U_DISPLAYCLASS50_0_ADDSTARCHANGEDROLETOBATTLECHANGEEVENT_B_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightModifierRoleStarUpBeforeBattleBegin*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMESESSION_U_U_C_U_DISPLAYCLASS50_0_ADDSTARCHANGEDROLETOBATTLECHANGEEVENT_B_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightGameSession__u_u_c_u_DisplayClass50_0) == 0x18, "GridFightGameSession__u_u_c_u_DisplayClass50_0 size mismatch");
static_assert(offsetof(GridFightGameSession__u_u_c_u_DisplayClass50_0, modifierUIDs) == 0x10, "GridFightGameSession__u_u_c_u_DisplayClass50_0.modifierUIDs offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
