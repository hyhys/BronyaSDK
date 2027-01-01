#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NFFPKHMKOBJ_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xCC0EC50)
#define NFFPKHMKOBJ_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xCC0EC80)
#define NFFPKHMKOBJ_U_U_C_CREATESTAGE_B_19_0_OFFSET UNITYSDK_OFFSET(0xCC0EC90)
#define NFFPKHMKOBJ_U_U_C_CONFIGURESURFACE_B_30_0_OFFSET UNITYSDK_OFFSET(0xCC0ECF0)
#define NFFPKHMKOBJ_U_U_C_CONFIGURECURVE_B_31_0_OFFSET UNITYSDK_OFFSET(0xCC0ED60)
#define NFFPKHMKOBJ_U_U_C_RESOLVESURFACEBAKEDINFO_B_48_0_OFFSET UNITYSDK_OFFSET(0xCC0EFD0)
#define NFFPKHMKOBJ_U_U_C_DEPLOYEXITTRIGGER_B_53_0_OFFSET UNITYSDK_OFFSET(0xCC0F040)
#define NFFPKHMKOBJ_U_U_C_DEPLOYTRAMPOLINE_B_55_0_OFFSET UNITYSDK_OFFSET(0xCC0F060)
#define NFFPKHMKOBJ_U_U_C_DEPLOYTRAMPOLINE_B_55_1_OFFSET UNITYSDK_OFFSET(0xCC0F090)
#define NFFPKHMKOBJ_U_U_C_DEPLOYGRAVITYBOARD_B_76_0_OFFSET UNITYSDK_OFFSET(0xCC0F0C0)
#define NFFPKHMKOBJ_U_U_C_DEPLOYGRAVITYBOARD_B_76_1_OFFSET UNITYSDK_OFFSET(0xCC0F0E0)

namespace offsets {
struct NFFPKHMKOBJ__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80468u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_53_0 = 0x2CD80u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_76_0 = 0x2CD88u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_48_0 = 0x2CD90u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_76_1 = 0x2CD98u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_55_0 = 0x2CDA0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_31_0 = 0x2CDA8u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x2CDB0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_19_0 = 0x2CDB8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_55_1 = 0x2CDC0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_30_0 = 0x2CDC8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xCC0EC50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCC0EC80u;
    static constexpr ::std::uintptr_t kRva_u_u_CreateStage_b_u_19_0 = 0xCC0EC90u;
    static constexpr ::std::uintptr_t kRva_u_u_ConfigureSurface_b_u_30_0 = 0xCC0ECF0u;
    static constexpr ::std::uintptr_t kRva_u_u_ConfigureCurve_b_u_31_0 = 0xCC0ED60u;
    static constexpr ::std::uintptr_t kRva_u_u_ResolveSurfaceBakedInfo_b_u_48_0 = 0xCC0EFD0u;
    static constexpr ::std::uintptr_t kRva_u_u_DeployExitTrigger_b_u_53_0 = 0xCC0F040u;
    static constexpr ::std::uintptr_t kRva_u_u_DeployTrampoline_b_u_55_0 = 0xCC0F060u;
    static constexpr ::std::uintptr_t kRva_u_u_DeployTrampoline_b_u_55_1 = 0xCC0F090u;
    static constexpr ::std::uintptr_t kRva_u_u_DeployGravityBoard_b_u_76_0 = 0xCC0F0C0u;
    static constexpr ::std::uintptr_t kRva_u_u_DeployGravityBoard_b_u_76_1 = 0xCC0F0E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NFFPKHMKOBJ__u_u_c_TypeDefinitionIndex = 80468u;
#pragma pack(push, 1)
class NFFPKHMKOBJ__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_53_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(NFFPKHMKOBJ__u_u_c_TypeDefinitionIndex, 0x2CD80u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_76_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(NFFPKHMKOBJ__u_u_c_TypeDefinitionIndex, 0x2CD88u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_48_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(NFFPKHMKOBJ__u_u_c_TypeDefinitionIndex, 0x2CD90u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_76_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(NFFPKHMKOBJ__u_u_c_TypeDefinitionIndex, 0x2CD98u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_55_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(NFFPKHMKOBJ__u_u_c_TypeDefinitionIndex, 0x2CDA0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_31_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(NFFPKHMKOBJ__u_u_c_TypeDefinitionIndex, 0x2CDA8u));
    }
    [[nodiscard]] static ::NFFPKHMKOBJ__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::NFFPKHMKOBJ__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(NFFPKHMKOBJ__u_u_c_TypeDefinitionIndex, 0x2CDB0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_19_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(NFFPKHMKOBJ__u_u_c_TypeDefinitionIndex, 0x2CDB8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_55_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(NFFPKHMKOBJ__u_u_c_TypeDefinitionIndex, 0x2CDC0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_30_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(NFFPKHMKOBJ__u_u_c_TypeDefinitionIndex, 0x2CDC8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xCC0EC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFFPKHMKOBJ_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFFPKHMKOBJ_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCC0EC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFFPKHMKOBJ_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFFPKHMKOBJ_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_CreateStage_b_u_19_0 = ::System::Void (*)(void*, ::PEEDLCHFAFL*, ::HIOEAKHGILF*, const ::MethodInfo*);
    struct Hook_u_u_CreateStage_b_u_19_0 { static constexpr ::std::uintptr_t rva = 0xCC0EC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CreateStage>b__19_0"; using Fn = Fn_u_u_CreateStage_b_u_19_0; };
    ::System::Void u_u_CreateStage_b_u_19_0(::PEEDLCHFAFL* a1, ::HIOEAKHGILF* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFFPKHMKOBJ_U_U_C_CREATESTAGE_B_19_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PEEDLCHFAFL*, ::HIOEAKHGILF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFFPKHMKOBJ_U_U_C_CREATESTAGE_B_19_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_u_u_ConfigureSurface_b_u_30_0 = ::System::Void (*)(void*, ::PEEDLCHFAFL*, ::HIOEAKHGILF*, const ::MethodInfo*);
    struct Hook_u_u_ConfigureSurface_b_u_30_0 { static constexpr ::std::uintptr_t rva = 0xCC0ECF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ConfigureSurface>b__30_0"; using Fn = Fn_u_u_ConfigureSurface_b_u_30_0; };
    ::System::Void u_u_ConfigureSurface_b_u_30_0(::PEEDLCHFAFL* a1, ::HIOEAKHGILF* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFFPKHMKOBJ_U_U_C_CONFIGURESURFACE_B_30_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PEEDLCHFAFL*, ::HIOEAKHGILF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFFPKHMKOBJ_U_U_C_CONFIGURESURFACE_B_30_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_u_u_ConfigureCurve_b_u_31_0 = ::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*);
    struct Hook_u_u_ConfigureCurve_b_u_31_0 { static constexpr ::std::uintptr_t rva = 0xCC0ED60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ConfigureCurve>b__31_0"; using Fn = Fn_u_u_ConfigureCurve_b_u_31_0; };
    ::System::Void u_u_ConfigureCurve_b_u_31_0(::HIOEAKHGILF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFFPKHMKOBJ_U_U_C_CONFIGURECURVE_B_31_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFFPKHMKOBJ_U_U_C_CONFIGURECURVE_B_31_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_ResolveSurfaceBakedInfo_b_u_48_0 = ::System::Void (*)(void*, ::NFFPKHMKOBJ*, ::HIOEAKHGILF*, const ::MethodInfo*);
    struct Hook_u_u_ResolveSurfaceBakedInfo_b_u_48_0 { static constexpr ::std::uintptr_t rva = 0xCC0EFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ResolveSurfaceBakedInfo>b__48_0"; using Fn = Fn_u_u_ResolveSurfaceBakedInfo_b_u_48_0; };
    ::System::Void u_u_ResolveSurfaceBakedInfo_b_u_48_0(::NFFPKHMKOBJ* a1, ::HIOEAKHGILF* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFFPKHMKOBJ_U_U_C_RESOLVESURFACEBAKEDINFO_B_48_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NFFPKHMKOBJ*, ::HIOEAKHGILF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFFPKHMKOBJ_U_U_C_RESOLVESURFACEBAKEDINFO_B_48_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_u_u_DeployExitTrigger_b_u_53_0 = ::System::Void (*)(void*, ::NFFPKHMKOBJ*, ::HIOEAKHGILF*, const ::MethodInfo*);
    struct Hook_u_u_DeployExitTrigger_b_u_53_0 { static constexpr ::std::uintptr_t rva = 0xCC0F040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_DeployExitTrigger>b__53_0"; using Fn = Fn_u_u_DeployExitTrigger_b_u_53_0; };
    ::System::Void u_u_DeployExitTrigger_b_u_53_0(::NFFPKHMKOBJ* a1, ::HIOEAKHGILF* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFFPKHMKOBJ_U_U_C_DEPLOYEXITTRIGGER_B_53_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NFFPKHMKOBJ*, ::HIOEAKHGILF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFFPKHMKOBJ_U_U_C_DEPLOYEXITTRIGGER_B_53_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_u_u_DeployTrampoline_b_u_55_0 = ::System::Void (*)(void*, ::NFFPKHMKOBJ*, ::HIOEAKHGILF*, ::UnityEngine::Collider*, const ::MethodInfo*);
    struct Hook_u_u_DeployTrampoline_b_u_55_0 { static constexpr ::std::uintptr_t rva = 0xCC0F060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_DeployTrampoline>b__55_0"; using Fn = Fn_u_u_DeployTrampoline_b_u_55_0; };
    ::System::Void u_u_DeployTrampoline_b_u_55_0(::NFFPKHMKOBJ* a1, ::HIOEAKHGILF* a2, ::UnityEngine::Collider* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFFPKHMKOBJ_U_U_C_DEPLOYTRAMPOLINE_B_55_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NFFPKHMKOBJ*, ::HIOEAKHGILF*, ::UnityEngine::Collider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFFPKHMKOBJ_U_U_C_DEPLOYTRAMPOLINE_B_55_0_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_u_u_DeployTrampoline_b_u_55_1 = ::System::Void (*)(void*, ::NFFPKHMKOBJ*, ::HIOEAKHGILF*, ::UnityEngine::Collider*, const ::MethodInfo*);
    struct Hook_u_u_DeployTrampoline_b_u_55_1 { static constexpr ::std::uintptr_t rva = 0xCC0F090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_DeployTrampoline>b__55_1"; using Fn = Fn_u_u_DeployTrampoline_b_u_55_1; };
    ::System::Void u_u_DeployTrampoline_b_u_55_1(::NFFPKHMKOBJ* a1, ::HIOEAKHGILF* a2, ::UnityEngine::Collider* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFFPKHMKOBJ_U_U_C_DEPLOYTRAMPOLINE_B_55_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NFFPKHMKOBJ*, ::HIOEAKHGILF*, ::UnityEngine::Collider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFFPKHMKOBJ_U_U_C_DEPLOYTRAMPOLINE_B_55_1_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_u_u_DeployGravityBoard_b_u_76_0 = ::System::Void (*)(void*, ::NFFPKHMKOBJ*, ::HIOEAKHGILF*, ::UnityEngine::Collider*, const ::MethodInfo*);
    struct Hook_u_u_DeployGravityBoard_b_u_76_0 { static constexpr ::std::uintptr_t rva = 0xCC0F0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_DeployGravityBoard>b__76_0"; using Fn = Fn_u_u_DeployGravityBoard_b_u_76_0; };
    ::System::Void u_u_DeployGravityBoard_b_u_76_0(::NFFPKHMKOBJ* a1, ::HIOEAKHGILF* a2, ::UnityEngine::Collider* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFFPKHMKOBJ_U_U_C_DEPLOYGRAVITYBOARD_B_76_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NFFPKHMKOBJ*, ::HIOEAKHGILF*, ::UnityEngine::Collider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFFPKHMKOBJ_U_U_C_DEPLOYGRAVITYBOARD_B_76_0_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_u_u_DeployGravityBoard_b_u_76_1 = ::System::Void (*)(void*, ::NFFPKHMKOBJ*, ::HIOEAKHGILF*, ::UnityEngine::Collider*, const ::MethodInfo*);
    struct Hook_u_u_DeployGravityBoard_b_u_76_1 { static constexpr ::std::uintptr_t rva = 0xCC0F0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_DeployGravityBoard>b__76_1"; using Fn = Fn_u_u_DeployGravityBoard_b_u_76_1; };
    ::System::Void u_u_DeployGravityBoard_b_u_76_1(::NFFPKHMKOBJ* a1, ::HIOEAKHGILF* a2, ::UnityEngine::Collider* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFFPKHMKOBJ_U_U_C_DEPLOYGRAVITYBOARD_B_76_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NFFPKHMKOBJ*, ::HIOEAKHGILF*, ::UnityEngine::Collider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFFPKHMKOBJ_U_U_C_DEPLOYGRAVITYBOARD_B_76_1_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NFFPKHMKOBJ__u_u_c) == 0x10, "NFFPKHMKOBJ__u_u_c size mismatch");
UNITYSDK_DIAG_POP
