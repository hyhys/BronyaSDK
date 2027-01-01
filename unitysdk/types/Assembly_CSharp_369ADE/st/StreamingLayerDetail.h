#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/StreamingLayerType.h"

#define RPG_CLIENT_OPENWORLD_STREAMINGLAYERDETAIL_CTOR_OFFSET UNITYSDK_OFFSET(0xEE5A0C0)

namespace RPG::Client::OpenWorld {
namespace offsets {
struct StreamingLayerDetail_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77118u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Descripte = 0x10u;
    static constexpr ::std::size_t kField_LayerName = 0x18u;
    static constexpr ::std::size_t kField_VisionDistance = 0x20u;
    static constexpr ::std::size_t kField_LayerType = 0x24u;
    static constexpr ::std::size_t kField_MaxBoundSize = 0x28u;
    static constexpr ::std::size_t kField_CheckGap = 0x2Cu;
    static constexpr ::std::size_t kField_CheckCameraDistance = 0x30u;
    static constexpr ::std::size_t kField_SortOrder = 0x34u;
    static constexpr ::std::size_t kField_LodSettings = 0x38u;
    static constexpr ::std::size_t kField_CentralBlockOnly = 0x40u;
    static constexpr ::std::size_t kField_IsBlockHideAndHLODExempt = 0x41u;
    static constexpr ::std::size_t kField_ForceSyncLoadDist = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEE5A0C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StreamingLayerDetail_TypeDefinitionIndex = 77118u;
#pragma pack(push, 1)
class StreamingLayerDetail : public ::Il2CppObject {
public:
    ::System::String* Descripte; // 0x10
    ::System::String* LayerName; // 0x18
    ::System::Single VisionDistance; // 0x20
    ::RPG::GameCore::StreamingLayerType LayerType; // 0x24
    ::System::Single MaxBoundSize; // 0x28
    ::System::Single CheckGap; // 0x2C
    ::System::Single CheckCameraDistance; // 0x30
    ::System::Int32 SortOrder; // 0x34
    ::RPG::Client::OpenWorld::StreamingLodSetting* LodSettings; // 0x38
    ::System::Boolean CentralBlockOnly; // 0x40
    ::System::Boolean IsBlockHideAndHLODExempt; // 0x41
    ::std::uint8_t _pad_0x42[0x2];
    ::System::Single ForceSyncLoadDist; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEE5A0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPENWORLD_STREAMINGLAYERDETAIL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPENWORLD_STREAMINGLAYERDETAIL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StreamingLayerDetail) == 0x48, "StreamingLayerDetail size mismatch");
static_assert(offsetof(StreamingLayerDetail, Descripte) == 0x10, "StreamingLayerDetail.Descripte offset mismatch");
static_assert(offsetof(StreamingLayerDetail, LayerName) == 0x18, "StreamingLayerDetail.LayerName offset mismatch");
static_assert(offsetof(StreamingLayerDetail, VisionDistance) == 0x20, "StreamingLayerDetail.VisionDistance offset mismatch");
static_assert(offsetof(StreamingLayerDetail, LayerType) == 0x24, "StreamingLayerDetail.LayerType offset mismatch");
static_assert(offsetof(StreamingLayerDetail, MaxBoundSize) == 0x28, "StreamingLayerDetail.MaxBoundSize offset mismatch");
static_assert(offsetof(StreamingLayerDetail, CheckGap) == 0x2C, "StreamingLayerDetail.CheckGap offset mismatch");
static_assert(offsetof(StreamingLayerDetail, CheckCameraDistance) == 0x30, "StreamingLayerDetail.CheckCameraDistance offset mismatch");
static_assert(offsetof(StreamingLayerDetail, SortOrder) == 0x34, "StreamingLayerDetail.SortOrder offset mismatch");
static_assert(offsetof(StreamingLayerDetail, LodSettings) == 0x38, "StreamingLayerDetail.LodSettings offset mismatch");
static_assert(offsetof(StreamingLayerDetail, CentralBlockOnly) == 0x40, "StreamingLayerDetail.CentralBlockOnly offset mismatch");
static_assert(offsetof(StreamingLayerDetail, IsBlockHideAndHLODExempt) == 0x41, "StreamingLayerDetail.IsBlockHideAndHLODExempt offset mismatch");
static_assert(offsetof(StreamingLayerDetail, ForceSyncLoadDist) == 0x44, "StreamingLayerDetail.ForceSyncLoadDist offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::OpenWorld
