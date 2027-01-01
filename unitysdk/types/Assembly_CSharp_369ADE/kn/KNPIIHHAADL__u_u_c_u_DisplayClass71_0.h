#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/nb/NBFFMCLBFEF.h"

#define KNPIIHHAADL_U_U_C_U_DISPLAYCLASS71_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC4EC050)
#define KNPIIHHAADL_U_U_C_U_DISPLAYCLASS71_0_CREATESKILLREWARDCARD_B_0_OFFSET UNITYSDK_OFFSET(0xC4EE760)
#define KNPIIHHAADL_U_U_C_U_DISPLAYCLASS71_0_CREATESKILLREWARDCARD_B_1_OFFSET UNITYSDK_OFFSET(0xC4EE790)

namespace offsets {
struct KNPIIHHAADL__u_u_c_u_DisplayClass71_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86655u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_index = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC4EC050u;
    static constexpr ::std::uintptr_t kRva_u_u_CreateSkillRewardCard_b_u_0 = 0xC4EE760u;
    static constexpr ::std::uintptr_t kRva_u_u_CreateSkillRewardCard_b_u_1 = 0xC4EE790u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KNPIIHHAADL__u_u_c_u_DisplayClass71_0_TypeDefinitionIndex = 86655u;
#pragma pack(push, 1)
class KNPIIHHAADL__u_u_c_u_DisplayClass71_0 : public ::Il2CppObject {
public:
    ::KNPIIHHAADL* u_u_4_u_this; // 0x10
    ::System::Int32 index; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC4EC050u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNPIIHHAADL_U_U_C_U_DISPLAYCLASS71_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNPIIHHAADL_U_U_C_U_DISPLAYCLASS71_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_CreateSkillRewardCard_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_CreateSkillRewardCard_b_u_0 { static constexpr ::std::uintptr_t rva = 0xC4EE760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CreateSkillRewardCard>b__0"; using Fn = Fn_u_u_CreateSkillRewardCard_b_u_0; };
    ::System::Void u_u_CreateSkillRewardCard_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNPIIHHAADL_U_U_C_U_DISPLAYCLASS71_0_CREATESKILLREWARDCARD_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNPIIHHAADL_U_U_C_U_DISPLAYCLASS71_0_CREATESKILLREWARDCARD_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_CreateSkillRewardCard_b_u_1 = ::NBFFMCLBFEF (*)(void*, ::NONNLPDBNAL*, const ::MethodInfo*);
    struct Hook_u_u_CreateSkillRewardCard_b_u_1 { static constexpr ::std::uintptr_t rva = 0xC4EE790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CreateSkillRewardCard>b__1"; using Fn = Fn_u_u_CreateSkillRewardCard_b_u_1; };
    ::NBFFMCLBFEF u_u_CreateSkillRewardCard_b_u_1(::NONNLPDBNAL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNPIIHHAADL_U_U_C_U_DISPLAYCLASS71_0_CREATESKILLREWARDCARD_B_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::NBFFMCLBFEF (*)(void*, ::NONNLPDBNAL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNPIIHHAADL_U_U_C_U_DISPLAYCLASS71_0_CREATESKILLREWARDCARD_B_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KNPIIHHAADL__u_u_c_u_DisplayClass71_0) == 0x20, "KNPIIHHAADL__u_u_c_u_DisplayClass71_0 size mismatch");
static_assert(offsetof(KNPIIHHAADL__u_u_c_u_DisplayClass71_0, u_u_4_u_this) == 0x10, "KNPIIHHAADL__u_u_c_u_DisplayClass71_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(KNPIIHHAADL__u_u_c_u_DisplayClass71_0, index) == 0x18, "KNPIIHHAADL__u_u_c_u_DisplayClass71_0.index offset mismatch");
UNITYSDK_DIAG_POP
