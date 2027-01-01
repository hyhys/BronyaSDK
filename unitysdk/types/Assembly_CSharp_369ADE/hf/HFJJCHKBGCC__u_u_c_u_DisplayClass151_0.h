#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HFJJCHKBGCC_U_U_C_U_DISPLAYCLASS151_0_CTOR_OFFSET UNITYSDK_OFFSET(0x17742B50)
#define HFJJCHKBGCC_U_U_C_U_DISPLAYCLASS151_0_APPLYSTACKASYNCRESLOADING_B_0_OFFSET UNITYSDK_OFFSET(0x17742B60)

namespace offsets {
struct HFJJCHKBGCC__u_u_c_u_DisplayClass151_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51218u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_onFinish = 0x18u;
    static constexpr ::std::size_t kField_profileChangeAsyncHandle = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17742B50u;
    static constexpr ::std::uintptr_t kRva_m_ApplyStackAsyncResLoading_b_u_0 = 0x17742B60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HFJJCHKBGCC__u_u_c_u_DisplayClass151_0_TypeDefinitionIndex = 51218u;
#pragma pack(push, 1)
class HFJJCHKBGCC__u_u_c_u_DisplayClass151_0 : public ::Il2CppObject {
public:
    ::HFJJCHKBGCC* u_u_4_u_this; // 0x10
    ::System::Action* onFinish; // 0x18
    ::ODGPPIHLOFF* profileChangeAsyncHandle; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17742B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFJJCHKBGCC_U_U_C_U_DISPLAYCLASS151_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFJJCHKBGCC_U_U_C_U_DISPLAYCLASS151_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ApplyStackAsyncResLoading_b_u_0 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_ApplyStackAsyncResLoading_b_u_0 { static constexpr ::std::uintptr_t rva = 0x17742B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ApplyStackAsyncResLoading>b__0"; using Fn = Fn_m_ApplyStackAsyncResLoading_b_u_0; };
    ::System::Void m_ApplyStackAsyncResLoading_b_u_0(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFJJCHKBGCC_U_U_C_U_DISPLAYCLASS151_0_APPLYSTACKASYNCRESLOADING_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFJJCHKBGCC_U_U_C_U_DISPLAYCLASS151_0_APPLYSTACKASYNCRESLOADING_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HFJJCHKBGCC__u_u_c_u_DisplayClass151_0) == 0x28, "HFJJCHKBGCC__u_u_c_u_DisplayClass151_0 size mismatch");
static_assert(offsetof(HFJJCHKBGCC__u_u_c_u_DisplayClass151_0, u_u_4_u_this) == 0x10, "HFJJCHKBGCC__u_u_c_u_DisplayClass151_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(HFJJCHKBGCC__u_u_c_u_DisplayClass151_0, onFinish) == 0x18, "HFJJCHKBGCC__u_u_c_u_DisplayClass151_0.onFinish offset mismatch");
static_assert(offsetof(HFJJCHKBGCC__u_u_c_u_DisplayClass151_0, profileChangeAsyncHandle) == 0x20, "HFJJCHKBGCC__u_u_c_u_DisplayClass151_0.profileChangeAsyncHandle offset mismatch");
UNITYSDK_DIAG_POP
