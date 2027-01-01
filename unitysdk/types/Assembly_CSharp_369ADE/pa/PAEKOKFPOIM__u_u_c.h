#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PAEKOKFPOIM_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xD0D5050)
#define PAEKOKFPOIM_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xD0D5090)
#define PAEKOKFPOIM_U_U_C_ENTERCRAFT_B_7_0_OFFSET UNITYSDK_OFFSET(0xD0D50A0)
#define PAEKOKFPOIM_U_U_C_ENTERCRAFT_B_7_1_OFFSET UNITYSDK_OFFSET(0xD0D50C0)

namespace offsets {
struct PAEKOKFPOIM__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84380u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_7_0 = 0x76FD0u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x76FD8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_7_1 = 0x76FE0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD0D5050u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD0D5090u;
    static constexpr ::std::uintptr_t kRva_m_EnterCraft_b_u_7_0 = 0xD0D50A0u;
    static constexpr ::std::uintptr_t kRva_m_EnterCraft_b_u_7_1 = 0xD0D50C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PAEKOKFPOIM__u_u_c_TypeDefinitionIndex = 84380u;
#pragma pack(push, 1)
class PAEKOKFPOIM__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_7_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(PAEKOKFPOIM__u_u_c_TypeDefinitionIndex, 0x76FD0u));
    }
    [[nodiscard]] static ::PAEKOKFPOIM__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::PAEKOKFPOIM__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(PAEKOKFPOIM__u_u_c_TypeDefinitionIndex, 0x76FD8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_7_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(PAEKOKFPOIM__u_u_c_TypeDefinitionIndex, 0x76FE0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD0D5050u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAEKOKFPOIM_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAEKOKFPOIM_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD0D5090u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAEKOKFPOIM_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAEKOKFPOIM_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_EnterCraft_b_u_7_0 = ::System::Boolean (*)(void*, ::PHCMIJEDENP*, const ::MethodInfo*);
    struct Hook_m_EnterCraft_b_u_7_0 { static constexpr ::std::uintptr_t rva = 0xD0D50A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<EnterCraft>b__7_0"; using Fn = Fn_m_EnterCraft_b_u_7_0; };
    ::System::Boolean m_EnterCraft_b_u_7_0(::PHCMIJEDENP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAEKOKFPOIM_U_U_C_ENTERCRAFT_B_7_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::PHCMIJEDENP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAEKOKFPOIM_U_U_C_ENTERCRAFT_B_7_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_EnterCraft_b_u_7_1 = ::KNHCNPDALBB* (*)(void*, ::PHCMIJEDENP*, const ::MethodInfo*);
    struct Hook_m_EnterCraft_b_u_7_1 { static constexpr ::std::uintptr_t rva = 0xD0D50C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<EnterCraft>b__7_1"; using Fn = Fn_m_EnterCraft_b_u_7_1; };
    ::KNHCNPDALBB* m_EnterCraft_b_u_7_1(::PHCMIJEDENP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAEKOKFPOIM_U_U_C_ENTERCRAFT_B_7_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KNHCNPDALBB* (*)(void*, ::PHCMIJEDENP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAEKOKFPOIM_U_U_C_ENTERCRAFT_B_7_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PAEKOKFPOIM__u_u_c) == 0x10, "PAEKOKFPOIM__u_u_c size mismatch");
UNITYSDK_DIAG_POP
