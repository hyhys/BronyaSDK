#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_SKILLTREECHANGE_SKILLTREECHANGEINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xF507520)
#define RPG_CLIENT_SKILLTREECHANGE_SKILLTREECHANGEINFO_SETSKILL_OFFSET UNITYSDK_OFFSET(0xF508E00)
#define RPG_CLIENT_SKILLTREECHANGE_SKILLTREECHANGEINFO_GET_HASSIMPLEDESC_OFFSET UNITYSDK_OFFSET(0xF507D30)

namespace RPG::Client {
namespace offsets {
struct SkillTreeChange__SkillTreeChangeInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65084u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Point = 0x10u;
    static constexpr ::std::size_t kField_Skill = 0x18u;
    static constexpr ::std::size_t kField_SubSkills = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF507520u;
    static constexpr ::std::uintptr_t kRva_SetSkill = 0xF508E00u;
    static constexpr ::std::uintptr_t kRva_get_HasSimpleDesc = 0xF507D30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SkillTreeChange__SkillTreeChangeInfo_TypeDefinitionIndex = 65084u;
#pragma pack(push, 1)
class SkillTreeChange__SkillTreeChangeInfo : public ::Il2CppObject {
public:
    ::RPG::GameCore::AvatarSkillTreeRow* Point; // 0x10
    ::RPG::GameCore::AvatarSkillRow* Skill; // 0x18
    ::Il2CppList<::RPG::GameCore::AvatarSkillRow*>* SubSkills; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::AvatarSkillTreeRow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF507520u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::AvatarSkillTreeRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SKILLTREECHANGE_SKILLTREECHANGEINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AvatarSkillTreeRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SKILLTREECHANGE_SKILLTREECHANGEINFO_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetSkill = ::System::Void (*)(void*, ::RPG::GameCore::AvatarSkillRow*, ::Il2CppList<::RPG::GameCore::AvatarSkillRow*>*, const ::MethodInfo*);
    struct Hook_SetSkill { static constexpr ::std::uintptr_t rva = 0xF508E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSkill"; using Fn = Fn_SetSkill; };
    ::System::Void SetSkill(::RPG::GameCore::AvatarSkillRow* a1, ::Il2CppList<::RPG::GameCore::AvatarSkillRow*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SKILLTREECHANGE_SKILLTREECHANGEINFO_SETSKILL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AvatarSkillRow*, ::Il2CppList<::RPG::GameCore::AvatarSkillRow*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SKILLTREECHANGE_SKILLTREECHANGEINFO_SETSKILL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_HasSimpleDesc = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasSimpleDesc { static constexpr ::std::uintptr_t rva = 0xF507D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasSimpleDesc"; using Fn = Fn_get_HasSimpleDesc; };
    ::System::Boolean get_HasSimpleDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SKILLTREECHANGE_SKILLTREECHANGEINFO_GET_HASSIMPLEDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SKILLTREECHANGE_SKILLTREECHANGEINFO_GET_HASSIMPLEDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SkillTreeChange__SkillTreeChangeInfo) == 0x28, "SkillTreeChange__SkillTreeChangeInfo size mismatch");
static_assert(offsetof(SkillTreeChange__SkillTreeChangeInfo, Point) == 0x10, "SkillTreeChange__SkillTreeChangeInfo.Point offset mismatch");
static_assert(offsetof(SkillTreeChange__SkillTreeChangeInfo, Skill) == 0x18, "SkillTreeChange__SkillTreeChangeInfo.Skill offset mismatch");
static_assert(offsetof(SkillTreeChange__SkillTreeChangeInfo, SubSkills) == 0x20, "SkillTreeChange__SkillTreeChangeInfo.SubSkills offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
