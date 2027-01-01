#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_AUDIENCEMOODMAPCONFIG_MOODDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xD8FF160)
#define RPG_CLIENT_AUDIENCEMOODMAPCONFIG_MOODDATA_GKIHABEHHHE_OFFSET UNITYSDK_OFFSET(0xD8FF090)

namespace RPG::Client {
namespace offsets {
struct AudienceMoodMapConfig__MoodData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72314u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GroupName = 0x10u;
    static constexpr ::std::size_t kField_Weights = 0x18u;
    static constexpr ::std::size_t kField_WeightSum = 0x20u;
    static constexpr ::std::size_t kField_WeightMap = 0x28u;
    static constexpr ::std::size_t kField_FitCollider = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD8FF160u;
    static constexpr ::std::uintptr_t kRva_GKIHABEHHHE = 0xD8FF090u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AudienceMoodMapConfig__MoodData_TypeDefinitionIndex = 72314u;
#pragma pack(push, 1)
class AudienceMoodMapConfig__MoodData : public ::Il2CppObject {
public:
    ::System::String* GroupName; // 0x10
    ::Il2CppArray<::RPG::Client::AudienceMoodMapConfig__MoodClipData*>* Weights; // 0x18
    ::System::Single WeightSum; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::Il2CppDictionary<::System::Int32, ::RPG::Client::AudienceMoodMapConfig__MoodClipData*>* WeightMap; // 0x28
    ::RPG::Client::CrowdAnimator::CapsuleColliderInfo* FitCollider; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD8FF160u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIENCEMOODMAPCONFIG_MOODDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIENCEMOODMAPCONFIG_MOODDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GKIHABEHHHE = ::RPG::Client::AudienceMoodMapConfig__MoodClipData* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GKIHABEHHHE { static constexpr ::std::uintptr_t rva = 0xD8FF090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GKIHABEHHHE"; using Fn = Fn_GKIHABEHHHE; };
    ::RPG::Client::AudienceMoodMapConfig__MoodClipData* GKIHABEHHHE(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIENCEMOODMAPCONFIG_MOODDATA_GKIHABEHHHE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AudienceMoodMapConfig__MoodClipData* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIENCEMOODMAPCONFIG_MOODDATA_GKIHABEHHHE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AudienceMoodMapConfig__MoodData) == 0x38, "AudienceMoodMapConfig__MoodData size mismatch");
static_assert(offsetof(AudienceMoodMapConfig__MoodData, GroupName) == 0x10, "AudienceMoodMapConfig__MoodData.GroupName offset mismatch");
static_assert(offsetof(AudienceMoodMapConfig__MoodData, Weights) == 0x18, "AudienceMoodMapConfig__MoodData.Weights offset mismatch");
static_assert(offsetof(AudienceMoodMapConfig__MoodData, WeightSum) == 0x20, "AudienceMoodMapConfig__MoodData.WeightSum offset mismatch");
static_assert(offsetof(AudienceMoodMapConfig__MoodData, WeightMap) == 0x28, "AudienceMoodMapConfig__MoodData.WeightMap offset mismatch");
static_assert(offsetof(AudienceMoodMapConfig__MoodData, FitCollider) == 0x30, "AudienceMoodMapConfig__MoodData.FitCollider offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
