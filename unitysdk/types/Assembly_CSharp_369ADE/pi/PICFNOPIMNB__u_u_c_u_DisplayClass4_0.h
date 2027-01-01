#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/se/SeriesSkillState.h"

#define PICFNOPIMNB_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET UNITYSDK_OFFSET(0xD3A0940)
#define PICFNOPIMNB_U_U_C_U_DISPLAYCLASS4_0_GETDISPLAYDATA_B_0_OFFSET UNITYSDK_OFFSET(0xD3A1E00)

namespace offsets {
struct PICFNOPIMNB__u_u_c_u_DisplayClass4_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54142u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_avatar = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD3A0940u;
    static constexpr ::std::uintptr_t kRva_m_GetDisplayData_b_u_0 = 0xD3A1E00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PICFNOPIMNB__u_u_c_u_DisplayClass4_0_TypeDefinitionIndex = 54142u;
#pragma pack(push, 1)
class PICFNOPIMNB__u_u_c_u_DisplayClass4_0 : public ::Il2CppObject {
public:
    ::RPG::AvatarSystem::IAvatar* avatar; // 0x10
    ::PICFNOPIMNB* u_u_4_u_this; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD3A0940u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PICFNOPIMNB_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PICFNOPIMNB_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetDisplayData_b_u_0 = ::RPG::AvatarSystem::SeriesSkillState (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_GetDisplayData_b_u_0 { static constexpr ::std::uintptr_t rva = 0xD3A1E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetDisplayData>b__0"; using Fn = Fn_m_GetDisplayData_b_u_0; };
    ::RPG::AvatarSystem::SeriesSkillState m_GetDisplayData_b_u_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PICFNOPIMNB_U_U_C_U_DISPLAYCLASS4_0_GETDISPLAYDATA_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::SeriesSkillState (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PICFNOPIMNB_U_U_C_U_DISPLAYCLASS4_0_GETDISPLAYDATA_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PICFNOPIMNB__u_u_c_u_DisplayClass4_0) == 0x20, "PICFNOPIMNB__u_u_c_u_DisplayClass4_0 size mismatch");
static_assert(offsetof(PICFNOPIMNB__u_u_c_u_DisplayClass4_0, avatar) == 0x10, "PICFNOPIMNB__u_u_c_u_DisplayClass4_0.avatar offset mismatch");
static_assert(offsetof(PICFNOPIMNB__u_u_c_u_DisplayClass4_0, u_u_4_u_this) == 0x18, "PICFNOPIMNB__u_u_c_u_DisplayClass4_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
