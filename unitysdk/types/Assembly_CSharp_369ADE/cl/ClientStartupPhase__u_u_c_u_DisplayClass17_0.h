#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CLIENTSTARTUPPHASE_U_U_C_U_DISPLAYCLASS17_0_CTOR_OFFSET UNITYSDK_OFFSET(0xDE18540)
#define RPG_CLIENT_CLIENTSTARTUPPHASE_U_U_C_U_DISPLAYCLASS17_0_GETSERVERPINGS_B_0_OFFSET UNITYSDK_OFFSET(0xDE18A60)

namespace RPG::Client {
namespace offsets {
struct ClientStartupPhase__u_u_c_u_DisplayClass17_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63687u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_succeed = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE18540u;
    static constexpr ::std::uintptr_t kRva_u_u_GetServerPings_b_u_0 = 0xDE18A60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ClientStartupPhase__u_u_c_u_DisplayClass17_0_TypeDefinitionIndex = 63687u;
#pragma pack(push, 1)
class ClientStartupPhase__u_u_c_u_DisplayClass17_0 : public ::Il2CppObject {
public:
    ::System::Boolean succeed; // 0x10
    ::std::uint8_t _tail_pad_0x11[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE18540u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLIENTSTARTUPPHASE_U_U_C_U_DISPLAYCLASS17_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLIENTSTARTUPPHASE_U_U_C_U_DISPLAYCLASS17_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_GetServerPings_b_u_0 = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_GetServerPings_b_u_0 { static constexpr ::std::uintptr_t rva = 0xDE18A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_GetServerPings>b__0"; using Fn = Fn_u_u_GetServerPings_b_u_0; };
    ::System::Void u_u_GetServerPings_b_u_0(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLIENTSTARTUPPHASE_U_U_C_U_DISPLAYCLASS17_0_GETSERVERPINGS_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLIENTSTARTUPPHASE_U_U_C_U_DISPLAYCLASS17_0_GETSERVERPINGS_B_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ClientStartupPhase__u_u_c_u_DisplayClass17_0) == 0x18, "ClientStartupPhase__u_u_c_u_DisplayClass17_0 size mismatch");
static_assert(offsetof(ClientStartupPhase__u_u_c_u_DisplayClass17_0, succeed) == 0x10, "ClientStartupPhase__u_u_c_u_DisplayClass17_0.succeed offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
