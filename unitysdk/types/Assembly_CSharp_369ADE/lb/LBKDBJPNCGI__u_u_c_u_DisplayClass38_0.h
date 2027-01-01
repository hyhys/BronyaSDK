#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LBKDBJPNCGI_U_U_C_U_DISPLAYCLASS38_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC5D6450)
#define LBKDBJPNCGI_U_U_C_U_DISPLAYCLASS38_0_STARTPVPGAME_B_0_OFFSET UNITYSDK_OFFSET(0xC5D7F60)

namespace offsets {
struct LBKDBJPNCGI__u_u_c_u_DisplayClass38_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79687u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_param = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC5D6450u;
    static constexpr ::std::uintptr_t kRva_m_StartPVPGame_b_u_0 = 0xC5D7F60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LBKDBJPNCGI__u_u_c_u_DisplayClass38_0_TypeDefinitionIndex = 79687u;
#pragma pack(push, 1)
class LBKDBJPNCGI__u_u_c_u_DisplayClass38_0 : public ::Il2CppObject {
public:
    ::RPG::Client::DiceCombat::DiceCombatStartPVPGameParam* param; // 0x10
    ::LBKDBJPNCGI* u_u_4_u_this; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC5D6450u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBKDBJPNCGI_U_U_C_U_DISPLAYCLASS38_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBKDBJPNCGI_U_U_C_U_DISPLAYCLASS38_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_StartPVPGame_b_u_0 = ::System::Void (*)(void*, ::BKHHFIJCHEP*, const ::MethodInfo*);
    struct Hook_m_StartPVPGame_b_u_0 { static constexpr ::std::uintptr_t rva = 0xC5D7F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<StartPVPGame>b__0"; using Fn = Fn_m_StartPVPGame_b_u_0; };
    ::System::Void m_StartPVPGame_b_u_0(::BKHHFIJCHEP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBKDBJPNCGI_U_U_C_U_DISPLAYCLASS38_0_STARTPVPGAME_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BKHHFIJCHEP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBKDBJPNCGI_U_U_C_U_DISPLAYCLASS38_0_STARTPVPGAME_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LBKDBJPNCGI__u_u_c_u_DisplayClass38_0) == 0x20, "LBKDBJPNCGI__u_u_c_u_DisplayClass38_0 size mismatch");
static_assert(offsetof(LBKDBJPNCGI__u_u_c_u_DisplayClass38_0, param) == 0x10, "LBKDBJPNCGI__u_u_c_u_DisplayClass38_0.param offset mismatch");
static_assert(offsetof(LBKDBJPNCGI__u_u_c_u_DisplayClass38_0, u_u_4_u_this) == 0x18, "LBKDBJPNCGI__u_u_c_u_DisplayClass38_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
