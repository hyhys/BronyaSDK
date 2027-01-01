#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CAKERACEMODULE_U_U_C_U_DISPLAYCLASS86_0_CTOR_OFFSET UNITYSDK_OFFSET(0xDBBED60)
#define RPG_CLIENT_CAKERACEMODULE_U_U_C_U_DISPLAYCLASS86_0_TRYACCEPTINVITED_B_0_OFFSET UNITYSDK_OFFSET(0xDBC1290)

namespace RPG::Client {
namespace offsets {
struct CakeRaceModule__u_u_c_u_DisplayClass86_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65631u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_lobbyID = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDBBED60u;
    static constexpr ::std::uintptr_t kRva_u_u_TryAcceptInvited_b_u_0 = 0xDBC1290u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CakeRaceModule__u_u_c_u_DisplayClass86_0_TypeDefinitionIndex = 65631u;
#pragma pack(push, 1)
class CakeRaceModule__u_u_c_u_DisplayClass86_0 : public ::Il2CppObject {
public:
    ::RPG::Client::CakeRaceModule* u_u_4_u_this; // 0x10
    ::System::UInt64 lobbyID; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDBBED60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEMODULE_U_U_C_U_DISPLAYCLASS86_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEMODULE_U_U_C_U_DISPLAYCLASS86_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_TryAcceptInvited_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_TryAcceptInvited_b_u_0 { static constexpr ::std::uintptr_t rva = 0xDBC1290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_TryAcceptInvited>b__0"; using Fn = Fn_u_u_TryAcceptInvited_b_u_0; };
    ::System::Void u_u_TryAcceptInvited_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEMODULE_U_U_C_U_DISPLAYCLASS86_0_TRYACCEPTINVITED_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEMODULE_U_U_C_U_DISPLAYCLASS86_0_TRYACCEPTINVITED_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CakeRaceModule__u_u_c_u_DisplayClass86_0) == 0x20, "CakeRaceModule__u_u_c_u_DisplayClass86_0 size mismatch");
static_assert(offsetof(CakeRaceModule__u_u_c_u_DisplayClass86_0, u_u_4_u_this) == 0x10, "CakeRaceModule__u_u_c_u_DisplayClass86_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(CakeRaceModule__u_u_c_u_DisplayClass86_0, lobbyID) == 0x18, "CakeRaceModule__u_u_c_u_DisplayClass86_0.lobbyID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
