#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ILOOAAOHIIG_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xBE7D0A0)
#define ILOOAAOHIIG_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xBE7D0E0)
#define ILOOAAOHIIG_U_U_C_GET_CANINTERACT_B_54_0_OFFSET UNITYSDK_OFFSET(0xBE7D0F0)

namespace offsets {
struct ILOOAAOHIIG__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84163u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_54_0 = 0x77560u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x77568u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xBE7D0A0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBE7D0E0u;
    static constexpr ::std::uintptr_t kRva__get_CanInteract_b_u_54_0 = 0xBE7D0F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ILOOAAOHIIG__u_u_c_TypeDefinitionIndex = 84163u;
#pragma pack(push, 1)
class ILOOAAOHIIG__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_54_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ILOOAAOHIIG__u_u_c_TypeDefinitionIndex, 0x77560u));
    }
    [[nodiscard]] static ::ILOOAAOHIIG__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::ILOOAAOHIIG__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(ILOOAAOHIIG__u_u_c_TypeDefinitionIndex, 0x77568u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xBE7D0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILOOAAOHIIG_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILOOAAOHIIG_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBE7D0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILOOAAOHIIG_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILOOAAOHIIG_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__get_CanInteract_b_u_54_0 = ::System::Boolean (*)(void*, ::Il2CppArray<::System::Boolean>*, const ::MethodInfo*);
    struct Hook__get_CanInteract_b_u_54_0 { static constexpr ::std::uintptr_t rva = 0xBE7D0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_CanInteract>b__54_0"; using Fn = Fn__get_CanInteract_b_u_54_0; };
    ::System::Boolean _get_CanInteract_b_u_54_0(::Il2CppArray<::System::Boolean>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILOOAAOHIIG_U_U_C_GET_CANINTERACT_B_54_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppArray<::System::Boolean>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILOOAAOHIIG_U_U_C_GET_CANINTERACT_B_54_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ILOOAAOHIIG__u_u_c) == 0x10, "ILOOAAOHIIG__u_u_c size mismatch");
UNITYSDK_DIAG_POP
