#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DCBGEFJPNEB_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20DF7C50)
#define DCBGEFJPNEB_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x20DF7C90)
#define DCBGEFJPNEB_U_U_C_ONSTOPREQUESTEDIMPLEMENT_B_5_0_OFFSET UNITYSDK_OFFSET(0x20DF7CA0)
#define DCBGEFJPNEB_U_U_C_ONPAUSEIMPLEMENT_B_7_0_OFFSET UNITYSDK_OFFSET(0x20DF7DC0)
#define DCBGEFJPNEB_U_U_C_ONRESUMEIMPLEMENT_B_8_0_OFFSET UNITYSDK_OFFSET(0x20DF7EE0)

namespace offsets {
struct DCBGEFJPNEB__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46063u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x3A600u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_5_0 = 0x3A608u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_7_0 = 0x3A610u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_8_0 = 0x3A618u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20DF7C50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20DF7C90u;
    static constexpr ::std::uintptr_t kRva_u_u_OnStopRequestedImplement_b_u_5_0 = 0x20DF7CA0u;
    static constexpr ::std::uintptr_t kRva_u_u_OnPauseImplement_b_u_7_0 = 0x20DF7DC0u;
    static constexpr ::std::uintptr_t kRva_u_u_OnResumeImplement_b_u_8_0 = 0x20DF7EE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DCBGEFJPNEB__u_u_c_TypeDefinitionIndex = 46063u;
#pragma pack(push, 1)
class DCBGEFJPNEB__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::DCBGEFJPNEB__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::DCBGEFJPNEB__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(DCBGEFJPNEB__u_u_c_TypeDefinitionIndex, 0x3A600u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_5_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DCBGEFJPNEB__u_u_c_TypeDefinitionIndex, 0x3A608u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_7_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DCBGEFJPNEB__u_u_c_TypeDefinitionIndex, 0x3A610u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_8_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DCBGEFJPNEB__u_u_c_TypeDefinitionIndex, 0x3A618u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20DF7C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCBGEFJPNEB_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCBGEFJPNEB_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20DF7C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCBGEFJPNEB_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCBGEFJPNEB_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_OnStopRequestedImplement_b_u_5_0 = ::System::Void (*)(void*, ::DEIPGFGBEMG*, const ::MethodInfo*);
    struct Hook_u_u_OnStopRequestedImplement_b_u_5_0 { static constexpr ::std::uintptr_t rva = 0x20DF7CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnStopRequestedImplement>b__5_0"; using Fn = Fn_u_u_OnStopRequestedImplement_b_u_5_0; };
    ::System::Void u_u_OnStopRequestedImplement_b_u_5_0(::DEIPGFGBEMG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCBGEFJPNEB_U_U_C_ONSTOPREQUESTEDIMPLEMENT_B_5_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DEIPGFGBEMG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCBGEFJPNEB_U_U_C_ONSTOPREQUESTEDIMPLEMENT_B_5_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_OnPauseImplement_b_u_7_0 = ::System::Void (*)(void*, ::MMPNGLIMIHL*, const ::MethodInfo*);
    struct Hook_u_u_OnPauseImplement_b_u_7_0 { static constexpr ::std::uintptr_t rva = 0x20DF7DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnPauseImplement>b__7_0"; using Fn = Fn_u_u_OnPauseImplement_b_u_7_0; };
    ::System::Void u_u_OnPauseImplement_b_u_7_0(::MMPNGLIMIHL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCBGEFJPNEB_U_U_C_ONPAUSEIMPLEMENT_B_7_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MMPNGLIMIHL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCBGEFJPNEB_U_U_C_ONPAUSEIMPLEMENT_B_7_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_OnResumeImplement_b_u_8_0 = ::System::Void (*)(void*, ::MMPNGLIMIHL*, const ::MethodInfo*);
    struct Hook_u_u_OnResumeImplement_b_u_8_0 { static constexpr ::std::uintptr_t rva = 0x20DF7EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnResumeImplement>b__8_0"; using Fn = Fn_u_u_OnResumeImplement_b_u_8_0; };
    ::System::Void u_u_OnResumeImplement_b_u_8_0(::MMPNGLIMIHL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCBGEFJPNEB_U_U_C_ONRESUMEIMPLEMENT_B_8_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MMPNGLIMIHL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCBGEFJPNEB_U_U_C_ONRESUMEIMPLEMENT_B_8_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DCBGEFJPNEB__u_u_c) == 0x10, "DCBGEFJPNEB__u_u_c size mismatch");
UNITYSDK_DIAG_POP
