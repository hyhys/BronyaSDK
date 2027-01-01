#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame {
namespace offsets {
struct BaseMonoGenericView__AttachPointInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80086u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Name = 0x0u;
    static constexpr ::std::size_t kField_Config = 0x8u;
    static constexpr ::std::size_t kField_Transform = 0x10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BaseMonoGenericView__AttachPointInfo_TypeDefinitionIndex = 80086u;
#pragma pack(push, 1)
struct BaseMonoGenericView__AttachPointInfo {
    ::System::String* Name; // 0x0
    ::RPG::GameCore::LittleGameAttachPointInfo* Config; // 0x8
    ::UnityEngine::Transform* Transform; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BaseMonoGenericView__AttachPointInfo) == 0x18, "BaseMonoGenericView__AttachPointInfo size mismatch");
static_assert(offsetof(BaseMonoGenericView__AttachPointInfo, Name) == 0x0, "BaseMonoGenericView__AttachPointInfo.Name offset mismatch");
static_assert(offsetof(BaseMonoGenericView__AttachPointInfo, Config) == 0x8, "BaseMonoGenericView__AttachPointInfo.Config offset mismatch");
static_assert(offsetof(BaseMonoGenericView__AttachPointInfo, Transform) == 0x10, "BaseMonoGenericView__AttachPointInfo.Transform offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame
