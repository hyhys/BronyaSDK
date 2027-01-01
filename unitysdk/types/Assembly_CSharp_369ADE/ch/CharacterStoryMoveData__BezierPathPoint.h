#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPGTOOLS_TIMELINE_CHARACTERSTORYMOVEDATA_BEZIERPATHPOINT_CTOR_OFFSET UNITYSDK_OFFSET(0xFD7EC30)

namespace RPGTools::Timeline {
namespace offsets {
struct CharacterStoryMoveData__BezierPathPoint_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49885u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Position = 0x10u;
    static constexpr ::std::size_t kField_ControlPoint1 = 0x1Cu;
    static constexpr ::std::size_t kField_ControlPoint2 = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD7EC30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CharacterStoryMoveData__BezierPathPoint_TypeDefinitionIndex = 49885u;
#pragma pack(push, 1)
class CharacterStoryMoveData__BezierPathPoint : public ::Il2CppObject {
public:
    ::UnityEngine::Vector3 Position; // 0x10
    ::UnityEngine::Vector3 ControlPoint1; // 0x1C
    ::UnityEngine::Vector3 ControlPoint2; // 0x28
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD7EC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_CHARACTERSTORYMOVEDATA_BEZIERPATHPOINT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_CHARACTERSTORYMOVEDATA_BEZIERPATHPOINT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CharacterStoryMoveData__BezierPathPoint) == 0x38, "CharacterStoryMoveData__BezierPathPoint size mismatch");
static_assert(offsetof(CharacterStoryMoveData__BezierPathPoint, Position) == 0x10, "CharacterStoryMoveData__BezierPathPoint.Position offset mismatch");
static_assert(offsetof(CharacterStoryMoveData__BezierPathPoint, ControlPoint1) == 0x1C, "CharacterStoryMoveData__BezierPathPoint.ControlPoint1 offset mismatch");
static_assert(offsetof(CharacterStoryMoveData__BezierPathPoint, ControlPoint2) == 0x28, "CharacterStoryMoveData__BezierPathPoint.ControlPoint2 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
