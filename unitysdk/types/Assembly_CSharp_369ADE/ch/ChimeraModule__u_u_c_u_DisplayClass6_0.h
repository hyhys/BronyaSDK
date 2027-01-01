#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHIMERAMODULE_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET UNITYSDK_OFFSET(0xDDEFC70)
#define RPG_CLIENT_CHIMERAMODULE_U_U_C_U_DISPLAYCLASS6_0_STARTWORK_B_0_OFFSET UNITYSDK_OFFSET(0xDDF3680)

namespace RPG::Client {
namespace offsets {
struct ChimeraModule__u_u_c_u_DisplayClass6_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66037u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_team = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::size_t kField_leader = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDDEFC70u;
    static constexpr ::std::uintptr_t kRva_m_StartWork_b_u_0 = 0xDDF3680u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraModule__u_u_c_u_DisplayClass6_0_TypeDefinitionIndex = 66037u;
#pragma pack(push, 1)
class ChimeraModule__u_u_c_u_DisplayClass6_0 : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* team; // 0x10
    ::RPG::Client::ChimeraModule* u_u_4_u_this; // 0x18
    ::System::UInt32 leader; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDDEFC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAMODULE_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAMODULE_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_StartWork_b_u_0 = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_StartWork_b_u_0 { static constexpr ::std::uintptr_t rva = 0xDDF3680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<StartWork>b__0"; using Fn = Fn_m_StartWork_b_u_0; };
    ::System::Void m_StartWork_b_u_0(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAMODULE_U_U_C_U_DISPLAYCLASS6_0_STARTWORK_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAMODULE_U_U_C_U_DISPLAYCLASS6_0_STARTWORK_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraModule__u_u_c_u_DisplayClass6_0) == 0x28, "ChimeraModule__u_u_c_u_DisplayClass6_0 size mismatch");
static_assert(offsetof(ChimeraModule__u_u_c_u_DisplayClass6_0, team) == 0x10, "ChimeraModule__u_u_c_u_DisplayClass6_0.team offset mismatch");
static_assert(offsetof(ChimeraModule__u_u_c_u_DisplayClass6_0, u_u_4_u_this) == 0x18, "ChimeraModule__u_u_c_u_DisplayClass6_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(ChimeraModule__u_u_c_u_DisplayClass6_0, leader) == 0x20, "ChimeraModule__u_u_c_u_DisplayClass6_0.leader offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
