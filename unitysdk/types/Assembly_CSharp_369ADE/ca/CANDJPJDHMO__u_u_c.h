#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CANDJPJDHMO_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xD544180)
#define CANDJPJDHMO_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xD5441B0)
#define CANDJPJDHMO_U_U_C_INITIALIZE_B_3_0_OFFSET UNITYSDK_OFFSET(0xD5441C0)
#define CANDJPJDHMO_U_U_C_DEPLOYGRAVITYSWITCHLINETRIGGER_B_12_0_OFFSET UNITYSDK_OFFSET(0xD5441E0)
#define CANDJPJDHMO_U_U_C_DEPLOYGRAVITYSWITCHLINETRIGGER_B_12_1_OFFSET UNITYSDK_OFFSET(0xD544210)
#define CANDJPJDHMO_U_U_C_DEPLOYGRAVITYSWITCHMODIFYMAXFALLSPEEDTRIGGER_B_13_0_OFFSET UNITYSDK_OFFSET(0xD544240)
#define CANDJPJDHMO_U_U_C_DEPLOYGRAVITYSWITCHMODIFYMAXFALLSPEEDTRIGGER_B_13_1_OFFSET UNITYSDK_OFFSET(0xD544270)
#define CANDJPJDHMO_U_U_C_LISTENLEVELVAR_B_29_0_OFFSET UNITYSDK_OFFSET(0xD5442A0)

namespace offsets {
struct CANDJPJDHMO__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80699u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_13_0 = 0x6DBA0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_12_0 = 0x6DBA8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_29_0 = 0x6DBB0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_13_1 = 0x6DBB8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_3_0 = 0x6DBC0u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x6DBC8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_12_1 = 0x6DBD0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD544180u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD5441B0u;
    static constexpr ::std::uintptr_t kRva_m_Initialize_b_u_3_0 = 0xD5441C0u;
    static constexpr ::std::uintptr_t kRva_u_u_DeployGravitySwitchLineTrigger_b_u_12_0 = 0xD5441E0u;
    static constexpr ::std::uintptr_t kRva_u_u_DeployGravitySwitchLineTrigger_b_u_12_1 = 0xD544210u;
    static constexpr ::std::uintptr_t kRva_u_u_DeployGravitySwitchModifyMaxFallSpeedTrigger_b_u_13_0 = 0xD544240u;
    static constexpr ::std::uintptr_t kRva_u_u_DeployGravitySwitchModifyMaxFallSpeedTrigger_b_u_13_1 = 0xD544270u;
    static constexpr ::std::uintptr_t kRva_u_u_ListenLevelVar_b_u_29_0 = 0xD5442A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CANDJPJDHMO__u_u_c_TypeDefinitionIndex = 80699u;
#pragma pack(push, 1)
class CANDJPJDHMO__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_13_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(CANDJPJDHMO__u_u_c_TypeDefinitionIndex, 0x6DBA0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_12_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(CANDJPJDHMO__u_u_c_TypeDefinitionIndex, 0x6DBA8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_29_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(CANDJPJDHMO__u_u_c_TypeDefinitionIndex, 0x6DBB0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_13_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(CANDJPJDHMO__u_u_c_TypeDefinitionIndex, 0x6DBB8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_3_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(CANDJPJDHMO__u_u_c_TypeDefinitionIndex, 0x6DBC0u));
    }
    [[nodiscard]] static ::CANDJPJDHMO__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::CANDJPJDHMO__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(CANDJPJDHMO__u_u_c_TypeDefinitionIndex, 0x6DBC8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_12_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(CANDJPJDHMO__u_u_c_TypeDefinitionIndex, 0x6DBD0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD544180u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CANDJPJDHMO_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CANDJPJDHMO_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD5441B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CANDJPJDHMO_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CANDJPJDHMO_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Initialize_b_u_3_0 = ::System::Void (*)(void*, ::CANDJPJDHMO*, const ::MethodInfo*);
    struct Hook_m_Initialize_b_u_3_0 { static constexpr ::std::uintptr_t rva = 0xD5441C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Initialize>b__3_0"; using Fn = Fn_m_Initialize_b_u_3_0; };
    ::System::Void m_Initialize_b_u_3_0(::CANDJPJDHMO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CANDJPJDHMO_U_U_C_INITIALIZE_B_3_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CANDJPJDHMO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CANDJPJDHMO_U_U_C_INITIALIZE_B_3_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_DeployGravitySwitchLineTrigger_b_u_12_0 = ::System::Void (*)(void*, ::CANDJPJDHMO*, ::HIOEAKHGILF*, ::UnityEngine::Collider*, const ::MethodInfo*);
    struct Hook_u_u_DeployGravitySwitchLineTrigger_b_u_12_0 { static constexpr ::std::uintptr_t rva = 0xD5441E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_DeployGravitySwitchLineTrigger>b__12_0"; using Fn = Fn_u_u_DeployGravitySwitchLineTrigger_b_u_12_0; };
    ::System::Void u_u_DeployGravitySwitchLineTrigger_b_u_12_0(::CANDJPJDHMO* a1, ::HIOEAKHGILF* a2, ::UnityEngine::Collider* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CANDJPJDHMO_U_U_C_DEPLOYGRAVITYSWITCHLINETRIGGER_B_12_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CANDJPJDHMO*, ::HIOEAKHGILF*, ::UnityEngine::Collider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CANDJPJDHMO_U_U_C_DEPLOYGRAVITYSWITCHLINETRIGGER_B_12_0_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_u_u_DeployGravitySwitchLineTrigger_b_u_12_1 = ::System::Void (*)(void*, ::CANDJPJDHMO*, ::HIOEAKHGILF*, ::UnityEngine::Collider*, const ::MethodInfo*);
    struct Hook_u_u_DeployGravitySwitchLineTrigger_b_u_12_1 { static constexpr ::std::uintptr_t rva = 0xD544210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_DeployGravitySwitchLineTrigger>b__12_1"; using Fn = Fn_u_u_DeployGravitySwitchLineTrigger_b_u_12_1; };
    ::System::Void u_u_DeployGravitySwitchLineTrigger_b_u_12_1(::CANDJPJDHMO* a1, ::HIOEAKHGILF* a2, ::UnityEngine::Collider* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CANDJPJDHMO_U_U_C_DEPLOYGRAVITYSWITCHLINETRIGGER_B_12_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CANDJPJDHMO*, ::HIOEAKHGILF*, ::UnityEngine::Collider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CANDJPJDHMO_U_U_C_DEPLOYGRAVITYSWITCHLINETRIGGER_B_12_1_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_u_u_DeployGravitySwitchModifyMaxFallSpeedTrigger_b_u_13_0 = ::System::Void (*)(void*, ::CANDJPJDHMO*, ::HIOEAKHGILF*, ::UnityEngine::Collider*, const ::MethodInfo*);
    struct Hook_u_u_DeployGravitySwitchModifyMaxFallSpeedTrigger_b_u_13_0 { static constexpr ::std::uintptr_t rva = 0xD544240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_DeployGravitySwitchModifyMaxFallSpeedTrigger>b__13_0"; using Fn = Fn_u_u_DeployGravitySwitchModifyMaxFallSpeedTrigger_b_u_13_0; };
    ::System::Void u_u_DeployGravitySwitchModifyMaxFallSpeedTrigger_b_u_13_0(::CANDJPJDHMO* a1, ::HIOEAKHGILF* a2, ::UnityEngine::Collider* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CANDJPJDHMO_U_U_C_DEPLOYGRAVITYSWITCHMODIFYMAXFALLSPEEDTRIGGER_B_13_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CANDJPJDHMO*, ::HIOEAKHGILF*, ::UnityEngine::Collider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CANDJPJDHMO_U_U_C_DEPLOYGRAVITYSWITCHMODIFYMAXFALLSPEEDTRIGGER_B_13_0_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_u_u_DeployGravitySwitchModifyMaxFallSpeedTrigger_b_u_13_1 = ::System::Void (*)(void*, ::CANDJPJDHMO*, ::HIOEAKHGILF*, ::UnityEngine::Collider*, const ::MethodInfo*);
    struct Hook_u_u_DeployGravitySwitchModifyMaxFallSpeedTrigger_b_u_13_1 { static constexpr ::std::uintptr_t rva = 0xD544270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_DeployGravitySwitchModifyMaxFallSpeedTrigger>b__13_1"; using Fn = Fn_u_u_DeployGravitySwitchModifyMaxFallSpeedTrigger_b_u_13_1; };
    ::System::Void u_u_DeployGravitySwitchModifyMaxFallSpeedTrigger_b_u_13_1(::CANDJPJDHMO* a1, ::HIOEAKHGILF* a2, ::UnityEngine::Collider* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CANDJPJDHMO_U_U_C_DEPLOYGRAVITYSWITCHMODIFYMAXFALLSPEEDTRIGGER_B_13_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CANDJPJDHMO*, ::HIOEAKHGILF*, ::UnityEngine::Collider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CANDJPJDHMO_U_U_C_DEPLOYGRAVITYSWITCHMODIFYMAXFALLSPEEDTRIGGER_B_13_1_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_u_u_ListenLevelVar_b_u_29_0 = ::System::Void (*)(void*, ::CANDJPJDHMO*, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_u_u_ListenLevelVar_b_u_29_0 { static constexpr ::std::uintptr_t rva = 0xD5442A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ListenLevelVar>b__29_0"; using Fn = Fn_u_u_ListenLevelVar_b_u_29_0; };
    ::System::Void u_u_ListenLevelVar_b_u_29_0(::CANDJPJDHMO* a1, ::System::Int32 a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CANDJPJDHMO_U_U_C_LISTENLEVELVAR_B_29_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CANDJPJDHMO*, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CANDJPJDHMO_U_U_C_LISTENLEVELVAR_B_29_0_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CANDJPJDHMO__u_u_c) == 0x10, "CANDJPJDHMO__u_u_c size mismatch");
UNITYSDK_DIAG_POP
