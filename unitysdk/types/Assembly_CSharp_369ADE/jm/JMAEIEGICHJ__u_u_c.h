#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JMAEIEGICHJ_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xC1753A0)
#define JMAEIEGICHJ_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xC1753E0)
#define JMAEIEGICHJ_U_U_C_CALCULATEOFFSETTEXTUREDATA_B_6_0_OFFSET UNITYSDK_OFFSET(0xC1753F0)

namespace offsets {
struct JMAEIEGICHJ__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54045u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0xC720u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_6_0 = 0xC728u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC1753A0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC1753E0u;
    static constexpr ::std::uintptr_t kRva_m_CalculateOffsetTextureData_b_u_6_0 = 0xC1753F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JMAEIEGICHJ__u_u_c_TypeDefinitionIndex = 54045u;
#pragma pack(push, 1)
class JMAEIEGICHJ__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::JMAEIEGICHJ__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::JMAEIEGICHJ__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(JMAEIEGICHJ__u_u_c_TypeDefinitionIndex, 0xC720u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_6_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(JMAEIEGICHJ__u_u_c_TypeDefinitionIndex, 0xC728u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC1753A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMAEIEGICHJ_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMAEIEGICHJ_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC1753E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMAEIEGICHJ_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMAEIEGICHJ_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CalculateOffsetTextureData_b_u_6_0 = ::System::Int32 (*)(void*, ::JMAEIEGICHJ__PNCOCDLPKNB*, ::JMAEIEGICHJ__PNCOCDLPKNB*, const ::MethodInfo*);
    struct Hook_m_CalculateOffsetTextureData_b_u_6_0 { static constexpr ::std::uintptr_t rva = 0xC1753F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CalculateOffsetTextureData>b__6_0"; using Fn = Fn_m_CalculateOffsetTextureData_b_u_6_0; };
    ::System::Int32 m_CalculateOffsetTextureData_b_u_6_0(::JMAEIEGICHJ__PNCOCDLPKNB* a1, ::JMAEIEGICHJ__PNCOCDLPKNB* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMAEIEGICHJ_U_U_C_CALCULATEOFFSETTEXTUREDATA_B_6_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::JMAEIEGICHJ__PNCOCDLPKNB*, ::JMAEIEGICHJ__PNCOCDLPKNB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMAEIEGICHJ_U_U_C_CALCULATEOFFSETTEXTUREDATA_B_6_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JMAEIEGICHJ__u_u_c) == 0x10, "JMAEIEGICHJ__u_u_c size mismatch");
UNITYSDK_DIAG_POP
