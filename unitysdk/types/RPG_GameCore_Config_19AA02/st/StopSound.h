#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/so/SoundEmitterType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_STOPSOUND_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC801E0)
#define RPG_GAMECORE_STOPSOUND_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FC801A0)
#define RPG_GAMECORE_STOPSOUND_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FC801F0)

namespace RPG::GameCore {
namespace offsets {
struct StopSound_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21596u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SoundName = 0x18u;
    static constexpr ::std::size_t kField_EmitterType = 0x20u;
    static constexpr ::std::size_t kField_TargetType = 0x28u;
    static constexpr ::std::size_t kField_UniqueName = 0x30u;
    static constexpr ::std::size_t kField_GroupID = 0x38u;
    static constexpr ::std::size_t kField_ID = 0x3Cu;
    static constexpr ::std::size_t kField_StopTransitionDuration = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC801E0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FC801A0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FC801F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StopSound_TypeDefinitionIndex = 21596u;
#pragma pack(push, 1)
class StopSound : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::DynamicString* SoundName; // 0x18
    ::RPG::GameCore::SoundEmitterType EmitterType; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x28
    ::System::String* UniqueName; // 0x30
    ::System::UInt32 GroupID; // 0x38
    ::System::UInt32 ID; // 0x3C
    ::System::Single StopTransitionDuration; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC801E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STOPSOUND_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STOPSOUND_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StopSound**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FC801A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::StopSound** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STOPSOUND_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StopSound**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STOPSOUND_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StopSound*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FC801F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::StopSound* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STOPSOUND_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StopSound*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STOPSOUND_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StopSound) == 0x48, "StopSound size mismatch");
static_assert(offsetof(StopSound, SoundName) == 0x18, "StopSound.SoundName offset mismatch");
static_assert(offsetof(StopSound, EmitterType) == 0x20, "StopSound.EmitterType offset mismatch");
static_assert(offsetof(StopSound, TargetType) == 0x28, "StopSound.TargetType offset mismatch");
static_assert(offsetof(StopSound, UniqueName) == 0x30, "StopSound.UniqueName offset mismatch");
static_assert(offsetof(StopSound, GroupID) == 0x38, "StopSound.GroupID offset mismatch");
static_assert(offsetof(StopSound, ID) == 0x3C, "StopSound.ID offset mismatch");
static_assert(offsetof(StopSound, StopTransitionDuration) == 0x40, "StopSound.StopTransitionDuration offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
