#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_BLINDBOX_POOL_BLINDBOXPOOLMODULE_U_U_C_U_DISPLAYCLASS18_0_CTOR_OFFSET UNITYSDK_OFFSET(0xDB26690)
#define RPG_CLIENT_BLINDBOX_POOL_BLINDBOXPOOLMODULE_U_U_C_U_DISPLAYCLASS18_0_REGISTERSCHEDULEWATCHER_B_0_OFFSET UNITYSDK_OFFSET(0xDB27990)

namespace RPG::Client::BlindBox::Pool {
namespace offsets {
struct BlindBoxPoolModule__u_u_c_u_DisplayClass18_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78485u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_poolId = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDB26690u;
    static constexpr ::std::uintptr_t kRva_u_u_RegisterScheduleWatcher_b_u_0 = 0xDB27990u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BlindBoxPoolModule__u_u_c_u_DisplayClass18_0_TypeDefinitionIndex = 78485u;
#pragma pack(push, 1)
class BlindBoxPoolModule__u_u_c_u_DisplayClass18_0 : public ::Il2CppObject {
public:
    ::RPG::Client::BlindBox::Pool::BlindBoxPoolModule* u_u_4_u_this; // 0x10
    ::System::UInt32 poolId; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDB26690u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_POOL_BLINDBOXPOOLMODULE_U_U_C_U_DISPLAYCLASS18_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_POOL_BLINDBOXPOOLMODULE_U_U_C_U_DISPLAYCLASS18_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_RegisterScheduleWatcher_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_RegisterScheduleWatcher_b_u_0 { static constexpr ::std::uintptr_t rva = 0xDB27990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_RegisterScheduleWatcher>b__0"; using Fn = Fn_u_u_RegisterScheduleWatcher_b_u_0; };
    ::System::Void u_u_RegisterScheduleWatcher_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_POOL_BLINDBOXPOOLMODULE_U_U_C_U_DISPLAYCLASS18_0_REGISTERSCHEDULEWATCHER_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_POOL_BLINDBOXPOOLMODULE_U_U_C_U_DISPLAYCLASS18_0_REGISTERSCHEDULEWATCHER_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BlindBoxPoolModule__u_u_c_u_DisplayClass18_0) == 0x20, "BlindBoxPoolModule__u_u_c_u_DisplayClass18_0 size mismatch");
static_assert(offsetof(BlindBoxPoolModule__u_u_c_u_DisplayClass18_0, u_u_4_u_this) == 0x10, "BlindBoxPoolModule__u_u_c_u_DisplayClass18_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(BlindBoxPoolModule__u_u_c_u_DisplayClass18_0, poolId) == 0x18, "BlindBoxPoolModule__u_u_c_u_DisplayClass18_0.poolId offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::BlindBox::Pool
