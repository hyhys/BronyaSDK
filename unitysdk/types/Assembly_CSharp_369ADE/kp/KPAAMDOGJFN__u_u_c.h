#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KPAAMDOGJFN_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xC5109B0)
#define KPAAMDOGJFN_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xC5109F0)
#define KPAAMDOGJFN_U_U_C_INITONESIDEPASSPROP_B_5_0_OFFSET UNITYSDK_OFFSET(0xC510A00)
#define KPAAMDOGJFN_U_U_C_INITONESIDEPASSPROP_B_5_1_OFFSET UNITYSDK_OFFSET(0xC510A30)

namespace offsets {
struct KPAAMDOGJFN__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80713u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_5_0 = 0x4B200u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_5_1 = 0x4B208u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x4B210u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC5109B0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC5109F0u;
    static constexpr ::std::uintptr_t kRva_u_u_InitOneSidePassProp_b_u_5_0 = 0xC510A00u;
    static constexpr ::std::uintptr_t kRva_u_u_InitOneSidePassProp_b_u_5_1 = 0xC510A30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KPAAMDOGJFN__u_u_c_TypeDefinitionIndex = 80713u;
#pragma pack(push, 1)
class KPAAMDOGJFN__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_5_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(KPAAMDOGJFN__u_u_c_TypeDefinitionIndex, 0x4B200u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_5_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(KPAAMDOGJFN__u_u_c_TypeDefinitionIndex, 0x4B208u));
    }
    [[nodiscard]] static ::KPAAMDOGJFN__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::KPAAMDOGJFN__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(KPAAMDOGJFN__u_u_c_TypeDefinitionIndex, 0x4B210u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC5109B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPAAMDOGJFN_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPAAMDOGJFN_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC5109F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPAAMDOGJFN_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPAAMDOGJFN_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_InitOneSidePassProp_b_u_5_0 = ::System::Void (*)(void*, ::KPAAMDOGJFN*, ::HIOEAKHGILF*, ::UnityEngine::Collider*, const ::MethodInfo*);
    struct Hook_u_u_InitOneSidePassProp_b_u_5_0 { static constexpr ::std::uintptr_t rva = 0xC510A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_InitOneSidePassProp>b__5_0"; using Fn = Fn_u_u_InitOneSidePassProp_b_u_5_0; };
    ::System::Void u_u_InitOneSidePassProp_b_u_5_0(::KPAAMDOGJFN* a1, ::HIOEAKHGILF* a2, ::UnityEngine::Collider* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPAAMDOGJFN_U_U_C_INITONESIDEPASSPROP_B_5_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KPAAMDOGJFN*, ::HIOEAKHGILF*, ::UnityEngine::Collider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPAAMDOGJFN_U_U_C_INITONESIDEPASSPROP_B_5_0_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_u_u_InitOneSidePassProp_b_u_5_1 = ::System::Void (*)(void*, ::KPAAMDOGJFN*, ::HIOEAKHGILF*, ::UnityEngine::Collider*, const ::MethodInfo*);
    struct Hook_u_u_InitOneSidePassProp_b_u_5_1 { static constexpr ::std::uintptr_t rva = 0xC510A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_InitOneSidePassProp>b__5_1"; using Fn = Fn_u_u_InitOneSidePassProp_b_u_5_1; };
    ::System::Void u_u_InitOneSidePassProp_b_u_5_1(::KPAAMDOGJFN* a1, ::HIOEAKHGILF* a2, ::UnityEngine::Collider* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPAAMDOGJFN_U_U_C_INITONESIDEPASSPROP_B_5_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KPAAMDOGJFN*, ::HIOEAKHGILF*, ::UnityEngine::Collider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPAAMDOGJFN_U_U_C_INITONESIDEPASSPROP_B_5_1_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KPAAMDOGJFN__u_u_c) == 0x10, "KPAAMDOGJFN__u_u_c size mismatch");
UNITYSDK_DIAG_POP
