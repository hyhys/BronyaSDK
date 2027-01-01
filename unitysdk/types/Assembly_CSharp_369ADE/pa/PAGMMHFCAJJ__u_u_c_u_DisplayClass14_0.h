#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PAGMMHFCAJJ_U_U_C_U_DISPLAYCLASS14_0_CTOR_OFFSET UNITYSDK_OFFSET(0xD0D9D10)
#define PAGMMHFCAJJ_U_U_C_U_DISPLAYCLASS14_0_WAITFORSTREAMINGASYNC_B_0_OFFSET UNITYSDK_OFFSET(0xD0D9D20)

namespace offsets {
struct PAGMMHFCAJJ__u_u_c_u_DisplayClass14_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87792u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_completion = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD0D9D10u;
    static constexpr ::std::uintptr_t kRva_u_u_WaitForStreamingAsync_b_u_0 = 0xD0D9D20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PAGMMHFCAJJ__u_u_c_u_DisplayClass14_0_TypeDefinitionIndex = 87792u;
#pragma pack(push, 1)
class PAGMMHFCAJJ__u_u_c_u_DisplayClass14_0 : public ::Il2CppObject {
public:
    ::Cysharp::Threading::Tasks::UniTaskCompletionSource* completion; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD0D9D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAGMMHFCAJJ_U_U_C_U_DISPLAYCLASS14_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAGMMHFCAJJ_U_U_C_U_DISPLAYCLASS14_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_WaitForStreamingAsync_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_WaitForStreamingAsync_b_u_0 { static constexpr ::std::uintptr_t rva = 0xD0D9D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_WaitForStreamingAsync>b__0"; using Fn = Fn_u_u_WaitForStreamingAsync_b_u_0; };
    ::System::Void u_u_WaitForStreamingAsync_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAGMMHFCAJJ_U_U_C_U_DISPLAYCLASS14_0_WAITFORSTREAMINGASYNC_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAGMMHFCAJJ_U_U_C_U_DISPLAYCLASS14_0_WAITFORSTREAMINGASYNC_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PAGMMHFCAJJ__u_u_c_u_DisplayClass14_0) == 0x18, "PAGMMHFCAJJ__u_u_c_u_DisplayClass14_0 size mismatch");
static_assert(offsetof(PAGMMHFCAJJ__u_u_c_u_DisplayClass14_0, completion) == 0x10, "PAGMMHFCAJJ__u_u_c_u_DisplayClass14_0.completion offset mismatch");
UNITYSDK_DIAG_POP
