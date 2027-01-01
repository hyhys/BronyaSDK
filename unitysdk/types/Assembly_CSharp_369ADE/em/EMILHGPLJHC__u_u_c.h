#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EMILHGPLJHC_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x16F54E00)
#define EMILHGPLJHC_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x16F54E40)
#define EMILHGPLJHC_U_U_C_ADDPROGRESSLOG_B_90_5_OFFSET UNITYSDK_OFFSET(0x16F54E50)
#define EMILHGPLJHC_U_U_C_ADDPROGRESSLOG_B_90_6_OFFSET UNITYSDK_OFFSET(0x16F54E90)

namespace offsets {
struct EMILHGPLJHC__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61966u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_90_6 = 0x3030u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_90_5 = 0x3038u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x3040u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x16F54E00u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16F54E40u;
    static constexpr ::std::uintptr_t kRva_m_AddProgressLog_b_u_90_5 = 0x16F54E50u;
    static constexpr ::std::uintptr_t kRva_m_AddProgressLog_b_u_90_6 = 0x16F54E90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EMILHGPLJHC__u_u_c_TypeDefinitionIndex = 61966u;
#pragma pack(push, 1)
class EMILHGPLJHC__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_90_6() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(EMILHGPLJHC__u_u_c_TypeDefinitionIndex, 0x3030u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_90_5() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(EMILHGPLJHC__u_u_c_TypeDefinitionIndex, 0x3038u));
    }
    [[nodiscard]] static ::EMILHGPLJHC__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::EMILHGPLJHC__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(EMILHGPLJHC__u_u_c_TypeDefinitionIndex, 0x3040u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x16F54E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMILHGPLJHC_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMILHGPLJHC_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16F54E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMILHGPLJHC_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMILHGPLJHC_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AddProgressLog_b_u_90_5 = ::System::Void (*)(void*, ::HGCEOEHGPPE*, ::KGPCBBIOGLB*, const ::MethodInfo*);
    struct Hook_m_AddProgressLog_b_u_90_5 { static constexpr ::std::uintptr_t rva = 0x16F54E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<AddProgressLog>b__90_5"; using Fn = Fn_m_AddProgressLog_b_u_90_5; };
    ::System::Void m_AddProgressLog_b_u_90_5(::HGCEOEHGPPE* a1, ::KGPCBBIOGLB* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMILHGPLJHC_U_U_C_ADDPROGRESSLOG_B_90_5_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGCEOEHGPPE*, ::KGPCBBIOGLB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMILHGPLJHC_U_U_C_ADDPROGRESSLOG_B_90_5_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_AddProgressLog_b_u_90_6 = ::System::Void (*)(void*, ::HIAMBDKHMIJ*, const ::MethodInfo*);
    struct Hook_m_AddProgressLog_b_u_90_6 { static constexpr ::std::uintptr_t rva = 0x16F54E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<AddProgressLog>b__90_6"; using Fn = Fn_m_AddProgressLog_b_u_90_6; };
    ::System::Void m_AddProgressLog_b_u_90_6(::HIAMBDKHMIJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMILHGPLJHC_U_U_C_ADDPROGRESSLOG_B_90_6_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIAMBDKHMIJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMILHGPLJHC_U_U_C_ADDPROGRESSLOG_B_90_6_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EMILHGPLJHC__u_u_c) == 0x10, "EMILHGPLJHC__u_u_c size mismatch");
UNITYSDK_DIAG_POP
