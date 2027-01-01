#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_AVATARSKILLPROPERTYOVERRIDEROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4E6CC0)
#define RPG_GAMECORE_AVATARSKILLPROPERTYOVERRIDEROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F4E65A0)

namespace RPG::GameCore {
namespace offsets {
struct AvatarSkillPropertyOverrideRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13149u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ReplacePointIconPrefab = 0x10u;
    static constexpr ::std::size_t kField_SkillID = 0x18u;
    static constexpr ::std::size_t kField_IsSecretSkillNeed = 0x1Cu;
    static constexpr ::std::size_t kField_DisableIconColorHint = 0x1Du;
    static constexpr ::std::size_t kField_OverrideAttackType = 0x1Eu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4E6CC0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F4E65A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AvatarSkillPropertyOverrideRow_TypeDefinitionIndex = 13149u;
#pragma pack(push, 1)
class AvatarSkillPropertyOverrideRow : public ::Il2CppObject {
public:
    ::System::String* ReplacePointIconPrefab; // 0x10
    ::System::UInt32 SkillID; // 0x18
    ::System::Boolean IsSecretSkillNeed; // 0x1C
    ::System::Boolean DisableIconColorHint; // 0x1D
    ::System::Boolean OverrideAttackType; // 0x1E
    ::std::uint8_t _tail_pad_0x1F[0x1];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4E6CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARSKILLPROPERTYOVERRIDEROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARSKILLPROPERTYOVERRIDEROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AvatarSkillPropertyOverrideRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F4E65A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::AvatarSkillPropertyOverrideRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARSKILLPROPERTYOVERRIDEROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AvatarSkillPropertyOverrideRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARSKILLPROPERTYOVERRIDEROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AvatarSkillPropertyOverrideRow) == 0x20, "AvatarSkillPropertyOverrideRow size mismatch");
static_assert(offsetof(AvatarSkillPropertyOverrideRow, ReplacePointIconPrefab) == 0x10, "AvatarSkillPropertyOverrideRow.ReplacePointIconPrefab offset mismatch");
static_assert(offsetof(AvatarSkillPropertyOverrideRow, SkillID) == 0x18, "AvatarSkillPropertyOverrideRow.SkillID offset mismatch");
static_assert(offsetof(AvatarSkillPropertyOverrideRow, IsSecretSkillNeed) == 0x1C, "AvatarSkillPropertyOverrideRow.IsSecretSkillNeed offset mismatch");
static_assert(offsetof(AvatarSkillPropertyOverrideRow, DisableIconColorHint) == 0x1D, "AvatarSkillPropertyOverrideRow.DisableIconColorHint offset mismatch");
static_assert(offsetof(AvatarSkillPropertyOverrideRow, OverrideAttackType) == 0x1E, "AvatarSkillPropertyOverrideRow.OverrideAttackType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
