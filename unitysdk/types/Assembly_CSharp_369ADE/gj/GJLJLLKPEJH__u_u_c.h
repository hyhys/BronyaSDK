#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GJLJLLKPEJH_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x17505B60)
#define GJLJLLKPEJH_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x17505B90)
#define GJLJLLKPEJH_U_U_C_DEPLOYSWITCHPLATFORMTRIGGER_B_8_0_OFFSET UNITYSDK_OFFSET(0x17505BA0)
#define GJLJLLKPEJH_U_U_C_DEPLOYSWITCHPLATFORMTRIGGER_B_8_1_OFFSET UNITYSDK_OFFSET(0x17505C20)
#define GJLJLLKPEJH_U_U_C_LISTENLEVELVAR_B_20_0_OFFSET UNITYSDK_OFFSET(0x17505C40)

namespace offsets {
struct GJLJLLKPEJH__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80736u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_20_0 = 0x68140u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x68148u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_8_0 = 0x68150u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_8_1 = 0x68158u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x17505B60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17505B90u;
    static constexpr ::std::uintptr_t kRva_u_u_DeploySwitchPlatformTrigger_b_u_8_0 = 0x17505BA0u;
    static constexpr ::std::uintptr_t kRva_u_u_DeploySwitchPlatformTrigger_b_u_8_1 = 0x17505C20u;
    static constexpr ::std::uintptr_t kRva_u_u_ListenLevelVar_b_u_20_0 = 0x17505C40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GJLJLLKPEJH__u_u_c_TypeDefinitionIndex = 80736u;
#pragma pack(push, 1)
class GJLJLLKPEJH__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_20_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GJLJLLKPEJH__u_u_c_TypeDefinitionIndex, 0x68140u));
    }
    [[nodiscard]] static ::GJLJLLKPEJH__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::GJLJLLKPEJH__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(GJLJLLKPEJH__u_u_c_TypeDefinitionIndex, 0x68148u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_8_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GJLJLLKPEJH__u_u_c_TypeDefinitionIndex, 0x68150u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_8_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GJLJLLKPEJH__u_u_c_TypeDefinitionIndex, 0x68158u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x17505B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJLJLLKPEJH_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJLJLLKPEJH_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17505B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJLJLLKPEJH_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJLJLLKPEJH_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_DeploySwitchPlatformTrigger_b_u_8_0 = ::System::Void (*)(void*, ::GJLJLLKPEJH*, ::HIOEAKHGILF*, ::UnityEngine::Collider*, const ::MethodInfo*);
    struct Hook_u_u_DeploySwitchPlatformTrigger_b_u_8_0 { static constexpr ::std::uintptr_t rva = 0x17505BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_DeploySwitchPlatformTrigger>b__8_0"; using Fn = Fn_u_u_DeploySwitchPlatformTrigger_b_u_8_0; };
    ::System::Void u_u_DeploySwitchPlatformTrigger_b_u_8_0(::GJLJLLKPEJH* a1, ::HIOEAKHGILF* a2, ::UnityEngine::Collider* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJLJLLKPEJH_U_U_C_DEPLOYSWITCHPLATFORMTRIGGER_B_8_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GJLJLLKPEJH*, ::HIOEAKHGILF*, ::UnityEngine::Collider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJLJLLKPEJH_U_U_C_DEPLOYSWITCHPLATFORMTRIGGER_B_8_0_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_u_u_DeploySwitchPlatformTrigger_b_u_8_1 = ::System::Void (*)(void*, ::GJLJLLKPEJH*, ::HIOEAKHGILF*, ::UnityEngine::Collider*, const ::MethodInfo*);
    struct Hook_u_u_DeploySwitchPlatformTrigger_b_u_8_1 { static constexpr ::std::uintptr_t rva = 0x17505C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_DeploySwitchPlatformTrigger>b__8_1"; using Fn = Fn_u_u_DeploySwitchPlatformTrigger_b_u_8_1; };
    ::System::Void u_u_DeploySwitchPlatformTrigger_b_u_8_1(::GJLJLLKPEJH* a1, ::HIOEAKHGILF* a2, ::UnityEngine::Collider* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJLJLLKPEJH_U_U_C_DEPLOYSWITCHPLATFORMTRIGGER_B_8_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GJLJLLKPEJH*, ::HIOEAKHGILF*, ::UnityEngine::Collider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJLJLLKPEJH_U_U_C_DEPLOYSWITCHPLATFORMTRIGGER_B_8_1_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_u_u_ListenLevelVar_b_u_20_0 = ::System::Void (*)(void*, ::GJLJLLKPEJH*, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_u_u_ListenLevelVar_b_u_20_0 { static constexpr ::std::uintptr_t rva = 0x17505C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ListenLevelVar>b__20_0"; using Fn = Fn_u_u_ListenLevelVar_b_u_20_0; };
    ::System::Void u_u_ListenLevelVar_b_u_20_0(::GJLJLLKPEJH* a1, ::System::Int32 a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJLJLLKPEJH_U_U_C_LISTENLEVELVAR_B_20_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GJLJLLKPEJH*, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJLJLLKPEJH_U_U_C_LISTENLEVELVAR_B_20_0_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GJLJLLKPEJH__u_u_c) == 0x10, "GJLJLLKPEJH__u_u_c size mismatch");
UNITYSDK_DIAG_POP
