#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/em/EmoTrackType.h"

#define RPGTOOLS_TIMELINE_EMOTION_EMODATA_CTOR_OFFSET UNITYSDK_OFFSET(0xFD9CE80)

namespace RPGTools::Timeline::Emotion {
namespace offsets {
struct EmoData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50648u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Clip = 0x10u;
    static constexpr ::std::size_t kField_LeftWeight = 0x18u;
    static constexpr ::std::size_t kField_RightWeight = 0x1Cu;
    static constexpr ::std::size_t kField_TotalWeight = 0x20u;
    static constexpr ::std::size_t kField_EmoType = 0x24u;
    static constexpr ::std::size_t kField_Clips = 0x28u;
    static constexpr ::std::size_t kField_DisplayClips = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD9CE80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EmoData_TypeDefinitionIndex = 50648u;
#pragma pack(push, 1)
class EmoData : public ::Il2CppObject {
public:
    ::System::String* Clip; // 0x10
    ::System::Single LeftWeight; // 0x18
    ::System::Single RightWeight; // 0x1C
    ::System::Single TotalWeight; // 0x20
    ::RPGTools::Timeline::Emotion::EmoTrackType EmoType; // 0x24
    ::Il2CppArray<::System::String*>* Clips; // 0x28
    ::Il2CppArray<::System::String*>* DisplayClips; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD9CE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_EMOTION_EMODATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_EMOTION_EMODATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EmoData) == 0x38, "EmoData size mismatch");
static_assert(offsetof(EmoData, Clip) == 0x10, "EmoData.Clip offset mismatch");
static_assert(offsetof(EmoData, LeftWeight) == 0x18, "EmoData.LeftWeight offset mismatch");
static_assert(offsetof(EmoData, RightWeight) == 0x1C, "EmoData.RightWeight offset mismatch");
static_assert(offsetof(EmoData, TotalWeight) == 0x20, "EmoData.TotalWeight offset mismatch");
static_assert(offsetof(EmoData, EmoType) == 0x24, "EmoData.EmoType offset mismatch");
static_assert(offsetof(EmoData, Clips) == 0x28, "EmoData.Clips offset mismatch");
static_assert(offsetof(EmoData, DisplayClips) == 0x30, "EmoData.DisplayClips offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline::Emotion
