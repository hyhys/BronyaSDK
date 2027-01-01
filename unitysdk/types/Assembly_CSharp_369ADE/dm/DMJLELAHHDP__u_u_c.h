#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/dc/DCHICFMEANN.h"

#define DMJLELAHHDP_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x11CC6110)
#define DMJLELAHHDP_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x11CC6150)
#define DMJLELAHHDP_U_U_C_ONTASKBEGIN_B_1_1_OFFSET UNITYSDK_OFFSET(0x11CC6160)
#define DMJLELAHHDP_U_U_C_ONTASKBEGIN_B_1_2_OFFSET UNITYSDK_OFFSET(0x11CC6170)

namespace offsets {
struct DMJLELAHHDP__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54521u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_1_1 = 0x465A0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_1_2 = 0x465A8u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x465B0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x11CC6110u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x11CC6150u;
    static constexpr ::std::uintptr_t kRva_m_OnTaskBegin_b_u_1_1 = 0x11CC6160u;
    static constexpr ::std::uintptr_t kRva_m_OnTaskBegin_b_u_1_2 = 0x11CC6170u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DMJLELAHHDP__u_u_c_TypeDefinitionIndex = 54521u;
#pragma pack(push, 1)
class DMJLELAHHDP__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_1_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DMJLELAHHDP__u_u_c_TypeDefinitionIndex, 0x465A0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_1_2() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DMJLELAHHDP__u_u_c_TypeDefinitionIndex, 0x465A8u));
    }
    [[nodiscard]] static ::DMJLELAHHDP__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::DMJLELAHHDP__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(DMJLELAHHDP__u_u_c_TypeDefinitionIndex, 0x465B0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x11CC6110u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMJLELAHHDP_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMJLELAHHDP_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x11CC6150u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMJLELAHHDP_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMJLELAHHDP_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnTaskBegin_b_u_1_1 = ::DCHICFMEANN (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_OnTaskBegin_b_u_1_1 { static constexpr ::std::uintptr_t rva = 0x11CC6160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnTaskBegin>b__1_1"; using Fn = Fn_m_OnTaskBegin_b_u_1_1; };
    ::DCHICFMEANN m_OnTaskBegin_b_u_1_1(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMJLELAHHDP_U_U_C_ONTASKBEGIN_B_1_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::DCHICFMEANN (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMJLELAHHDP_U_U_C_ONTASKBEGIN_B_1_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnTaskBegin_b_u_1_2 = ::DCHICFMEANN (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_OnTaskBegin_b_u_1_2 { static constexpr ::std::uintptr_t rva = 0x11CC6170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnTaskBegin>b__1_2"; using Fn = Fn_m_OnTaskBegin_b_u_1_2; };
    ::DCHICFMEANN m_OnTaskBegin_b_u_1_2(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMJLELAHHDP_U_U_C_ONTASKBEGIN_B_1_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::DCHICFMEANN (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMJLELAHHDP_U_U_C_ONTASKBEGIN_B_1_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DMJLELAHHDP__u_u_c) == 0x10, "DMJLELAHHDP__u_u_c size mismatch");
UNITYSDK_DIAG_POP
