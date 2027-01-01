#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HIJKHNMJNCP_U_U_C_U_DISPLAYCLASS8_0_CTOR_OFFSET UNITYSDK_OFFSET(0x177B4A00)
#define HIJKHNMJNCP_U_U_C_U_DISPLAYCLASS8_0_OPENREWARDSWITCHASYNC_B_0_OFFSET UNITYSDK_OFFSET(0x177B4A10)

namespace offsets {
struct HIJKHNMJNCP__u_u_c_u_DisplayClass8_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86130u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_completion = 0x10u;
    static constexpr ::std::size_t kField_newSkillID = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x177B4A00u;
    static constexpr ::std::uintptr_t kRva_m_OpenRewardSwitchAsync_b_u_0 = 0x177B4A10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HIJKHNMJNCP__u_u_c_u_DisplayClass8_0_TypeDefinitionIndex = 86130u;
#pragma pack(push, 1)
class HIJKHNMJNCP__u_u_c_u_DisplayClass8_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* completion; // 0x10
    ::System::UInt32 newSkillID; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x177B4A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIJKHNMJNCP_U_U_C_U_DISPLAYCLASS8_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIJKHNMJNCP_U_U_C_U_DISPLAYCLASS8_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OpenRewardSwitchAsync_b_u_0 = ::DFPHELODEIE* (*)(void*, ::KPHOKKOOPGD__CNKGPMKLNPE*, const ::MethodInfo*);
    struct Hook_m_OpenRewardSwitchAsync_b_u_0 { static constexpr ::std::uintptr_t rva = 0x177B4A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OpenRewardSwitchAsync>b__0"; using Fn = Fn_m_OpenRewardSwitchAsync_b_u_0; };
    ::DFPHELODEIE* m_OpenRewardSwitchAsync_b_u_0(::KPHOKKOOPGD__CNKGPMKLNPE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIJKHNMJNCP_U_U_C_U_DISPLAYCLASS8_0_OPENREWARDSWITCHASYNC_B_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DFPHELODEIE* (*)(void*, ::KPHOKKOOPGD__CNKGPMKLNPE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIJKHNMJNCP_U_U_C_U_DISPLAYCLASS8_0_OPENREWARDSWITCHASYNC_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HIJKHNMJNCP__u_u_c_u_DisplayClass8_0) == 0x20, "HIJKHNMJNCP__u_u_c_u_DisplayClass8_0 size mismatch");
static_assert(offsetof(HIJKHNMJNCP__u_u_c_u_DisplayClass8_0, completion) == 0x10, "HIJKHNMJNCP__u_u_c_u_DisplayClass8_0.completion offset mismatch");
static_assert(offsetof(HIJKHNMJNCP__u_u_c_u_DisplayClass8_0, newSkillID) == 0x18, "HIJKHNMJNCP__u_u_c_u_DisplayClass8_0.newSkillID offset mismatch");
UNITYSDK_DIAG_POP
