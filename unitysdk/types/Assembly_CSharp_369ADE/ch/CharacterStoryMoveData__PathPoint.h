#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPGTOOLS_TIMELINE_CHARACTERSTORYMOVEDATA_PATHPOINT_CTOR_OFFSET UNITYSDK_OFFSET(0xFD7EC50)

namespace RPGTools::Timeline {
namespace offsets {
struct CharacterStoryMoveData__PathPoint_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49884u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Position = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD7EC50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CharacterStoryMoveData__PathPoint_TypeDefinitionIndex = 49884u;
#pragma pack(push, 1)
class CharacterStoryMoveData__PathPoint : public ::Il2CppObject {
public:
    ::UnityEngine::Vector3 Position; // 0x10
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD7EC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_CHARACTERSTORYMOVEDATA_PATHPOINT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_CHARACTERSTORYMOVEDATA_PATHPOINT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CharacterStoryMoveData__PathPoint) == 0x20, "CharacterStoryMoveData__PathPoint size mismatch");
static_assert(offsetof(CharacterStoryMoveData__PathPoint, Position) == 0x10, "CharacterStoryMoveData__PathPoint.Position offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
