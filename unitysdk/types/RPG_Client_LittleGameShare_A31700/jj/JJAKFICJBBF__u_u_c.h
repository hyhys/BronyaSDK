#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JJAKFICJBBF_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E6C1000)
#define JJAKFICJBBF_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x1E6C1040)
#define JJAKFICJBBF_U_U_C_COMPUTENOWFIGHTCATRANKSWITHENTITY_B_8_0_OFFSET UNITYSDK_OFFSET(0x1E6C1050)
#define JJAKFICJBBF_U_U_C_COMPUTENOWFIGHTCATRANKSWITHENTITY_B_8_1_OFFSET UNITYSDK_OFFSET(0x1E6C1060)

namespace offsets {
struct JJAKFICJBBF__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38868u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_8_1 = 0x5FD50u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x5FD58u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_8_0 = 0x5FD60u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E6C1000u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E6C1040u;
    static constexpr ::std::uintptr_t kRva_m_ComputeNowFightCatRanksWithEntity_b_u_8_0 = 0x1E6C1050u;
    static constexpr ::std::uintptr_t kRva_m_ComputeNowFightCatRanksWithEntity_b_u_8_1 = 0x1E6C1060u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JJAKFICJBBF__u_u_c_TypeDefinitionIndex = 38868u;
#pragma pack(push, 1)
class JJAKFICJBBF__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_8_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(JJAKFICJBBF__u_u_c_TypeDefinitionIndex, 0x5FD50u));
    }
    [[nodiscard]] static ::JJAKFICJBBF__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::JJAKFICJBBF__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(JJAKFICJBBF__u_u_c_TypeDefinitionIndex, 0x5FD58u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_8_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(JJAKFICJBBF__u_u_c_TypeDefinitionIndex, 0x5FD60u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E6C1000u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJAKFICJBBF_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJAKFICJBBF_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E6C1040u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJAKFICJBBF_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJAKFICJBBF_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ComputeNowFightCatRanksWithEntity_b_u_8_0 = ::System::Single (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_ComputeNowFightCatRanksWithEntity_b_u_8_0 { static constexpr ::std::uintptr_t rva = 0x1E6C1050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ComputeNowFightCatRanksWithEntity>b__8_0"; using Fn = Fn_m_ComputeNowFightCatRanksWithEntity_b_u_8_0; };
    ::System::Single m_ComputeNowFightCatRanksWithEntity_b_u_8_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJAKFICJBBF_U_U_C_COMPUTENOWFIGHTCATRANKSWITHENTITY_B_8_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJAKFICJBBF_U_U_C_COMPUTENOWFIGHTCATRANKSWITHENTITY_B_8_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ComputeNowFightCatRanksWithEntity_b_u_8_1 = ::IFBFJDCECML* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_ComputeNowFightCatRanksWithEntity_b_u_8_1 { static constexpr ::std::uintptr_t rva = 0x1E6C1060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ComputeNowFightCatRanksWithEntity>b__8_1"; using Fn = Fn_m_ComputeNowFightCatRanksWithEntity_b_u_8_1; };
    ::IFBFJDCECML* m_ComputeNowFightCatRanksWithEntity_b_u_8_1(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJAKFICJBBF_U_U_C_COMPUTENOWFIGHTCATRANKSWITHENTITY_B_8_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IFBFJDCECML* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJAKFICJBBF_U_U_C_COMPUTENOWFIGHTCATRANKSWITHENTITY_B_8_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JJAKFICJBBF__u_u_c) == 0x10, "JJAKFICJBBF__u_u_c size mismatch");
UNITYSDK_DIAG_POP
