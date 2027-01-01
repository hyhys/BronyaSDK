#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_PARKOURRAILBALLSKILLCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9B39E0)
#define RPG_GAMECORE_PARKOURRAILBALLSKILLCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F9B3680)

namespace RPG::GameCore {
namespace offsets {
struct ParkourRailBallSkillConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12521u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IconPath = 0x10u;
    static constexpr ::std::size_t kField_MiniIconPath = 0x18u;
    static constexpr ::std::size_t kField_MiniIconBGPath = 0x20u;
    static constexpr ::std::size_t kField_VideoID = 0x28u;
    static constexpr ::std::size_t kField_Name = 0x30u;
    static constexpr ::std::size_t kField_Desc = 0x40u;
    static constexpr ::std::size_t kField_TutorialID = 0x50u;
    static constexpr ::std::size_t kField_ID = 0x54u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9B39E0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F9B3680u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ParkourRailBallSkillConfigRow_TypeDefinitionIndex = 12521u;
#pragma pack(push, 1)
class ParkourRailBallSkillConfigRow : public ::Il2CppObject {
public:
    ::System::String* IconPath; // 0x10
    ::System::String* MiniIconPath; // 0x18
    ::System::String* MiniIconBGPath; // 0x20
    ::System::UInt32 VideoID; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::RPG::Client::TextID Name; // 0x30
    ::RPG::Client::TextID Desc; // 0x40
    ::System::UInt32 TutorialID; // 0x50
    ::System::UInt32 ID; // 0x54
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9B39E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PARKOURRAILBALLSKILLCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PARKOURRAILBALLSKILLCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ParkourRailBallSkillConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F9B3680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ParkourRailBallSkillConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PARKOURRAILBALLSKILLCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ParkourRailBallSkillConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PARKOURRAILBALLSKILLCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ParkourRailBallSkillConfigRow) == 0x58, "ParkourRailBallSkillConfigRow size mismatch");
static_assert(offsetof(ParkourRailBallSkillConfigRow, IconPath) == 0x10, "ParkourRailBallSkillConfigRow.IconPath offset mismatch");
static_assert(offsetof(ParkourRailBallSkillConfigRow, MiniIconPath) == 0x18, "ParkourRailBallSkillConfigRow.MiniIconPath offset mismatch");
static_assert(offsetof(ParkourRailBallSkillConfigRow, MiniIconBGPath) == 0x20, "ParkourRailBallSkillConfigRow.MiniIconBGPath offset mismatch");
static_assert(offsetof(ParkourRailBallSkillConfigRow, VideoID) == 0x28, "ParkourRailBallSkillConfigRow.VideoID offset mismatch");
static_assert(offsetof(ParkourRailBallSkillConfigRow, Name) == 0x30, "ParkourRailBallSkillConfigRow.Name offset mismatch");
static_assert(offsetof(ParkourRailBallSkillConfigRow, Desc) == 0x40, "ParkourRailBallSkillConfigRow.Desc offset mismatch");
static_assert(offsetof(ParkourRailBallSkillConfigRow, TutorialID) == 0x50, "ParkourRailBallSkillConfigRow.TutorialID offset mismatch");
static_assert(offsetof(ParkourRailBallSkillConfigRow, ID) == 0x54, "ParkourRailBallSkillConfigRow.ID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
