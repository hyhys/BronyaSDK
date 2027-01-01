#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_AUDIOSETRTPCVALUEBYRATIO_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4C4090)
#define RPG_GAMECORE_AUDIOSETRTPCVALUEBYRATIO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F4C3FC0)
#define RPG_GAMECORE_AUDIOSETRTPCVALUEBYRATIO_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F4C4140)

namespace RPG::GameCore {
namespace offsets {
struct AudioSetRTPCValueByRatio_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21598u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RTPCName = 0x18u;
    static constexpr ::std::size_t kField_MaxValue = 0x20u;
    static constexpr ::std::size_t kField_CurValue = 0x28u;
    static constexpr ::std::size_t kField_TargetType = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4C4090u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F4C3FC0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F4C4140u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AudioSetRTPCValueByRatio_TypeDefinitionIndex = 21598u;
#pragma pack(push, 1)
class AudioSetRTPCValueByRatio : public ::RPG::GameCore::TaskConfig {
public:
    ::System::String* RTPCName; // 0x18
    ::RPG::GameCore::DynamicFloat* MaxValue; // 0x20
    ::RPG::GameCore::DynamicFloat* CurValue; // 0x28
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4C4090u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AUDIOSETRTPCVALUEBYRATIO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AUDIOSETRTPCVALUEBYRATIO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AudioSetRTPCValueByRatio**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F4C3FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AudioSetRTPCValueByRatio** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AUDIOSETRTPCVALUEBYRATIO_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AudioSetRTPCValueByRatio**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AUDIOSETRTPCVALUEBYRATIO_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AudioSetRTPCValueByRatio*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F4C4140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::AudioSetRTPCValueByRatio* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AUDIOSETRTPCVALUEBYRATIO_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AudioSetRTPCValueByRatio*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AUDIOSETRTPCVALUEBYRATIO_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AudioSetRTPCValueByRatio) == 0x38, "AudioSetRTPCValueByRatio size mismatch");
static_assert(offsetof(AudioSetRTPCValueByRatio, RTPCName) == 0x18, "AudioSetRTPCValueByRatio.RTPCName offset mismatch");
static_assert(offsetof(AudioSetRTPCValueByRatio, MaxValue) == 0x20, "AudioSetRTPCValueByRatio.MaxValue offset mismatch");
static_assert(offsetof(AudioSetRTPCValueByRatio, CurValue) == 0x28, "AudioSetRTPCValueByRatio.CurValue offset mismatch");
static_assert(offsetof(AudioSetRTPCValueByRatio, TargetType) == 0x30, "AudioSetRTPCValueByRatio.TargetType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
