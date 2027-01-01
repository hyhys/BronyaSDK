#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GJPCANLIPCP_U_U_C_U_DISPLAYCLASS17_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1751D520)
#define GJPCANLIPCP_U_U_C_U_DISPLAYCLASS17_0_INIT_B_0_OFFSET UNITYSDK_OFFSET(0x1751E3C0)
#define GJPCANLIPCP_U_U_C_U_DISPLAYCLASS17_0_INIT_B_1_OFFSET UNITYSDK_OFFSET(0x1751E5C0)

namespace offsets {
struct GJPCANLIPCP__u_u_c_u_DisplayClass17_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86084u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_configRepository = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::size_t kField_challengeLevelID = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1751D520u;
    static constexpr ::std::uintptr_t kRva_u_u_Init_b_u_0 = 0x1751E3C0u;
    static constexpr ::std::uintptr_t kRva_u_u_Init_b_u_1 = 0x1751E5C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GJPCANLIPCP__u_u_c_u_DisplayClass17_0_TypeDefinitionIndex = 86084u;
#pragma pack(push, 1)
class GJPCANLIPCP__u_u_c_u_DisplayClass17_0 : public ::Il2CppObject {
public:
    ::BGIOALBOEEE* configRepository; // 0x10
    ::GJPCANLIPCP* u_u_4_u_this; // 0x18
    ::System::UInt32 challengeLevelID; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1751D520u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJPCANLIPCP_U_U_C_U_DISPLAYCLASS17_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJPCANLIPCP_U_U_C_U_DISPLAYCLASS17_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_Init_b_u_0 = ::DCMMECFNOGI* (*)(void*, ::FKIAKJIEDFP*, const ::MethodInfo*);
    struct Hook_u_u_Init_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1751E3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Init>b__0"; using Fn = Fn_u_u_Init_b_u_0; };
    ::DCMMECFNOGI* u_u_Init_b_u_0(::FKIAKJIEDFP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJPCANLIPCP_U_U_C_U_DISPLAYCLASS17_0_INIT_B_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DCMMECFNOGI* (*)(void*, ::FKIAKJIEDFP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJPCANLIPCP_U_U_C_U_DISPLAYCLASS17_0_INIT_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Init_b_u_1 = ::System::UInt32 (*)(void*, ::BOGALJJMKCM*, const ::MethodInfo*);
    struct Hook_u_u_Init_b_u_1 { static constexpr ::std::uintptr_t rva = 0x1751E5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Init>b__1"; using Fn = Fn_u_u_Init_b_u_1; };
    ::System::UInt32 u_u_Init_b_u_1(::BOGALJJMKCM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJPCANLIPCP_U_U_C_U_DISPLAYCLASS17_0_INIT_B_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::BOGALJJMKCM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJPCANLIPCP_U_U_C_U_DISPLAYCLASS17_0_INIT_B_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GJPCANLIPCP__u_u_c_u_DisplayClass17_0) == 0x28, "GJPCANLIPCP__u_u_c_u_DisplayClass17_0 size mismatch");
static_assert(offsetof(GJPCANLIPCP__u_u_c_u_DisplayClass17_0, configRepository) == 0x10, "GJPCANLIPCP__u_u_c_u_DisplayClass17_0.configRepository offset mismatch");
static_assert(offsetof(GJPCANLIPCP__u_u_c_u_DisplayClass17_0, u_u_4_u_this) == 0x18, "GJPCANLIPCP__u_u_c_u_DisplayClass17_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(GJPCANLIPCP__u_u_c_u_DisplayClass17_0, challengeLevelID) == 0x20, "GJPCANLIPCP__u_u_c_u_DisplayClass17_0.challengeLevelID offset mismatch");
UNITYSDK_DIAG_POP
