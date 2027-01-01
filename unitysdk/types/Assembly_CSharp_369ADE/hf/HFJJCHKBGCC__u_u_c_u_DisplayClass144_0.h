#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HFJJCHKBGCC_U_U_C_U_DISPLAYCLASS144_0_CTOR_OFFSET UNITYSDK_OFFSET(0x17742890)
#define HFJJCHKBGCC_U_U_C_U_DISPLAYCLASS144_0_ACTIVEPROFILEASYNC_B_0_OFFSET UNITYSDK_OFFSET(0x177428A0)
#define HFJJCHKBGCC_U_U_C_U_DISPLAYCLASS144_0_ACTIVEPROFILEASYNC_B_1_OFFSET UNITYSDK_OFFSET(0x177428E0)

namespace offsets {
struct HFJJCHKBGCC__u_u_c_u_DisplayClass144_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51214u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_profileChangeAsyncHandle = 0x10u;
    static constexpr ::std::size_t kField_onChangeFinish = 0x18u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x20u;
    static constexpr ::std::size_t kField_source = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17742890u;
    static constexpr ::std::uintptr_t kRva_m_ActiveProfileAsync_b_u_0 = 0x177428A0u;
    static constexpr ::std::uintptr_t kRva_m_ActiveProfileAsync_b_u_1 = 0x177428E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HFJJCHKBGCC__u_u_c_u_DisplayClass144_0_TypeDefinitionIndex = 51214u;
#pragma pack(push, 1)
class HFJJCHKBGCC__u_u_c_u_DisplayClass144_0 : public ::Il2CppObject {
public:
    ::ODGPPIHLOFF* profileChangeAsyncHandle; // 0x10
    ::System::Action* onChangeFinish; // 0x18
    ::HFJJCHKBGCC* u_u_4_u_this; // 0x20
    ::CBEBICGIOAB* source; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17742890u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFJJCHKBGCC_U_U_C_U_DISPLAYCLASS144_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFJJCHKBGCC_U_U_C_U_DISPLAYCLASS144_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ActiveProfileAsync_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ActiveProfileAsync_b_u_0 { static constexpr ::std::uintptr_t rva = 0x177428A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ActiveProfileAsync>b__0"; using Fn = Fn_m_ActiveProfileAsync_b_u_0; };
    ::System::Void m_ActiveProfileAsync_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFJJCHKBGCC_U_U_C_U_DISPLAYCLASS144_0_ACTIVEPROFILEASYNC_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFJJCHKBGCC_U_U_C_U_DISPLAYCLASS144_0_ACTIVEPROFILEASYNC_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ActiveProfileAsync_b_u_1 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_ActiveProfileAsync_b_u_1 { static constexpr ::std::uintptr_t rva = 0x177428E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ActiveProfileAsync>b__1"; using Fn = Fn_m_ActiveProfileAsync_b_u_1; };
    ::System::Void m_ActiveProfileAsync_b_u_1(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFJJCHKBGCC_U_U_C_U_DISPLAYCLASS144_0_ACTIVEPROFILEASYNC_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFJJCHKBGCC_U_U_C_U_DISPLAYCLASS144_0_ACTIVEPROFILEASYNC_B_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HFJJCHKBGCC__u_u_c_u_DisplayClass144_0) == 0x30, "HFJJCHKBGCC__u_u_c_u_DisplayClass144_0 size mismatch");
static_assert(offsetof(HFJJCHKBGCC__u_u_c_u_DisplayClass144_0, profileChangeAsyncHandle) == 0x10, "HFJJCHKBGCC__u_u_c_u_DisplayClass144_0.profileChangeAsyncHandle offset mismatch");
static_assert(offsetof(HFJJCHKBGCC__u_u_c_u_DisplayClass144_0, onChangeFinish) == 0x18, "HFJJCHKBGCC__u_u_c_u_DisplayClass144_0.onChangeFinish offset mismatch");
static_assert(offsetof(HFJJCHKBGCC__u_u_c_u_DisplayClass144_0, u_u_4_u_this) == 0x20, "HFJJCHKBGCC__u_u_c_u_DisplayClass144_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(HFJJCHKBGCC__u_u_c_u_DisplayClass144_0, source) == 0x28, "HFJJCHKBGCC__u_u_c_u_DisplayClass144_0.source offset mismatch");
UNITYSDK_DIAG_POP
