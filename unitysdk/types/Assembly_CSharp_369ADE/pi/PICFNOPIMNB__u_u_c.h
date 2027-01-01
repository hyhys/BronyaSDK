#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/se/SeriesSkillsBuffedAvatarDisplayData.h"

#define PICFNOPIMNB_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xD3A1DA0)
#define PICFNOPIMNB_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xD3A1DD0)
#define PICFNOPIMNB_U_U_C_GETBUFFEDAVATARSDISPLAYDATA_B_8_0_OFFSET UNITYSDK_OFFSET(0xD3A1DE0)
#define PICFNOPIMNB_U_U_C_GETBUFFEDAVATARSDISPLAYDATA_B_8_1_OFFSET UNITYSDK_OFFSET(0xD3A1DF0)

namespace offsets {
struct PICFNOPIMNB__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54141u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_8_1 = 0x78BC0u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x78BC8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_8_0 = 0x78BD0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD3A1DA0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD3A1DD0u;
    static constexpr ::std::uintptr_t kRva_u_u_GetBuffedAvatarsDisplayData_b_u_8_0 = 0xD3A1DE0u;
    static constexpr ::std::uintptr_t kRva_u_u_GetBuffedAvatarsDisplayData_b_u_8_1 = 0xD3A1DF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PICFNOPIMNB__u_u_c_TypeDefinitionIndex = 54141u;
#pragma pack(push, 1)
class PICFNOPIMNB__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_8_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(PICFNOPIMNB__u_u_c_TypeDefinitionIndex, 0x78BC0u));
    }
    [[nodiscard]] static ::PICFNOPIMNB__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::PICFNOPIMNB__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(PICFNOPIMNB__u_u_c_TypeDefinitionIndex, 0x78BC8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_8_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(PICFNOPIMNB__u_u_c_TypeDefinitionIndex, 0x78BD0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD3A1DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PICFNOPIMNB_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PICFNOPIMNB_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD3A1DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PICFNOPIMNB_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PICFNOPIMNB_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_GetBuffedAvatarsDisplayData_b_u_8_0 = ::System::UInt32 (*)(void*, ::RPG::AvatarSystem::SeriesSkillsBuffedAvatarDisplayData, const ::MethodInfo*);
    struct Hook_u_u_GetBuffedAvatarsDisplayData_b_u_8_0 { static constexpr ::std::uintptr_t rva = 0xD3A1DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_GetBuffedAvatarsDisplayData>b__8_0"; using Fn = Fn_u_u_GetBuffedAvatarsDisplayData_b_u_8_0; };
    ::System::UInt32 u_u_GetBuffedAvatarsDisplayData_b_u_8_0(::RPG::AvatarSystem::SeriesSkillsBuffedAvatarDisplayData a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PICFNOPIMNB_U_U_C_GETBUFFEDAVATARSDISPLAYDATA_B_8_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::AvatarSystem::SeriesSkillsBuffedAvatarDisplayData, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PICFNOPIMNB_U_U_C_GETBUFFEDAVATARSDISPLAYDATA_B_8_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_GetBuffedAvatarsDisplayData_b_u_8_1 = ::System::UInt32 (*)(void*, ::RPG::AvatarSystem::SeriesSkillsBuffedAvatarDisplayData, const ::MethodInfo*);
    struct Hook_u_u_GetBuffedAvatarsDisplayData_b_u_8_1 { static constexpr ::std::uintptr_t rva = 0xD3A1DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_GetBuffedAvatarsDisplayData>b__8_1"; using Fn = Fn_u_u_GetBuffedAvatarsDisplayData_b_u_8_1; };
    ::System::UInt32 u_u_GetBuffedAvatarsDisplayData_b_u_8_1(::RPG::AvatarSystem::SeriesSkillsBuffedAvatarDisplayData a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PICFNOPIMNB_U_U_C_GETBUFFEDAVATARSDISPLAYDATA_B_8_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::AvatarSystem::SeriesSkillsBuffedAvatarDisplayData, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PICFNOPIMNB_U_U_C_GETBUFFEDAVATARSDISPLAYDATA_B_8_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PICFNOPIMNB__u_u_c) == 0x10, "PICFNOPIMNB__u_u_c size mismatch");
UNITYSDK_DIAG_POP
