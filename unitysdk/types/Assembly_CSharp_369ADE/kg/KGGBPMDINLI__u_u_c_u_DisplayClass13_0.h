#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/se/SeriesSkillConfig.h"

#define KGGBPMDINLI_U_U_C_U_DISPLAYCLASS13_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC35D850)
#define KGGBPMDINLI_U_U_C_U_DISPLAYCLASS13_0_BUILDCONFIGS_B_1_OFFSET UNITYSDK_OFFSET(0xC35E580)

namespace offsets {
struct KGGBPMDINLI__u_u_c_u_DisplayClass13_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65364u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_seriesSkillID = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC35D850u;
    static constexpr ::std::uintptr_t kRva_u_u_BuildConfigs_b_u_1 = 0xC35E580u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KGGBPMDINLI__u_u_c_u_DisplayClass13_0_TypeDefinitionIndex = 65364u;
#pragma pack(push, 1)
class KGGBPMDINLI__u_u_c_u_DisplayClass13_0 : public ::Il2CppObject {
public:
    ::System::UInt32 seriesSkillID; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC35D850u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGGBPMDINLI_U_U_C_U_DISPLAYCLASS13_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGGBPMDINLI_U_U_C_U_DISPLAYCLASS13_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_BuildConfigs_b_u_1 = ::RPG::AvatarSystem::SeriesSkillConfig (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_u_u_BuildConfigs_b_u_1 { static constexpr ::std::uintptr_t rva = 0xC35E580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_BuildConfigs>b__1"; using Fn = Fn_u_u_BuildConfigs_b_u_1; };
    ::RPG::AvatarSystem::SeriesSkillConfig u_u_BuildConfigs_b_u_1(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGGBPMDINLI_U_U_C_U_DISPLAYCLASS13_0_BUILDCONFIGS_B_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::SeriesSkillConfig (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGGBPMDINLI_U_U_C_U_DISPLAYCLASS13_0_BUILDCONFIGS_B_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KGGBPMDINLI__u_u_c_u_DisplayClass13_0) == 0x18, "KGGBPMDINLI__u_u_c_u_DisplayClass13_0 size mismatch");
static_assert(offsetof(KGGBPMDINLI__u_u_c_u_DisplayClass13_0, seriesSkillID) == 0x10, "KGGBPMDINLI__u_u_c_u_DisplayClass13_0.seriesSkillID offset mismatch");
UNITYSDK_DIAG_POP
