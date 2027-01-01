#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HNJJOFBLHCN_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E63BBC0)
#define HNJJOFBLHCN_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x1E63BC00)
#define HNJJOFBLHCN_U_U_C_ISGENDERMATCHED_B_10_0_OFFSET UNITYSDK_OFFSET(0x1E63BC10)
#define HNJJOFBLHCN_U_U_C_SELECTDIALOGPERFORMANCETOPLAY_B_17_0_OFFSET UNITYSDK_OFFSET(0x1E63BC50)

namespace offsets {
struct HNJJOFBLHCN__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38063u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_17_0 = 0x56230u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x56238u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_10_0 = 0x56240u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E63BBC0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E63BC00u;
    static constexpr ::std::uintptr_t kRva_u_u_IsGenderMatched_b_u_10_0 = 0x1E63BC10u;
    static constexpr ::std::uintptr_t kRva_m_SelectDialogPerformanceToPlay_b_u_17_0 = 0x1E63BC50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HNJJOFBLHCN__u_u_c_TypeDefinitionIndex = 38063u;
#pragma pack(push, 1)
class HNJJOFBLHCN__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_17_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HNJJOFBLHCN__u_u_c_TypeDefinitionIndex, 0x56230u));
    }
    [[nodiscard]] static ::HNJJOFBLHCN__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::HNJJOFBLHCN__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(HNJJOFBLHCN__u_u_c_TypeDefinitionIndex, 0x56238u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_10_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HNJJOFBLHCN__u_u_c_TypeDefinitionIndex, 0x56240u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E63BBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNJJOFBLHCN_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNJJOFBLHCN_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E63BC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNJJOFBLHCN_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNJJOFBLHCN_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_IsGenderMatched_b_u_10_0 = ::System::Boolean (*)(void*, ::IJFIHJJPHNA*, const ::MethodInfo*);
    struct Hook_u_u_IsGenderMatched_b_u_10_0 { static constexpr ::std::uintptr_t rva = 0x1E63BC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_IsGenderMatched>b__10_0"; using Fn = Fn_u_u_IsGenderMatched_b_u_10_0; };
    ::System::Boolean u_u_IsGenderMatched_b_u_10_0(::IJFIHJJPHNA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNJJOFBLHCN_U_U_C_ISGENDERMATCHED_B_10_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::IJFIHJJPHNA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNJJOFBLHCN_U_U_C_ISGENDERMATCHED_B_10_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SelectDialogPerformanceToPlay_b_u_17_0 = ::System::Int32 (*)(void*, ::RPG::GameCore::DiceCombatV2SingleDialogPerformance*, const ::MethodInfo*);
    struct Hook_m_SelectDialogPerformanceToPlay_b_u_17_0 { static constexpr ::std::uintptr_t rva = 0x1E63BC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SelectDialogPerformanceToPlay>b__17_0"; using Fn = Fn_m_SelectDialogPerformanceToPlay_b_u_17_0; };
    ::System::Int32 m_SelectDialogPerformanceToPlay_b_u_17_0(::RPG::GameCore::DiceCombatV2SingleDialogPerformance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNJJOFBLHCN_U_U_C_SELECTDIALOGPERFORMANCETOPLAY_B_17_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::GameCore::DiceCombatV2SingleDialogPerformance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNJJOFBLHCN_U_U_C_SELECTDIALOGPERFORMANCETOPLAY_B_17_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HNJJOFBLHCN__u_u_c) == 0x10, "HNJJOFBLHCN__u_u_c size mismatch");
UNITYSDK_DIAG_POP
