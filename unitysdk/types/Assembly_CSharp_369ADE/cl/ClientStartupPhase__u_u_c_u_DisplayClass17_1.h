#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CLIENTSTARTUPPHASE_U_U_C_U_DISPLAYCLASS17_1_CTOR_OFFSET UNITYSDK_OFFSET(0xDE18BD0)
#define RPG_CLIENT_CLIENTSTARTUPPHASE_U_U_C_U_DISPLAYCLASS17_1_GETSERVERPINGS_B_1_OFFSET UNITYSDK_OFFSET(0xDE18BE0)

namespace RPG::Client {
namespace offsets {
struct ClientStartupPhase__u_u_c_u_DisplayClass17_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63688u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_resolve = 0x10u;
    static constexpr ::std::size_t kField_CS_u_8_u_locals1 = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE18BD0u;
    static constexpr ::std::uintptr_t kRva_u_u_GetServerPings_b_u_1 = 0xDE18BE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ClientStartupPhase__u_u_c_u_DisplayClass17_1_TypeDefinitionIndex = 63688u;
#pragma pack(push, 1)
class ClientStartupPhase__u_u_c_u_DisplayClass17_1 : public ::Il2CppObject {
public:
    ::Il2CppObject* resolve; // 0x10
    ::RPG::Client::ClientStartupPhase__u_u_c_u_DisplayClass17_0* CS_u_8_u_locals1; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE18BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLIENTSTARTUPPHASE_U_U_C_U_DISPLAYCLASS17_1_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLIENTSTARTUPPHASE_U_U_C_U_DISPLAYCLASS17_1_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_GetServerPings_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_GetServerPings_b_u_1 { static constexpr ::std::uintptr_t rva = 0xDE18BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_GetServerPings>b__1"; using Fn = Fn_u_u_GetServerPings_b_u_1; };
    ::System::Void u_u_GetServerPings_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLIENTSTARTUPPHASE_U_U_C_U_DISPLAYCLASS17_1_GETSERVERPINGS_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLIENTSTARTUPPHASE_U_U_C_U_DISPLAYCLASS17_1_GETSERVERPINGS_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ClientStartupPhase__u_u_c_u_DisplayClass17_1) == 0x20, "ClientStartupPhase__u_u_c_u_DisplayClass17_1 size mismatch");
static_assert(offsetof(ClientStartupPhase__u_u_c_u_DisplayClass17_1, resolve) == 0x10, "ClientStartupPhase__u_u_c_u_DisplayClass17_1.resolve offset mismatch");
static_assert(offsetof(ClientStartupPhase__u_u_c_u_DisplayClass17_1, CS_u_8_u_locals1) == 0x18, "ClientStartupPhase__u_u_c_u_DisplayClass17_1.CS_u_8_u_locals1 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
