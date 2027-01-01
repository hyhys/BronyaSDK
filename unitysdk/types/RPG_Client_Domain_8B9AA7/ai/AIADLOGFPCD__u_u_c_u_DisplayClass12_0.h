#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AIADLOGFPCD_U_U_C_U_DISPLAYCLASS12_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1E502AA0)
#define AIADLOGFPCD_U_U_C_U_DISPLAYCLASS12_0_SUBSCRIBE_B_0_OFFSET UNITYSDK_OFFSET(0x1E503150)

namespace offsets {
struct AIADLOGFPCD__u_u_c_u_DisplayClass12_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43474u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_subject = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E502AA0u;
    static constexpr ::std::uintptr_t kRva_u_u_Subscribe_b_u_0 = 0x1E503150u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AIADLOGFPCD__u_u_c_u_DisplayClass12_0_TypeDefinitionIndex = 43474u;
#pragma pack(push, 1)
class AIADLOGFPCD__u_u_c_u_DisplayClass12_0 : public ::Il2CppObject {
public:
    ::AIADLOGFPCD__IEEJEFPFOCK* subject; // 0x10
    ::AIADLOGFPCD* u_u_4_u_this; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E502AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIADLOGFPCD_U_U_C_U_DISPLAYCLASS12_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIADLOGFPCD_U_U_C_U_DISPLAYCLASS12_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_Subscribe_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_Subscribe_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1E503150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Subscribe>b__0"; using Fn = Fn_u_u_Subscribe_b_u_0; };
    ::System::Void u_u_Subscribe_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIADLOGFPCD_U_U_C_U_DISPLAYCLASS12_0_SUBSCRIBE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIADLOGFPCD_U_U_C_U_DISPLAYCLASS12_0_SUBSCRIBE_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AIADLOGFPCD__u_u_c_u_DisplayClass12_0) == 0x20, "AIADLOGFPCD__u_u_c_u_DisplayClass12_0 size mismatch");
static_assert(offsetof(AIADLOGFPCD__u_u_c_u_DisplayClass12_0, subject) == 0x10, "AIADLOGFPCD__u_u_c_u_DisplayClass12_0.subject offset mismatch");
static_assert(offsetof(AIADLOGFPCD__u_u_c_u_DisplayClass12_0, u_u_4_u_this) == 0x18, "AIADLOGFPCD__u_u_c_u_DisplayClass12_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
