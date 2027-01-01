#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AFPAAGFDMMK_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xDABEA20)
#define AFPAAGFDMMK_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xDABEA50)
#define AFPAAGFDMMK_U_U_C_CREATEINTERACTTRIGGER_B_7_0_OFFSET UNITYSDK_OFFSET(0xDABEA60)
#define AFPAAGFDMMK_U_U_C_CREATEINTERACTTRIGGER_B_7_1_OFFSET UNITYSDK_OFFSET(0xDABEA80)
#define AFPAAGFDMMK_U_U_C_CREATEHINTTRIGGER_B_8_0_OFFSET UNITYSDK_OFFSET(0xDABEAA0)
#define AFPAAGFDMMK_U_U_C_CREATEHINTTRIGGER_B_8_1_OFFSET UNITYSDK_OFFSET(0xDABEAC0)

namespace offsets {
struct AFPAAGFDMMK__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80715u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_7_1 = 0x25E00u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_7_0 = 0x25E08u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_8_0 = 0x25E10u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_8_1 = 0x25E18u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x25E20u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xDABEA20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDABEA50u;
    static constexpr ::std::uintptr_t kRva_u_u_CreateInteractTrigger_b_u_7_0 = 0xDABEA60u;
    static constexpr ::std::uintptr_t kRva_u_u_CreateInteractTrigger_b_u_7_1 = 0xDABEA80u;
    static constexpr ::std::uintptr_t kRva_u_u_CreateHintTrigger_b_u_8_0 = 0xDABEAA0u;
    static constexpr ::std::uintptr_t kRva_u_u_CreateHintTrigger_b_u_8_1 = 0xDABEAC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AFPAAGFDMMK__u_u_c_TypeDefinitionIndex = 80715u;
#pragma pack(push, 1)
class AFPAAGFDMMK__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_7_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(AFPAAGFDMMK__u_u_c_TypeDefinitionIndex, 0x25E00u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_7_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(AFPAAGFDMMK__u_u_c_TypeDefinitionIndex, 0x25E08u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_8_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(AFPAAGFDMMK__u_u_c_TypeDefinitionIndex, 0x25E10u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_8_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(AFPAAGFDMMK__u_u_c_TypeDefinitionIndex, 0x25E18u));
    }
    [[nodiscard]] static ::AFPAAGFDMMK__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::AFPAAGFDMMK__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(AFPAAGFDMMK__u_u_c_TypeDefinitionIndex, 0x25E20u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xDABEA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFPAAGFDMMK_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFPAAGFDMMK_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDABEA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFPAAGFDMMK_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFPAAGFDMMK_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_CreateInteractTrigger_b_u_7_0 = ::System::Void (*)(void*, ::AFPAAGFDMMK*, ::HIOEAKHGILF*, ::UnityEngine::Collider*, const ::MethodInfo*);
    struct Hook_u_u_CreateInteractTrigger_b_u_7_0 { static constexpr ::std::uintptr_t rva = 0xDABEA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CreateInteractTrigger>b__7_0"; using Fn = Fn_u_u_CreateInteractTrigger_b_u_7_0; };
    ::System::Void u_u_CreateInteractTrigger_b_u_7_0(::AFPAAGFDMMK* a1, ::HIOEAKHGILF* a2, ::UnityEngine::Collider* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFPAAGFDMMK_U_U_C_CREATEINTERACTTRIGGER_B_7_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AFPAAGFDMMK*, ::HIOEAKHGILF*, ::UnityEngine::Collider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFPAAGFDMMK_U_U_C_CREATEINTERACTTRIGGER_B_7_0_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_u_u_CreateInteractTrigger_b_u_7_1 = ::System::Void (*)(void*, ::AFPAAGFDMMK*, ::HIOEAKHGILF*, ::UnityEngine::Collider*, const ::MethodInfo*);
    struct Hook_u_u_CreateInteractTrigger_b_u_7_1 { static constexpr ::std::uintptr_t rva = 0xDABEA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CreateInteractTrigger>b__7_1"; using Fn = Fn_u_u_CreateInteractTrigger_b_u_7_1; };
    ::System::Void u_u_CreateInteractTrigger_b_u_7_1(::AFPAAGFDMMK* a1, ::HIOEAKHGILF* a2, ::UnityEngine::Collider* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFPAAGFDMMK_U_U_C_CREATEINTERACTTRIGGER_B_7_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AFPAAGFDMMK*, ::HIOEAKHGILF*, ::UnityEngine::Collider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFPAAGFDMMK_U_U_C_CREATEINTERACTTRIGGER_B_7_1_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_u_u_CreateHintTrigger_b_u_8_0 = ::System::Void (*)(void*, ::AFPAAGFDMMK*, ::HIOEAKHGILF*, ::UnityEngine::Collider*, const ::MethodInfo*);
    struct Hook_u_u_CreateHintTrigger_b_u_8_0 { static constexpr ::std::uintptr_t rva = 0xDABEAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CreateHintTrigger>b__8_0"; using Fn = Fn_u_u_CreateHintTrigger_b_u_8_0; };
    ::System::Void u_u_CreateHintTrigger_b_u_8_0(::AFPAAGFDMMK* a1, ::HIOEAKHGILF* a2, ::UnityEngine::Collider* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFPAAGFDMMK_U_U_C_CREATEHINTTRIGGER_B_8_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AFPAAGFDMMK*, ::HIOEAKHGILF*, ::UnityEngine::Collider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFPAAGFDMMK_U_U_C_CREATEHINTTRIGGER_B_8_0_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_u_u_CreateHintTrigger_b_u_8_1 = ::System::Void (*)(void*, ::AFPAAGFDMMK*, ::HIOEAKHGILF*, ::UnityEngine::Collider*, const ::MethodInfo*);
    struct Hook_u_u_CreateHintTrigger_b_u_8_1 { static constexpr ::std::uintptr_t rva = 0xDABEAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CreateHintTrigger>b__8_1"; using Fn = Fn_u_u_CreateHintTrigger_b_u_8_1; };
    ::System::Void u_u_CreateHintTrigger_b_u_8_1(::AFPAAGFDMMK* a1, ::HIOEAKHGILF* a2, ::UnityEngine::Collider* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFPAAGFDMMK_U_U_C_CREATEHINTTRIGGER_B_8_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AFPAAGFDMMK*, ::HIOEAKHGILF*, ::UnityEngine::Collider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFPAAGFDMMK_U_U_C_CREATEHINTTRIGGER_B_8_1_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AFPAAGFDMMK__u_u_c) == 0x10, "AFPAAGFDMMK__u_u_c size mismatch");
UNITYSDK_DIAG_POP
