#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_EVOLVEBUILDMODULE_U_U_C_U_DISPLAYCLASS32_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE196180)
#define RPG_CLIENT_EVOLVEBUILDMODULE_U_U_C_U_DISPLAYCLASS32_0_RETURNTOMAZE_B_0_OFFSET UNITYSDK_OFFSET(0xE196190)
#define RPG_CLIENT_EVOLVEBUILDMODULE_U_U_C_U_DISPLAYCLASS32_0_RETURNTOMAZE_B_1_OFFSET UNITYSDK_OFFSET(0xE1962B0)

namespace RPG::Client {
namespace offsets {
struct EvolveBuildModule__u_u_c_u_DisplayClass32_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66428u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_gamePhase = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE196180u;
    static constexpr ::std::uintptr_t kRva_m_ReturnToMaze_b_u_0 = 0xE196190u;
    static constexpr ::std::uintptr_t kRva_m_ReturnToMaze_b_u_1 = 0xE1962B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EvolveBuildModule__u_u_c_u_DisplayClass32_0_TypeDefinitionIndex = 66428u;
#pragma pack(push, 1)
class EvolveBuildModule__u_u_c_u_DisplayClass32_0 : public ::Il2CppObject {
public:
    ::RPG::Client::BattleGamePhase* gamePhase; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE196180u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDMODULE_U_U_C_U_DISPLAYCLASS32_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDMODULE_U_U_C_U_DISPLAYCLASS32_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ReturnToMaze_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ReturnToMaze_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE196190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ReturnToMaze>b__0"; using Fn = Fn_m_ReturnToMaze_b_u_0; };
    ::System::Void m_ReturnToMaze_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDMODULE_U_U_C_U_DISPLAYCLASS32_0_RETURNTOMAZE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDMODULE_U_U_C_U_DISPLAYCLASS32_0_RETURNTOMAZE_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ReturnToMaze_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ReturnToMaze_b_u_1 { static constexpr ::std::uintptr_t rva = 0xE1962B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ReturnToMaze>b__1"; using Fn = Fn_m_ReturnToMaze_b_u_1; };
    ::System::Void m_ReturnToMaze_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDMODULE_U_U_C_U_DISPLAYCLASS32_0_RETURNTOMAZE_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDMODULE_U_U_C_U_DISPLAYCLASS32_0_RETURNTOMAZE_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EvolveBuildModule__u_u_c_u_DisplayClass32_0) == 0x18, "EvolveBuildModule__u_u_c_u_DisplayClass32_0 size mismatch");
static_assert(offsetof(EvolveBuildModule__u_u_c_u_DisplayClass32_0, gamePhase) == 0x10, "EvolveBuildModule__u_u_c_u_DisplayClass32_0.gamePhase offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
