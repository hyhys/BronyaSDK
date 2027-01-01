#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_DICECOMBAT_DICECOMBATUTIL_U_U_C_U_DISPLAYCLASS103_0_CTOR_OFFSET UNITYSDK_OFFSET(0xDEFD2F0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATUTIL_U_U_C_U_DISPLAYCLASS103_0_TRANSFERTOENTRANCE_B_0_OFFSET UNITYSDK_OFFSET(0xDEFDB70)

namespace RPG::Client::DiceCombat {
namespace offsets {
struct DiceCombatUtil__u_u_c_u_DisplayClass103_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79673u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_preTeleportCallback = 0x10u;
    static constexpr ::std::size_t kField_afterTeleportCallback = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDEFD2F0u;
    static constexpr ::std::uintptr_t kRva_m_TransferToEntrance_b_u_0 = 0xDEFDB70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceCombatUtil__u_u_c_u_DisplayClass103_0_TypeDefinitionIndex = 79673u;
#pragma pack(push, 1)
class DiceCombatUtil__u_u_c_u_DisplayClass103_0 : public ::Il2CppObject {
public:
    ::System::Action* preTeleportCallback; // 0x10
    ::System::Action* afterTeleportCallback; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDEFD2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATUTIL_U_U_C_U_DISPLAYCLASS103_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATUTIL_U_U_C_U_DISPLAYCLASS103_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TransferToEntrance_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TransferToEntrance_b_u_0 { static constexpr ::std::uintptr_t rva = 0xDEFDB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<TransferToEntrance>b__0"; using Fn = Fn_m_TransferToEntrance_b_u_0; };
    ::System::Void m_TransferToEntrance_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATUTIL_U_U_C_U_DISPLAYCLASS103_0_TRANSFERTOENTRANCE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATUTIL_U_U_C_U_DISPLAYCLASS103_0_TRANSFERTOENTRANCE_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceCombatUtil__u_u_c_u_DisplayClass103_0) == 0x20, "DiceCombatUtil__u_u_c_u_DisplayClass103_0 size mismatch");
static_assert(offsetof(DiceCombatUtil__u_u_c_u_DisplayClass103_0, preTeleportCallback) == 0x10, "DiceCombatUtil__u_u_c_u_DisplayClass103_0.preTeleportCallback offset mismatch");
static_assert(offsetof(DiceCombatUtil__u_u_c_u_DisplayClass103_0, afterTeleportCallback) == 0x18, "DiceCombatUtil__u_u_c_u_DisplayClass103_0.afterTeleportCallback offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceCombat
