#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NOPELCCFAIG_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xCDA87D0)
#define NOPELCCFAIG_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xCDA8810)
#define NOPELCCFAIG_U_U_C_SHOWRESTARTDOWNLOADERROR_B_0_0_OFFSET UNITYSDK_OFFSET(0xCDA8820)
#define NOPELCCFAIG_U_U_C_SHOWRETRYDOWNLOADERROR_B_1_0_OFFSET UNITYSDK_OFFSET(0xCDA8850)

namespace offsets {
struct NOPELCCFAIG__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76027u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_1_0 = 0x49920u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_0_0 = 0x49928u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x49930u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xCDA87D0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCDA8810u;
    static constexpr ::std::uintptr_t kRva_m_ShowRestartDownloadError_b_u_0_0 = 0xCDA8820u;
    static constexpr ::std::uintptr_t kRva_m_ShowRetryDownloadError_b_u_1_0 = 0xCDA8850u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NOPELCCFAIG__u_u_c_TypeDefinitionIndex = 76027u;
#pragma pack(push, 1)
class NOPELCCFAIG__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Action** StaticGet_u_u_9_u_1_0() noexcept {
        return reinterpret_cast<::System::Action**>(::Il2CppClass::GetStaticFieldFromIndex(NOPELCCFAIG__u_u_c_TypeDefinitionIndex, 0x49920u));
    }
    [[nodiscard]] static ::System::Action** StaticGet_u_u_9_u_0_0() noexcept {
        return reinterpret_cast<::System::Action**>(::Il2CppClass::GetStaticFieldFromIndex(NOPELCCFAIG__u_u_c_TypeDefinitionIndex, 0x49928u));
    }
    [[nodiscard]] static ::NOPELCCFAIG__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::NOPELCCFAIG__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(NOPELCCFAIG__u_u_c_TypeDefinitionIndex, 0x49930u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xCDA87D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOPELCCFAIG_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOPELCCFAIG_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCDA8810u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOPELCCFAIG_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOPELCCFAIG_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowRestartDownloadError_b_u_0_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowRestartDownloadError_b_u_0_0 { static constexpr ::std::uintptr_t rva = 0xCDA8820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowRestartDownloadError>b__0_0"; using Fn = Fn_m_ShowRestartDownloadError_b_u_0_0; };
    ::System::Void m_ShowRestartDownloadError_b_u_0_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOPELCCFAIG_U_U_C_SHOWRESTARTDOWNLOADERROR_B_0_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOPELCCFAIG_U_U_C_SHOWRESTARTDOWNLOADERROR_B_0_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowRetryDownloadError_b_u_1_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowRetryDownloadError_b_u_1_0 { static constexpr ::std::uintptr_t rva = 0xCDA8850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowRetryDownloadError>b__1_0"; using Fn = Fn_m_ShowRetryDownloadError_b_u_1_0; };
    ::System::Void m_ShowRetryDownloadError_b_u_1_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOPELCCFAIG_U_U_C_SHOWRETRYDOWNLOADERROR_B_1_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOPELCCFAIG_U_U_C_SHOWRETRYDOWNLOADERROR_B_1_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NOPELCCFAIG__u_u_c) == 0x10, "NOPELCCFAIG__u_u_c size mismatch");
UNITYSDK_DIAG_POP
