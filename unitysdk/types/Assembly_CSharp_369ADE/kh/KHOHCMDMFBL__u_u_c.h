#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KHOHCMDMFBL_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xC39D280)
#define KHOHCMDMFBL_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xC39D2B0)
#define KHOHCMDMFBL_U_U_C_INITIALIZE_B_4_0_OFFSET UNITYSDK_OFFSET(0xC39D2C0)
#define KHOHCMDMFBL_U_U_C_DEPLOYGRAVITYFIELDRINGTRIGGER_B_13_0_OFFSET UNITYSDK_OFFSET(0xC39D2E0)
#define KHOHCMDMFBL_U_U_C_DEPLOYGRAVITYFIELDRINGTRIGGER_B_13_1_OFFSET UNITYSDK_OFFSET(0xC39D310)
#define KHOHCMDMFBL_U_U_C_LISTENLEVELVAR_B_25_0_OFFSET UNITYSDK_OFFSET(0xC39D340)

namespace offsets {
struct KHOHCMDMFBL__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80696u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_25_0 = 0x336B0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_13_0 = 0x336B8u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x336C0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_4_0 = 0x336C8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_13_1 = 0x336D0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC39D280u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC39D2B0u;
    static constexpr ::std::uintptr_t kRva_m_Initialize_b_u_4_0 = 0xC39D2C0u;
    static constexpr ::std::uintptr_t kRva_u_u_DeployGravityFieldRingTrigger_b_u_13_0 = 0xC39D2E0u;
    static constexpr ::std::uintptr_t kRva_u_u_DeployGravityFieldRingTrigger_b_u_13_1 = 0xC39D310u;
    static constexpr ::std::uintptr_t kRva_u_u_ListenLevelVar_b_u_25_0 = 0xC39D340u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KHOHCMDMFBL__u_u_c_TypeDefinitionIndex = 80696u;
#pragma pack(push, 1)
class KHOHCMDMFBL__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_25_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(KHOHCMDMFBL__u_u_c_TypeDefinitionIndex, 0x336B0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_13_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(KHOHCMDMFBL__u_u_c_TypeDefinitionIndex, 0x336B8u));
    }
    [[nodiscard]] static ::KHOHCMDMFBL__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::KHOHCMDMFBL__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(KHOHCMDMFBL__u_u_c_TypeDefinitionIndex, 0x336C0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_4_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(KHOHCMDMFBL__u_u_c_TypeDefinitionIndex, 0x336C8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_13_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(KHOHCMDMFBL__u_u_c_TypeDefinitionIndex, 0x336D0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC39D280u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHOHCMDMFBL_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHOHCMDMFBL_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC39D2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHOHCMDMFBL_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHOHCMDMFBL_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Initialize_b_u_4_0 = ::System::Void (*)(void*, ::KHOHCMDMFBL*, const ::MethodInfo*);
    struct Hook_m_Initialize_b_u_4_0 { static constexpr ::std::uintptr_t rva = 0xC39D2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Initialize>b__4_0"; using Fn = Fn_m_Initialize_b_u_4_0; };
    ::System::Void m_Initialize_b_u_4_0(::KHOHCMDMFBL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHOHCMDMFBL_U_U_C_INITIALIZE_B_4_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KHOHCMDMFBL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHOHCMDMFBL_U_U_C_INITIALIZE_B_4_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_DeployGravityFieldRingTrigger_b_u_13_0 = ::System::Void (*)(void*, ::KHOHCMDMFBL*, ::HIOEAKHGILF*, ::UnityEngine::Collider*, const ::MethodInfo*);
    struct Hook_u_u_DeployGravityFieldRingTrigger_b_u_13_0 { static constexpr ::std::uintptr_t rva = 0xC39D2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_DeployGravityFieldRingTrigger>b__13_0"; using Fn = Fn_u_u_DeployGravityFieldRingTrigger_b_u_13_0; };
    ::System::Void u_u_DeployGravityFieldRingTrigger_b_u_13_0(::KHOHCMDMFBL* a1, ::HIOEAKHGILF* a2, ::UnityEngine::Collider* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHOHCMDMFBL_U_U_C_DEPLOYGRAVITYFIELDRINGTRIGGER_B_13_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KHOHCMDMFBL*, ::HIOEAKHGILF*, ::UnityEngine::Collider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHOHCMDMFBL_U_U_C_DEPLOYGRAVITYFIELDRINGTRIGGER_B_13_0_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_u_u_DeployGravityFieldRingTrigger_b_u_13_1 = ::System::Void (*)(void*, ::KHOHCMDMFBL*, ::HIOEAKHGILF*, ::UnityEngine::Collider*, const ::MethodInfo*);
    struct Hook_u_u_DeployGravityFieldRingTrigger_b_u_13_1 { static constexpr ::std::uintptr_t rva = 0xC39D310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_DeployGravityFieldRingTrigger>b__13_1"; using Fn = Fn_u_u_DeployGravityFieldRingTrigger_b_u_13_1; };
    ::System::Void u_u_DeployGravityFieldRingTrigger_b_u_13_1(::KHOHCMDMFBL* a1, ::HIOEAKHGILF* a2, ::UnityEngine::Collider* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHOHCMDMFBL_U_U_C_DEPLOYGRAVITYFIELDRINGTRIGGER_B_13_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KHOHCMDMFBL*, ::HIOEAKHGILF*, ::UnityEngine::Collider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHOHCMDMFBL_U_U_C_DEPLOYGRAVITYFIELDRINGTRIGGER_B_13_1_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_u_u_ListenLevelVar_b_u_25_0 = ::System::Void (*)(void*, ::KHOHCMDMFBL*, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_u_u_ListenLevelVar_b_u_25_0 { static constexpr ::std::uintptr_t rva = 0xC39D340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ListenLevelVar>b__25_0"; using Fn = Fn_u_u_ListenLevelVar_b_u_25_0; };
    ::System::Void u_u_ListenLevelVar_b_u_25_0(::KHOHCMDMFBL* a1, ::System::Int32 a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHOHCMDMFBL_U_U_C_LISTENLEVELVAR_B_25_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KHOHCMDMFBL*, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHOHCMDMFBL_U_U_C_LISTENLEVELVAR_B_25_0_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KHOHCMDMFBL__u_u_c) == 0x10, "KHOHCMDMFBL__u_u_c size mismatch");
UNITYSDK_DIAG_POP
