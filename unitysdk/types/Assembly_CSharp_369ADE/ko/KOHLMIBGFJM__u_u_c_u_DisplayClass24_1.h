#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define KOHLMIBGFJM_U_U_C_U_DISPLAYCLASS24_1_CTOR_OFFSET UNITYSDK_OFFSET(0xC4FDF20)
#define KOHLMIBGFJM_U_U_C_U_DISPLAYCLASS24_1_EXITRESULTASYNC_B_1_OFFSET UNITYSDK_OFFSET(0xC4FDF40)

namespace offsets {
struct KOHLMIBGFJM__u_u_c_u_DisplayClass24_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86070u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_cancellationToken = 0x10u;
    static constexpr ::std::size_t kField_CS_u_8_u_locals1 = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC4FDF20u;
    static constexpr ::std::uintptr_t kRva_m_ExitResultAsync_b_u_1 = 0xC4FDF40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KOHLMIBGFJM__u_u_c_u_DisplayClass24_1_TypeDefinitionIndex = 86070u;
#pragma pack(push, 1)
class KOHLMIBGFJM__u_u_c_u_DisplayClass24_1 : public ::Il2CppObject {
public:
    ::System::Threading::CancellationToken cancellationToken; // 0x10
    ::KOHLMIBGFJM__u_u_c_u_DisplayClass24_0* CS_u_8_u_locals1; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC4FDF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOHLMIBGFJM_U_U_C_U_DISPLAYCLASS24_1_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOHLMIBGFJM_U_U_C_U_DISPLAYCLASS24_1_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ExitResultAsync_b_u_1 = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_ExitResultAsync_b_u_1 { static constexpr ::std::uintptr_t rva = 0xC4FDF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ExitResultAsync>b__1"; using Fn = Fn_m_ExitResultAsync_b_u_1; };
    ::System::Boolean m_ExitResultAsync_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOHLMIBGFJM_U_U_C_U_DISPLAYCLASS24_1_EXITRESULTASYNC_B_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOHLMIBGFJM_U_U_C_U_DISPLAYCLASS24_1_EXITRESULTASYNC_B_1_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KOHLMIBGFJM__u_u_c_u_DisplayClass24_1) == 0x20, "KOHLMIBGFJM__u_u_c_u_DisplayClass24_1 size mismatch");
static_assert(offsetof(KOHLMIBGFJM__u_u_c_u_DisplayClass24_1, cancellationToken) == 0x10, "KOHLMIBGFJM__u_u_c_u_DisplayClass24_1.cancellationToken offset mismatch");
static_assert(offsetof(KOHLMIBGFJM__u_u_c_u_DisplayClass24_1, CS_u_8_u_locals1) == 0x18, "KOHLMIBGFJM__u_u_c_u_DisplayClass24_1.CS_u_8_u_locals1 offset mismatch");
UNITYSDK_DIAG_POP
