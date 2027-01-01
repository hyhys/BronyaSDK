#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HICKBAOKIEL_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET UNITYSDK_OFFSET(0x177A3140)
#define HICKBAOKIEL_U_U_C_U_DISPLAYCLASS0_0_WAITASYNC_B_0_OFFSET UNITYSDK_OFFSET(0x177A3150)
#define HICKBAOKIEL_U_U_C_U_DISPLAYCLASS0_0_WAITASYNC_B_1_OFFSET UNITYSDK_OFFSET(0x177A3180)

namespace offsets {
struct HICKBAOKIEL__u_u_c_u_DisplayClass0_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86378u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_completion = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x177A3140u;
    static constexpr ::std::uintptr_t kRva_m_WaitAsync_b_u_0 = 0x177A3150u;
    static constexpr ::std::uintptr_t kRva_m_WaitAsync_b_u_1 = 0x177A3180u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HICKBAOKIEL__u_u_c_u_DisplayClass0_0_TypeDefinitionIndex = 86378u;
#pragma pack(push, 1)
class HICKBAOKIEL__u_u_c_u_DisplayClass0_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* completion; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x177A3140u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HICKBAOKIEL_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HICKBAOKIEL_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_WaitAsync_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_WaitAsync_b_u_0 { static constexpr ::std::uintptr_t rva = 0x177A3150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<WaitAsync>b__0"; using Fn = Fn_m_WaitAsync_b_u_0; };
    ::System::Void m_WaitAsync_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HICKBAOKIEL_U_U_C_U_DISPLAYCLASS0_0_WAITASYNC_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HICKBAOKIEL_U_U_C_U_DISPLAYCLASS0_0_WAITASYNC_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_WaitAsync_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_WaitAsync_b_u_1 { static constexpr ::std::uintptr_t rva = 0x177A3180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<WaitAsync>b__1"; using Fn = Fn_m_WaitAsync_b_u_1; };
    ::System::Void m_WaitAsync_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HICKBAOKIEL_U_U_C_U_DISPLAYCLASS0_0_WAITASYNC_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HICKBAOKIEL_U_U_C_U_DISPLAYCLASS0_0_WAITASYNC_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HICKBAOKIEL__u_u_c_u_DisplayClass0_0) == 0x18, "HICKBAOKIEL__u_u_c_u_DisplayClass0_0 size mismatch");
static_assert(offsetof(HICKBAOKIEL__u_u_c_u_DisplayClass0_0, completion) == 0x10, "HICKBAOKIEL__u_u_c_u_DisplayClass0_0.completion offset mismatch");
UNITYSDK_DIAG_POP
