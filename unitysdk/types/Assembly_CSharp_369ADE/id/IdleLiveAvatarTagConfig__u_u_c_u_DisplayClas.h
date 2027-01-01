#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARTAGCONFIG_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET UNITYSDK_OFFSET(0xD67FC20)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARTAGCONFIG_U_U_C_U_DISPLAYCLASS2_0_GETTAGRANK_B_0_OFFSET UNITYSDK_OFFSET(0xD67FC90)

namespace RPG::Client::ActivityIdleLive {
namespace offsets {
struct IdleLiveAvatarTagConfig__u_u_c_u_DisplayClass2_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78654u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_rank = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD67FC20u;
    static constexpr ::std::uintptr_t kRva_m_GetTagRank_b_u_0 = 0xD67FC90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IdleLiveAvatarTagConfig__u_u_c_u_DisplayClass2_0_TypeDefinitionIndex = 78654u;
#pragma pack(push, 1)
class IdleLiveAvatarTagConfig__u_u_c_u_DisplayClass2_0 : public ::Il2CppObject {
public:
    ::System::UInt32 rank; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD67FC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARTAGCONFIG_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARTAGCONFIG_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetTagRank_b_u_0 = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetTagRank_b_u_0 { static constexpr ::std::uintptr_t rva = 0xD67FC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetTagRank>b__0"; using Fn = Fn_m_GetTagRank_b_u_0; };
    ::System::Boolean m_GetTagRank_b_u_0(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARTAGCONFIG_U_U_C_U_DISPLAYCLASS2_0_GETTAGRANK_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARTAGCONFIG_U_U_C_U_DISPLAYCLASS2_0_GETTAGRANK_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IdleLiveAvatarTagConfig__u_u_c_u_DisplayClass2_0) == 0x18, "IdleLiveAvatarTagConfig__u_u_c_u_DisplayClass2_0 size mismatch");
static_assert(offsetof(IdleLiveAvatarTagConfig__u_u_c_u_DisplayClass2_0, rank) == 0x10, "IdleLiveAvatarTagConfig__u_u_c_u_DisplayClass2_0.rank offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityIdleLive
