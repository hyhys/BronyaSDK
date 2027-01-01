#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BOCEFFDMFPM_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E409680)
#define BOCEFFDMFPM_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x1E4096B0)
#define BOCEFFDMFPM_U_U_C_CTOR_B_68_0_OFFSET UNITYSDK_OFFSET(0x1E4096C0)

namespace offsets {
struct BOCEFFDMFPM__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43188u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x45CF0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_68_0 = 0x45CF8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E409680u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E4096B0u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_68_0 = 0x1E4096C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BOCEFFDMFPM__u_u_c_TypeDefinitionIndex = 43188u;
#pragma pack(push, 1)
class BOCEFFDMFPM__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::BOCEFFDMFPM__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::BOCEFFDMFPM__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(BOCEFFDMFPM__u_u_c_TypeDefinitionIndex, 0x45CF0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_68_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BOCEFFDMFPM__u_u_c_TypeDefinitionIndex, 0x45CF8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E409680u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOCEFFDMFPM_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOCEFFDMFPM_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E4096B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOCEFFDMFPM_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOCEFFDMFPM_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_68_0 = ::System::Void (*)(void*, ::BOCEFFDMFPM*, ::UnityEngine::AsyncOperation*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_68_0 { static constexpr ::std::uintptr_t rva = 0x1E4096C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__68_0"; using Fn = Fn_u_u_ctor_b_u_68_0; };
    ::System::Void u_u_ctor_b_u_68_0(::BOCEFFDMFPM* a1, ::UnityEngine::AsyncOperation* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOCEFFDMFPM_U_U_C_CTOR_B_68_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BOCEFFDMFPM*, ::UnityEngine::AsyncOperation*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOCEFFDMFPM_U_U_C_CTOR_B_68_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BOCEFFDMFPM__u_u_c) == 0x10, "BOCEFFDMFPM__u_u_c size mismatch");
UNITYSDK_DIAG_POP
