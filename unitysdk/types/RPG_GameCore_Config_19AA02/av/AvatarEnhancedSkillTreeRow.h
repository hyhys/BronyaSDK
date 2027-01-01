#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_AVATARENHANCEDSKILLTREEROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4CE180)
#define RPG_GAMECORE_AVATARENHANCEDSKILLTREEROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F4CDDD0)

namespace RPG::GameCore {
namespace offsets {
struct AvatarEnhancedSkillTreeRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13224u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CommentIndex = 0x10u;
    static constexpr ::std::size_t kField_SkillTreeID = 0x14u;
    static constexpr ::std::size_t kField_AvatarID = 0x18u;
    static constexpr ::std::size_t kField_Comment01 = 0x20u;
    static constexpr ::std::size_t kField_Comment02 = 0x30u;
    static constexpr ::std::size_t kField_DescBefore = 0x40u;
    static constexpr ::std::size_t kField_DescAfter = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4CE180u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F4CDDD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AvatarEnhancedSkillTreeRow_TypeDefinitionIndex = 13224u;
#pragma pack(push, 1)
class AvatarEnhancedSkillTreeRow : public ::Il2CppObject {
public:
    ::System::UInt32 CommentIndex; // 0x10
    ::System::UInt32 SkillTreeID; // 0x14
    ::System::UInt32 AvatarID; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::RPG::Client::TextID Comment01; // 0x20
    ::RPG::Client::TextID Comment02; // 0x30
    ::RPG::Client::TextID DescBefore; // 0x40
    ::RPG::Client::TextID DescAfter; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4CE180u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARENHANCEDSKILLTREEROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARENHANCEDSKILLTREEROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AvatarEnhancedSkillTreeRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F4CDDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::AvatarEnhancedSkillTreeRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARENHANCEDSKILLTREEROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AvatarEnhancedSkillTreeRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARENHANCEDSKILLTREEROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AvatarEnhancedSkillTreeRow) == 0x60, "AvatarEnhancedSkillTreeRow size mismatch");
static_assert(offsetof(AvatarEnhancedSkillTreeRow, CommentIndex) == 0x10, "AvatarEnhancedSkillTreeRow.CommentIndex offset mismatch");
static_assert(offsetof(AvatarEnhancedSkillTreeRow, SkillTreeID) == 0x14, "AvatarEnhancedSkillTreeRow.SkillTreeID offset mismatch");
static_assert(offsetof(AvatarEnhancedSkillTreeRow, AvatarID) == 0x18, "AvatarEnhancedSkillTreeRow.AvatarID offset mismatch");
static_assert(offsetof(AvatarEnhancedSkillTreeRow, Comment01) == 0x20, "AvatarEnhancedSkillTreeRow.Comment01 offset mismatch");
static_assert(offsetof(AvatarEnhancedSkillTreeRow, Comment02) == 0x30, "AvatarEnhancedSkillTreeRow.Comment02 offset mismatch");
static_assert(offsetof(AvatarEnhancedSkillTreeRow, DescBefore) == 0x40, "AvatarEnhancedSkillTreeRow.DescBefore offset mismatch");
static_assert(offsetof(AvatarEnhancedSkillTreeRow, DescAfter) == 0x50, "AvatarEnhancedSkillTreeRow.DescAfter offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
