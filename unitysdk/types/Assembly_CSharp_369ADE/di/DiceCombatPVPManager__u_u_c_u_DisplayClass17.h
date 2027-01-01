#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_DICECOMBAT_DICECOMBATPVPMANAGER_U_U_C_U_DISPLAYCLASS17_0_CTOR_OFFSET UNITYSDK_OFFSET(0xDEE66E0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATPVPMANAGER_U_U_C_U_DISPLAYCLASS17_0_STARTMATCH_B_0_OFFSET UNITYSDK_OFFSET(0xDEE7E60)

namespace RPG::Client::DiceCombat {
namespace offsets {
struct DiceCombatPVPManager__u_u_c_u_DisplayClass17_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79712u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_currentLobby = 0x18u;
    static constexpr ::std::size_t kField_extInfo = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDEE66E0u;
    static constexpr ::std::uintptr_t kRva_m_StartMatch_b_u_0 = 0xDEE7E60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceCombatPVPManager__u_u_c_u_DisplayClass17_0_TypeDefinitionIndex = 79712u;
#pragma pack(push, 1)
class DiceCombatPVPManager__u_u_c_u_DisplayClass17_0 : public ::Il2CppObject {
public:
    ::RPG::Client::DiceCombat::DiceCombatPVPManager* u_u_4_u_this; // 0x10
    ::RPG::Client::DiceCombat::DiceCombatPVPLobby* currentLobby; // 0x18
    ::FMHEHLIFNGJ* extInfo; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDEE66E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATPVPMANAGER_U_U_C_U_DISPLAYCLASS17_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATPVPMANAGER_U_U_C_U_DISPLAYCLASS17_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_StartMatch_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_StartMatch_b_u_0 { static constexpr ::std::uintptr_t rva = 0xDEE7E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<StartMatch>b__0"; using Fn = Fn_m_StartMatch_b_u_0; };
    ::System::Void m_StartMatch_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATPVPMANAGER_U_U_C_U_DISPLAYCLASS17_0_STARTMATCH_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATPVPMANAGER_U_U_C_U_DISPLAYCLASS17_0_STARTMATCH_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceCombatPVPManager__u_u_c_u_DisplayClass17_0) == 0x28, "DiceCombatPVPManager__u_u_c_u_DisplayClass17_0 size mismatch");
static_assert(offsetof(DiceCombatPVPManager__u_u_c_u_DisplayClass17_0, u_u_4_u_this) == 0x10, "DiceCombatPVPManager__u_u_c_u_DisplayClass17_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(DiceCombatPVPManager__u_u_c_u_DisplayClass17_0, currentLobby) == 0x18, "DiceCombatPVPManager__u_u_c_u_DisplayClass17_0.currentLobby offset mismatch");
static_assert(offsetof(DiceCombatPVPManager__u_u_c_u_DisplayClass17_0, extInfo) == 0x20, "DiceCombatPVPManager__u_u_c_u_DisplayClass17_0.extInfo offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceCombat
