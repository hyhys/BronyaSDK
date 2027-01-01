#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_AVATARROWDATA_U_U_C_U_DISPLAYCLASS166_0_CTOR_OFFSET UNITYSDK_OFFSET(0xFA2AE90)
#define RPG_GAMECORE_AVATARROWDATA_U_U_C_U_DISPLAYCLASS166_0_SETUPSKILLLIST_B_0_OFFSET UNITYSDK_OFFSET(0xFA2B2A0)
#define RPG_GAMECORE_AVATARROWDATA_U_U_C_U_DISPLAYCLASS166_0_SETUPSKILLLIST_B_1_OFFSET UNITYSDK_OFFSET(0xFA2B3E0)

namespace RPG::GameCore {
namespace offsets {
struct AvatarRowData__u_u_c_u_DisplayClass166_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59288u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_skillParamModifyCfg = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFA2AE90u;
    static constexpr ::std::uintptr_t kRva_u_u_SetupSkillList_b_u_0 = 0xFA2B2A0u;
    static constexpr ::std::uintptr_t kRva_u_u_SetupSkillList_b_u_1 = 0xFA2B3E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AvatarRowData__u_u_c_u_DisplayClass166_0_TypeDefinitionIndex = 59288u;
#pragma pack(push, 1)
class AvatarRowData__u_u_c_u_DisplayClass166_0 : public ::Il2CppObject {
public:
    ::FOFFCBGKLDD* skillParamModifyCfg; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFA2AE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARROWDATA_U_U_C_U_DISPLAYCLASS166_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARROWDATA_U_U_C_U_DISPLAYCLASS166_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_SetupSkillList_b_u_0 = ::System::Boolean (*)(void*, ::RPG::GameCore::ICharacterSkillRowData*, const ::MethodInfo*);
    struct Hook_u_u_SetupSkillList_b_u_0 { static constexpr ::std::uintptr_t rva = 0xFA2B2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_SetupSkillList>b__0"; using Fn = Fn_u_u_SetupSkillList_b_u_0; };
    ::System::Boolean u_u_SetupSkillList_b_u_0(::RPG::GameCore::ICharacterSkillRowData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARROWDATA_U_U_C_U_DISPLAYCLASS166_0_SETUPSKILLLIST_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::ICharacterSkillRowData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARROWDATA_U_U_C_U_DISPLAYCLASS166_0_SETUPSKILLLIST_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_SetupSkillList_b_u_1 = ::System::Boolean (*)(void*, ::RPG::GameCore::ICharacterSkillRowData*, const ::MethodInfo*);
    struct Hook_u_u_SetupSkillList_b_u_1 { static constexpr ::std::uintptr_t rva = 0xFA2B3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_SetupSkillList>b__1"; using Fn = Fn_u_u_SetupSkillList_b_u_1; };
    ::System::Boolean u_u_SetupSkillList_b_u_1(::RPG::GameCore::ICharacterSkillRowData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARROWDATA_U_U_C_U_DISPLAYCLASS166_0_SETUPSKILLLIST_B_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::ICharacterSkillRowData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARROWDATA_U_U_C_U_DISPLAYCLASS166_0_SETUPSKILLLIST_B_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AvatarRowData__u_u_c_u_DisplayClass166_0) == 0x18, "AvatarRowData__u_u_c_u_DisplayClass166_0 size mismatch");
static_assert(offsetof(AvatarRowData__u_u_c_u_DisplayClass166_0, skillParamModifyCfg) == 0x10, "AvatarRowData__u_u_c_u_DisplayClass166_0.skillParamModifyCfg offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
