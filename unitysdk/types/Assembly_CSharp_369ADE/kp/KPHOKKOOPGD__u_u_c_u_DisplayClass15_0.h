#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KPHOKKOOPGD_U_U_C_U_DISPLAYCLASS15_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC580360)
#define KPHOKKOOPGD_U_U_C_U_DISPLAYCLASS15_0_CREATECURRENTSKILLCARD_B_0_OFFSET UNITYSDK_OFFSET(0xC580C60)
#define KPHOKKOOPGD_U_U_C_U_DISPLAYCLASS15_0_CREATECURRENTSKILLCARD_B_1_OFFSET UNITYSDK_OFFSET(0xC580D20)

namespace offsets {
struct KPHOKKOOPGD__u_u_c_u_DisplayClass15_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86664u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_skillID = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC580360u;
    static constexpr ::std::uintptr_t kRva_u_u_CreateCurrentSkillCard_b_u_0 = 0xC580C60u;
    static constexpr ::std::uintptr_t kRva_u_u_CreateCurrentSkillCard_b_u_1 = 0xC580D20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KPHOKKOOPGD__u_u_c_u_DisplayClass15_0_TypeDefinitionIndex = 86664u;
#pragma pack(push, 1)
class KPHOKKOOPGD__u_u_c_u_DisplayClass15_0 : public ::Il2CppObject {
public:
    ::KPHOKKOOPGD* u_u_4_u_this; // 0x10
    ::System::UInt32 skillID; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC580360u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPHOKKOOPGD_U_U_C_U_DISPLAYCLASS15_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPHOKKOOPGD_U_U_C_U_DISPLAYCLASS15_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_CreateCurrentSkillCard_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_CreateCurrentSkillCard_b_u_0 { static constexpr ::std::uintptr_t rva = 0xC580C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CreateCurrentSkillCard>b__0"; using Fn = Fn_u_u_CreateCurrentSkillCard_b_u_0; };
    ::System::Void u_u_CreateCurrentSkillCard_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPHOKKOOPGD_U_U_C_U_DISPLAYCLASS15_0_CREATECURRENTSKILLCARD_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPHOKKOOPGD_U_U_C_U_DISPLAYCLASS15_0_CREATECURRENTSKILLCARD_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_CreateCurrentSkillCard_b_u_1 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_CreateCurrentSkillCard_b_u_1 { static constexpr ::std::uintptr_t rva = 0xC580D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CreateCurrentSkillCard>b__1"; using Fn = Fn_u_u_CreateCurrentSkillCard_b_u_1; };
    ::System::Boolean u_u_CreateCurrentSkillCard_b_u_1(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPHOKKOOPGD_U_U_C_U_DISPLAYCLASS15_0_CREATECURRENTSKILLCARD_B_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPHOKKOOPGD_U_U_C_U_DISPLAYCLASS15_0_CREATECURRENTSKILLCARD_B_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KPHOKKOOPGD__u_u_c_u_DisplayClass15_0) == 0x20, "KPHOKKOOPGD__u_u_c_u_DisplayClass15_0 size mismatch");
static_assert(offsetof(KPHOKKOOPGD__u_u_c_u_DisplayClass15_0, u_u_4_u_this) == 0x10, "KPHOKKOOPGD__u_u_c_u_DisplayClass15_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(KPHOKKOOPGD__u_u_c_u_DisplayClass15_0, skillID) == 0x18, "KPHOKKOOPGD__u_u_c_u_DisplayClass15_0.skillID offset mismatch");
UNITYSDK_DIAG_POP
