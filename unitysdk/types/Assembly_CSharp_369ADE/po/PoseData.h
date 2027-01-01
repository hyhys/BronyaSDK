#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/po/PoseDataType.h"

#define RPGTOOLS_TIMELINE_EMOTION_POSEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xFDA0D50)

namespace RPGTools::Timeline::Emotion {
namespace offsets {
struct PoseData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50649u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DataType = 0x10u;
    static constexpr ::std::size_t kField_SpecificClipPath = 0x18u;
    static constexpr ::std::size_t kField_Length = 0x20u;
    static constexpr ::std::size_t kField_BakeDataPath = 0x28u;
    static constexpr ::std::size_t kField_EmoLst = 0x30u;
    static constexpr ::std::size_t kField_WithGender = 0x38u;
    static constexpr ::std::size_t kField_BakeData = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFDA0D50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PoseData_TypeDefinitionIndex = 50649u;
#pragma pack(push, 1)
class PoseData : public ::Il2CppObject {
public:
    ::RPGTools::Timeline::Emotion::PoseDataType DataType; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::System::String* SpecificClipPath; // 0x18
    ::System::Single Length; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::System::String* BakeDataPath; // 0x28
    ::Il2CppArray<::RPGTools::Timeline::Emotion::EmoData*>* EmoLst; // 0x30
    ::System::Boolean WithGender; // 0x38
    ::std::uint8_t _pad_0x39[0x7];
    ::RPGTools::Timeline::Emotion::EmoBakedPoseData* BakeData; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFDA0D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_EMOTION_POSEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_EMOTION_POSEDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PoseData) == 0x48, "PoseData size mismatch");
static_assert(offsetof(PoseData, DataType) == 0x10, "PoseData.DataType offset mismatch");
static_assert(offsetof(PoseData, SpecificClipPath) == 0x18, "PoseData.SpecificClipPath offset mismatch");
static_assert(offsetof(PoseData, Length) == 0x20, "PoseData.Length offset mismatch");
static_assert(offsetof(PoseData, BakeDataPath) == 0x28, "PoseData.BakeDataPath offset mismatch");
static_assert(offsetof(PoseData, EmoLst) == 0x30, "PoseData.EmoLst offset mismatch");
static_assert(offsetof(PoseData, WithGender) == 0x38, "PoseData.WithGender offset mismatch");
static_assert(offsetof(PoseData, BakeData) == 0x40, "PoseData.BakeData offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline::Emotion
