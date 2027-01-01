#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MNCOPNHONHO_U_U_C_U_DISPLAYCLASS132_0_CTOR_OFFSET UNITYSDK_OFFSET(0xCA55A30)
#define MNCOPNHONHO_U_U_C_U_DISPLAYCLASS132_0_CREATECAMERATRIGGER_B_0_OFFSET UNITYSDK_OFFSET(0xCA55A40)
#define MNCOPNHONHO_U_U_C_U_DISPLAYCLASS132_0_CREATECAMERATRIGGER_B_1_OFFSET UNITYSDK_OFFSET(0xCA55AC0)

namespace offsets {
struct MNCOPNHONHO__u_u_c_u_DisplayClass132_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80266u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_callback = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCA55A30u;
    static constexpr ::std::uintptr_t kRva_m_CreateCameraTrigger_b_u_0 = 0xCA55A40u;
    static constexpr ::std::uintptr_t kRva_m_CreateCameraTrigger_b_u_1 = 0xCA55AC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MNCOPNHONHO__u_u_c_u_DisplayClass132_0_TypeDefinitionIndex = 80266u;
#pragma pack(push, 1)
class MNCOPNHONHO__u_u_c_u_DisplayClass132_0 : public ::Il2CppObject {
public:
    ::std::uint8_t callback[0x20]; // 0x10 (opaque: HPKDNHLINPC)
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCA55A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNCOPNHONHO_U_U_C_U_DISPLAYCLASS132_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNCOPNHONHO_U_U_C_U_DISPLAYCLASS132_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CreateCameraTrigger_b_u_0 = ::System::Void (*)(void*, ::INMMPMDELKE*, const ::MethodInfo*);
    struct Hook_m_CreateCameraTrigger_b_u_0 { static constexpr ::std::uintptr_t rva = 0xCA55A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CreateCameraTrigger>b__0"; using Fn = Fn_m_CreateCameraTrigger_b_u_0; };
    ::System::Void m_CreateCameraTrigger_b_u_0(::INMMPMDELKE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNCOPNHONHO_U_U_C_U_DISPLAYCLASS132_0_CREATECAMERATRIGGER_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::INMMPMDELKE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNCOPNHONHO_U_U_C_U_DISPLAYCLASS132_0_CREATECAMERATRIGGER_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CreateCameraTrigger_b_u_1 = ::System::Void (*)(void*, ::INMMPMDELKE*, const ::MethodInfo*);
    struct Hook_m_CreateCameraTrigger_b_u_1 { static constexpr ::std::uintptr_t rva = 0xCA55AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CreateCameraTrigger>b__1"; using Fn = Fn_m_CreateCameraTrigger_b_u_1; };
    ::System::Void m_CreateCameraTrigger_b_u_1(::INMMPMDELKE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNCOPNHONHO_U_U_C_U_DISPLAYCLASS132_0_CREATECAMERATRIGGER_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::INMMPMDELKE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNCOPNHONHO_U_U_C_U_DISPLAYCLASS132_0_CREATECAMERATRIGGER_B_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MNCOPNHONHO__u_u_c_u_DisplayClass132_0) == 0x30, "MNCOPNHONHO__u_u_c_u_DisplayClass132_0 size mismatch");
static_assert(offsetof(MNCOPNHONHO__u_u_c_u_DisplayClass132_0, callback) == 0x10, "MNCOPNHONHO__u_u_c_u_DisplayClass132_0.callback offset mismatch");
UNITYSDK_DIAG_POP
