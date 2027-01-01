#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_TEAMMANAGER_U_U_C_U_DISPLAYCLASS21_0_CTOR_OFFSET UNITYSDK_OFFSET(0xF682410)
#define RPG_CLIENT_TEAMMANAGER_U_U_C_U_DISPLAYCLASS21_0_CREATEMEMBERENTITY_B_0_OFFSET UNITYSDK_OFFSET(0xF682420)

namespace RPG::Client {
namespace offsets {
struct TeamManager__u_u_c_u_DisplayClass21_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63325u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_curMemberData = 0x18u;
    static constexpr ::std::size_t kField_onAsyncLoadFinish = 0x20u;
    static constexpr ::std::size_t kField_memberLoadFinish = 0x28u;
    static constexpr ::std::size_t kField_memberDataIdx = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF682410u;
    static constexpr ::std::uintptr_t kRva_u_u_CreateMemberEntity_b_u_0 = 0xF682420u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TeamManager__u_u_c_u_DisplayClass21_0_TypeDefinitionIndex = 63325u;
#pragma pack(push, 1)
class TeamManager__u_u_c_u_DisplayClass21_0 : public ::Il2CppObject {
public:
    ::RPG::Client::TeamManager* u_u_4_u_this; // 0x10
    ::RPG::Client::MemberData* curMemberData; // 0x18
    ::System::Action* onAsyncLoadFinish; // 0x20
    ::System::Boolean memberLoadFinish; // 0x28
    ::std::uint8_t _pad_0x29[0x3];
    ::System::Int32 memberDataIdx; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF682410u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMANAGER_U_U_C_U_DISPLAYCLASS21_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMANAGER_U_U_C_U_DISPLAYCLASS21_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_CreateMemberEntity_b_u_0 = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_u_u_CreateMemberEntity_b_u_0 { static constexpr ::std::uintptr_t rva = 0xF682420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CreateMemberEntity>b__0"; using Fn = Fn_u_u_CreateMemberEntity_b_u_0; };
    ::System::Void u_u_CreateMemberEntity_b_u_0(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMANAGER_U_U_C_U_DISPLAYCLASS21_0_CREATEMEMBERENTITY_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMANAGER_U_U_C_U_DISPLAYCLASS21_0_CREATEMEMBERENTITY_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TeamManager__u_u_c_u_DisplayClass21_0) == 0x30, "TeamManager__u_u_c_u_DisplayClass21_0 size mismatch");
static_assert(offsetof(TeamManager__u_u_c_u_DisplayClass21_0, u_u_4_u_this) == 0x10, "TeamManager__u_u_c_u_DisplayClass21_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(TeamManager__u_u_c_u_DisplayClass21_0, curMemberData) == 0x18, "TeamManager__u_u_c_u_DisplayClass21_0.curMemberData offset mismatch");
static_assert(offsetof(TeamManager__u_u_c_u_DisplayClass21_0, onAsyncLoadFinish) == 0x20, "TeamManager__u_u_c_u_DisplayClass21_0.onAsyncLoadFinish offset mismatch");
static_assert(offsetof(TeamManager__u_u_c_u_DisplayClass21_0, memberLoadFinish) == 0x28, "TeamManager__u_u_c_u_DisplayClass21_0.memberLoadFinish offset mismatch");
static_assert(offsetof(TeamManager__u_u_c_u_DisplayClass21_0, memberDataIdx) == 0x2C, "TeamManager__u_u_c_u_DisplayClass21_0.memberDataIdx offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
