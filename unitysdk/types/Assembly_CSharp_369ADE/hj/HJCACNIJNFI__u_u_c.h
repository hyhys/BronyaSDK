#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HJCACNIJNFI_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x177CF1F0)
#define HJCACNIJNFI_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x177CF230)
#define HJCACNIJNFI_U_U_C_TRYEMITPLUSPEDESTRIAN_B_6_0_OFFSET UNITYSDK_OFFSET(0x177CF240)

namespace offsets {
struct HJCACNIJNFI__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72478u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x78440u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_6_0 = 0x78448u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x177CF1F0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x177CF230u;
    static constexpr ::std::uintptr_t kRva_m_TryEmitPlusPedestrian_b_u_6_0 = 0x177CF240u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HJCACNIJNFI__u_u_c_TypeDefinitionIndex = 72478u;
#pragma pack(push, 1)
class HJCACNIJNFI__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::HJCACNIJNFI__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::HJCACNIJNFI__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(HJCACNIJNFI__u_u_c_TypeDefinitionIndex, 0x78440u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_6_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HJCACNIJNFI__u_u_c_TypeDefinitionIndex, 0x78448u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x177CF1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJCACNIJNFI_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJCACNIJNFI_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x177CF230u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJCACNIJNFI_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJCACNIJNFI_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryEmitPlusPedestrian_b_u_6_0 = ::System::Void (*)(void*, ::LAJCPEFEOPN*, const ::MethodInfo*);
    struct Hook_m_TryEmitPlusPedestrian_b_u_6_0 { static constexpr ::std::uintptr_t rva = 0x177CF240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<TryEmitPlusPedestrian>b__6_0"; using Fn = Fn_m_TryEmitPlusPedestrian_b_u_6_0; };
    ::System::Void m_TryEmitPlusPedestrian_b_u_6_0(::LAJCPEFEOPN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJCACNIJNFI_U_U_C_TRYEMITPLUSPEDESTRIAN_B_6_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LAJCPEFEOPN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJCACNIJNFI_U_U_C_TRYEMITPLUSPEDESTRIAN_B_6_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HJCACNIJNFI__u_u_c) == 0x10, "HJCACNIJNFI__u_u_c size mismatch");
UNITYSDK_DIAG_POP
