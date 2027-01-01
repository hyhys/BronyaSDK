#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_BLINDBOX_POOL_BLINDBOXPOOLMODULE_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET UNITYSDK_OFFSET(0xDB24D30)
#define RPG_CLIENT_BLINDBOX_POOL_BLINDBOXPOOLMODULE_U_U_C_U_DISPLAYCLASS6_0_ONBLINDBOXOPENBOXSCRSP_B_0_OFFSET UNITYSDK_OFFSET(0xDB27B80)
#define RPG_CLIENT_BLINDBOX_POOL_BLINDBOXPOOLMODULE_U_U_C_U_DISPLAYCLASS6_0_ONBLINDBOXOPENBOXSCRSP_B_1_OFFSET UNITYSDK_OFFSET(0xDB28280)

namespace RPG::Client::BlindBox::Pool {
namespace offsets {
struct BlindBoxPoolModule__u_u_c_u_DisplayClass6_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78487u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_rsp = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDB24D30u;
    static constexpr ::std::uintptr_t kRva_u_u_OnBlindBoxOpenBoxScRsp_b_u_0 = 0xDB27B80u;
    static constexpr ::std::uintptr_t kRva_u_u_OnBlindBoxOpenBoxScRsp_b_u_1 = 0xDB28280u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BlindBoxPoolModule__u_u_c_u_DisplayClass6_0_TypeDefinitionIndex = 78487u;
#pragma pack(push, 1)
class BlindBoxPoolModule__u_u_c_u_DisplayClass6_0 : public ::Il2CppObject {
public:
    ::ABOIDFLIHMB* rsp; // 0x10
    ::RPG::Client::BlindBox::Pool::BlindBoxPoolModule* u_u_4_u_this; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDB24D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_POOL_BLINDBOXPOOLMODULE_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_POOL_BLINDBOXPOOLMODULE_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_OnBlindBoxOpenBoxScRsp_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_OnBlindBoxOpenBoxScRsp_b_u_0 { static constexpr ::std::uintptr_t rva = 0xDB27B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnBlindBoxOpenBoxScRsp>b__0"; using Fn = Fn_u_u_OnBlindBoxOpenBoxScRsp_b_u_0; };
    ::System::Void u_u_OnBlindBoxOpenBoxScRsp_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_POOL_BLINDBOXPOOLMODULE_U_U_C_U_DISPLAYCLASS6_0_ONBLINDBOXOPENBOXSCRSP_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_POOL_BLINDBOXPOOLMODULE_U_U_C_U_DISPLAYCLASS6_0_ONBLINDBOXOPENBOXSCRSP_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_OnBlindBoxOpenBoxScRsp_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_OnBlindBoxOpenBoxScRsp_b_u_1 { static constexpr ::std::uintptr_t rva = 0xDB28280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnBlindBoxOpenBoxScRsp>b__1"; using Fn = Fn_u_u_OnBlindBoxOpenBoxScRsp_b_u_1; };
    ::System::Void u_u_OnBlindBoxOpenBoxScRsp_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_POOL_BLINDBOXPOOLMODULE_U_U_C_U_DISPLAYCLASS6_0_ONBLINDBOXOPENBOXSCRSP_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_POOL_BLINDBOXPOOLMODULE_U_U_C_U_DISPLAYCLASS6_0_ONBLINDBOXOPENBOXSCRSP_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BlindBoxPoolModule__u_u_c_u_DisplayClass6_0) == 0x20, "BlindBoxPoolModule__u_u_c_u_DisplayClass6_0 size mismatch");
static_assert(offsetof(BlindBoxPoolModule__u_u_c_u_DisplayClass6_0, rsp) == 0x10, "BlindBoxPoolModule__u_u_c_u_DisplayClass6_0.rsp offset mismatch");
static_assert(offsetof(BlindBoxPoolModule__u_u_c_u_DisplayClass6_0, u_u_4_u_this) == 0x18, "BlindBoxPoolModule__u_u_c_u_DisplayClass6_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::BlindBox::Pool
