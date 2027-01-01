#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

namespace RPG::Client {
namespace offsets {
struct TrainPartyCameraSettings__SettingData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62684u;
    static constexpr ::std::size_t kSize = 0xCu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_offset = 0x0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TrainPartyCameraSettings__SettingData_TypeDefinitionIndex = 62684u;
#pragma pack(push, 1)
struct TrainPartyCameraSettings__SettingData {
    ::UnityEngine::Vector3 offset; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TrainPartyCameraSettings__SettingData) == 0xC, "TrainPartyCameraSettings__SettingData size mismatch");
static_assert(offsetof(TrainPartyCameraSettings__SettingData, offset) == 0x0, "TrainPartyCameraSettings__SettingData.offset offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
