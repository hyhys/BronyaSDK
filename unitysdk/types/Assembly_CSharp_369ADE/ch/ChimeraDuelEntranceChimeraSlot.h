#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/an/AnimatorParameterType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChimeraBattleAnimationType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_PROP_CHIMERADUELENTRANCECHIMERASLOT_CTOR_OFFSET UNITYSDK_OFFSET(0xF0B1800)

namespace RPG::Client::Prop {
namespace offsets {
struct ChimeraDuelEntranceChimeraSlot_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82959u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AnimType = 0x18u;
    static constexpr ::std::size_t kField_EyeLayerWeight = 0x1Cu;
    static constexpr ::std::size_t kField_ChimeraEyeAnimatorParamName = 0x20u;
    static constexpr ::std::size_t kField_EyeParamType = 0x28u;
    static constexpr ::std::size_t kField_EyeParamValue = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF0B1800u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelEntranceChimeraSlot_TypeDefinitionIndex = 82959u;
#pragma pack(push, 1)
class ChimeraDuelEntranceChimeraSlot : public ::UnityEngine::MonoBehaviour {
public:
    ::RPG::GameCore::ChimeraBattleAnimationType AnimType; // 0x18
    ::System::Single EyeLayerWeight; // 0x1C
    ::System::String* ChimeraEyeAnimatorParamName; // 0x20
    ::RPG::GameCore::AnimatorParameterType EyeParamType; // 0x28
    ::System::Single EyeParamValue; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF0B1800u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELENTRANCECHIMERASLOT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELENTRANCECHIMERASLOT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelEntranceChimeraSlot) == 0x30, "ChimeraDuelEntranceChimeraSlot size mismatch");
static_assert(offsetof(ChimeraDuelEntranceChimeraSlot, AnimType) == 0x18, "ChimeraDuelEntranceChimeraSlot.AnimType offset mismatch");
static_assert(offsetof(ChimeraDuelEntranceChimeraSlot, EyeLayerWeight) == 0x1C, "ChimeraDuelEntranceChimeraSlot.EyeLayerWeight offset mismatch");
static_assert(offsetof(ChimeraDuelEntranceChimeraSlot, ChimeraEyeAnimatorParamName) == 0x20, "ChimeraDuelEntranceChimeraSlot.ChimeraEyeAnimatorParamName offset mismatch");
static_assert(offsetof(ChimeraDuelEntranceChimeraSlot, EyeParamType) == 0x28, "ChimeraDuelEntranceChimeraSlot.EyeParamType offset mismatch");
static_assert(offsetof(ChimeraDuelEntranceChimeraSlot, EyeParamValue) == 0x2C, "ChimeraDuelEntranceChimeraSlot.EyeParamValue offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
