#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DPPECCECEAM_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x144F74D0)
#define DPPECCECEAM_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x144F7500)
#define DPPECCECEAM_U_U_C_GET_FIXEDUPDATEACTION_B_30_0_OFFSET UNITYSDK_OFFSET(0x144F7510)
#define DPPECCECEAM_U_U_C_GET_LATEFIXEDUPDATEACTION_B_32_0_OFFSET UNITYSDK_OFFSET(0x144F7530)

namespace offsets {
struct DPPECCECEAM__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80590u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_32_0 = 0x641E0u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x641E8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_30_0 = 0x641F0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x144F74D0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x144F7500u;
    static constexpr ::std::uintptr_t kRva__get_u_FixedUpdateAction_b_u_30_0 = 0x144F7510u;
    static constexpr ::std::uintptr_t kRva__get_u_LateFixedUpdateAction_b_u_32_0 = 0x144F7530u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DPPECCECEAM__u_u_c_TypeDefinitionIndex = 80590u;
#pragma pack(push, 1)
class DPPECCECEAM__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_32_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DPPECCECEAM__u_u_c_TypeDefinitionIndex, 0x641E0u));
    }
    [[nodiscard]] static ::DPPECCECEAM__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::DPPECCECEAM__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(DPPECCECEAM__u_u_c_TypeDefinitionIndex, 0x641E8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_30_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DPPECCECEAM__u_u_c_TypeDefinitionIndex, 0x641F0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x144F74D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPPECCECEAM_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPPECCECEAM_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x144F7500u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPPECCECEAM_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPPECCECEAM_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__get_u_FixedUpdateAction_b_u_30_0 = ::System::Void (*)(void*, ::DPPECCECEAM*, const ::MethodInfo*);
    struct Hook__get_u_FixedUpdateAction_b_u_30_0 { static constexpr ::std::uintptr_t rva = 0x144F7510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get__FixedUpdateAction>b__30_0"; using Fn = Fn__get_u_FixedUpdateAction_b_u_30_0; };
    ::System::Void _get_u_FixedUpdateAction_b_u_30_0(::DPPECCECEAM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPPECCECEAM_U_U_C_GET_FIXEDUPDATEACTION_B_30_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DPPECCECEAM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPPECCECEAM_U_U_C_GET_FIXEDUPDATEACTION_B_30_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__get_u_LateFixedUpdateAction_b_u_32_0 = ::System::Void (*)(void*, ::DPPECCECEAM*, const ::MethodInfo*);
    struct Hook__get_u_LateFixedUpdateAction_b_u_32_0 { static constexpr ::std::uintptr_t rva = 0x144F7530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get__LateFixedUpdateAction>b__32_0"; using Fn = Fn__get_u_LateFixedUpdateAction_b_u_32_0; };
    ::System::Void _get_u_LateFixedUpdateAction_b_u_32_0(::DPPECCECEAM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPPECCECEAM_U_U_C_GET_LATEFIXEDUPDATEACTION_B_32_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DPPECCECEAM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPPECCECEAM_U_U_C_GET_LATEFIXEDUPDATEACTION_B_32_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DPPECCECEAM__u_u_c) == 0x10, "DPPECCECEAM__u_u_c size mismatch");
UNITYSDK_DIAG_POP
