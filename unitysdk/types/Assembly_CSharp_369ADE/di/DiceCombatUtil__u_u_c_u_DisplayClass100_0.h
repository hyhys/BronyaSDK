#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_DICECOMBAT_DICECOMBATUTIL_U_U_C_U_DISPLAYCLASS100_0_CTOR_OFFSET UNITYSDK_OFFSET(0xDEFCEA0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATUTIL_U_U_C_U_DISPLAYCLASS100_0_TRYACCEPTMATCHINVITATION_B_0_OFFSET UNITYSDK_OFFSET(0xDEFDAB0)

namespace RPG::Client::DiceCombat {
namespace offsets {
struct DiceCombatUtil__u_u_c_u_DisplayClass100_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79672u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_lobbyID = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDEFCEA0u;
    static constexpr ::std::uintptr_t kRva_m_TryAcceptMatchInvitation_b_u_0 = 0xDEFDAB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceCombatUtil__u_u_c_u_DisplayClass100_0_TypeDefinitionIndex = 79672u;
#pragma pack(push, 1)
class DiceCombatUtil__u_u_c_u_DisplayClass100_0 : public ::Il2CppObject {
public:
    ::System::UInt64 lobbyID; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDEFCEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATUTIL_U_U_C_U_DISPLAYCLASS100_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATUTIL_U_U_C_U_DISPLAYCLASS100_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryAcceptMatchInvitation_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryAcceptMatchInvitation_b_u_0 { static constexpr ::std::uintptr_t rva = 0xDEFDAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<TryAcceptMatchInvitation>b__0"; using Fn = Fn_m_TryAcceptMatchInvitation_b_u_0; };
    ::System::Void m_TryAcceptMatchInvitation_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATUTIL_U_U_C_U_DISPLAYCLASS100_0_TRYACCEPTMATCHINVITATION_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATUTIL_U_U_C_U_DISPLAYCLASS100_0_TRYACCEPTMATCHINVITATION_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceCombatUtil__u_u_c_u_DisplayClass100_0) == 0x18, "DiceCombatUtil__u_u_c_u_DisplayClass100_0 size mismatch");
static_assert(offsetof(DiceCombatUtil__u_u_c_u_DisplayClass100_0, lobbyID) == 0x10, "DiceCombatUtil__u_u_c_u_DisplayClass100_0.lobbyID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceCombat
