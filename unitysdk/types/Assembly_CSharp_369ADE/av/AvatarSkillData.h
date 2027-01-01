#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_AVATARSKILLDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xD962990)

namespace RPG::Client {
namespace offsets {
struct AvatarSkillData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65069u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DescParams = 0x10u;
    static constexpr ::std::size_t kField_SkillTriggerKey = 0x18u;
    static constexpr ::std::size_t kField_IconPath = 0x20u;
    static constexpr ::std::size_t kField_Tag = 0x28u;
    static constexpr ::std::size_t kField_Desc = 0x38u;
    static constexpr ::std::size_t kField_Name = 0x48u;
    static constexpr ::std::size_t kField_TypeDesc = 0x58u;
    static constexpr ::std::size_t kField_SkillLv = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD962990u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AvatarSkillData_TypeDefinitionIndex = 65069u;
#pragma pack(push, 1)
class AvatarSkillData : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::GameCore::FixPoint>* DescParams; // 0x10
    ::System::String* SkillTriggerKey; // 0x18
    ::System::String* IconPath; // 0x20
    ::RPG::Client::TextID Tag; // 0x28
    ::RPG::Client::TextID Desc; // 0x38
    ::RPG::Client::TextID Name; // 0x48
    ::RPG::Client::TextID TypeDesc; // 0x58
    ::System::UInt32 SkillLv; // 0x68
    ::std::uint8_t _tail_pad_0x6C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD962990u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARSKILLDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARSKILLDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AvatarSkillData) == 0x70, "AvatarSkillData size mismatch");
static_assert(offsetof(AvatarSkillData, DescParams) == 0x10, "AvatarSkillData.DescParams offset mismatch");
static_assert(offsetof(AvatarSkillData, SkillTriggerKey) == 0x18, "AvatarSkillData.SkillTriggerKey offset mismatch");
static_assert(offsetof(AvatarSkillData, IconPath) == 0x20, "AvatarSkillData.IconPath offset mismatch");
static_assert(offsetof(AvatarSkillData, Tag) == 0x28, "AvatarSkillData.Tag offset mismatch");
static_assert(offsetof(AvatarSkillData, Desc) == 0x38, "AvatarSkillData.Desc offset mismatch");
static_assert(offsetof(AvatarSkillData, Name) == 0x48, "AvatarSkillData.Name offset mismatch");
static_assert(offsetof(AvatarSkillData, TypeDesc) == 0x58, "AvatarSkillData.TypeDesc offset mismatch");
static_assert(offsetof(AvatarSkillData, SkillLv) == 0x68, "AvatarSkillData.SkillLv offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
