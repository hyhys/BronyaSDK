#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_DICECOMBAT_DICECOMBATPVPMANAGER_U_U_C_U_DISPLAYCLASS11_0_CTOR_OFFSET UNITYSDK_OFFSET(0xDEE5D70)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATPVPMANAGER_U_U_C_U_DISPLAYCLASS11_0_JOININVITATIONLOBBY_B_0_OFFSET UNITYSDK_OFFSET(0xDEE7D20)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATPVPMANAGER_U_U_C_U_DISPLAYCLASS11_0_JOININVITATIONLOBBY_B_1_OFFSET UNITYSDK_OFFSET(0xDEE7D50)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATPVPMANAGER_U_U_C_U_DISPLAYCLASS11_0_JOININVITATIONLOBBY_B_2_OFFSET UNITYSDK_OFFSET(0xDEE7E30)

namespace RPG::Client::DiceCombat {
namespace offsets {
struct DiceCombatPVPManager__u_u_c_u_DisplayClass11_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79711u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_u_u_9_u_2 = 0x18u;
    static constexpr ::std::size_t kField_roomID = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDEE5D70u;
    static constexpr ::std::uintptr_t kRva_m_JoinInvitationLobby_b_u_0 = 0xDEE7D20u;
    static constexpr ::std::uintptr_t kRva_m_JoinInvitationLobby_b_u_1 = 0xDEE7D50u;
    static constexpr ::std::uintptr_t kRva_m_JoinInvitationLobby_b_u_2 = 0xDEE7E30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceCombatPVPManager__u_u_c_u_DisplayClass11_0_TypeDefinitionIndex = 79711u;
#pragma pack(push, 1)
class DiceCombatPVPManager__u_u_c_u_DisplayClass11_0 : public ::Il2CppObject {
public:
    ::RPG::Client::DiceCombat::DiceCombatPVPManager* u_u_4_u_this; // 0x10
    ::System::Action* u_u_9_u_2; // 0x18
    ::System::UInt64 roomID; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDEE5D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATPVPMANAGER_U_U_C_U_DISPLAYCLASS11_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATPVPMANAGER_U_U_C_U_DISPLAYCLASS11_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_JoinInvitationLobby_b_u_0 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_JoinInvitationLobby_b_u_0 { static constexpr ::std::uintptr_t rva = 0xDEE7D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<JoinInvitationLobby>b__0"; using Fn = Fn_m_JoinInvitationLobby_b_u_0; };
    ::System::Void m_JoinInvitationLobby_b_u_0(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATPVPMANAGER_U_U_C_U_DISPLAYCLASS11_0_JOININVITATIONLOBBY_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATPVPMANAGER_U_U_C_U_DISPLAYCLASS11_0_JOININVITATIONLOBBY_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_JoinInvitationLobby_b_u_1 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_JoinInvitationLobby_b_u_1 { static constexpr ::std::uintptr_t rva = 0xDEE7D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<JoinInvitationLobby>b__1"; using Fn = Fn_m_JoinInvitationLobby_b_u_1; };
    ::System::Void m_JoinInvitationLobby_b_u_1(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATPVPMANAGER_U_U_C_U_DISPLAYCLASS11_0_JOININVITATIONLOBBY_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATPVPMANAGER_U_U_C_U_DISPLAYCLASS11_0_JOININVITATIONLOBBY_B_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_JoinInvitationLobby_b_u_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_JoinInvitationLobby_b_u_2 { static constexpr ::std::uintptr_t rva = 0xDEE7E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<JoinInvitationLobby>b__2"; using Fn = Fn_m_JoinInvitationLobby_b_u_2; };
    ::System::Void m_JoinInvitationLobby_b_u_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATPVPMANAGER_U_U_C_U_DISPLAYCLASS11_0_JOININVITATIONLOBBY_B_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATPVPMANAGER_U_U_C_U_DISPLAYCLASS11_0_JOININVITATIONLOBBY_B_2_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceCombatPVPManager__u_u_c_u_DisplayClass11_0) == 0x28, "DiceCombatPVPManager__u_u_c_u_DisplayClass11_0 size mismatch");
static_assert(offsetof(DiceCombatPVPManager__u_u_c_u_DisplayClass11_0, u_u_4_u_this) == 0x10, "DiceCombatPVPManager__u_u_c_u_DisplayClass11_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(DiceCombatPVPManager__u_u_c_u_DisplayClass11_0, u_u_9_u_2) == 0x18, "DiceCombatPVPManager__u_u_c_u_DisplayClass11_0.u_u_9_u_2 offset mismatch");
static_assert(offsetof(DiceCombatPVPManager__u_u_c_u_DisplayClass11_0, roomID) == 0x20, "DiceCombatPVPManager__u_u_c_u_DisplayClass11_0.roomID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceCombat
