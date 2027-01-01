#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IAFKDONMBFH_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x178F8490)
#define IAFKDONMBFH_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x178F84C0)
#define IAFKDONMBFH_U_U_C_CALCULATESTREAMINGTASK_B_17_0_OFFSET UNITYSDK_OFFSET(0x178F84D0)
#define IAFKDONMBFH_U_U_C_SOLVECALCULATELODTASK_B_19_0_OFFSET UNITYSDK_OFFSET(0x178F8520)

namespace offsets {
struct IAFKDONMBFH__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77146u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_19_0 = 0x11510u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x11518u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_17_0 = 0x11520u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x178F8490u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x178F84C0u;
    static constexpr ::std::uintptr_t kRva_m_CalculateStreamingTask_b_u_17_0 = 0x178F84D0u;
    static constexpr ::std::uintptr_t kRva_m_SolveCalculateLodTask_b_u_19_0 = 0x178F8520u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IAFKDONMBFH__u_u_c_TypeDefinitionIndex = 77146u;
#pragma pack(push, 1)
class IAFKDONMBFH__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_19_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(IAFKDONMBFH__u_u_c_TypeDefinitionIndex, 0x11510u));
    }
    [[nodiscard]] static ::IAFKDONMBFH__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::IAFKDONMBFH__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(IAFKDONMBFH__u_u_c_TypeDefinitionIndex, 0x11518u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_17_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(IAFKDONMBFH__u_u_c_TypeDefinitionIndex, 0x11520u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x178F8490u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAFKDONMBFH_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAFKDONMBFH_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x178F84C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAFKDONMBFH_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAFKDONMBFH_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CalculateStreamingTask_b_u_17_0 = ::System::Int32 (*)(void*, ::DIFMKJMFKOK*, ::DIFMKJMFKOK*, const ::MethodInfo*);
    struct Hook_m_CalculateStreamingTask_b_u_17_0 { static constexpr ::std::uintptr_t rva = 0x178F84D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CalculateStreamingTask>b__17_0"; using Fn = Fn_m_CalculateStreamingTask_b_u_17_0; };
    ::System::Int32 m_CalculateStreamingTask_b_u_17_0(::DIFMKJMFKOK* a1, ::DIFMKJMFKOK* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAFKDONMBFH_U_U_C_CALCULATESTREAMINGTASK_B_17_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::DIFMKJMFKOK*, ::DIFMKJMFKOK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAFKDONMBFH_U_U_C_CALCULATESTREAMINGTASK_B_17_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_SolveCalculateLodTask_b_u_19_0 = ::System::Int32 (*)(void*, ::DIFMKJMFKOK*, ::DIFMKJMFKOK*, const ::MethodInfo*);
    struct Hook_m_SolveCalculateLodTask_b_u_19_0 { static constexpr ::std::uintptr_t rva = 0x178F8520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SolveCalculateLodTask>b__19_0"; using Fn = Fn_m_SolveCalculateLodTask_b_u_19_0; };
    ::System::Int32 m_SolveCalculateLodTask_b_u_19_0(::DIFMKJMFKOK* a1, ::DIFMKJMFKOK* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAFKDONMBFH_U_U_C_SOLVECALCULATELODTASK_B_19_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::DIFMKJMFKOK*, ::DIFMKJMFKOK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAFKDONMBFH_U_U_C_SOLVECALCULATELODTASK_B_19_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IAFKDONMBFH__u_u_c) == 0x10, "IAFKDONMBFH__u_u_c size mismatch");
UNITYSDK_DIAG_POP
