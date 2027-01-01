#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NHLNHCDKLFM_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET UNITYSDK_OFFSET(0xCC5E4D0)
#define NHLNHCDKLFM_U_U_C_U_DISPLAYCLASS7_0_WAITASSIGNMENTASYNC_B_0_OFFSET UNITYSDK_OFFSET(0xCC5E5A0)

namespace offsets {
struct NHLNHCDKLFM__u_u_c_u_DisplayClass7_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86231u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_version = 0x18u;
    static constexpr ::std::size_t kField_hideAtEnd = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCC5E4D0u;
    static constexpr ::std::uintptr_t kRva_u_u_WaitAssignmentAsync_b_u_0 = 0xCC5E5A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NHLNHCDKLFM__u_u_c_u_DisplayClass7_0_TypeDefinitionIndex = 86231u;
#pragma pack(push, 1)
class NHLNHCDKLFM__u_u_c_u_DisplayClass7_0 : public ::Il2CppObject {
public:
    ::NHLNHCDKLFM* u_u_4_u_this; // 0x10
    ::System::Int32 version; // 0x18
    ::System::Boolean hideAtEnd; // 0x1C
    ::std::uint8_t _tail_pad_0x1D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCC5E4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHLNHCDKLFM_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHLNHCDKLFM_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_WaitAssignmentAsync_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_WaitAssignmentAsync_b_u_0 { static constexpr ::std::uintptr_t rva = 0xCC5E5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_WaitAssignmentAsync>b__0"; using Fn = Fn_u_u_WaitAssignmentAsync_b_u_0; };
    ::System::Void u_u_WaitAssignmentAsync_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHLNHCDKLFM_U_U_C_U_DISPLAYCLASS7_0_WAITASSIGNMENTASYNC_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHLNHCDKLFM_U_U_C_U_DISPLAYCLASS7_0_WAITASSIGNMENTASYNC_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NHLNHCDKLFM__u_u_c_u_DisplayClass7_0) == 0x20, "NHLNHCDKLFM__u_u_c_u_DisplayClass7_0 size mismatch");
static_assert(offsetof(NHLNHCDKLFM__u_u_c_u_DisplayClass7_0, u_u_4_u_this) == 0x10, "NHLNHCDKLFM__u_u_c_u_DisplayClass7_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(NHLNHCDKLFM__u_u_c_u_DisplayClass7_0, version) == 0x18, "NHLNHCDKLFM__u_u_c_u_DisplayClass7_0.version offset mismatch");
static_assert(offsetof(NHLNHCDKLFM__u_u_c_u_DisplayClass7_0, hideAtEnd) == 0x1C, "NHLNHCDKLFM__u_u_c_u_DisplayClass7_0.hideAtEnd offset mismatch");
UNITYSDK_DIAG_POP
