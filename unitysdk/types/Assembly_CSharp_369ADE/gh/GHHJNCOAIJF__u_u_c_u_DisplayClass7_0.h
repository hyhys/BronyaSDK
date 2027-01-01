#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GHHJNCOAIJF_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET UNITYSDK_OFFSET(0x174AEE70)
#define GHHJNCOAIJF_U_U_C_U_DISPLAYCLASS7_0_SENDWITHRETRY_B_0_OFFSET UNITYSDK_OFFSET(0x174AF7F0)
#define GHHJNCOAIJF_U_U_C_U_DISPLAYCLASS7_0_SENDWITHRETRY_B_1_OFFSET UNITYSDK_OFFSET(0x174AF880)
#define GHHJNCOAIJF_U_U_C_U_DISPLAYCLASS7_0_SENDWITHRETRY_B_2_OFFSET UNITYSDK_OFFSET(0x174AF960)

namespace offsets {
struct GHHJNCOAIJF__u_u_c_u_DisplayClass7_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72516u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_retrySendParams = 0x10u;
    static constexpr ::std::size_t kField_onError = 0x18u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x20u;
    static constexpr ::std::size_t kField_sendOnce = 0x28u;
    static constexpr ::std::size_t kField_sendParams = 0x30u;
    static constexpr ::std::size_t kField_promise = 0x38u;
    static constexpr ::std::size_t kField_u_u_9_u_2 = 0x40u;
    static constexpr ::std::size_t kField_retries = 0x48u;
    static constexpr ::std::size_t kField_curRetries = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x174AEE70u;
    static constexpr ::std::uintptr_t kRva_m_SendWithRetry_b_u_0 = 0x174AF7F0u;
    static constexpr ::std::uintptr_t kRva_m_SendWithRetry_b_u_1 = 0x174AF880u;
    static constexpr ::std::uintptr_t kRva_m_SendWithRetry_b_u_2 = 0x174AF960u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GHHJNCOAIJF__u_u_c_u_DisplayClass7_0_TypeDefinitionIndex = 72516u;
#pragma pack(push, 1)
class GHHJNCOAIJF__u_u_c_u_DisplayClass7_0 : public ::Il2CppObject {
public:
    ::GHHJNCOAIJF__BEEPCBDDKNG* retrySendParams; // 0x10
    ::Il2CppObject* onError; // 0x18
    ::GHHJNCOAIJF* u_u_4_u_this; // 0x20
    ::Il2CppObject* sendOnce; // 0x28
    ::GHHJNCOAIJF__BEEPCBDDKNG* sendParams; // 0x30
    ::Il2CppObject* promise; // 0x38
    ::Il2CppObject* u_u_9_u_2; // 0x40
    ::System::UInt32 retries; // 0x48
    ::System::UInt32 curRetries; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x174AEE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHHJNCOAIJF_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHHJNCOAIJF_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SendWithRetry_b_u_0 = ::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*);
    struct Hook_m_SendWithRetry_b_u_0 { static constexpr ::std::uintptr_t rva = 0x174AF7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SendWithRetry>b__0"; using Fn = Fn_m_SendWithRetry_b_u_0; };
    ::System::Void m_SendWithRetry_b_u_0(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHHJNCOAIJF_U_U_C_U_DISPLAYCLASS7_0_SENDWITHRETRY_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHHJNCOAIJF_U_U_C_U_DISPLAYCLASS7_0_SENDWITHRETRY_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SendWithRetry_b_u_1 = ::System::Void (*)(void*, ::GHHJNCOAIJF__BEEPCBDDKNG*, const ::MethodInfo*);
    struct Hook_m_SendWithRetry_b_u_1 { static constexpr ::std::uintptr_t rva = 0x174AF880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SendWithRetry>b__1"; using Fn = Fn_m_SendWithRetry_b_u_1; };
    ::System::Void m_SendWithRetry_b_u_1(::GHHJNCOAIJF__BEEPCBDDKNG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHHJNCOAIJF_U_U_C_U_DISPLAYCLASS7_0_SENDWITHRETRY_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GHHJNCOAIJF__BEEPCBDDKNG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHHJNCOAIJF_U_U_C_U_DISPLAYCLASS7_0_SENDWITHRETRY_B_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SendWithRetry_b_u_2 = ::System::Void (*)(void*, ::IHGIENOHBMJ*, const ::MethodInfo*);
    struct Hook_m_SendWithRetry_b_u_2 { static constexpr ::std::uintptr_t rva = 0x174AF960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SendWithRetry>b__2"; using Fn = Fn_m_SendWithRetry_b_u_2; };
    ::System::Void m_SendWithRetry_b_u_2(::IHGIENOHBMJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHHJNCOAIJF_U_U_C_U_DISPLAYCLASS7_0_SENDWITHRETRY_B_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IHGIENOHBMJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHHJNCOAIJF_U_U_C_U_DISPLAYCLASS7_0_SENDWITHRETRY_B_2_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GHHJNCOAIJF__u_u_c_u_DisplayClass7_0) == 0x50, "GHHJNCOAIJF__u_u_c_u_DisplayClass7_0 size mismatch");
static_assert(offsetof(GHHJNCOAIJF__u_u_c_u_DisplayClass7_0, retrySendParams) == 0x10, "GHHJNCOAIJF__u_u_c_u_DisplayClass7_0.retrySendParams offset mismatch");
static_assert(offsetof(GHHJNCOAIJF__u_u_c_u_DisplayClass7_0, onError) == 0x18, "GHHJNCOAIJF__u_u_c_u_DisplayClass7_0.onError offset mismatch");
static_assert(offsetof(GHHJNCOAIJF__u_u_c_u_DisplayClass7_0, u_u_4_u_this) == 0x20, "GHHJNCOAIJF__u_u_c_u_DisplayClass7_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(GHHJNCOAIJF__u_u_c_u_DisplayClass7_0, sendOnce) == 0x28, "GHHJNCOAIJF__u_u_c_u_DisplayClass7_0.sendOnce offset mismatch");
static_assert(offsetof(GHHJNCOAIJF__u_u_c_u_DisplayClass7_0, sendParams) == 0x30, "GHHJNCOAIJF__u_u_c_u_DisplayClass7_0.sendParams offset mismatch");
static_assert(offsetof(GHHJNCOAIJF__u_u_c_u_DisplayClass7_0, promise) == 0x38, "GHHJNCOAIJF__u_u_c_u_DisplayClass7_0.promise offset mismatch");
static_assert(offsetof(GHHJNCOAIJF__u_u_c_u_DisplayClass7_0, u_u_9_u_2) == 0x40, "GHHJNCOAIJF__u_u_c_u_DisplayClass7_0.u_u_9_u_2 offset mismatch");
static_assert(offsetof(GHHJNCOAIJF__u_u_c_u_DisplayClass7_0, retries) == 0x48, "GHHJNCOAIJF__u_u_c_u_DisplayClass7_0.retries offset mismatch");
static_assert(offsetof(GHHJNCOAIJF__u_u_c_u_DisplayClass7_0, curRetries) == 0x4C, "GHHJNCOAIJF__u_u_c_u_DisplayClass7_0.curRetries offset mismatch");
UNITYSDK_DIAG_POP
