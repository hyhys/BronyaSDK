#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_AVATARSERVANTROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4DECE0)
#define RPG_GAMECORE_AVATARSERVANTROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F4DD200)

namespace RPG::GameCore {
namespace offsets {
struct AvatarServantRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13238u;
    static constexpr ::std::size_t kSize = 0xB8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SpeedInherit = 0x10u;
    static constexpr ::std::size_t kField_UnCreateHeadIconPath = 0x18u;
    static constexpr ::std::size_t kField_Config = 0x20u;
    static constexpr ::std::size_t kField_HPBase = 0x28u;
    static constexpr ::std::size_t kField_HeadIcon = 0x30u;
    static constexpr ::std::size_t kField_AIPath = 0x38u;
    static constexpr ::std::size_t kField_HPInherit = 0x40u;
    static constexpr ::std::size_t kField_WaitingServantHeadIconPath = 0x48u;
    static constexpr ::std::size_t kField_ManikinJsonPath = 0x50u;
    static constexpr ::std::size_t kField_ActionServantHeadIconPath = 0x58u;
    static constexpr ::std::size_t kField_SpeedBase = 0x60u;
    static constexpr ::std::size_t kField_SkillIDList = 0x68u;
    static constexpr ::std::size_t kField_ServantSideIconPath = 0x70u;
    static constexpr ::std::size_t kField_UIServantModelPath = 0x78u;
    static constexpr ::std::size_t kField_ServantMiniIconPath = 0x80u;
    static constexpr ::std::size_t kField_Prefab = 0x88u;
    static constexpr ::std::size_t kField_SpeedSkill = 0x90u;
    static constexpr ::std::size_t kField_ServantID = 0x94u;
    static constexpr ::std::size_t kField_Aggro = 0x98u;
    static constexpr ::std::size_t kField_ServantName = 0xA0u;
    static constexpr ::std::size_t kField_HPSkill = 0xB0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4DECE0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F4DD200u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AvatarServantRow_TypeDefinitionIndex = 13238u;
#pragma pack(push, 1)
class AvatarServantRow : public ::Il2CppObject {
public:
    ::System::String* SpeedInherit; // 0x10
    ::System::String* UnCreateHeadIconPath; // 0x18
    ::System::String* Config; // 0x20
    ::System::String* HPBase; // 0x28
    ::System::String* HeadIcon; // 0x30
    ::System::String* AIPath; // 0x38
    ::System::String* HPInherit; // 0x40
    ::System::String* WaitingServantHeadIconPath; // 0x48
    ::System::String* ManikinJsonPath; // 0x50
    ::System::String* ActionServantHeadIconPath; // 0x58
    ::System::String* SpeedBase; // 0x60
    ::Il2CppArray<::System::UInt32>* SkillIDList; // 0x68
    ::System::String* ServantSideIconPath; // 0x70
    ::System::String* UIServantModelPath; // 0x78
    ::System::String* ServantMiniIconPath; // 0x80
    ::System::String* Prefab; // 0x88
    ::System::UInt32 SpeedSkill; // 0x90
    ::System::UInt32 ServantID; // 0x94
    ::RPG::GameCore::FixPoint Aggro; // 0x98
    ::RPG::Client::TextID ServantName; // 0xA0
    ::System::UInt32 HPSkill; // 0xB0
    ::std::uint8_t _tail_pad_0xB4[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4DECE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARSERVANTROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARSERVANTROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AvatarServantRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F4DD200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::AvatarServantRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARSERVANTROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AvatarServantRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARSERVANTROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AvatarServantRow) == 0xB8, "AvatarServantRow size mismatch");
static_assert(offsetof(AvatarServantRow, SpeedInherit) == 0x10, "AvatarServantRow.SpeedInherit offset mismatch");
static_assert(offsetof(AvatarServantRow, UnCreateHeadIconPath) == 0x18, "AvatarServantRow.UnCreateHeadIconPath offset mismatch");
static_assert(offsetof(AvatarServantRow, Config) == 0x20, "AvatarServantRow.Config offset mismatch");
static_assert(offsetof(AvatarServantRow, HPBase) == 0x28, "AvatarServantRow.HPBase offset mismatch");
static_assert(offsetof(AvatarServantRow, HeadIcon) == 0x30, "AvatarServantRow.HeadIcon offset mismatch");
static_assert(offsetof(AvatarServantRow, AIPath) == 0x38, "AvatarServantRow.AIPath offset mismatch");
static_assert(offsetof(AvatarServantRow, HPInherit) == 0x40, "AvatarServantRow.HPInherit offset mismatch");
static_assert(offsetof(AvatarServantRow, WaitingServantHeadIconPath) == 0x48, "AvatarServantRow.WaitingServantHeadIconPath offset mismatch");
static_assert(offsetof(AvatarServantRow, ManikinJsonPath) == 0x50, "AvatarServantRow.ManikinJsonPath offset mismatch");
static_assert(offsetof(AvatarServantRow, ActionServantHeadIconPath) == 0x58, "AvatarServantRow.ActionServantHeadIconPath offset mismatch");
static_assert(offsetof(AvatarServantRow, SpeedBase) == 0x60, "AvatarServantRow.SpeedBase offset mismatch");
static_assert(offsetof(AvatarServantRow, SkillIDList) == 0x68, "AvatarServantRow.SkillIDList offset mismatch");
static_assert(offsetof(AvatarServantRow, ServantSideIconPath) == 0x70, "AvatarServantRow.ServantSideIconPath offset mismatch");
static_assert(offsetof(AvatarServantRow, UIServantModelPath) == 0x78, "AvatarServantRow.UIServantModelPath offset mismatch");
static_assert(offsetof(AvatarServantRow, ServantMiniIconPath) == 0x80, "AvatarServantRow.ServantMiniIconPath offset mismatch");
static_assert(offsetof(AvatarServantRow, Prefab) == 0x88, "AvatarServantRow.Prefab offset mismatch");
static_assert(offsetof(AvatarServantRow, SpeedSkill) == 0x90, "AvatarServantRow.SpeedSkill offset mismatch");
static_assert(offsetof(AvatarServantRow, ServantID) == 0x94, "AvatarServantRow.ServantID offset mismatch");
static_assert(offsetof(AvatarServantRow, Aggro) == 0x98, "AvatarServantRow.Aggro offset mismatch");
static_assert(offsetof(AvatarServantRow, ServantName) == 0xA0, "AvatarServantRow.ServantName offset mismatch");
static_assert(offsetof(AvatarServantRow, HPSkill) == 0xB0, "AvatarServantRow.HPSkill offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
