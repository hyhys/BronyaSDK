#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define STAGEBUDGETTOOL_VOLUME_CTOR_OFFSET UNITYSDK_OFFSET(0xFE76510)

namespace StageBudgetTool {
namespace offsets {
struct Volume_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49599u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Alias = 0x10u;
    static constexpr ::std::size_t kField_NeighborRooms = 0x18u;
    static constexpr ::std::size_t kField_Active = 0x20u;
    static constexpr ::std::size_t kField_Transform = 0x28u;
    static constexpr ::std::size_t kField_VolumeToBlockQualityList = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE76510u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Volume_TypeDefinitionIndex = 49599u;
#pragma pack(push, 1)
class Volume : public ::Il2CppObject {
public:
    ::System::String* Alias; // 0x10
    ::Il2CppList<::StageBudgetTool::VolumeToRoomConnnectivity>* NeighborRooms; // 0x18
    ::System::Boolean Active; // 0x20
    ::std::uint8_t _pad_0x21[0x7];
    ::UnityEngine::Transform* Transform; // 0x28
    ::Il2CppList<::StageBudgetTool::VolumeToBlock>* VolumeToBlockQualityList; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE76510u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || STAGEBUDGETTOOL_VOLUME_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + STAGEBUDGETTOOL_VOLUME_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Volume) == 0x38, "Volume size mismatch");
static_assert(offsetof(Volume, Alias) == 0x10, "Volume.Alias offset mismatch");
static_assert(offsetof(Volume, NeighborRooms) == 0x18, "Volume.NeighborRooms offset mismatch");
static_assert(offsetof(Volume, Active) == 0x20, "Volume.Active offset mismatch");
static_assert(offsetof(Volume, Transform) == 0x28, "Volume.Transform offset mismatch");
static_assert(offsetof(Volume, VolumeToBlockQualityList) == 0x30, "Volume.VolumeToBlockQualityList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace StageBudgetTool
