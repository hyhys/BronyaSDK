#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BDPDNAECJII_U_U_C_U_DISPLAYCLASS73_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1E5738F0)
#define BDPDNAECJII_U_U_C_U_DISPLAYCLASS73_0_USEBOSSSKILL_B_0_OFFSET UNITYSDK_OFFSET(0x1E57BB00)

namespace offsets {
struct BDPDNAECJII__u_u_c_u_DisplayClass73_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38750u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_skillConfig = 0x18u;
    static constexpr ::std::size_t kField_skillID = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E5738F0u;
    static constexpr ::std::uintptr_t kRva_u_u_UseBossSkill_b_u_0 = 0x1E57BB00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BDPDNAECJII__u_u_c_u_DisplayClass73_0_TypeDefinitionIndex = 38750u;
#pragma pack(push, 1)
class BDPDNAECJII__u_u_c_u_DisplayClass73_0 : public ::Il2CppObject {
public:
    ::BDPDNAECJII* u_u_4_u_this; // 0x10
    ::RPG::GameCore::TeamTowersSkillConfig* skillConfig; // 0x18
    ::System::UInt32 skillID; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E5738F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDPDNAECJII_U_U_C_U_DISPLAYCLASS73_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDPDNAECJII_U_U_C_U_DISPLAYCLASS73_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_UseBossSkill_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_UseBossSkill_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1E57BB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_UseBossSkill>b__0"; using Fn = Fn_u_u_UseBossSkill_b_u_0; };
    ::System::Void u_u_UseBossSkill_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDPDNAECJII_U_U_C_U_DISPLAYCLASS73_0_USEBOSSSKILL_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDPDNAECJII_U_U_C_U_DISPLAYCLASS73_0_USEBOSSSKILL_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BDPDNAECJII__u_u_c_u_DisplayClass73_0) == 0x28, "BDPDNAECJII__u_u_c_u_DisplayClass73_0 size mismatch");
static_assert(offsetof(BDPDNAECJII__u_u_c_u_DisplayClass73_0, u_u_4_u_this) == 0x10, "BDPDNAECJII__u_u_c_u_DisplayClass73_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(BDPDNAECJII__u_u_c_u_DisplayClass73_0, skillConfig) == 0x18, "BDPDNAECJII__u_u_c_u_DisplayClass73_0.skillConfig offset mismatch");
static_assert(offsetof(BDPDNAECJII__u_u_c_u_DisplayClass73_0, skillID) == 0x20, "BDPDNAECJII__u_u_c_u_DisplayClass73_0.skillID offset mismatch");
UNITYSDK_DIAG_POP
