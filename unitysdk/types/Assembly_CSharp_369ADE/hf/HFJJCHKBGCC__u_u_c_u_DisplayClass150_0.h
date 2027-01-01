#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HFJJCHKBGCC_U_U_C_U_DISPLAYCLASS150_0_CTOR_OFFSET UNITYSDK_OFFSET(0x17742AA0)
#define HFJJCHKBGCC_U_U_C_U_DISPLAYCLASS150_0_APPLYSTACKASYNCRESLOADING_B_0_OFFSET UNITYSDK_OFFSET(0x17742AB0)

namespace offsets {
struct HFJJCHKBGCC__u_u_c_u_DisplayClass150_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51217u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_s = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::size_t kField_profileChangeAsyncHandle = 0x20u;
    static constexpr ::std::size_t kField_onFinish = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17742AA0u;
    static constexpr ::std::uintptr_t kRva_m_ApplyStackAsyncResLoading_b_u_0 = 0x17742AB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HFJJCHKBGCC__u_u_c_u_DisplayClass150_0_TypeDefinitionIndex = 51217u;
#pragma pack(push, 1)
class HFJJCHKBGCC__u_u_c_u_DisplayClass150_0 : public ::Il2CppObject {
public:
    ::CBEBICGIOAB* s; // 0x10
    ::HFJJCHKBGCC* u_u_4_u_this; // 0x18
    ::ODGPPIHLOFF* profileChangeAsyncHandle; // 0x20
    ::System::Action* onFinish; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17742AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFJJCHKBGCC_U_U_C_U_DISPLAYCLASS150_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFJJCHKBGCC_U_U_C_U_DISPLAYCLASS150_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ApplyStackAsyncResLoading_b_u_0 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_ApplyStackAsyncResLoading_b_u_0 { static constexpr ::std::uintptr_t rva = 0x17742AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ApplyStackAsyncResLoading>b__0"; using Fn = Fn_m_ApplyStackAsyncResLoading_b_u_0; };
    ::System::Void m_ApplyStackAsyncResLoading_b_u_0(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFJJCHKBGCC_U_U_C_U_DISPLAYCLASS150_0_APPLYSTACKASYNCRESLOADING_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFJJCHKBGCC_U_U_C_U_DISPLAYCLASS150_0_APPLYSTACKASYNCRESLOADING_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HFJJCHKBGCC__u_u_c_u_DisplayClass150_0) == 0x30, "HFJJCHKBGCC__u_u_c_u_DisplayClass150_0 size mismatch");
static_assert(offsetof(HFJJCHKBGCC__u_u_c_u_DisplayClass150_0, s) == 0x10, "HFJJCHKBGCC__u_u_c_u_DisplayClass150_0.s offset mismatch");
static_assert(offsetof(HFJJCHKBGCC__u_u_c_u_DisplayClass150_0, u_u_4_u_this) == 0x18, "HFJJCHKBGCC__u_u_c_u_DisplayClass150_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(HFJJCHKBGCC__u_u_c_u_DisplayClass150_0, profileChangeAsyncHandle) == 0x20, "HFJJCHKBGCC__u_u_c_u_DisplayClass150_0.profileChangeAsyncHandle offset mismatch");
static_assert(offsetof(HFJJCHKBGCC__u_u_c_u_DisplayClass150_0, onFinish) == 0x28, "HFJJCHKBGCC__u_u_c_u_DisplayClass150_0.onFinish offset mismatch");
UNITYSDK_DIAG_POP
