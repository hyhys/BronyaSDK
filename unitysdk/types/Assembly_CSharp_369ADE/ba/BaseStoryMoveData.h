#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPGTOOLS_TIMELINE_STORY_BASESTORYMOVEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xFDEE200)

namespace RPGTools::Timeline::Story {
namespace offsets {
struct BaseStoryMoveData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50611u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_UnitTime = 0x10u;
    static constexpr ::std::size_t kField_UnitDist = 0x14u;
    static constexpr ::std::size_t kField_AvgDeltaTime = 0x18u;
    static constexpr ::std::size_t kField_MaxStopDist = 0x1Cu;
    static constexpr ::std::size_t kField_MinStopDist = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFDEE200u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BaseStoryMoveData_TypeDefinitionIndex = 50611u;
#pragma pack(push, 1)
class BaseStoryMoveData : public ::Il2CppObject {
public:
    ::System::Single UnitTime; // 0x10
    ::System::Single UnitDist; // 0x14
    ::System::Single AvgDeltaTime; // 0x18
    ::System::Single MaxStopDist; // 0x1C
    ::System::Single MinStopDist; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFDEE200u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_STORY_BASESTORYMOVEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_STORY_BASESTORYMOVEDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BaseStoryMoveData) == 0x28, "BaseStoryMoveData size mismatch");
static_assert(offsetof(BaseStoryMoveData, UnitTime) == 0x10, "BaseStoryMoveData.UnitTime offset mismatch");
static_assert(offsetof(BaseStoryMoveData, UnitDist) == 0x14, "BaseStoryMoveData.UnitDist offset mismatch");
static_assert(offsetof(BaseStoryMoveData, AvgDeltaTime) == 0x18, "BaseStoryMoveData.AvgDeltaTime offset mismatch");
static_assert(offsetof(BaseStoryMoveData, MaxStopDist) == 0x1C, "BaseStoryMoveData.MaxStopDist offset mismatch");
static_assert(offsetof(BaseStoryMoveData, MinStopDist) == 0x20, "BaseStoryMoveData.MinStopDist offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline::Story
