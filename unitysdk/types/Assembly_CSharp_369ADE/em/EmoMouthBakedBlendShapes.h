#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/em/EmoMouthBakedBlendShapes__LipType.h"

#define RPGTOOLS_TIMELINE_EMOTION_EMOMOUTHBAKEDBLENDSHAPES_CTOR_OFFSET UNITYSDK_OFFSET(0xFD9FC00)

namespace RPGTools::Timeline::Emotion {
namespace offsets {
struct EmoMouthBakedBlendShapes_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50677u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_type = 0x10u;
    static constexpr ::std::size_t kField_time_ = 0x14u;
    static constexpr ::std::size_t kField_weight = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD9FC00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EmoMouthBakedBlendShapes_TypeDefinitionIndex = 50677u;
#pragma pack(push, 1)
class EmoMouthBakedBlendShapes : public ::Il2CppObject {
public:
    using LipType = ::RPGTools::Timeline::Emotion::EmoMouthBakedBlendShapes__LipType;
    ::RPGTools::Timeline::Emotion::EmoMouthBakedBlendShapes__LipType type; // 0x10
    ::System::Single time_; // 0x14
    ::System::Single weight; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD9FC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_EMOTION_EMOMOUTHBAKEDBLENDSHAPES_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_EMOTION_EMOMOUTHBAKEDBLENDSHAPES_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EmoMouthBakedBlendShapes) == 0x20, "EmoMouthBakedBlendShapes size mismatch");
static_assert(offsetof(EmoMouthBakedBlendShapes, type) == 0x10, "EmoMouthBakedBlendShapes.type offset mismatch");
static_assert(offsetof(EmoMouthBakedBlendShapes, time_) == 0x14, "EmoMouthBakedBlendShapes.time_ offset mismatch");
static_assert(offsetof(EmoMouthBakedBlendShapes, weight) == 0x18, "EmoMouthBakedBlendShapes.weight offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline::Emotion
