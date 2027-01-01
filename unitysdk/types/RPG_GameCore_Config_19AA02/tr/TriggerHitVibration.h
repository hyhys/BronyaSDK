#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/so/SoundEmitterType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_TRIGGERHITVIBRATION_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD11C80)
#define RPG_GAMECORE_TRIGGERHITVIBRATION_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FD11C40)
#define RPG_GAMECORE_TRIGGERHITVIBRATION_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FD11C90)

namespace RPG::GameCore {
namespace offsets {
struct TriggerHitVibration_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23446u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SoundName = 0x18u;
    static constexpr ::std::size_t kField_EmitterType = 0x20u;
    static constexpr ::std::size_t kField_StopOnAnimStateExit = 0x28u;
    static constexpr ::std::size_t kField_StopOnFreeStyleClipExit = 0x30u;
    static constexpr ::std::size_t kField_StopTransitionDuration = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD11C80u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FD11C40u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FD11C90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TriggerHitVibration_TypeDefinitionIndex = 23446u;
#pragma pack(push, 1)
class TriggerHitVibration : public ::RPG::GameCore::TaskConfig {
public:
    ::System::String* SoundName; // 0x18
    ::RPG::GameCore::SoundEmitterType EmitterType; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::System::String* StopOnAnimStateExit; // 0x28
    ::System::String* StopOnFreeStyleClipExit; // 0x30
    ::System::Single StopTransitionDuration; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD11C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRIGGERHITVIBRATION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRIGGERHITVIBRATION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TriggerHitVibration**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FD11C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::TriggerHitVibration** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRIGGERHITVIBRATION_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TriggerHitVibration**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRIGGERHITVIBRATION_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TriggerHitVibration*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FD11C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::TriggerHitVibration* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRIGGERHITVIBRATION_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TriggerHitVibration*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRIGGERHITVIBRATION_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TriggerHitVibration) == 0x40, "TriggerHitVibration size mismatch");
static_assert(offsetof(TriggerHitVibration, SoundName) == 0x18, "TriggerHitVibration.SoundName offset mismatch");
static_assert(offsetof(TriggerHitVibration, EmitterType) == 0x20, "TriggerHitVibration.EmitterType offset mismatch");
static_assert(offsetof(TriggerHitVibration, StopOnAnimStateExit) == 0x28, "TriggerHitVibration.StopOnAnimStateExit offset mismatch");
static_assert(offsetof(TriggerHitVibration, StopOnFreeStyleClipExit) == 0x30, "TriggerHitVibration.StopOnFreeStyleClipExit offset mismatch");
static_assert(offsetof(TriggerHitVibration, StopTransitionDuration) == 0x38, "TriggerHitVibration.StopTransitionDuration offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
