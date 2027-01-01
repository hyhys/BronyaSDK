#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPGTOOLS_TIMELINE_EMOTION_EMOBAKEDPOSE_CTOR_OFFSET UNITYSDK_OFFSET(0xFD997B0)

namespace RPGTools::Timeline::Emotion {
namespace offsets {
struct EmoBakedPose_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50654u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Time = 0x10u;
    static constexpr ::std::size_t kField_Clip = 0x18u;
    static constexpr ::std::size_t kField_Weight = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD997B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EmoBakedPose_TypeDefinitionIndex = 50654u;
#pragma pack(push, 1)
class EmoBakedPose : public ::Il2CppObject {
public:
    ::System::Double Time; // 0x10
    ::System::String* Clip; // 0x18
    ::System::Single Weight; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD997B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_EMOTION_EMOBAKEDPOSE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_EMOTION_EMOBAKEDPOSE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EmoBakedPose) == 0x28, "EmoBakedPose size mismatch");
static_assert(offsetof(EmoBakedPose, Time) == 0x10, "EmoBakedPose.Time offset mismatch");
static_assert(offsetof(EmoBakedPose, Clip) == 0x18, "EmoBakedPose.Clip offset mismatch");
static_assert(offsetof(EmoBakedPose, Weight) == 0x20, "EmoBakedPose.Weight offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline::Emotion
