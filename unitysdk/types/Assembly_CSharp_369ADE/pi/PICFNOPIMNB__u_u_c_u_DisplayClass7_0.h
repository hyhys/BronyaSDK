#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/se/SeriesSkillConfig.h"

#define PICFNOPIMNB_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET UNITYSDK_OFFSET(0xD3A13A0)
#define PICFNOPIMNB_U_U_C_U_DISPLAYCLASS7_0_PICK_B_0_OFFSET UNITYSDK_OFFSET(0xD3A1E50)

namespace offsets {
struct PICFNOPIMNB__u_u_c_u_DisplayClass7_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54143u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_displayLevel = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD3A13A0u;
    static constexpr ::std::uintptr_t kRva_u_u_Pick_b_u_0 = 0xD3A1E50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PICFNOPIMNB__u_u_c_u_DisplayClass7_0_TypeDefinitionIndex = 54143u;
#pragma pack(push, 1)
class PICFNOPIMNB__u_u_c_u_DisplayClass7_0 : public ::Il2CppObject {
public:
    ::System::UInt32 displayLevel; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD3A13A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PICFNOPIMNB_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PICFNOPIMNB_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_Pick_b_u_0 = ::System::Boolean (*)(void*, ::RPG::AvatarSystem::SeriesSkillConfig, const ::MethodInfo*);
    struct Hook_u_u_Pick_b_u_0 { static constexpr ::std::uintptr_t rva = 0xD3A1E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Pick>b__0"; using Fn = Fn_u_u_Pick_b_u_0; };
    ::System::Boolean u_u_Pick_b_u_0(::RPG::AvatarSystem::SeriesSkillConfig a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PICFNOPIMNB_U_U_C_U_DISPLAYCLASS7_0_PICK_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::AvatarSystem::SeriesSkillConfig, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PICFNOPIMNB_U_U_C_U_DISPLAYCLASS7_0_PICK_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PICFNOPIMNB__u_u_c_u_DisplayClass7_0) == 0x18, "PICFNOPIMNB__u_u_c_u_DisplayClass7_0 size mismatch");
static_assert(offsetof(PICFNOPIMNB__u_u_c_u_DisplayClass7_0, displayLevel) == 0x10, "PICFNOPIMNB__u_u_c_u_DisplayClass7_0.displayLevel offset mismatch");
UNITYSDK_DIAG_POP
