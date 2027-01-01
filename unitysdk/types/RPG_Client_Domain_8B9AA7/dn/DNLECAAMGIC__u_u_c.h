#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DNLECAAMGIC_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E513CA0)
#define DNLECAAMGIC_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x1E513CE0)
#define DNLECAAMGIC_U_U_C_REFRESHATTRIBUTES_B_17_0_OFFSET UNITYSDK_OFFSET(0x1E513CF0)

namespace offsets {
struct DNLECAAMGIC__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43372u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x51660u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_17_0 = 0x51668u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E513CA0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E513CE0u;
    static constexpr ::std::uintptr_t kRva_u_u_RefreshAttributes_b_u_17_0 = 0x1E513CF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DNLECAAMGIC__u_u_c_TypeDefinitionIndex = 43372u;
#pragma pack(push, 1)
class DNLECAAMGIC__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::DNLECAAMGIC__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::DNLECAAMGIC__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(DNLECAAMGIC__u_u_c_TypeDefinitionIndex, 0x51660u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_17_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DNLECAAMGIC__u_u_c_TypeDefinitionIndex, 0x51668u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E513CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNLECAAMGIC_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNLECAAMGIC_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E513CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNLECAAMGIC_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNLECAAMGIC_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_RefreshAttributes_b_u_17_0 = ::System::Single (*)(void*, ::AGDBDNGEKFP*, const ::MethodInfo*);
    struct Hook_u_u_RefreshAttributes_b_u_17_0 { static constexpr ::std::uintptr_t rva = 0x1E513CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_RefreshAttributes>b__17_0"; using Fn = Fn_u_u_RefreshAttributes_b_u_17_0; };
    ::System::Single u_u_RefreshAttributes_b_u_17_0(::AGDBDNGEKFP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNLECAAMGIC_U_U_C_REFRESHATTRIBUTES_B_17_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::AGDBDNGEKFP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNLECAAMGIC_U_U_C_REFRESHATTRIBUTES_B_17_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DNLECAAMGIC__u_u_c) == 0x10, "DNLECAAMGIC__u_u_c size mismatch");
UNITYSDK_DIAG_POP
