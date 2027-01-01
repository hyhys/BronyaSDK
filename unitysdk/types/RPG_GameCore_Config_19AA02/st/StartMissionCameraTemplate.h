#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_STARTMISSIONCAMERATEMPLATE_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC77860)
#define RPG_GAMECORE_STARTMISSIONCAMERATEMPLATE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FC77760)
#define RPG_GAMECORE_STARTMISSIONCAMERATEMPLATE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FC77940)

namespace RPG::GameCore {
namespace offsets {
struct StartMissionCameraTemplate_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24915u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CamDuration = 0x18u;
    static constexpr ::std::size_t kField_WaitSecondsBeforeCut = 0x20u;
    static constexpr ::std::size_t kField_CameraAnchor = 0x28u;
    static constexpr ::std::size_t kField_CameraTargetName = 0x30u;
    static constexpr ::std::size_t kField_FirstTalkListStart = 0x38u;
    static constexpr ::std::size_t kField_FirstTalkListEnd = 0x40u;
    static constexpr ::std::size_t kField_SecondTalkListStart = 0x48u;
    static constexpr ::std::size_t kField_SecondTalkListEnd = 0x50u;
    static constexpr ::std::size_t kField_FaceToCameraTarget = 0x58u;
    static constexpr ::std::size_t kField_CallBackEventName = 0x60u;
    static constexpr ::std::size_t kField_CutToAdventureCamera = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC77860u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FC77760u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FC77940u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StartMissionCameraTemplate_TypeDefinitionIndex = 24915u;
#pragma pack(push, 1)
class StartMissionCameraTemplate : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::DynamicFloat* CamDuration; // 0x18
    ::RPG::GameCore::DynamicFloat* WaitSecondsBeforeCut; // 0x20
    ::RPG::GameCore::DynamicString* CameraAnchor; // 0x28
    ::RPG::GameCore::DynamicString* CameraTargetName; // 0x30
    ::RPG::GameCore::DynamicFloat* FirstTalkListStart; // 0x38
    ::RPG::GameCore::DynamicFloat* FirstTalkListEnd; // 0x40
    ::RPG::GameCore::DynamicFloat* SecondTalkListStart; // 0x48
    ::RPG::GameCore::DynamicFloat* SecondTalkListEnd; // 0x50
    ::RPG::GameCore::DynamicFloat* FaceToCameraTarget; // 0x58
    ::RPG::GameCore::DynamicString* CallBackEventName; // 0x60
    ::RPG::GameCore::DynamicFloat* CutToAdventureCamera; // 0x68
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC77860u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STARTMISSIONCAMERATEMPLATE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STARTMISSIONCAMERATEMPLATE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StartMissionCameraTemplate**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FC77760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::StartMissionCameraTemplate** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STARTMISSIONCAMERATEMPLATE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StartMissionCameraTemplate**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STARTMISSIONCAMERATEMPLATE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StartMissionCameraTemplate*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FC77940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::StartMissionCameraTemplate* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STARTMISSIONCAMERATEMPLATE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StartMissionCameraTemplate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STARTMISSIONCAMERATEMPLATE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StartMissionCameraTemplate) == 0x70, "StartMissionCameraTemplate size mismatch");
static_assert(offsetof(StartMissionCameraTemplate, CamDuration) == 0x18, "StartMissionCameraTemplate.CamDuration offset mismatch");
static_assert(offsetof(StartMissionCameraTemplate, WaitSecondsBeforeCut) == 0x20, "StartMissionCameraTemplate.WaitSecondsBeforeCut offset mismatch");
static_assert(offsetof(StartMissionCameraTemplate, CameraAnchor) == 0x28, "StartMissionCameraTemplate.CameraAnchor offset mismatch");
static_assert(offsetof(StartMissionCameraTemplate, CameraTargetName) == 0x30, "StartMissionCameraTemplate.CameraTargetName offset mismatch");
static_assert(offsetof(StartMissionCameraTemplate, FirstTalkListStart) == 0x38, "StartMissionCameraTemplate.FirstTalkListStart offset mismatch");
static_assert(offsetof(StartMissionCameraTemplate, FirstTalkListEnd) == 0x40, "StartMissionCameraTemplate.FirstTalkListEnd offset mismatch");
static_assert(offsetof(StartMissionCameraTemplate, SecondTalkListStart) == 0x48, "StartMissionCameraTemplate.SecondTalkListStart offset mismatch");
static_assert(offsetof(StartMissionCameraTemplate, SecondTalkListEnd) == 0x50, "StartMissionCameraTemplate.SecondTalkListEnd offset mismatch");
static_assert(offsetof(StartMissionCameraTemplate, FaceToCameraTarget) == 0x58, "StartMissionCameraTemplate.FaceToCameraTarget offset mismatch");
static_assert(offsetof(StartMissionCameraTemplate, CallBackEventName) == 0x60, "StartMissionCameraTemplate.CallBackEventName offset mismatch");
static_assert(offsetof(StartMissionCameraTemplate, CutToAdventureCamera) == 0x68, "StartMissionCameraTemplate.CutToAdventureCamera offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
