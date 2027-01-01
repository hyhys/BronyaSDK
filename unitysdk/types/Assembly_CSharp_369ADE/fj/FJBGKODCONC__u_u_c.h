#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FJBGKODCONC_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x17210590)
#define FJBGKODCONC_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x172105D0)
#define FJBGKODCONC_U_U_C_DEPLOYCRYSTALTRIGGERS_B_10_0_OFFSET UNITYSDK_OFFSET(0x172105E0)
#define FJBGKODCONC_U_U_C_DEPLOYCRYSTALTRIGGERS_B_10_1_OFFSET UNITYSDK_OFFSET(0x17210610)
#define FJBGKODCONC_U_U_C_DEPLOYCRYSTALTRIGGERS_B_10_2_OFFSET UNITYSDK_OFFSET(0x17210640)
#define FJBGKODCONC_U_U_C_DEPLOYCRYSTALTRIGGERS_B_10_3_OFFSET UNITYSDK_OFFSET(0x17210670)

namespace offsets {
struct FJBGKODCONC__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80657u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_10_1 = 0x35FA0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_10_2 = 0x35FA8u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x35FB0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_10_3 = 0x35FB8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_10_0 = 0x35FC0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x17210590u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x172105D0u;
    static constexpr ::std::uintptr_t kRva_u_u_DeployCrystalTriggers_b_u_10_0 = 0x172105E0u;
    static constexpr ::std::uintptr_t kRva_u_u_DeployCrystalTriggers_b_u_10_1 = 0x17210610u;
    static constexpr ::std::uintptr_t kRva_u_u_DeployCrystalTriggers_b_u_10_2 = 0x17210640u;
    static constexpr ::std::uintptr_t kRva_u_u_DeployCrystalTriggers_b_u_10_3 = 0x17210670u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FJBGKODCONC__u_u_c_TypeDefinitionIndex = 80657u;
#pragma pack(push, 1)
class FJBGKODCONC__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_10_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FJBGKODCONC__u_u_c_TypeDefinitionIndex, 0x35FA0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_10_2() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FJBGKODCONC__u_u_c_TypeDefinitionIndex, 0x35FA8u));
    }
    [[nodiscard]] static ::FJBGKODCONC__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::FJBGKODCONC__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(FJBGKODCONC__u_u_c_TypeDefinitionIndex, 0x35FB0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_10_3() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FJBGKODCONC__u_u_c_TypeDefinitionIndex, 0x35FB8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_10_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FJBGKODCONC__u_u_c_TypeDefinitionIndex, 0x35FC0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x17210590u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJBGKODCONC_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJBGKODCONC_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x172105D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJBGKODCONC_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJBGKODCONC_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_DeployCrystalTriggers_b_u_10_0 = ::System::Void (*)(void*, ::FJBGKODCONC*, ::HIOEAKHGILF*, ::UnityEngine::Collider*, const ::MethodInfo*);
    struct Hook_u_u_DeployCrystalTriggers_b_u_10_0 { static constexpr ::std::uintptr_t rva = 0x172105E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_DeployCrystalTriggers>b__10_0"; using Fn = Fn_u_u_DeployCrystalTriggers_b_u_10_0; };
    ::System::Void u_u_DeployCrystalTriggers_b_u_10_0(::FJBGKODCONC* a1, ::HIOEAKHGILF* a2, ::UnityEngine::Collider* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJBGKODCONC_U_U_C_DEPLOYCRYSTALTRIGGERS_B_10_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FJBGKODCONC*, ::HIOEAKHGILF*, ::UnityEngine::Collider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJBGKODCONC_U_U_C_DEPLOYCRYSTALTRIGGERS_B_10_0_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_u_u_DeployCrystalTriggers_b_u_10_1 = ::System::Void (*)(void*, ::FJBGKODCONC*, ::HIOEAKHGILF*, ::UnityEngine::Collider*, const ::MethodInfo*);
    struct Hook_u_u_DeployCrystalTriggers_b_u_10_1 { static constexpr ::std::uintptr_t rva = 0x17210610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_DeployCrystalTriggers>b__10_1"; using Fn = Fn_u_u_DeployCrystalTriggers_b_u_10_1; };
    ::System::Void u_u_DeployCrystalTriggers_b_u_10_1(::FJBGKODCONC* a1, ::HIOEAKHGILF* a2, ::UnityEngine::Collider* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJBGKODCONC_U_U_C_DEPLOYCRYSTALTRIGGERS_B_10_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FJBGKODCONC*, ::HIOEAKHGILF*, ::UnityEngine::Collider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJBGKODCONC_U_U_C_DEPLOYCRYSTALTRIGGERS_B_10_1_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_u_u_DeployCrystalTriggers_b_u_10_2 = ::System::Void (*)(void*, ::FJBGKODCONC*, ::HIOEAKHGILF*, ::UnityEngine::Collider*, const ::MethodInfo*);
    struct Hook_u_u_DeployCrystalTriggers_b_u_10_2 { static constexpr ::std::uintptr_t rva = 0x17210640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_DeployCrystalTriggers>b__10_2"; using Fn = Fn_u_u_DeployCrystalTriggers_b_u_10_2; };
    ::System::Void u_u_DeployCrystalTriggers_b_u_10_2(::FJBGKODCONC* a1, ::HIOEAKHGILF* a2, ::UnityEngine::Collider* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJBGKODCONC_U_U_C_DEPLOYCRYSTALTRIGGERS_B_10_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FJBGKODCONC*, ::HIOEAKHGILF*, ::UnityEngine::Collider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJBGKODCONC_U_U_C_DEPLOYCRYSTALTRIGGERS_B_10_2_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_u_u_DeployCrystalTriggers_b_u_10_3 = ::System::Void (*)(void*, ::FJBGKODCONC*, ::HIOEAKHGILF*, ::UnityEngine::Collider*, const ::MethodInfo*);
    struct Hook_u_u_DeployCrystalTriggers_b_u_10_3 { static constexpr ::std::uintptr_t rva = 0x17210670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_DeployCrystalTriggers>b__10_3"; using Fn = Fn_u_u_DeployCrystalTriggers_b_u_10_3; };
    ::System::Void u_u_DeployCrystalTriggers_b_u_10_3(::FJBGKODCONC* a1, ::HIOEAKHGILF* a2, ::UnityEngine::Collider* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJBGKODCONC_U_U_C_DEPLOYCRYSTALTRIGGERS_B_10_3_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FJBGKODCONC*, ::HIOEAKHGILF*, ::UnityEngine::Collider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJBGKODCONC_U_U_C_DEPLOYCRYSTALTRIGGERS_B_10_3_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FJBGKODCONC__u_u_c) == 0x10, "FJBGKODCONC__u_u_c size mismatch");
UNITYSDK_DIAG_POP
