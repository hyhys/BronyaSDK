#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HFJJCHKBGCC_U_U_C_U_DISPLAYCLASS146_0_CTOR_OFFSET UNITYSDK_OFFSET(0x17742960)
#define HFJJCHKBGCC_U_U_C_U_DISPLAYCLASS146_0_RELEASEPRIORITY_B_0_OFFSET UNITYSDK_OFFSET(0x17742970)
#define HFJJCHKBGCC_U_U_C_U_DISPLAYCLASS146_0_RELEASEPRIORITY_B_1_OFFSET UNITYSDK_OFFSET(0x17742990)

namespace offsets {
struct HFJJCHKBGCC__u_u_c_u_DisplayClass146_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51215u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_profileChangeAsyncHandle = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::size_t kField_s = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17742960u;
    static constexpr ::std::uintptr_t kRva_m_ReleasePriority_b_u_0 = 0x17742970u;
    static constexpr ::std::uintptr_t kRva_m_ReleasePriority_b_u_1 = 0x17742990u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HFJJCHKBGCC__u_u_c_u_DisplayClass146_0_TypeDefinitionIndex = 51215u;
#pragma pack(push, 1)
class HFJJCHKBGCC__u_u_c_u_DisplayClass146_0 : public ::Il2CppObject {
public:
    ::ODGPPIHLOFF* profileChangeAsyncHandle; // 0x10
    ::HFJJCHKBGCC* u_u_4_u_this; // 0x18
    ::CBEBICGIOAB* s; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17742960u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFJJCHKBGCC_U_U_C_U_DISPLAYCLASS146_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFJJCHKBGCC_U_U_C_U_DISPLAYCLASS146_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ReleasePriority_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ReleasePriority_b_u_0 { static constexpr ::std::uintptr_t rva = 0x17742970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ReleasePriority>b__0"; using Fn = Fn_m_ReleasePriority_b_u_0; };
    ::System::Void m_ReleasePriority_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFJJCHKBGCC_U_U_C_U_DISPLAYCLASS146_0_RELEASEPRIORITY_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFJJCHKBGCC_U_U_C_U_DISPLAYCLASS146_0_RELEASEPRIORITY_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ReleasePriority_b_u_1 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_ReleasePriority_b_u_1 { static constexpr ::std::uintptr_t rva = 0x17742990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ReleasePriority>b__1"; using Fn = Fn_m_ReleasePriority_b_u_1; };
    ::System::Void m_ReleasePriority_b_u_1(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFJJCHKBGCC_U_U_C_U_DISPLAYCLASS146_0_RELEASEPRIORITY_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFJJCHKBGCC_U_U_C_U_DISPLAYCLASS146_0_RELEASEPRIORITY_B_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HFJJCHKBGCC__u_u_c_u_DisplayClass146_0) == 0x28, "HFJJCHKBGCC__u_u_c_u_DisplayClass146_0 size mismatch");
static_assert(offsetof(HFJJCHKBGCC__u_u_c_u_DisplayClass146_0, profileChangeAsyncHandle) == 0x10, "HFJJCHKBGCC__u_u_c_u_DisplayClass146_0.profileChangeAsyncHandle offset mismatch");
static_assert(offsetof(HFJJCHKBGCC__u_u_c_u_DisplayClass146_0, u_u_4_u_this) == 0x18, "HFJJCHKBGCC__u_u_c_u_DisplayClass146_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(HFJJCHKBGCC__u_u_c_u_DisplayClass146_0, s) == 0x20, "HFJJCHKBGCC__u_u_c_u_DisplayClass146_0.s offset mismatch");
UNITYSDK_DIAG_POP
