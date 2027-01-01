#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PDKDGMLAHPM_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xD16F600)
#define PDKDGMLAHPM_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xD16F640)
#define PDKDGMLAHPM_U_U_C_REQUESTSTARTSTAGE_B_3_0_OFFSET UNITYSDK_OFFSET(0xD16F650)
#define PDKDGMLAHPM_U_U_C_REQUESTGETSTAGE_B_4_0_OFFSET UNITYSDK_OFFSET(0xD16F670)

namespace offsets {
struct PDKDGMLAHPM__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79814u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x777D0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_3_0 = 0x777D8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_4_0 = 0x777E0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD16F600u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD16F640u;
    static constexpr ::std::uintptr_t kRva_m_RequestStartStage_b_u_3_0 = 0xD16F650u;
    static constexpr ::std::uintptr_t kRva_m_RequestGetStage_b_u_4_0 = 0xD16F670u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PDKDGMLAHPM__u_u_c_TypeDefinitionIndex = 79814u;
#pragma pack(push, 1)
class PDKDGMLAHPM__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::PDKDGMLAHPM__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::PDKDGMLAHPM__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(PDKDGMLAHPM__u_u_c_TypeDefinitionIndex, 0x777D0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_3_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(PDKDGMLAHPM__u_u_c_TypeDefinitionIndex, 0x777D8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_4_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(PDKDGMLAHPM__u_u_c_TypeDefinitionIndex, 0x777E0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD16F600u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDKDGMLAHPM_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDKDGMLAHPM_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD16F640u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDKDGMLAHPM_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDKDGMLAHPM_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RequestStartStage_b_u_3_0 = ::BDOEDOEBFAJ* (*)(void*, ::CPMOGOPHJOG*, const ::MethodInfo*);
    struct Hook_m_RequestStartStage_b_u_3_0 { static constexpr ::std::uintptr_t rva = 0xD16F650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RequestStartStage>b__3_0"; using Fn = Fn_m_RequestStartStage_b_u_3_0; };
    ::BDOEDOEBFAJ* m_RequestStartStage_b_u_3_0(::CPMOGOPHJOG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDKDGMLAHPM_U_U_C_REQUESTSTARTSTAGE_B_3_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BDOEDOEBFAJ* (*)(void*, ::CPMOGOPHJOG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDKDGMLAHPM_U_U_C_REQUESTSTARTSTAGE_B_3_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RequestGetStage_b_u_4_0 = ::BDOEDOEBFAJ* (*)(void*, ::PJFEPJKONAA*, const ::MethodInfo*);
    struct Hook_m_RequestGetStage_b_u_4_0 { static constexpr ::std::uintptr_t rva = 0xD16F670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RequestGetStage>b__4_0"; using Fn = Fn_m_RequestGetStage_b_u_4_0; };
    ::BDOEDOEBFAJ* m_RequestGetStage_b_u_4_0(::PJFEPJKONAA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDKDGMLAHPM_U_U_C_REQUESTGETSTAGE_B_4_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BDOEDOEBFAJ* (*)(void*, ::PJFEPJKONAA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDKDGMLAHPM_U_U_C_REQUESTGETSTAGE_B_4_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PDKDGMLAHPM__u_u_c) == 0x10, "PDKDGMLAHPM__u_u_c size mismatch");
UNITYSDK_DIAG_POP
