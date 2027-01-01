#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_CUTSCENECONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6BCC40)
#define RPG_GAMECORE_CUTSCENECONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F6BC820)

namespace RPG::GameCore {
namespace offsets {
struct CutSceneConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13535u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CutSceneSFXJsonPath = 0x10u;
    static constexpr ::std::size_t kField_PosOffSet = 0x18u;
    static constexpr ::std::size_t kField_CutSceneName = 0x20u;
    static constexpr ::std::size_t kField_CutSceneBGMStateName = 0x28u;
    static constexpr ::std::size_t kField_CutScenePath = 0x30u;
    static constexpr ::std::size_t kField_CaptionPath = 0x38u;
    static constexpr ::std::size_t kField_HideBlockList = 0x40u;
    static constexpr ::std::size_t kField_VoiceID = 0x48u;
    static constexpr ::std::size_t kField_MazeFloorID = 0x4Cu;
    static constexpr ::std::size_t kField_MazePlaneID = 0x50u;
    static constexpr ::std::size_t kField_IsPlayerInvolved = 0x54u;
    static constexpr ::std::size_t kField_SFXID = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6BCC40u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F6BC820u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CutSceneConfigRow_TypeDefinitionIndex = 13535u;
#pragma pack(push, 1)
class CutSceneConfigRow : public ::Il2CppObject {
public:
    ::System::String* CutSceneSFXJsonPath; // 0x10
    ::Il2CppArray<::System::Single>* PosOffSet; // 0x18
    ::System::String* CutSceneName; // 0x20
    ::System::String* CutSceneBGMStateName; // 0x28
    ::System::String* CutScenePath; // 0x30
    ::System::String* CaptionPath; // 0x38
    ::Il2CppArray<::System::String*>* HideBlockList; // 0x40
    ::System::UInt32 VoiceID; // 0x48
    ::System::UInt32 MazeFloorID; // 0x4C
    ::System::UInt32 MazePlaneID; // 0x50
    ::System::Boolean IsPlayerInvolved; // 0x54
    ::std::uint8_t _pad_0x55[0x3];
    ::System::UInt32 SFXID; // 0x58
    ::std::uint8_t _tail_pad_0x5C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6BCC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CUTSCENECONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CUTSCENECONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CutSceneConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F6BC820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::CutSceneConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CUTSCENECONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CutSceneConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CUTSCENECONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CutSceneConfigRow) == 0x60, "CutSceneConfigRow size mismatch");
static_assert(offsetof(CutSceneConfigRow, CutSceneSFXJsonPath) == 0x10, "CutSceneConfigRow.CutSceneSFXJsonPath offset mismatch");
static_assert(offsetof(CutSceneConfigRow, PosOffSet) == 0x18, "CutSceneConfigRow.PosOffSet offset mismatch");
static_assert(offsetof(CutSceneConfigRow, CutSceneName) == 0x20, "CutSceneConfigRow.CutSceneName offset mismatch");
static_assert(offsetof(CutSceneConfigRow, CutSceneBGMStateName) == 0x28, "CutSceneConfigRow.CutSceneBGMStateName offset mismatch");
static_assert(offsetof(CutSceneConfigRow, CutScenePath) == 0x30, "CutSceneConfigRow.CutScenePath offset mismatch");
static_assert(offsetof(CutSceneConfigRow, CaptionPath) == 0x38, "CutSceneConfigRow.CaptionPath offset mismatch");
static_assert(offsetof(CutSceneConfigRow, HideBlockList) == 0x40, "CutSceneConfigRow.HideBlockList offset mismatch");
static_assert(offsetof(CutSceneConfigRow, VoiceID) == 0x48, "CutSceneConfigRow.VoiceID offset mismatch");
static_assert(offsetof(CutSceneConfigRow, MazeFloorID) == 0x4C, "CutSceneConfigRow.MazeFloorID offset mismatch");
static_assert(offsetof(CutSceneConfigRow, MazePlaneID) == 0x50, "CutSceneConfigRow.MazePlaneID offset mismatch");
static_assert(offsetof(CutSceneConfigRow, IsPlayerInvolved) == 0x54, "CutSceneConfigRow.IsPlayerInvolved offset mismatch");
static_assert(offsetof(CutSceneConfigRow, SFXID) == 0x58, "CutSceneConfigRow.SFXID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
