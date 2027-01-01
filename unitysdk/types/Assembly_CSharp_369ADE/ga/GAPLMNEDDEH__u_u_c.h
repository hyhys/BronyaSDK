#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GAPLMNEDDEH_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x173791C0)
#define GAPLMNEDDEH_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x173791F0)
#define GAPLMNEDDEH_U_U_C_CCTOR_B_2_0_OFFSET UNITYSDK_OFFSET(0x17379200)
#define GAPLMNEDDEH_U_U_C_CCTOR_B_2_1_OFFSET UNITYSDK_OFFSET(0x17379550)

namespace offsets {
struct GAPLMNEDDEH__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51735u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x4F000u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x173791C0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x173791F0u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_2_0 = 0x17379200u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_2_1 = 0x17379550u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GAPLMNEDDEH__u_u_c_TypeDefinitionIndex = 51735u;
#pragma pack(push, 1)
class GAPLMNEDDEH__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::GAPLMNEDDEH__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::GAPLMNEDDEH__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(GAPLMNEDDEH__u_u_c_TypeDefinitionIndex, 0x4F000u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x173791C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAPLMNEDDEH_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAPLMNEDDEH_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x173791F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAPLMNEDDEH_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAPLMNEDDEH_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_2_0 = ::System::Void (*)(void*, ::LBJLBMOOJGM*, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_2_0 { static constexpr ::std::uintptr_t rva = 0x17379200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__2_0"; using Fn = Fn_u_u_cctor_b_u_2_0; };
    ::System::Void u_u_cctor_b_u_2_0(::LBJLBMOOJGM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAPLMNEDDEH_U_U_C_CCTOR_B_2_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LBJLBMOOJGM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAPLMNEDDEH_U_U_C_CCTOR_B_2_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_2_1 = ::System::Void (*)(void*, ::LBJLBMOOJGM*, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_2_1 { static constexpr ::std::uintptr_t rva = 0x17379550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__2_1"; using Fn = Fn_u_u_cctor_b_u_2_1; };
    ::System::Void u_u_cctor_b_u_2_1(::LBJLBMOOJGM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAPLMNEDDEH_U_U_C_CCTOR_B_2_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LBJLBMOOJGM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAPLMNEDDEH_U_U_C_CCTOR_B_2_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GAPLMNEDDEH__u_u_c) == 0x10, "GAPLMNEDDEH__u_u_c size mismatch");
UNITYSDK_DIAG_POP
