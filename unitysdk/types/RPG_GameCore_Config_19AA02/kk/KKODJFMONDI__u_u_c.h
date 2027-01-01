#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KKODJFMONDI_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1F125470)
#define KKODJFMONDI_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x1F1254B0)
#define KKODJFMONDI_U_U_C_ISLISTTYPE_B_17_0_OFFSET UNITYSDK_OFFSET(0x1F1254C0)

namespace offsets {
struct KKODJFMONDI__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11052u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x3A950u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_17_0 = 0x3A958u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1F125470u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F1254B0u;
    static constexpr ::std::uintptr_t kRva_m_IsListType_b_u_17_0 = 0x1F1254C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KKODJFMONDI__u_u_c_TypeDefinitionIndex = 11052u;
#pragma pack(push, 1)
class KKODJFMONDI__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::KKODJFMONDI__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::KKODJFMONDI__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(KKODJFMONDI__u_u_c_TypeDefinitionIndex, 0x3A950u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_17_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(KKODJFMONDI__u_u_c_TypeDefinitionIndex, 0x3A958u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1F125470u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKODJFMONDI_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKODJFMONDI_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F1254B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKODJFMONDI_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKODJFMONDI_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsListType_b_u_17_0 = ::System::Boolean (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_m_IsListType_b_u_17_0 { static constexpr ::std::uintptr_t rva = 0x1F1254C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<IsListType>b__17_0"; using Fn = Fn_m_IsListType_b_u_17_0; };
    ::System::Boolean m_IsListType_b_u_17_0(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKODJFMONDI_U_U_C_ISLISTTYPE_B_17_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKODJFMONDI_U_U_C_ISLISTTYPE_B_17_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KKODJFMONDI__u_u_c) == 0x10, "KKODJFMONDI__u_u_c size mismatch");
UNITYSDK_DIAG_POP
