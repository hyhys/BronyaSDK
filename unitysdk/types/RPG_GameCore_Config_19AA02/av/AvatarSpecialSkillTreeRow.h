#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/av/AvatarSkillTreeAnchorType.h"

#define RPG_GAMECORE_AVATARSPECIALSKILLTREEROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4EC930)
#define RPG_GAMECORE_AVATARSPECIALSKILLTREEROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F4EC2F0)

namespace RPG::GameCore {
namespace offsets {
struct AvatarSpecialSkillTreeRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13159u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AvatarImgPath = 0x10u;
    static constexpr ::std::size_t kField_AnchorType = 0x18u;
    static constexpr ::std::size_t kField_ShowSkill = 0x1Cu;
    static constexpr ::std::size_t kField_AvatarID = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4EC930u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F4EC2F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AvatarSpecialSkillTreeRow_TypeDefinitionIndex = 13159u;
#pragma pack(push, 1)
class AvatarSpecialSkillTreeRow : public ::Il2CppObject {
public:
    ::System::String* AvatarImgPath; // 0x10
    ::RPG::GameCore::AvatarSkillTreeAnchorType AnchorType; // 0x18
    ::System::UInt32 ShowSkill; // 0x1C
    ::System::UInt32 AvatarID; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4EC930u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARSPECIALSKILLTREEROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARSPECIALSKILLTREEROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AvatarSpecialSkillTreeRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F4EC2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::AvatarSpecialSkillTreeRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARSPECIALSKILLTREEROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AvatarSpecialSkillTreeRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARSPECIALSKILLTREEROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AvatarSpecialSkillTreeRow) == 0x28, "AvatarSpecialSkillTreeRow size mismatch");
static_assert(offsetof(AvatarSpecialSkillTreeRow, AvatarImgPath) == 0x10, "AvatarSpecialSkillTreeRow.AvatarImgPath offset mismatch");
static_assert(offsetof(AvatarSpecialSkillTreeRow, AnchorType) == 0x18, "AvatarSpecialSkillTreeRow.AnchorType offset mismatch");
static_assert(offsetof(AvatarSpecialSkillTreeRow, ShowSkill) == 0x1C, "AvatarSpecialSkillTreeRow.ShowSkill offset mismatch");
static_assert(offsetof(AvatarSpecialSkillTreeRow, AvatarID) == 0x20, "AvatarSpecialSkillTreeRow.AvatarID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
