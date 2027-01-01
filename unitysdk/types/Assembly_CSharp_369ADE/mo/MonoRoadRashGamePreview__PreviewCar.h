#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROADRASH_MONOROADRASHGAMEPREVIEW_PREVIEWCAR_CTOR_OFFSET UNITYSDK_OFFSET(0xF34CAE0)

namespace RPG::Client::RoadRash {
namespace offsets {
struct MonoRoadRashGamePreview__PreviewCar_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79429u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Prefab = 0x10u;
    static constexpr ::std::size_t kField_StartRoad = 0x18u;
    static constexpr ::std::size_t kField_StartDistance = 0x20u;
    static constexpr ::std::size_t kField_StartOffset = 0x24u;
    static constexpr ::std::size_t kField_Speed = 0x28u;
    static constexpr ::std::size_t kField_LookAheadDistance = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF34CAE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoRoadRashGamePreview__PreviewCar_TypeDefinitionIndex = 79429u;
#pragma pack(push, 1)
class MonoRoadRashGamePreview__PreviewCar : public ::Il2CppObject {
public:
    ::RPG::Client::RoadRash::MonoRoadRashGamePreviewCar* Prefab; // 0x10
    ::RPG::Client::RoadRash::MonoRoadRashGameRoad* StartRoad; // 0x18
    ::System::Single StartDistance; // 0x20
    ::System::Single StartOffset; // 0x24
    ::System::Single Speed; // 0x28
    ::System::Single LookAheadDistance; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF34CAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASH_MONOROADRASHGAMEPREVIEW_PREVIEWCAR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASH_MONOROADRASHGAMEPREVIEW_PREVIEWCAR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoRoadRashGamePreview__PreviewCar) == 0x30, "MonoRoadRashGamePreview__PreviewCar size mismatch");
static_assert(offsetof(MonoRoadRashGamePreview__PreviewCar, Prefab) == 0x10, "MonoRoadRashGamePreview__PreviewCar.Prefab offset mismatch");
static_assert(offsetof(MonoRoadRashGamePreview__PreviewCar, StartRoad) == 0x18, "MonoRoadRashGamePreview__PreviewCar.StartRoad offset mismatch");
static_assert(offsetof(MonoRoadRashGamePreview__PreviewCar, StartDistance) == 0x20, "MonoRoadRashGamePreview__PreviewCar.StartDistance offset mismatch");
static_assert(offsetof(MonoRoadRashGamePreview__PreviewCar, StartOffset) == 0x24, "MonoRoadRashGamePreview__PreviewCar.StartOffset offset mismatch");
static_assert(offsetof(MonoRoadRashGamePreview__PreviewCar, Speed) == 0x28, "MonoRoadRashGamePreview__PreviewCar.Speed offset mismatch");
static_assert(offsetof(MonoRoadRashGamePreview__PreviewCar, LookAheadDistance) == 0x2C, "MonoRoadRashGamePreview__PreviewCar.LookAheadDistance offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::RoadRash
