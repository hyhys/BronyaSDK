#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_AVATARENHANCEDSKILLROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4CDDC0)
#define RPG_GAMECORE_AVATARENHANCEDSKILLROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F4CD8B0)

namespace RPG::GameCore {
namespace offsets {
struct AvatarEnhancedSkillRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13222u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Comment01 = 0x10u;
    static constexpr ::std::size_t kField_DescBefore = 0x20u;
    static constexpr ::std::size_t kField_SimpleDescBefore = 0x30u;
    static constexpr ::std::size_t kField_Comment02 = 0x40u;
    static constexpr ::std::size_t kField_SkillID = 0x50u;
    static constexpr ::std::size_t kField_SkillTreeID = 0x54u;
    static constexpr ::std::size_t kField_AvatarID = 0x58u;
    static constexpr ::std::size_t kField_CommentIndex = 0x5Cu;
    static constexpr ::std::size_t kField_DescAfter = 0x60u;
    static constexpr ::std::size_t kField_SimpleDescAfter = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4CDDC0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F4CD8B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AvatarEnhancedSkillRow_TypeDefinitionIndex = 13222u;
#pragma pack(push, 1)
class AvatarEnhancedSkillRow : public ::Il2CppObject {
public:
    ::RPG::Client::TextID Comment01; // 0x10
    ::RPG::Client::TextID DescBefore; // 0x20
    ::RPG::Client::TextID SimpleDescBefore; // 0x30
    ::RPG::Client::TextID Comment02; // 0x40
    ::System::UInt32 SkillID; // 0x50
    ::System::UInt32 SkillTreeID; // 0x54
    ::System::UInt32 AvatarID; // 0x58
    ::System::UInt32 CommentIndex; // 0x5C
    ::RPG::Client::TextID DescAfter; // 0x60
    ::RPG::Client::TextID SimpleDescAfter; // 0x70
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4CDDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARENHANCEDSKILLROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARENHANCEDSKILLROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AvatarEnhancedSkillRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F4CD8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::AvatarEnhancedSkillRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARENHANCEDSKILLROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AvatarEnhancedSkillRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARENHANCEDSKILLROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AvatarEnhancedSkillRow) == 0x80, "AvatarEnhancedSkillRow size mismatch");
static_assert(offsetof(AvatarEnhancedSkillRow, Comment01) == 0x10, "AvatarEnhancedSkillRow.Comment01 offset mismatch");
static_assert(offsetof(AvatarEnhancedSkillRow, DescBefore) == 0x20, "AvatarEnhancedSkillRow.DescBefore offset mismatch");
static_assert(offsetof(AvatarEnhancedSkillRow, SimpleDescBefore) == 0x30, "AvatarEnhancedSkillRow.SimpleDescBefore offset mismatch");
static_assert(offsetof(AvatarEnhancedSkillRow, Comment02) == 0x40, "AvatarEnhancedSkillRow.Comment02 offset mismatch");
static_assert(offsetof(AvatarEnhancedSkillRow, SkillID) == 0x50, "AvatarEnhancedSkillRow.SkillID offset mismatch");
static_assert(offsetof(AvatarEnhancedSkillRow, SkillTreeID) == 0x54, "AvatarEnhancedSkillRow.SkillTreeID offset mismatch");
static_assert(offsetof(AvatarEnhancedSkillRow, AvatarID) == 0x58, "AvatarEnhancedSkillRow.AvatarID offset mismatch");
static_assert(offsetof(AvatarEnhancedSkillRow, CommentIndex) == 0x5C, "AvatarEnhancedSkillRow.CommentIndex offset mismatch");
static_assert(offsetof(AvatarEnhancedSkillRow, DescAfter) == 0x60, "AvatarEnhancedSkillRow.DescAfter offset mismatch");
static_assert(offsetof(AvatarEnhancedSkillRow, SimpleDescAfter) == 0x70, "AvatarEnhancedSkillRow.SimpleDescAfter offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
