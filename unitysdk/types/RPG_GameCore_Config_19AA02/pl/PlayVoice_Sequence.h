#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_PLAYVOICE_SEQUENCE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9F68D0)
#define RPG_GAMECORE_PLAYVOICE_SEQUENCE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F9F6890)
#define RPG_GAMECORE_PLAYVOICE_SEQUENCE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F9F68E0)

namespace RPG::GameCore {
namespace offsets {
struct PlayVoice_Sequence_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21601u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_VoiceIDs = 0x18u;
    static constexpr ::std::size_t kField_EmitterTargetType = 0x20u;
    static constexpr ::std::size_t kField_IntervalTime = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9F68D0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F9F6890u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F9F68E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlayVoice_Sequence_TypeDefinitionIndex = 21601u;
#pragma pack(push, 1)
class PlayVoice_Sequence : public ::RPG::GameCore::TaskConfig {
public:
    ::Il2CppArray<::System::UInt32>* VoiceIDs; // 0x18
    ::RPG::GameCore::TargetEvaluator* EmitterTargetType; // 0x20
    ::System::Single IntervalTime; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9F68D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYVOICE_SEQUENCE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYVOICE_SEQUENCE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlayVoice_Sequence**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F9F6890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::PlayVoice_Sequence** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYVOICE_SEQUENCE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlayVoice_Sequence**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYVOICE_SEQUENCE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlayVoice_Sequence*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F9F68E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::PlayVoice_Sequence* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYVOICE_SEQUENCE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlayVoice_Sequence*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYVOICE_SEQUENCE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlayVoice_Sequence) == 0x30, "PlayVoice_Sequence size mismatch");
static_assert(offsetof(PlayVoice_Sequence, VoiceIDs) == 0x18, "PlayVoice_Sequence.VoiceIDs offset mismatch");
static_assert(offsetof(PlayVoice_Sequence, EmitterTargetType) == 0x20, "PlayVoice_Sequence.EmitterTargetType offset mismatch");
static_assert(offsetof(PlayVoice_Sequence, IntervalTime) == 0x28, "PlayVoice_Sequence.IntervalTime offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
