#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/so/SoundEmitterType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_TRIGGERSOUND_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD1A990)
#define RPG_GAMECORE_TRIGGERSOUND_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FD1A7E0)
#define RPG_GAMECORE_TRIGGERSOUND_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FD1A9A0)

namespace RPG::GameCore {
namespace offsets {
struct TriggerSound_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21592u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SoundName = 0x18u;
    static constexpr ::std::size_t kField_EmitterType = 0x20u;
    static constexpr ::std::size_t kField_TargetType = 0x28u;
    static constexpr ::std::size_t kField_UniqueName = 0x30u;
    static constexpr ::std::size_t kField_GroupID = 0x38u;
    static constexpr ::std::size_t kField_ID = 0x3Cu;
    static constexpr ::std::size_t kField_IsPropLodLoop = 0x40u;
    static constexpr ::std::size_t kField_IsEnableMusicCue = 0x41u;
    static constexpr ::std::size_t kField_IsEnableGetPlayingPosition = 0x42u;
    static constexpr ::std::size_t kField_EventCD = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD1A990u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FD1A7E0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FD1A9A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TriggerSound_TypeDefinitionIndex = 21592u;
#pragma pack(push, 1)
class TriggerSound : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::DynamicString* SoundName; // 0x18
    ::RPG::GameCore::SoundEmitterType EmitterType; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x28
    ::System::String* UniqueName; // 0x30
    ::System::UInt32 GroupID; // 0x38
    ::System::UInt32 ID; // 0x3C
    ::System::Boolean IsPropLodLoop; // 0x40
    ::System::Boolean IsEnableMusicCue; // 0x41
    ::System::Boolean IsEnableGetPlayingPosition; // 0x42
    ::std::uint8_t _pad_0x43[0x1];
    ::System::Single EventCD; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD1A990u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRIGGERSOUND_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRIGGERSOUND_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TriggerSound**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FD1A7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::TriggerSound** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRIGGERSOUND_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TriggerSound**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRIGGERSOUND_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TriggerSound*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FD1A9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::TriggerSound* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRIGGERSOUND_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TriggerSound*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRIGGERSOUND_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TriggerSound) == 0x48, "TriggerSound size mismatch");
static_assert(offsetof(TriggerSound, SoundName) == 0x18, "TriggerSound.SoundName offset mismatch");
static_assert(offsetof(TriggerSound, EmitterType) == 0x20, "TriggerSound.EmitterType offset mismatch");
static_assert(offsetof(TriggerSound, TargetType) == 0x28, "TriggerSound.TargetType offset mismatch");
static_assert(offsetof(TriggerSound, UniqueName) == 0x30, "TriggerSound.UniqueName offset mismatch");
static_assert(offsetof(TriggerSound, GroupID) == 0x38, "TriggerSound.GroupID offset mismatch");
static_assert(offsetof(TriggerSound, ID) == 0x3C, "TriggerSound.ID offset mismatch");
static_assert(offsetof(TriggerSound, IsPropLodLoop) == 0x40, "TriggerSound.IsPropLodLoop offset mismatch");
static_assert(offsetof(TriggerSound, IsEnableMusicCue) == 0x41, "TriggerSound.IsEnableMusicCue offset mismatch");
static_assert(offsetof(TriggerSound, IsEnableGetPlayingPosition) == 0x42, "TriggerSound.IsEnableGetPlayingPosition offset mismatch");
static_assert(offsetof(TriggerSound, EventCD) == 0x44, "TriggerSound.EventCD offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
