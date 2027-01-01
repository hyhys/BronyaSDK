#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NPPNOGNDFMJ_U_U_C_U_DISPLAYCLASS85_0_CTOR_OFFSET UNITYSDK_OFFSET(0xCDCF110)
#define NPPNOGNDFMJ_U_U_C_U_DISPLAYCLASS85_0_APPLYEFFECTS_B_0_OFFSET UNITYSDK_OFFSET(0xCDD3A40)
#define NPPNOGNDFMJ_U_U_C_U_DISPLAYCLASS85_0_APPLYEFFECTS_B_2_OFFSET UNITYSDK_OFFSET(0xCDD3C30)
#define NPPNOGNDFMJ_U_U_C_U_DISPLAYCLASS85_0_APPLYEFFECTS_B_1_OFFSET UNITYSDK_OFFSET(0xCDD3D30)

namespace offsets {
struct NPPNOGNDFMJ__u_u_c_u_DisplayClass85_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63040u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_exitRegistration = 0x10u;
    static constexpr ::std::size_t kField_lease = 0x18u;
    static constexpr ::std::size_t kField_session = 0x20u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x28u;
    static constexpr ::std::size_t kField_u_u_9_u_2 = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCDCF110u;
    static constexpr ::std::uintptr_t kRva_u_u_ApplyEffects_b_u_0 = 0xCDD3A40u;
    static constexpr ::std::uintptr_t kRva_u_u_ApplyEffects_b_u_2 = 0xCDD3C30u;
    static constexpr ::std::uintptr_t kRva_u_u_ApplyEffects_b_u_1 = 0xCDD3D30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NPPNOGNDFMJ__u_u_c_u_DisplayClass85_0_TypeDefinitionIndex = 63040u;
#pragma pack(push, 1)
class NPPNOGNDFMJ__u_u_c_u_DisplayClass85_0 : public ::Il2CppObject {
public:
    ::System::IDisposable* exitRegistration; // 0x10
    ::System::IDisposable* lease; // 0x18
    ::KPMAOLIGPAP* session; // 0x20
    ::NPPNOGNDFMJ* u_u_4_u_this; // 0x28
    ::Il2CppObject* u_u_9_u_2; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCDCF110u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPPNOGNDFMJ_U_U_C_U_DISPLAYCLASS85_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPPNOGNDFMJ_U_U_C_U_DISPLAYCLASS85_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ApplyEffects_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_ApplyEffects_b_u_0 { static constexpr ::std::uintptr_t rva = 0xCDD3A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ApplyEffects>b__0"; using Fn = Fn_u_u_ApplyEffects_b_u_0; };
    ::System::Void u_u_ApplyEffects_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPPNOGNDFMJ_U_U_C_U_DISPLAYCLASS85_0_APPLYEFFECTS_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPPNOGNDFMJ_U_U_C_U_DISPLAYCLASS85_0_APPLYEFFECTS_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ApplyEffects_b_u_2 = ::System::Void (*)(void*, ::RPG::Client::LittleGameSandboxCompletionResult, const ::MethodInfo*);
    struct Hook_u_u_ApplyEffects_b_u_2 { static constexpr ::std::uintptr_t rva = 0xCDD3C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ApplyEffects>b__2"; using Fn = Fn_u_u_ApplyEffects_b_u_2; };
    ::System::Void u_u_ApplyEffects_b_u_2(::RPG::Client::LittleGameSandboxCompletionResult a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPPNOGNDFMJ_U_U_C_U_DISPLAYCLASS85_0_APPLYEFFECTS_B_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGameSandboxCompletionResult, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPPNOGNDFMJ_U_U_C_U_DISPLAYCLASS85_0_APPLYEFFECTS_B_2_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_ApplyEffects_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_ApplyEffects_b_u_1 { static constexpr ::std::uintptr_t rva = 0xCDD3D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ApplyEffects>b__1"; using Fn = Fn_u_u_ApplyEffects_b_u_1; };
    ::System::Void u_u_ApplyEffects_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPPNOGNDFMJ_U_U_C_U_DISPLAYCLASS85_0_APPLYEFFECTS_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPPNOGNDFMJ_U_U_C_U_DISPLAYCLASS85_0_APPLYEFFECTS_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NPPNOGNDFMJ__u_u_c_u_DisplayClass85_0) == 0x38, "NPPNOGNDFMJ__u_u_c_u_DisplayClass85_0 size mismatch");
static_assert(offsetof(NPPNOGNDFMJ__u_u_c_u_DisplayClass85_0, exitRegistration) == 0x10, "NPPNOGNDFMJ__u_u_c_u_DisplayClass85_0.exitRegistration offset mismatch");
static_assert(offsetof(NPPNOGNDFMJ__u_u_c_u_DisplayClass85_0, lease) == 0x18, "NPPNOGNDFMJ__u_u_c_u_DisplayClass85_0.lease offset mismatch");
static_assert(offsetof(NPPNOGNDFMJ__u_u_c_u_DisplayClass85_0, session) == 0x20, "NPPNOGNDFMJ__u_u_c_u_DisplayClass85_0.session offset mismatch");
static_assert(offsetof(NPPNOGNDFMJ__u_u_c_u_DisplayClass85_0, u_u_4_u_this) == 0x28, "NPPNOGNDFMJ__u_u_c_u_DisplayClass85_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(NPPNOGNDFMJ__u_u_c_u_DisplayClass85_0, u_u_9_u_2) == 0x30, "NPPNOGNDFMJ__u_u_c_u_DisplayClass85_0.u_u_9_u_2 offset mismatch");
UNITYSDK_DIAG_POP
