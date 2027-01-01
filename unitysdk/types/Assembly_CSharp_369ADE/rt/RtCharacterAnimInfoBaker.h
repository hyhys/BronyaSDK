#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/an/AnimationClipMotionParamGroup.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ch/CharacterMotionParamData.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_RTCHARACTERANIMINFOBAKER_CTOR_OFFSET UNITYSDK_OFFSET(0xF495BF0)

namespace RPG::Client {
namespace offsets {
struct RtCharacterAnimInfoBaker_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76603u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MotionParamGroup = 0x18u;
    static constexpr ::std::size_t kField_MotionParamData = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF495BF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RtCharacterAnimInfoBaker_TypeDefinitionIndex = 76603u;
#pragma pack(push, 1)
class RtCharacterAnimInfoBaker : public ::UnityEngine::MonoBehaviour {
public:
    ::RPG::Client::AnimationClipMotionParamGroup MotionParamGroup; // 0x18
    ::RPG::Client::CharacterMotionParamData MotionParamData; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF495BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RTCHARACTERANIMINFOBAKER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RTCHARACTERANIMINFOBAKER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RtCharacterAnimInfoBaker) == 0x68, "RtCharacterAnimInfoBaker size mismatch");
static_assert(offsetof(RtCharacterAnimInfoBaker, MotionParamGroup) == 0x18, "RtCharacterAnimInfoBaker.MotionParamGroup offset mismatch");
static_assert(offsetof(RtCharacterAnimInfoBaker, MotionParamData) == 0x20, "RtCharacterAnimInfoBaker.MotionParamData offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
