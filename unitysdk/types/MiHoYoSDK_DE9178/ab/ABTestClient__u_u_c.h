#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_BASE_ABTESTPLATFORM_ABTESTCLIENT_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DBD6AC0)
#define MIHOYO_SDK_BASE_ABTESTPLATFORM_ABTESTCLIENT_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x1DBD6B00)
#define MIHOYO_SDK_BASE_ABTESTPLATFORM_ABTESTCLIENT_U_U_C_REQUESTABTESTCONFIG_B_2_0_OFFSET UNITYSDK_OFFSET(0x1DBD6B10)
#define MIHOYO_SDK_BASE_ABTESTPLATFORM_ABTESTCLIENT_U_U_C_REQUESTABTESTCONFIG_B_2_1_OFFSET UNITYSDK_OFFSET(0x1DBD6B20)

namespace MiHoYo::SDK::Base::ABTestPlatform {
namespace offsets {
struct ABTestClient__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8972u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_2_0 = 0x3B350u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x3B358u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_2_1 = 0x3B360u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DBD6AC0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DBD6B00u;
    static constexpr ::std::uintptr_t kRva_m_RequestABTestConfig_b_u_2_0 = 0x1DBD6B10u;
    static constexpr ::std::uintptr_t kRva_m_RequestABTestConfig_b_u_2_1 = 0x1DBD6B20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ABTestClient__u_u_c_TypeDefinitionIndex = 8972u;
#pragma pack(push, 1)
class ABTestClient__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_2_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ABTestClient__u_u_c_TypeDefinitionIndex, 0x3B350u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::Base::ABTestPlatform::ABTestClient__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::Base::ABTestPlatform::ABTestClient__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(ABTestClient__u_u_c_TypeDefinitionIndex, 0x3B358u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_2_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ABTestClient__u_u_c_TypeDefinitionIndex, 0x3B360u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DBD6AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BASE_ABTESTPLATFORM_ABTESTCLIENT_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BASE_ABTESTPLATFORM_ABTESTCLIENT_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DBD6B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BASE_ABTESTPLATFORM_ABTESTCLIENT_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BASE_ABTESTPLATFORM_ABTESTCLIENT_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RequestABTestConfig_b_u_2_0 = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_RequestABTestConfig_b_u_2_0 { static constexpr ::std::uintptr_t rva = 0x1DBD6B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RequestABTestConfig>b__2_0"; using Fn = Fn_m_RequestABTestConfig_b_u_2_0; };
    ::System::String* m_RequestABTestConfig_b_u_2_0(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BASE_ABTESTPLATFORM_ABTESTCLIENT_U_U_C_REQUESTABTESTCONFIG_B_2_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BASE_ABTESTPLATFORM_ABTESTCLIENT_U_U_C_REQUESTABTESTCONFIG_B_2_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RequestABTestConfig_b_u_2_1 = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_RequestABTestConfig_b_u_2_1 { static constexpr ::std::uintptr_t rva = 0x1DBD6B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RequestABTestConfig>b__2_1"; using Fn = Fn_m_RequestABTestConfig_b_u_2_1; };
    ::System::String* m_RequestABTestConfig_b_u_2_1(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BASE_ABTESTPLATFORM_ABTESTCLIENT_U_U_C_REQUESTABTESTCONFIG_B_2_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BASE_ABTESTPLATFORM_ABTESTCLIENT_U_U_C_REQUESTABTESTCONFIG_B_2_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ABTestClient__u_u_c) == 0x10, "ABTestClient__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Base::ABTestPlatform
