#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_PROP_CHIMERADUELDEFAULTEFFECTPLAYER_CTOR_OFFSET UNITYSDK_OFFSET(0xF0B0290)
#define RPG_CLIENT_PROP_CHIMERADUELDEFAULTEFFECTPLAYER_START_OFFSET UNITYSDK_OFFSET(0xF0AFE30)

namespace RPG::Client::Prop {
namespace offsets {
struct ChimeraDuelDefaultEffectPlayer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82971u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EffectPath = 0x18u;
    static constexpr ::std::size_t kField_CustomScale = 0x20u;
    static constexpr ::std::size_t kField_Anchor = 0x30u;
    static constexpr ::std::size_t kField_AHDAHAAGNCL = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF0B0290u;
    static constexpr ::std::uintptr_t kRva_Start = 0xF0AFE30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelDefaultEffectPlayer_TypeDefinitionIndex = 82971u;
#pragma pack(push, 1)
class ChimeraDuelDefaultEffectPlayer : public ::UnityEngine::MonoBehaviour {
public:
    ::System::String* EffectPath; // 0x18
    ::UnityEngine::Vector3 CustomScale; // 0x20
    ::std::uint8_t _pad_0x2C[0x4];
    ::UnityEngine::Transform* Anchor; // 0x30
    ::RPG::Client::Prop::ChimeraDuelModelVfxPlayer* AHDAHAAGNCL; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF0B0290u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELDEFAULTEFFECTPLAYER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELDEFAULTEFFECTPLAYER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xF0AFE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELDEFAULTEFFECTPLAYER_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELDEFAULTEFFECTPLAYER_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelDefaultEffectPlayer) == 0x40, "ChimeraDuelDefaultEffectPlayer size mismatch");
static_assert(offsetof(ChimeraDuelDefaultEffectPlayer, EffectPath) == 0x18, "ChimeraDuelDefaultEffectPlayer.EffectPath offset mismatch");
static_assert(offsetof(ChimeraDuelDefaultEffectPlayer, CustomScale) == 0x20, "ChimeraDuelDefaultEffectPlayer.CustomScale offset mismatch");
static_assert(offsetof(ChimeraDuelDefaultEffectPlayer, Anchor) == 0x30, "ChimeraDuelDefaultEffectPlayer.Anchor offset mismatch");
static_assert(offsetof(ChimeraDuelDefaultEffectPlayer, AHDAHAAGNCL) == 0x38, "ChimeraDuelDefaultEffectPlayer.AHDAHAAGNCL offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
