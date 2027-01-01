#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_ACTIVITYDICECOMBATAVATARLEVELROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F3FA150)
#define RPG_GAMECORE_ACTIVITYDICECOMBATAVATARLEVELROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F3F9DB0)

namespace RPG::GameCore {
namespace offsets {
struct ActivityDiceCombatAvatarLevelRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11648u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SideUI3DMatPath = 0x10u;
    static constexpr ::std::size_t kField_Dice2FramePath = 0x18u;
    static constexpr ::std::size_t kField_Dice4FramePath = 0x20u;
    static constexpr ::std::size_t kField_FrontAndBackUI3DMatPath = 0x28u;
    static constexpr ::std::size_t kField_Dice1FramePathUI3D = 0x30u;
    static constexpr ::std::size_t kField_Dice1FramePath = 0x38u;
    static constexpr ::std::size_t kField_Dice3FramePathUI3D = 0x40u;
    static constexpr ::std::size_t kField_Dice4FramePathUI3D = 0x48u;
    static constexpr ::std::size_t kField_Dice2FramePathUI3D = 0x50u;
    static constexpr ::std::size_t kField_Dice3FramePath = 0x58u;
    static constexpr ::std::size_t kField_ID = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F3FA150u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F3F9DB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityDiceCombatAvatarLevelRow_TypeDefinitionIndex = 11648u;
#pragma pack(push, 1)
class ActivityDiceCombatAvatarLevelRow : public ::Il2CppObject {
public:
    ::System::String* SideUI3DMatPath; // 0x10
    ::System::String* Dice2FramePath; // 0x18
    ::System::String* Dice4FramePath; // 0x20
    ::System::String* FrontAndBackUI3DMatPath; // 0x28
    ::System::String* Dice1FramePathUI3D; // 0x30
    ::System::String* Dice1FramePath; // 0x38
    ::System::String* Dice3FramePathUI3D; // 0x40
    ::System::String* Dice4FramePathUI3D; // 0x48
    ::System::String* Dice2FramePathUI3D; // 0x50
    ::System::String* Dice3FramePath; // 0x58
    ::System::UInt32 ID; // 0x60
    ::std::uint8_t _tail_pad_0x64[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F3FA150u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYDICECOMBATAVATARLEVELROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYDICECOMBATAVATARLEVELROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityDiceCombatAvatarLevelRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F3F9DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ActivityDiceCombatAvatarLevelRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYDICECOMBATAVATARLEVELROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityDiceCombatAvatarLevelRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYDICECOMBATAVATARLEVELROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityDiceCombatAvatarLevelRow) == 0x68, "ActivityDiceCombatAvatarLevelRow size mismatch");
static_assert(offsetof(ActivityDiceCombatAvatarLevelRow, SideUI3DMatPath) == 0x10, "ActivityDiceCombatAvatarLevelRow.SideUI3DMatPath offset mismatch");
static_assert(offsetof(ActivityDiceCombatAvatarLevelRow, Dice2FramePath) == 0x18, "ActivityDiceCombatAvatarLevelRow.Dice2FramePath offset mismatch");
static_assert(offsetof(ActivityDiceCombatAvatarLevelRow, Dice4FramePath) == 0x20, "ActivityDiceCombatAvatarLevelRow.Dice4FramePath offset mismatch");
static_assert(offsetof(ActivityDiceCombatAvatarLevelRow, FrontAndBackUI3DMatPath) == 0x28, "ActivityDiceCombatAvatarLevelRow.FrontAndBackUI3DMatPath offset mismatch");
static_assert(offsetof(ActivityDiceCombatAvatarLevelRow, Dice1FramePathUI3D) == 0x30, "ActivityDiceCombatAvatarLevelRow.Dice1FramePathUI3D offset mismatch");
static_assert(offsetof(ActivityDiceCombatAvatarLevelRow, Dice1FramePath) == 0x38, "ActivityDiceCombatAvatarLevelRow.Dice1FramePath offset mismatch");
static_assert(offsetof(ActivityDiceCombatAvatarLevelRow, Dice3FramePathUI3D) == 0x40, "ActivityDiceCombatAvatarLevelRow.Dice3FramePathUI3D offset mismatch");
static_assert(offsetof(ActivityDiceCombatAvatarLevelRow, Dice4FramePathUI3D) == 0x48, "ActivityDiceCombatAvatarLevelRow.Dice4FramePathUI3D offset mismatch");
static_assert(offsetof(ActivityDiceCombatAvatarLevelRow, Dice2FramePathUI3D) == 0x50, "ActivityDiceCombatAvatarLevelRow.Dice2FramePathUI3D offset mismatch");
static_assert(offsetof(ActivityDiceCombatAvatarLevelRow, Dice3FramePath) == 0x58, "ActivityDiceCombatAvatarLevelRow.Dice3FramePath offset mismatch");
static_assert(offsetof(ActivityDiceCombatAvatarLevelRow, ID) == 0x60, "ActivityDiceCombatAvatarLevelRow.ID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
