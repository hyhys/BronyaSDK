#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ec/EClipType.h"

#define RPG_CLIENT_AUDIENCEMOODMAPCONFIG_MOODCLIPDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xD8FF080)

namespace RPG::Client {
namespace offsets {
struct AudienceMoodMapConfig__MoodClipData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72315u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ClipName = 0x10u;
    static constexpr ::std::size_t kField_ClipIndex = 0x18u;
    static constexpr ::std::size_t kField_Weight = 0x1Cu;
    static constexpr ::std::size_t kField_type = 0x20u;
    static constexpr ::std::size_t kField_jumpNormalizedTime = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD8FF080u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AudienceMoodMapConfig__MoodClipData_TypeDefinitionIndex = 72315u;
#pragma pack(push, 1)
class AudienceMoodMapConfig__MoodClipData : public ::Il2CppObject {
public:
    ::System::String* ClipName; // 0x10
    ::System::Int32 ClipIndex; // 0x18
    ::System::Single Weight; // 0x1C
    ::RPG::Client::CrowdAnimator::EClipType type; // 0x20
    ::System::Single jumpNormalizedTime; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD8FF080u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIENCEMOODMAPCONFIG_MOODCLIPDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIENCEMOODMAPCONFIG_MOODCLIPDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AudienceMoodMapConfig__MoodClipData) == 0x28, "AudienceMoodMapConfig__MoodClipData size mismatch");
static_assert(offsetof(AudienceMoodMapConfig__MoodClipData, ClipName) == 0x10, "AudienceMoodMapConfig__MoodClipData.ClipName offset mismatch");
static_assert(offsetof(AudienceMoodMapConfig__MoodClipData, ClipIndex) == 0x18, "AudienceMoodMapConfig__MoodClipData.ClipIndex offset mismatch");
static_assert(offsetof(AudienceMoodMapConfig__MoodClipData, Weight) == 0x1C, "AudienceMoodMapConfig__MoodClipData.Weight offset mismatch");
static_assert(offsetof(AudienceMoodMapConfig__MoodClipData, type) == 0x20, "AudienceMoodMapConfig__MoodClipData.type offset mismatch");
static_assert(offsetof(AudienceMoodMapConfig__MoodClipData, jumpNormalizedTime) == 0x24, "AudienceMoodMapConfig__MoodClipData.jumpNormalizedTime offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
