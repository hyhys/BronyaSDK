#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define KOHLMIBGFJM_U_U_C_U_DISPLAYCLASS23_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC4FDA00)
#define KOHLMIBGFJM_U_U_C_U_DISPLAYCLASS23_0_RESTARTFROMRESULTASYNC_B_1_OFFSET UNITYSDK_OFFSET(0xC4FDC00)

namespace offsets {
struct KOHLMIBGFJM__u_u_c_u_DisplayClass23_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86067u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_cancellationToken = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC4FDA00u;
    static constexpr ::std::uintptr_t kRva_m_RestartFromResultAsync_b_u_1 = 0xC4FDC00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KOHLMIBGFJM__u_u_c_u_DisplayClass23_0_TypeDefinitionIndex = 86067u;
#pragma pack(push, 1)
class KOHLMIBGFJM__u_u_c_u_DisplayClass23_0 : public ::Il2CppObject {
public:
    ::KOHLMIBGFJM* u_u_4_u_this; // 0x10
    ::System::Threading::CancellationToken cancellationToken; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC4FDA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOHLMIBGFJM_U_U_C_U_DISPLAYCLASS23_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOHLMIBGFJM_U_U_C_U_DISPLAYCLASS23_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RestartFromResultAsync_b_u_1 = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_RestartFromResultAsync_b_u_1 { static constexpr ::std::uintptr_t rva = 0xC4FDC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RestartFromResultAsync>b__1"; using Fn = Fn_m_RestartFromResultAsync_b_u_1; };
    ::System::Boolean m_RestartFromResultAsync_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOHLMIBGFJM_U_U_C_U_DISPLAYCLASS23_0_RESTARTFROMRESULTASYNC_B_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOHLMIBGFJM_U_U_C_U_DISPLAYCLASS23_0_RESTARTFROMRESULTASYNC_B_1_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KOHLMIBGFJM__u_u_c_u_DisplayClass23_0) == 0x20, "KOHLMIBGFJM__u_u_c_u_DisplayClass23_0 size mismatch");
static_assert(offsetof(KOHLMIBGFJM__u_u_c_u_DisplayClass23_0, u_u_4_u_this) == 0x10, "KOHLMIBGFJM__u_u_c_u_DisplayClass23_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(KOHLMIBGFJM__u_u_c_u_DisplayClass23_0, cancellationToken) == 0x18, "KOHLMIBGFJM__u_u_c_u_DisplayClass23_0.cancellationToken offset mismatch");
UNITYSDK_DIAG_POP
