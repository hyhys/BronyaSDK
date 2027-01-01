#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ONCOEBGNBEJ_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E79F260)
#define ONCOEBGNBEJ_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x1E79F2A0)
#define ONCOEBGNBEJ_U_U_C_BUILDROBOTDECISIONS_B_2_0_OFFSET UNITYSDK_OFFSET(0x1E79F2B0)

namespace offsets {
struct ONCOEBGNBEJ__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38943u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x693A0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_2_0 = 0x693A8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E79F260u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E79F2A0u;
    static constexpr ::std::uintptr_t kRva_m_BuildRobotDecisions_b_u_2_0 = 0x1E79F2B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ONCOEBGNBEJ__u_u_c_TypeDefinitionIndex = 38943u;
#pragma pack(push, 1)
class ONCOEBGNBEJ__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::ONCOEBGNBEJ__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::ONCOEBGNBEJ__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(ONCOEBGNBEJ__u_u_c_TypeDefinitionIndex, 0x693A0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_2_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ONCOEBGNBEJ__u_u_c_TypeDefinitionIndex, 0x693A8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E79F260u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONCOEBGNBEJ_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONCOEBGNBEJ_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E79F2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONCOEBGNBEJ_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONCOEBGNBEJ_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_BuildRobotDecisions_b_u_2_0 = ::System::Int32 (*)(void*, ::KJBIFIJCBCJ*, ::KJBIFIJCBCJ*, const ::MethodInfo*);
    struct Hook_m_BuildRobotDecisions_b_u_2_0 { static constexpr ::std::uintptr_t rva = 0x1E79F2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<BuildRobotDecisions>b__2_0"; using Fn = Fn_m_BuildRobotDecisions_b_u_2_0; };
    ::System::Int32 m_BuildRobotDecisions_b_u_2_0(::KJBIFIJCBCJ* a1, ::KJBIFIJCBCJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONCOEBGNBEJ_U_U_C_BUILDROBOTDECISIONS_B_2_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::KJBIFIJCBCJ*, ::KJBIFIJCBCJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONCOEBGNBEJ_U_U_C_BUILDROBOTDECISIONS_B_2_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ONCOEBGNBEJ__u_u_c) == 0x10, "ONCOEBGNBEJ__u_u_c size mismatch");
UNITYSDK_DIAG_POP
