#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NDFFOKFKGKG_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET UNITYSDK_OFFSET(0xCB99FD0)
#define NDFFOKFKGKG_U_U_C_U_DISPLAYCLASS3_0_PLAYFADE_B_0_OFFSET UNITYSDK_OFFSET(0xCB9A0A0)

namespace offsets {
struct NDFFOKFKGKG__u_u_c_u_DisplayClass3_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75084u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_fadeIn = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCB99FD0u;
    static constexpr ::std::uintptr_t kRva_m_PlayFade_b_u_0 = 0xCB9A0A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NDFFOKFKGKG__u_u_c_u_DisplayClass3_0_TypeDefinitionIndex = 75084u;
#pragma pack(push, 1)
class NDFFOKFKGKG__u_u_c_u_DisplayClass3_0 : public ::Il2CppObject {
public:
    ::NDFFOKFKGKG* u_u_4_u_this; // 0x10
    ::System::Boolean fadeIn; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCB99FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDFFOKFKGKG_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDFFOKFKGKG_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PlayFade_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_PlayFade_b_u_0 { static constexpr ::std::uintptr_t rva = 0xCB9A0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<PlayFade>b__0"; using Fn = Fn_m_PlayFade_b_u_0; };
    ::System::Void m_PlayFade_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDFFOKFKGKG_U_U_C_U_DISPLAYCLASS3_0_PLAYFADE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDFFOKFKGKG_U_U_C_U_DISPLAYCLASS3_0_PLAYFADE_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NDFFOKFKGKG__u_u_c_u_DisplayClass3_0) == 0x20, "NDFFOKFKGKG__u_u_c_u_DisplayClass3_0 size mismatch");
static_assert(offsetof(NDFFOKFKGKG__u_u_c_u_DisplayClass3_0, u_u_4_u_this) == 0x10, "NDFFOKFKGKG__u_u_c_u_DisplayClass3_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(NDFFOKFKGKG__u_u_c_u_DisplayClass3_0, fadeIn) == 0x18, "NDFFOKFKGKG__u_u_c_u_DisplayClass3_0.fadeIn offset mismatch");
UNITYSDK_DIAG_POP
