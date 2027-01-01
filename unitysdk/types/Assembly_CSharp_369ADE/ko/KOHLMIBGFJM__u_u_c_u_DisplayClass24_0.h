#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define KOHLMIBGFJM_U_U_C_U_DISPLAYCLASS24_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC4FC9F0)
#define KOHLMIBGFJM_U_U_C_U_DISPLAYCLASS24_0_EXITRESULTASYNC_B_0_OFFSET UNITYSDK_OFFSET(0xC4FDC40)

namespace offsets {
struct KOHLMIBGFJM__u_u_c_u_DisplayClass24_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86068u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_closeResultWindow = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC4FC9F0u;
    static constexpr ::std::uintptr_t kRva_m_ExitResultAsync_b_u_0 = 0xC4FDC40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KOHLMIBGFJM__u_u_c_u_DisplayClass24_0_TypeDefinitionIndex = 86068u;
#pragma pack(push, 1)
class KOHLMIBGFJM__u_u_c_u_DisplayClass24_0 : public ::Il2CppObject {
public:
    using u_u_ExitResultAsync_b_u_0_d = ::KOHLMIBGFJM__u_u_c_u_DisplayClass24_0__u_u_ExitResultAsync_b_u_0_d;
    ::KOHLMIBGFJM* u_u_4_u_this; // 0x10
    ::System::Action* closeResultWindow; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC4FC9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOHLMIBGFJM_U_U_C_U_DISPLAYCLASS24_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOHLMIBGFJM_U_U_C_U_DISPLAYCLASS24_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ExitResultAsync_b_u_0 = ::Il2CppObject* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_m_ExitResultAsync_b_u_0 { static constexpr ::std::uintptr_t rva = 0xC4FDC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ExitResultAsync>b__0"; using Fn = Fn_m_ExitResultAsync_b_u_0; };
    ::Il2CppObject* m_ExitResultAsync_b_u_0(::System::Threading::CancellationToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOHLMIBGFJM_U_U_C_U_DISPLAYCLASS24_0_EXITRESULTASYNC_B_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOHLMIBGFJM_U_U_C_U_DISPLAYCLASS24_0_EXITRESULTASYNC_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KOHLMIBGFJM__u_u_c_u_DisplayClass24_0) == 0x20, "KOHLMIBGFJM__u_u_c_u_DisplayClass24_0 size mismatch");
static_assert(offsetof(KOHLMIBGFJM__u_u_c_u_DisplayClass24_0, u_u_4_u_this) == 0x10, "KOHLMIBGFJM__u_u_c_u_DisplayClass24_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(KOHLMIBGFJM__u_u_c_u_DisplayClass24_0, closeResultWindow) == 0x18, "KOHLMIBGFJM__u_u_c_u_DisplayClass24_0.closeResultWindow offset mismatch");
UNITYSDK_DIAG_POP
