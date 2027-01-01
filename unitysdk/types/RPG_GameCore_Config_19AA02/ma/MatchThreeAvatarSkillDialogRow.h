#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_MATCHTHREEAVATARSKILLDIALOGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F918250)
#define RPG_GAMECORE_MATCHTHREEAVATARSKILLDIALOGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F917AF0)

namespace RPG::GameCore {
namespace offsets {
struct MatchThreeAvatarSkillDialogRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12337u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AvatarPic = 0x10u;
    static constexpr ::std::size_t kField_ID = 0x18u;
    static constexpr ::std::size_t kField_EnvironmentID = 0x1Cu;
    static constexpr ::std::size_t kField_Desc = 0x20u;
    static constexpr ::std::size_t kField_Name = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F918250u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F917AF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MatchThreeAvatarSkillDialogRow_TypeDefinitionIndex = 12337u;
#pragma pack(push, 1)
class MatchThreeAvatarSkillDialogRow : public ::Il2CppObject {
public:
    ::System::String* AvatarPic; // 0x10
    ::System::UInt32 ID; // 0x18
    ::System::UInt32 EnvironmentID; // 0x1C
    ::RPG::Client::TextID Desc; // 0x20
    ::RPG::Client::TextID Name; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F918250u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MATCHTHREEAVATARSKILLDIALOGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MATCHTHREEAVATARSKILLDIALOGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MatchThreeAvatarSkillDialogRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F917AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::MatchThreeAvatarSkillDialogRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MATCHTHREEAVATARSKILLDIALOGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MatchThreeAvatarSkillDialogRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MATCHTHREEAVATARSKILLDIALOGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MatchThreeAvatarSkillDialogRow) == 0x40, "MatchThreeAvatarSkillDialogRow size mismatch");
static_assert(offsetof(MatchThreeAvatarSkillDialogRow, AvatarPic) == 0x10, "MatchThreeAvatarSkillDialogRow.AvatarPic offset mismatch");
static_assert(offsetof(MatchThreeAvatarSkillDialogRow, ID) == 0x18, "MatchThreeAvatarSkillDialogRow.ID offset mismatch");
static_assert(offsetof(MatchThreeAvatarSkillDialogRow, EnvironmentID) == 0x1C, "MatchThreeAvatarSkillDialogRow.EnvironmentID offset mismatch");
static_assert(offsetof(MatchThreeAvatarSkillDialogRow, Desc) == 0x20, "MatchThreeAvatarSkillDialogRow.Desc offset mismatch");
static_assert(offsetof(MatchThreeAvatarSkillDialogRow, Name) == 0x30, "MatchThreeAvatarSkillDialogRow.Name offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
