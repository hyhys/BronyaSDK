#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ch/ChimeraDuelInitialEffectConfig__ConditionTyp.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_PROP_CHIMERADUELINITIALEFFECTCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xF0B3A60)

namespace RPG::Client::Prop {
namespace offsets {
struct ChimeraDuelInitialEffectConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82962u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ChimeraID = 0x10u;
    static constexpr ::std::size_t kField_EffectPath = 0x18u;
    static constexpr ::std::size_t kField_Scale = 0x20u;
    static constexpr ::std::size_t kField_AttachPointName = 0x30u;
    static constexpr ::std::size_t kField_Condition = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF0B3A60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelInitialEffectConfig_TypeDefinitionIndex = 82962u;
#pragma pack(push, 1)
class ChimeraDuelInitialEffectConfig : public ::Il2CppObject {
public:
    using ConditionType = ::RPG::Client::Prop::ChimeraDuelInitialEffectConfig__ConditionType;
    ::System::UInt32 ChimeraID; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::System::String* EffectPath; // 0x18
    ::UnityEngine::Vector3 Scale; // 0x20
    ::std::uint8_t _pad_0x2C[0x4];
    ::System::String* AttachPointName; // 0x30
    ::RPG::Client::Prop::ChimeraDuelInitialEffectConfig__ConditionType Condition; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF0B3A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELINITIALEFFECTCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELINITIALEFFECTCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelInitialEffectConfig) == 0x40, "ChimeraDuelInitialEffectConfig size mismatch");
static_assert(offsetof(ChimeraDuelInitialEffectConfig, ChimeraID) == 0x10, "ChimeraDuelInitialEffectConfig.ChimeraID offset mismatch");
static_assert(offsetof(ChimeraDuelInitialEffectConfig, EffectPath) == 0x18, "ChimeraDuelInitialEffectConfig.EffectPath offset mismatch");
static_assert(offsetof(ChimeraDuelInitialEffectConfig, Scale) == 0x20, "ChimeraDuelInitialEffectConfig.Scale offset mismatch");
static_assert(offsetof(ChimeraDuelInitialEffectConfig, AttachPointName) == 0x30, "ChimeraDuelInitialEffectConfig.AttachPointName offset mismatch");
static_assert(offsetof(ChimeraDuelInitialEffectConfig, Condition) == 0x38, "ChimeraDuelInitialEffectConfig.Condition offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
