#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FCCKDJABHCN_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x170E98C0)
#define FCCKDJABHCN_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x170E9900)
#define FCCKDJABHCN_U_U_C_GET_FIXEDUPDATEACTION_B_21_0_OFFSET UNITYSDK_OFFSET(0x170E9910)
#define FCCKDJABHCN_U_U_C_GET_LATEFIXEDUPDATEACTION_B_23_0_OFFSET UNITYSDK_OFFSET(0x170E9930)

namespace offsets {
struct FCCKDJABHCN__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80728u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_23_0 = 0x20450u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x20458u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_21_0 = 0x20460u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x170E98C0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x170E9900u;
    static constexpr ::std::uintptr_t kRva__get_u_FixedUpdateAction_b_u_21_0 = 0x170E9910u;
    static constexpr ::std::uintptr_t kRva__get_u_LateFixedUpdateAction_b_u_23_0 = 0x170E9930u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FCCKDJABHCN__u_u_c_TypeDefinitionIndex = 80728u;
#pragma pack(push, 1)
class FCCKDJABHCN__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_23_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FCCKDJABHCN__u_u_c_TypeDefinitionIndex, 0x20450u));
    }
    [[nodiscard]] static ::FCCKDJABHCN__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::FCCKDJABHCN__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(FCCKDJABHCN__u_u_c_TypeDefinitionIndex, 0x20458u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_21_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FCCKDJABHCN__u_u_c_TypeDefinitionIndex, 0x20460u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x170E98C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCCKDJABHCN_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCCKDJABHCN_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x170E9900u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCCKDJABHCN_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCCKDJABHCN_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__get_u_FixedUpdateAction_b_u_21_0 = ::System::Void (*)(void*, ::FCCKDJABHCN*, const ::MethodInfo*);
    struct Hook__get_u_FixedUpdateAction_b_u_21_0 { static constexpr ::std::uintptr_t rva = 0x170E9910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get__FixedUpdateAction>b__21_0"; using Fn = Fn__get_u_FixedUpdateAction_b_u_21_0; };
    ::System::Void _get_u_FixedUpdateAction_b_u_21_0(::FCCKDJABHCN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCCKDJABHCN_U_U_C_GET_FIXEDUPDATEACTION_B_21_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FCCKDJABHCN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCCKDJABHCN_U_U_C_GET_FIXEDUPDATEACTION_B_21_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__get_u_LateFixedUpdateAction_b_u_23_0 = ::System::Void (*)(void*, ::FCCKDJABHCN*, const ::MethodInfo*);
    struct Hook__get_u_LateFixedUpdateAction_b_u_23_0 { static constexpr ::std::uintptr_t rva = 0x170E9930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get__LateFixedUpdateAction>b__23_0"; using Fn = Fn__get_u_LateFixedUpdateAction_b_u_23_0; };
    ::System::Void _get_u_LateFixedUpdateAction_b_u_23_0(::FCCKDJABHCN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCCKDJABHCN_U_U_C_GET_LATEFIXEDUPDATEACTION_B_23_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FCCKDJABHCN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCCKDJABHCN_U_U_C_GET_LATEFIXEDUPDATEACTION_B_23_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FCCKDJABHCN__u_u_c) == 0x10, "FCCKDJABHCN__u_u_c size mismatch");
UNITYSDK_DIAG_POP
