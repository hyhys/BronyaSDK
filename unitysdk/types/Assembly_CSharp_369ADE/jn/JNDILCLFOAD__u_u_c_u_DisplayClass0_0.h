#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define JNDILCLFOAD_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC1966A0)
#define JNDILCLFOAD_U_U_C_U_DISPLAYCLASS0_0_CONFIRMASYNC_B_0_OFFSET UNITYSDK_OFFSET(0xC1966B0)
#define JNDILCLFOAD_U_U_C_U_DISPLAYCLASS0_0_CONFIRMASYNC_B_1_OFFSET UNITYSDK_OFFSET(0xC1966E0)
#define JNDILCLFOAD_U_U_C_U_DISPLAYCLASS0_0_CONFIRMASYNC_B_2_OFFSET UNITYSDK_OFFSET(0xC196710)

namespace offsets {
struct JNDILCLFOAD__u_u_c_u_DisplayClass0_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85188u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_completion = 0x10u;
    static constexpr ::std::size_t kField_cancellationToken = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC1966A0u;
    static constexpr ::std::uintptr_t kRva_m_ConfirmAsync_b_u_0 = 0xC1966B0u;
    static constexpr ::std::uintptr_t kRva_m_ConfirmAsync_b_u_1 = 0xC1966E0u;
    static constexpr ::std::uintptr_t kRva_m_ConfirmAsync_b_u_2 = 0xC196710u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JNDILCLFOAD__u_u_c_u_DisplayClass0_0_TypeDefinitionIndex = 85188u;
#pragma pack(push, 1)
class JNDILCLFOAD__u_u_c_u_DisplayClass0_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* completion; // 0x10
    ::System::Threading::CancellationToken cancellationToken; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC1966A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNDILCLFOAD_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNDILCLFOAD_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ConfirmAsync_b_u_0 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_ConfirmAsync_b_u_0 { static constexpr ::std::uintptr_t rva = 0xC1966B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ConfirmAsync>b__0"; using Fn = Fn_m_ConfirmAsync_b_u_0; };
    ::System::Void m_ConfirmAsync_b_u_0(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNDILCLFOAD_U_U_C_U_DISPLAYCLASS0_0_CONFIRMASYNC_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNDILCLFOAD_U_U_C_U_DISPLAYCLASS0_0_CONFIRMASYNC_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ConfirmAsync_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ConfirmAsync_b_u_1 { static constexpr ::std::uintptr_t rva = 0xC1966E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ConfirmAsync>b__1"; using Fn = Fn_m_ConfirmAsync_b_u_1; };
    ::System::Void m_ConfirmAsync_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNDILCLFOAD_U_U_C_U_DISPLAYCLASS0_0_CONFIRMASYNC_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNDILCLFOAD_U_U_C_U_DISPLAYCLASS0_0_CONFIRMASYNC_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ConfirmAsync_b_u_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ConfirmAsync_b_u_2 { static constexpr ::std::uintptr_t rva = 0xC196710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ConfirmAsync>b__2"; using Fn = Fn_m_ConfirmAsync_b_u_2; };
    ::System::Void m_ConfirmAsync_b_u_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNDILCLFOAD_U_U_C_U_DISPLAYCLASS0_0_CONFIRMASYNC_B_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNDILCLFOAD_U_U_C_U_DISPLAYCLASS0_0_CONFIRMASYNC_B_2_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JNDILCLFOAD__u_u_c_u_DisplayClass0_0) == 0x20, "JNDILCLFOAD__u_u_c_u_DisplayClass0_0 size mismatch");
static_assert(offsetof(JNDILCLFOAD__u_u_c_u_DisplayClass0_0, completion) == 0x10, "JNDILCLFOAD__u_u_c_u_DisplayClass0_0.completion offset mismatch");
static_assert(offsetof(JNDILCLFOAD__u_u_c_u_DisplayClass0_0, cancellationToken) == 0x18, "JNDILCLFOAD__u_u_c_u_DisplayClass0_0.cancellationToken offset mismatch");
UNITYSDK_DIAG_POP
