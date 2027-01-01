#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/di/DiceCombatPVPMode.h"

#define RPG_CLIENT_DICECOMBAT_DICECOMBATPVPMANAGER_U_U_C_U_DISPLAYCLASS8_0_CTOR_OFFSET UNITYSDK_OFFSET(0xDEE5690)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATPVPMANAGER_U_U_C_U_DISPLAYCLASS8_0_ENTERPVPLOBBY_B_0_OFFSET UNITYSDK_OFFSET(0xDEE7FE0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATPVPMANAGER_U_U_C_U_DISPLAYCLASS8_0_ENTERPVPLOBBY_B_1_OFFSET UNITYSDK_OFFSET(0xDEE8110)

namespace RPG::Client::DiceCombat {
namespace offsets {
struct DiceCombatPVPManager__u_u_c_u_DisplayClass8_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79713u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_u_u_9_u_1 = 0x18u;
    static constexpr ::std::size_t kField_mode = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDEE5690u;
    static constexpr ::std::uintptr_t kRva_m_EnterPVPLobby_b_u_0 = 0xDEE7FE0u;
    static constexpr ::std::uintptr_t kRva_m_EnterPVPLobby_b_u_1 = 0xDEE8110u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceCombatPVPManager__u_u_c_u_DisplayClass8_0_TypeDefinitionIndex = 79713u;
#pragma pack(push, 1)
class DiceCombatPVPManager__u_u_c_u_DisplayClass8_0 : public ::Il2CppObject {
public:
    ::RPG::Client::DiceCombat::DiceCombatPVPManager* u_u_4_u_this; // 0x10
    ::Il2CppObject* u_u_9_u_1; // 0x18
    ::RPG::Client::DiceCombat::DiceCombatPVPMode mode; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDEE5690u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATPVPMANAGER_U_U_C_U_DISPLAYCLASS8_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATPVPMANAGER_U_U_C_U_DISPLAYCLASS8_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_EnterPVPLobby_b_u_0 = ::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_EnterPVPLobby_b_u_0 { static constexpr ::std::uintptr_t rva = 0xDEE7FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<EnterPVPLobby>b__0"; using Fn = Fn_m_EnterPVPLobby_b_u_0; };
    ::Il2CppObject* m_EnterPVPLobby_b_u_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATPVPMANAGER_U_U_C_U_DISPLAYCLASS8_0_ENTERPVPLOBBY_B_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATPVPMANAGER_U_U_C_U_DISPLAYCLASS8_0_ENTERPVPLOBBY_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_EnterPVPLobby_b_u_1 = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_m_EnterPVPLobby_b_u_1 { static constexpr ::std::uintptr_t rva = 0xDEE8110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<EnterPVPLobby>b__1"; using Fn = Fn_m_EnterPVPLobby_b_u_1; };
    ::Il2CppObject* m_EnterPVPLobby_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATPVPMANAGER_U_U_C_U_DISPLAYCLASS8_0_ENTERPVPLOBBY_B_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATPVPMANAGER_U_U_C_U_DISPLAYCLASS8_0_ENTERPVPLOBBY_B_1_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceCombatPVPManager__u_u_c_u_DisplayClass8_0) == 0x28, "DiceCombatPVPManager__u_u_c_u_DisplayClass8_0 size mismatch");
static_assert(offsetof(DiceCombatPVPManager__u_u_c_u_DisplayClass8_0, u_u_4_u_this) == 0x10, "DiceCombatPVPManager__u_u_c_u_DisplayClass8_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(DiceCombatPVPManager__u_u_c_u_DisplayClass8_0, u_u_9_u_1) == 0x18, "DiceCombatPVPManager__u_u_c_u_DisplayClass8_0.u_u_9_u_1 offset mismatch");
static_assert(offsetof(DiceCombatPVPManager__u_u_c_u_DisplayClass8_0, mode) == 0x20, "DiceCombatPVPManager__u_u_c_u_DisplayClass8_0.mode offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceCombat
