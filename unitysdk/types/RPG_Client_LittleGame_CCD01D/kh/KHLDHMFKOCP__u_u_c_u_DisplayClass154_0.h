#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KHLDHMFKOCP_U_U_C_U_DISPLAYCLASS154_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1E8DD7B0)
#define KHLDHMFKOCP_U_U_C_U_DISPLAYCLASS154_0_COOPBOSSATTACKSOURCESNAPSHOT_B_0_OFFSET UNITYSDK_OFFSET(0x1E8E0730)

namespace offsets {
struct KHLDHMFKOCP__u_u_c_u_DisplayClass154_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44714u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_runtimeId = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E8DD7B0u;
    static constexpr ::std::uintptr_t kRva_u_u_CoopBossAttackSourceSnapshot_b_u_0 = 0x1E8E0730u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KHLDHMFKOCP__u_u_c_u_DisplayClass154_0_TypeDefinitionIndex = 44714u;
#pragma pack(push, 1)
class KHLDHMFKOCP__u_u_c_u_DisplayClass154_0 : public ::Il2CppObject {
public:
    ::System::UInt32 runtimeId; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E8DD7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHLDHMFKOCP_U_U_C_U_DISPLAYCLASS154_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHLDHMFKOCP_U_U_C_U_DISPLAYCLASS154_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_CoopBossAttackSourceSnapshot_b_u_0 = ::System::Boolean (*)(void*, ::KHLDHMFKOCP__AGKMPNADFKK*, const ::MethodInfo*);
    struct Hook_u_u_CoopBossAttackSourceSnapshot_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1E8E0730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CoopBossAttackSourceSnapshot>b__0"; using Fn = Fn_u_u_CoopBossAttackSourceSnapshot_b_u_0; };
    ::System::Boolean u_u_CoopBossAttackSourceSnapshot_b_u_0(::KHLDHMFKOCP__AGKMPNADFKK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHLDHMFKOCP_U_U_C_U_DISPLAYCLASS154_0_COOPBOSSATTACKSOURCESNAPSHOT_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::KHLDHMFKOCP__AGKMPNADFKK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHLDHMFKOCP_U_U_C_U_DISPLAYCLASS154_0_COOPBOSSATTACKSOURCESNAPSHOT_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KHLDHMFKOCP__u_u_c_u_DisplayClass154_0) == 0x18, "KHLDHMFKOCP__u_u_c_u_DisplayClass154_0 size mismatch");
static_assert(offsetof(KHLDHMFKOCP__u_u_c_u_DisplayClass154_0, runtimeId) == 0x10, "KHLDHMFKOCP__u_u_c_u_DisplayClass154_0.runtimeId offset mismatch");
UNITYSDK_DIAG_POP
