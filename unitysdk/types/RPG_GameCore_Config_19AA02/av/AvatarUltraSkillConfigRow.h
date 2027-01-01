#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/av/AvatarSpecialUltraType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_AVATARULTRASKILLCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4ECC80)
#define RPG_GAMECORE_AVATARULTRASKILLCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F4ECA40)

namespace RPG::GameCore {
namespace offsets {
struct AvatarUltraSkillConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13173u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_UltraSkillResourcePath = 0x10u;
    static constexpr ::std::size_t kField_SpecialSPSkills = 0x18u;
    static constexpr ::std::size_t kField_AvatarID = 0x20u;
    static constexpr ::std::size_t kField_UltraSkillType = 0x24u;
    static constexpr ::std::size_t kField_UltraSkillUse = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4ECC80u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F4ECA40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AvatarUltraSkillConfigRow_TypeDefinitionIndex = 13173u;
#pragma pack(push, 1)
class AvatarUltraSkillConfigRow : public ::Il2CppObject {
public:
    ::System::String* UltraSkillResourcePath; // 0x10
    ::Il2CppArray<::System::String*>* SpecialSPSkills; // 0x18
    ::System::UInt32 AvatarID; // 0x20
    ::RPG::GameCore::AvatarSpecialUltraType UltraSkillType; // 0x24
    ::RPG::Client::TextID UltraSkillUse; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4ECC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARULTRASKILLCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARULTRASKILLCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AvatarUltraSkillConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F4ECA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::AvatarUltraSkillConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARULTRASKILLCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AvatarUltraSkillConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARULTRASKILLCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AvatarUltraSkillConfigRow) == 0x38, "AvatarUltraSkillConfigRow size mismatch");
static_assert(offsetof(AvatarUltraSkillConfigRow, UltraSkillResourcePath) == 0x10, "AvatarUltraSkillConfigRow.UltraSkillResourcePath offset mismatch");
static_assert(offsetof(AvatarUltraSkillConfigRow, SpecialSPSkills) == 0x18, "AvatarUltraSkillConfigRow.SpecialSPSkills offset mismatch");
static_assert(offsetof(AvatarUltraSkillConfigRow, AvatarID) == 0x20, "AvatarUltraSkillConfigRow.AvatarID offset mismatch");
static_assert(offsetof(AvatarUltraSkillConfigRow, UltraSkillType) == 0x24, "AvatarUltraSkillConfigRow.UltraSkillType offset mismatch");
static_assert(offsetof(AvatarUltraSkillConfigRow, UltraSkillUse) == 0x28, "AvatarUltraSkillConfigRow.UltraSkillUse offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
