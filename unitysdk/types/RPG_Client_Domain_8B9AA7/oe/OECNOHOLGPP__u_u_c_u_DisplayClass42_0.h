#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OECNOHOLGPP_U_U_C_U_DISPLAYCLASS42_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1E53BCC0)
#define OECNOHOLGPP_U_U_C_U_DISPLAYCLASS42_0_SIMULATELIFT_G_APPLY_0_OFFSET UNITYSDK_OFFSET(0x1E53BCD0)
#define OECNOHOLGPP_U_U_C_U_DISPLAYCLASS42_0_SIMULATELIFT_G_REVERT_1_OFFSET UNITYSDK_OFFSET(0x1E53CB70)

namespace offsets {
struct OECNOHOLGPP__u_u_c_u_DisplayClass42_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43421u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_piece = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E53BCC0u;
    static constexpr ::std::uintptr_t kRva_m_SimulateLift_g_u_Apply_0 = 0x1E53BCD0u;
    static constexpr ::std::uintptr_t kRva_m_SimulateLift_g_u_Revert_1 = 0x1E53CB70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OECNOHOLGPP__u_u_c_u_DisplayClass42_0_TypeDefinitionIndex = 43421u;
#pragma pack(push, 1)
class OECNOHOLGPP__u_u_c_u_DisplayClass42_0 : public ::Il2CppObject {
public:
    ::OECNOHOLGPP* u_u_4_u_this; // 0x10
    ::NKIJFPHFJCO* piece; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E53BCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OECNOHOLGPP_U_U_C_U_DISPLAYCLASS42_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OECNOHOLGPP_U_U_C_U_DISPLAYCLASS42_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SimulateLift_g_u_Apply_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SimulateLift_g_u_Apply_0 { static constexpr ::std::uintptr_t rva = 0x1E53BCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SimulateLift>g__Apply|0"; using Fn = Fn_m_SimulateLift_g_u_Apply_0; };
    ::System::Void m_SimulateLift_g_u_Apply_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OECNOHOLGPP_U_U_C_U_DISPLAYCLASS42_0_SIMULATELIFT_G_APPLY_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OECNOHOLGPP_U_U_C_U_DISPLAYCLASS42_0_SIMULATELIFT_G_APPLY_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SimulateLift_g_u_Revert_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SimulateLift_g_u_Revert_1 { static constexpr ::std::uintptr_t rva = 0x1E53CB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SimulateLift>g__Revert|1"; using Fn = Fn_m_SimulateLift_g_u_Revert_1; };
    ::System::Void m_SimulateLift_g_u_Revert_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OECNOHOLGPP_U_U_C_U_DISPLAYCLASS42_0_SIMULATELIFT_G_REVERT_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OECNOHOLGPP_U_U_C_U_DISPLAYCLASS42_0_SIMULATELIFT_G_REVERT_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OECNOHOLGPP__u_u_c_u_DisplayClass42_0) == 0x20, "OECNOHOLGPP__u_u_c_u_DisplayClass42_0 size mismatch");
static_assert(offsetof(OECNOHOLGPP__u_u_c_u_DisplayClass42_0, u_u_4_u_this) == 0x10, "OECNOHOLGPP__u_u_c_u_DisplayClass42_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(OECNOHOLGPP__u_u_c_u_DisplayClass42_0, piece) == 0x18, "OECNOHOLGPP__u_u_c_u_DisplayClass42_0.piece offset mismatch");
UNITYSDK_DIAG_POP
