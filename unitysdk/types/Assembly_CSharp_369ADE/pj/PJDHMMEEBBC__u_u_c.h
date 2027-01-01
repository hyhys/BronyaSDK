#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PJDHMMEEBBC_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xD3C86E0)
#define PJDHMMEEBBC_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xD3C8720)
#define PJDHMMEEBBC_U_U_C_SETICONLISTTARGETSTATEBYPARTCONFIG_B_40_0_OFFSET UNITYSDK_OFFSET(0xD3C8730)

namespace offsets {
struct PJDHMMEEBBC__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87440u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x78CE0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_40_0 = 0x78CE8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD3C86E0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD3C8720u;
    static constexpr ::std::uintptr_t kRva_u_u_SetIconListTargetStateByPartConfig_b_u_40_0 = 0xD3C8730u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PJDHMMEEBBC__u_u_c_TypeDefinitionIndex = 87440u;
#pragma pack(push, 1)
class PJDHMMEEBBC__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::PJDHMMEEBBC__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::PJDHMMEEBBC__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(PJDHMMEEBBC__u_u_c_TypeDefinitionIndex, 0x78CE0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_40_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(PJDHMMEEBBC__u_u_c_TypeDefinitionIndex, 0x78CE8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD3C86E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJDHMMEEBBC_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJDHMMEEBBC_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD3C8720u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJDHMMEEBBC_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJDHMMEEBBC_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_SetIconListTargetStateByPartConfig_b_u_40_0 = ::System::Boolean (*)(void*, ::RPG::Client::B51Racing::B51RacingDevelopValueIconItemViewModel*, const ::MethodInfo*);
    struct Hook_u_u_SetIconListTargetStateByPartConfig_b_u_40_0 { static constexpr ::std::uintptr_t rva = 0xD3C8730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_SetIconListTargetStateByPartConfig>b__40_0"; using Fn = Fn_u_u_SetIconListTargetStateByPartConfig_b_u_40_0; };
    ::System::Boolean u_u_SetIconListTargetStateByPartConfig_b_u_40_0(::RPG::Client::B51Racing::B51RacingDevelopValueIconItemViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJDHMMEEBBC_U_U_C_SETICONLISTTARGETSTATEBYPARTCONFIG_B_40_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::B51Racing::B51RacingDevelopValueIconItemViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJDHMMEEBBC_U_U_C_SETICONLISTTARGETSTATEBYPARTCONFIG_B_40_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PJDHMMEEBBC__u_u_c) == 0x10, "PJDHMMEEBBC__u_u_c size mismatch");
UNITYSDK_DIAG_POP
