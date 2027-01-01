#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BHBHHBIDBIB_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xC23B420)
#define BHBHHBIDBIB_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xC23B450)
#define BHBHHBIDBIB_U_U_C_CREATETRIGGER_B_6_0_OFFSET UNITYSDK_OFFSET(0xC23B460)
#define BHBHHBIDBIB_U_U_C_CREATETRIGGER_B_6_1_OFFSET UNITYSDK_OFFSET(0xC23B490)
#define BHBHHBIDBIB_U_U_C_GET_TRIGGERFILTER_B_8_0_OFFSET UNITYSDK_OFFSET(0xC23B4B0)

namespace offsets {
struct BHBHHBIDBIB__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80726u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x55A70u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_8_0 = 0x55A78u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_6_0 = 0x55A80u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_6_1 = 0x55A88u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC23B420u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC23B450u;
    static constexpr ::std::uintptr_t kRva_u_u_CreateTrigger_b_u_6_0 = 0xC23B460u;
    static constexpr ::std::uintptr_t kRva_u_u_CreateTrigger_b_u_6_1 = 0xC23B490u;
    static constexpr ::std::uintptr_t kRva__get_u_TriggerFilter_b_u_8_0 = 0xC23B4B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BHBHHBIDBIB__u_u_c_TypeDefinitionIndex = 80726u;
#pragma pack(push, 1)
class BHBHHBIDBIB__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::BHBHHBIDBIB__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::BHBHHBIDBIB__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(BHBHHBIDBIB__u_u_c_TypeDefinitionIndex, 0x55A70u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_8_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BHBHHBIDBIB__u_u_c_TypeDefinitionIndex, 0x55A78u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_6_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BHBHHBIDBIB__u_u_c_TypeDefinitionIndex, 0x55A80u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_6_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BHBHHBIDBIB__u_u_c_TypeDefinitionIndex, 0x55A88u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC23B420u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHBHHBIDBIB_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHBHHBIDBIB_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC23B450u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHBHHBIDBIB_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHBHHBIDBIB_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_CreateTrigger_b_u_6_0 = ::System::Void (*)(void*, ::BHBHHBIDBIB*, ::HIOEAKHGILF*, ::UnityEngine::Collider*, const ::MethodInfo*);
    struct Hook_u_u_CreateTrigger_b_u_6_0 { static constexpr ::std::uintptr_t rva = 0xC23B460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CreateTrigger>b__6_0"; using Fn = Fn_u_u_CreateTrigger_b_u_6_0; };
    ::System::Void u_u_CreateTrigger_b_u_6_0(::BHBHHBIDBIB* a1, ::HIOEAKHGILF* a2, ::UnityEngine::Collider* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHBHHBIDBIB_U_U_C_CREATETRIGGER_B_6_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BHBHHBIDBIB*, ::HIOEAKHGILF*, ::UnityEngine::Collider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHBHHBIDBIB_U_U_C_CREATETRIGGER_B_6_0_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_u_u_CreateTrigger_b_u_6_1 = ::System::Void (*)(void*, ::BHBHHBIDBIB*, ::HIOEAKHGILF*, ::UnityEngine::Collider*, const ::MethodInfo*);
    struct Hook_u_u_CreateTrigger_b_u_6_1 { static constexpr ::std::uintptr_t rva = 0xC23B490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CreateTrigger>b__6_1"; using Fn = Fn_u_u_CreateTrigger_b_u_6_1; };
    ::System::Void u_u_CreateTrigger_b_u_6_1(::BHBHHBIDBIB* a1, ::HIOEAKHGILF* a2, ::UnityEngine::Collider* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHBHHBIDBIB_U_U_C_CREATETRIGGER_B_6_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BHBHHBIDBIB*, ::HIOEAKHGILF*, ::UnityEngine::Collider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHBHHBIDBIB_U_U_C_CREATETRIGGER_B_6_1_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__get_u_TriggerFilter_b_u_8_0 = ::System::Boolean (*)(void*, ::BHBHHBIDBIB*, ::UnityEngine::Collider*, const ::MethodInfo*);
    struct Hook__get_u_TriggerFilter_b_u_8_0 { static constexpr ::std::uintptr_t rva = 0xC23B4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get__TriggerFilter>b__8_0"; using Fn = Fn__get_u_TriggerFilter_b_u_8_0; };
    ::System::Boolean _get_u_TriggerFilter_b_u_8_0(::BHBHHBIDBIB* a1, ::UnityEngine::Collider* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHBHHBIDBIB_U_U_C_GET_TRIGGERFILTER_B_8_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::BHBHHBIDBIB*, ::UnityEngine::Collider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHBHHBIDBIB_U_U_C_GET_TRIGGERFILTER_B_8_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BHBHHBIDBIB__u_u_c) == 0x10, "BHBHHBIDBIB__u_u_c size mismatch");
UNITYSDK_DIAG_POP
