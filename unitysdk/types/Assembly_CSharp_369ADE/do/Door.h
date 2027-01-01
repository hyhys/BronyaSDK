#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define STAGEBUDGETTOOL_DOOR_CTOR_OFFSET UNITYSDK_OFFSET(0xFE75C20)

namespace StageBudgetTool {
namespace offsets {
struct Door_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49603u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ConnectRoomAlias = 0x10u;
    static constexpr ::std::size_t kField_Position = 0x18u;
    static constexpr ::std::size_t kField_Scale = 0x24u;
    static constexpr ::std::size_t kField_Rotation = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE75C20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Door_TypeDefinitionIndex = 49603u;
#pragma pack(push, 1)
class Door : public ::Il2CppObject {
public:
    ::System::String* ConnectRoomAlias; // 0x10
    ::UnityEngine::Vector3 Position; // 0x18
    ::UnityEngine::Vector3 Scale; // 0x24
    ::UnityEngine::Quaternion Rotation; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE75C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || STAGEBUDGETTOOL_DOOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + STAGEBUDGETTOOL_DOOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Door) == 0x40, "Door size mismatch");
static_assert(offsetof(Door, ConnectRoomAlias) == 0x10, "Door.ConnectRoomAlias offset mismatch");
static_assert(offsetof(Door, Position) == 0x18, "Door.Position offset mismatch");
static_assert(offsetof(Door, Scale) == 0x24, "Door.Scale offset mismatch");
static_assert(offsetof(Door, Rotation) == 0x30, "Door.Rotation offset mismatch");
UNITYSDK_DIAG_POP
} // namespace StageBudgetTool
