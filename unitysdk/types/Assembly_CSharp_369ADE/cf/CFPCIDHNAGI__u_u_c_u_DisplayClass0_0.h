#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define CFPCIDHNAGI_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET UNITYSDK_OFFSET(0xDFF86F0)
#define CFPCIDHNAGI_U_U_C_U_DISPLAYCLASS0_0_CONFIRMASYNC_B_0_OFFSET UNITYSDK_OFFSET(0xDFF8700)
#define CFPCIDHNAGI_U_U_C_U_DISPLAYCLASS0_0_CONFIRMASYNC_B_1_OFFSET UNITYSDK_OFFSET(0xDFF8770)
#define CFPCIDHNAGI_U_U_C_U_DISPLAYCLASS0_0_CONFIRMASYNC_B_2_OFFSET UNITYSDK_OFFSET(0xDFF87D0)
#define CFPCIDHNAGI_U_U_C_U_DISPLAYCLASS0_0_CONFIRMASYNC_B_3_OFFSET UNITYSDK_OFFSET(0xDFF8830)
#define CFPCIDHNAGI_U_U_C_U_DISPLAYCLASS0_0_CONFIRMASYNC_B_4_OFFSET UNITYSDK_OFFSET(0xDFF8890)

namespace offsets {
struct CFPCIDHNAGI__u_u_c_u_DisplayClass0_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87887u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_cancellationToken = 0x10u;
    static constexpr ::std::size_t kField_completion = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDFF86F0u;
    static constexpr ::std::uintptr_t kRva_m_ConfirmAsync_b_u_0 = 0xDFF8700u;
    static constexpr ::std::uintptr_t kRva_m_ConfirmAsync_b_u_1 = 0xDFF8770u;
    static constexpr ::std::uintptr_t kRva_m_ConfirmAsync_b_u_2 = 0xDFF87D0u;
    static constexpr ::std::uintptr_t kRva_m_ConfirmAsync_b_u_3 = 0xDFF8830u;
    static constexpr ::std::uintptr_t kRva_m_ConfirmAsync_b_u_4 = 0xDFF8890u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CFPCIDHNAGI__u_u_c_u_DisplayClass0_0_TypeDefinitionIndex = 87887u;
#pragma pack(push, 1)
class CFPCIDHNAGI__u_u_c_u_DisplayClass0_0 : public ::Il2CppObject {
public:
    ::System::Threading::CancellationToken cancellationToken; // 0x10
    ::Il2CppObject* completion; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDFF86F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFPCIDHNAGI_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFPCIDHNAGI_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ConfirmAsync_b_u_0 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_ConfirmAsync_b_u_0 { static constexpr ::std::uintptr_t rva = 0xDFF8700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ConfirmAsync>b__0"; using Fn = Fn_m_ConfirmAsync_b_u_0; };
    ::System::Void m_ConfirmAsync_b_u_0(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFPCIDHNAGI_U_U_C_U_DISPLAYCLASS0_0_CONFIRMASYNC_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFPCIDHNAGI_U_U_C_U_DISPLAYCLASS0_0_CONFIRMASYNC_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ConfirmAsync_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ConfirmAsync_b_u_1 { static constexpr ::std::uintptr_t rva = 0xDFF8770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ConfirmAsync>b__1"; using Fn = Fn_m_ConfirmAsync_b_u_1; };
    ::System::Void m_ConfirmAsync_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFPCIDHNAGI_U_U_C_U_DISPLAYCLASS0_0_CONFIRMASYNC_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFPCIDHNAGI_U_U_C_U_DISPLAYCLASS0_0_CONFIRMASYNC_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ConfirmAsync_b_u_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ConfirmAsync_b_u_2 { static constexpr ::std::uintptr_t rva = 0xDFF87D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ConfirmAsync>b__2"; using Fn = Fn_m_ConfirmAsync_b_u_2; };
    ::System::Void m_ConfirmAsync_b_u_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFPCIDHNAGI_U_U_C_U_DISPLAYCLASS0_0_CONFIRMASYNC_B_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFPCIDHNAGI_U_U_C_U_DISPLAYCLASS0_0_CONFIRMASYNC_B_2_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ConfirmAsync_b_u_3 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ConfirmAsync_b_u_3 { static constexpr ::std::uintptr_t rva = 0xDFF8830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ConfirmAsync>b__3"; using Fn = Fn_m_ConfirmAsync_b_u_3; };
    ::System::Void m_ConfirmAsync_b_u_3(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFPCIDHNAGI_U_U_C_U_DISPLAYCLASS0_0_CONFIRMASYNC_B_3_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFPCIDHNAGI_U_U_C_U_DISPLAYCLASS0_0_CONFIRMASYNC_B_3_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ConfirmAsync_b_u_4 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ConfirmAsync_b_u_4 { static constexpr ::std::uintptr_t rva = 0xDFF8890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ConfirmAsync>b__4"; using Fn = Fn_m_ConfirmAsync_b_u_4; };
    ::System::Void m_ConfirmAsync_b_u_4(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFPCIDHNAGI_U_U_C_U_DISPLAYCLASS0_0_CONFIRMASYNC_B_4_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFPCIDHNAGI_U_U_C_U_DISPLAYCLASS0_0_CONFIRMASYNC_B_4_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CFPCIDHNAGI__u_u_c_u_DisplayClass0_0) == 0x20, "CFPCIDHNAGI__u_u_c_u_DisplayClass0_0 size mismatch");
static_assert(offsetof(CFPCIDHNAGI__u_u_c_u_DisplayClass0_0, cancellationToken) == 0x10, "CFPCIDHNAGI__u_u_c_u_DisplayClass0_0.cancellationToken offset mismatch");
static_assert(offsetof(CFPCIDHNAGI__u_u_c_u_DisplayClass0_0, completion) == 0x18, "CFPCIDHNAGI__u_u_c_u_DisplayClass0_0.completion offset mismatch");
UNITYSDK_DIAG_POP
