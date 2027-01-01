#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PLAYERMODULE_U_U_C_U_DISPLAYCLASS58_0_CTOR_OFFSET UNITYSDK_OFFSET(0xF0478F0)
#define RPG_CLIENT_PLAYERMODULE_U_U_C_U_DISPLAYCLASS58_0_ONCMDPLAYERLOGINSCRSP_B_0_OFFSET UNITYSDK_OFFSET(0xF04C570)

namespace RPG::Client {
namespace offsets {
struct PlayerModule__u_u_c_u_DisplayClass58_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69818u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_rsp = 0x10u;
    static constexpr ::std::size_t kField_handled = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF0478F0u;
    static constexpr ::std::uintptr_t kRva_u_u_OnCmdPlayerLoginScRsp_b_u_0 = 0xF04C570u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlayerModule__u_u_c_u_DisplayClass58_0_TypeDefinitionIndex = 69818u;
#pragma pack(push, 1)
class PlayerModule__u_u_c_u_DisplayClass58_0 : public ::Il2CppObject {
public:
    ::ADODOFNNPEO* rsp; // 0x10
    ::System::Boolean handled; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF0478F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERMODULE_U_U_C_U_DISPLAYCLASS58_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERMODULE_U_U_C_U_DISPLAYCLASS58_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_OnCmdPlayerLoginScRsp_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_OnCmdPlayerLoginScRsp_b_u_0 { static constexpr ::std::uintptr_t rva = 0xF04C570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnCmdPlayerLoginScRsp>b__0"; using Fn = Fn_u_u_OnCmdPlayerLoginScRsp_b_u_0; };
    ::System::Void u_u_OnCmdPlayerLoginScRsp_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERMODULE_U_U_C_U_DISPLAYCLASS58_0_ONCMDPLAYERLOGINSCRSP_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERMODULE_U_U_C_U_DISPLAYCLASS58_0_ONCMDPLAYERLOGINSCRSP_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlayerModule__u_u_c_u_DisplayClass58_0) == 0x20, "PlayerModule__u_u_c_u_DisplayClass58_0 size mismatch");
static_assert(offsetof(PlayerModule__u_u_c_u_DisplayClass58_0, rsp) == 0x10, "PlayerModule__u_u_c_u_DisplayClass58_0.rsp offset mismatch");
static_assert(offsetof(PlayerModule__u_u_c_u_DisplayClass58_0, handled) == 0x18, "PlayerModule__u_u_c_u_DisplayClass58_0.handled offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
