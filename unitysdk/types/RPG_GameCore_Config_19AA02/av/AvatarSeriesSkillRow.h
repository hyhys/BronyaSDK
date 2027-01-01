#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_AVATARSERIESSKILLROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4DC9C0)
#define RPG_GAMECORE_AVATARSERIESSKILLROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F4DC6E0)

namespace RPG::GameCore {
namespace offsets {
struct AvatarSeriesSkillRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13206u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RelateAvatarIDList = 0x10u;
    static constexpr ::std::size_t kField_UnlockCondition = 0x18u;
    static constexpr ::std::size_t kField_FramePrefab = 0x20u;
    static constexpr ::std::size_t kField_SpecialTagPrefab = 0x28u;
    static constexpr ::std::size_t kField_SkillID = 0x30u;
    static constexpr ::std::size_t kField_Level = 0x34u;
    static constexpr ::std::size_t kField_SpecialTag = 0x38u;
    static constexpr ::std::size_t kField_AvatarID = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4DC9C0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F4DC6E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AvatarSeriesSkillRow_TypeDefinitionIndex = 13206u;
#pragma pack(push, 1)
class AvatarSeriesSkillRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* RelateAvatarIDList; // 0x10
    ::RPG::GameCore::ConditionParam* UnlockCondition; // 0x18
    ::System::String* FramePrefab; // 0x20
    ::System::String* SpecialTagPrefab; // 0x28
    ::System::UInt32 SkillID; // 0x30
    ::System::UInt32 Level; // 0x34
    ::RPG::Client::TextID SpecialTag; // 0x38
    ::System::UInt32 AvatarID; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4DC9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARSERIESSKILLROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARSERIESSKILLROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AvatarSeriesSkillRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F4DC6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::AvatarSeriesSkillRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARSERIESSKILLROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AvatarSeriesSkillRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARSERIESSKILLROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AvatarSeriesSkillRow) == 0x50, "AvatarSeriesSkillRow size mismatch");
static_assert(offsetof(AvatarSeriesSkillRow, RelateAvatarIDList) == 0x10, "AvatarSeriesSkillRow.RelateAvatarIDList offset mismatch");
static_assert(offsetof(AvatarSeriesSkillRow, UnlockCondition) == 0x18, "AvatarSeriesSkillRow.UnlockCondition offset mismatch");
static_assert(offsetof(AvatarSeriesSkillRow, FramePrefab) == 0x20, "AvatarSeriesSkillRow.FramePrefab offset mismatch");
static_assert(offsetof(AvatarSeriesSkillRow, SpecialTagPrefab) == 0x28, "AvatarSeriesSkillRow.SpecialTagPrefab offset mismatch");
static_assert(offsetof(AvatarSeriesSkillRow, SkillID) == 0x30, "AvatarSeriesSkillRow.SkillID offset mismatch");
static_assert(offsetof(AvatarSeriesSkillRow, Level) == 0x34, "AvatarSeriesSkillRow.Level offset mismatch");
static_assert(offsetof(AvatarSeriesSkillRow, SpecialTag) == 0x38, "AvatarSeriesSkillRow.SpecialTag offset mismatch");
static_assert(offsetof(AvatarSeriesSkillRow, AvatarID) == 0x48, "AvatarSeriesSkillRow.AvatarID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
