#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LMKDIBLJBOG_U_U_C_U_DISPLAYCLASS18_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC796B80)
#define LMKDIBLJBOG_U_U_C_U_DISPLAYCLASS18_0_WAITFADEIN_B_0_OFFSET UNITYSDK_OFFSET(0xC7971E0)

namespace offsets {
struct LMKDIBLJBOG__u_u_c_u_DisplayClass18_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80018u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_promise = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC796B80u;
    static constexpr ::std::uintptr_t kRva_u_u_WaitFadeIn_b_u_0 = 0xC7971E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LMKDIBLJBOG__u_u_c_u_DisplayClass18_0_TypeDefinitionIndex = 80018u;
#pragma pack(push, 1)
class LMKDIBLJBOG__u_u_c_u_DisplayClass18_0 : public ::Il2CppObject {
public:
    ::RPG::Client::Promises::Promise* promise; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC796B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMKDIBLJBOG_U_U_C_U_DISPLAYCLASS18_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMKDIBLJBOG_U_U_C_U_DISPLAYCLASS18_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_WaitFadeIn_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_WaitFadeIn_b_u_0 { static constexpr ::std::uintptr_t rva = 0xC7971E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_WaitFadeIn>b__0"; using Fn = Fn_u_u_WaitFadeIn_b_u_0; };
    ::System::Void u_u_WaitFadeIn_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMKDIBLJBOG_U_U_C_U_DISPLAYCLASS18_0_WAITFADEIN_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMKDIBLJBOG_U_U_C_U_DISPLAYCLASS18_0_WAITFADEIN_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LMKDIBLJBOG__u_u_c_u_DisplayClass18_0) == 0x18, "LMKDIBLJBOG__u_u_c_u_DisplayClass18_0 size mismatch");
static_assert(offsetof(LMKDIBLJBOG__u_u_c_u_DisplayClass18_0, promise) == 0x10, "LMKDIBLJBOG__u_u_c_u_DisplayClass18_0.promise offset mismatch");
UNITYSDK_DIAG_POP
