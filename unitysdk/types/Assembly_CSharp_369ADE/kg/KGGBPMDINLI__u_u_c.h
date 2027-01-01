#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/se/SeriesSkillConfig.h"

#define KGGBPMDINLI_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xC35E4E0)
#define KGGBPMDINLI_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xC35E510)
#define KGGBPMDINLI_U_U_C_CHECKAHABUFFEDAVATAROBTAINED_B_11_0_OFFSET UNITYSDK_OFFSET(0xC35E520)
#define KGGBPMDINLI_U_U_C_BUILDCONFIGS_B_13_2_OFFSET UNITYSDK_OFFSET(0xC35E570)

namespace offsets {
struct KGGBPMDINLI__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65363u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_13_2 = 0x2EFE0u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x2EFE8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_11_0 = 0x2EFF0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC35E4E0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC35E510u;
    static constexpr ::std::uintptr_t kRva_u_u_CheckAhaBuffedAvatarObtained_b_u_11_0 = 0xC35E520u;
    static constexpr ::std::uintptr_t kRva_u_u_BuildConfigs_b_u_13_2 = 0xC35E570u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KGGBPMDINLI__u_u_c_TypeDefinitionIndex = 65363u;
#pragma pack(push, 1)
class KGGBPMDINLI__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_13_2() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(KGGBPMDINLI__u_u_c_TypeDefinitionIndex, 0x2EFE0u));
    }
    [[nodiscard]] static ::KGGBPMDINLI__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::KGGBPMDINLI__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(KGGBPMDINLI__u_u_c_TypeDefinitionIndex, 0x2EFE8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_11_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(KGGBPMDINLI__u_u_c_TypeDefinitionIndex, 0x2EFF0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC35E4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGGBPMDINLI_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGGBPMDINLI_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC35E510u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGGBPMDINLI_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGGBPMDINLI_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_CheckAhaBuffedAvatarObtained_b_u_11_0 = ::System::Boolean (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*);
    struct Hook_u_u_CheckAhaBuffedAvatarObtained_b_u_11_0 { static constexpr ::std::uintptr_t rva = 0xC35E520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CheckAhaBuffedAvatarObtained>b__11_0"; using Fn = Fn_u_u_CheckAhaBuffedAvatarObtained_b_u_11_0; };
    ::System::Boolean u_u_CheckAhaBuffedAvatarObtained_b_u_11_0(::RPG::AvatarSystem::IAvatar* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGGBPMDINLI_U_U_C_CHECKAHABUFFEDAVATAROBTAINED_B_11_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGGBPMDINLI_U_U_C_CHECKAHABUFFEDAVATAROBTAINED_B_11_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_BuildConfigs_b_u_13_2 = ::System::UInt32 (*)(void*, ::RPG::AvatarSystem::SeriesSkillConfig, const ::MethodInfo*);
    struct Hook_u_u_BuildConfigs_b_u_13_2 { static constexpr ::std::uintptr_t rva = 0xC35E570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_BuildConfigs>b__13_2"; using Fn = Fn_u_u_BuildConfigs_b_u_13_2; };
    ::System::UInt32 u_u_BuildConfigs_b_u_13_2(::RPG::AvatarSystem::SeriesSkillConfig a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGGBPMDINLI_U_U_C_BUILDCONFIGS_B_13_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::AvatarSystem::SeriesSkillConfig, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGGBPMDINLI_U_U_C_BUILDCONFIGS_B_13_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KGGBPMDINLI__u_u_c) == 0x10, "KGGBPMDINLI__u_u_c size mismatch");
UNITYSDK_DIAG_POP
