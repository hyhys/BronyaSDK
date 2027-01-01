#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define STAGEBUDGETTOOL_ROOM_CTOR_OFFSET UNITYSDK_OFFSET(0xFE764E0)
#define STAGEBUDGETTOOL_ROOM_EBJDDPFCJIH_OFFSET UNITYSDK_OFFSET(0xFE76380)

namespace StageBudgetTool {
namespace offsets {
struct Room_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49601u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Alias = 0x10u;
    static constexpr ::std::size_t kField_BoundPrism = 0x18u;
    static constexpr ::std::size_t kField_BlockAliasList = 0x20u;
    static constexpr ::std::size_t kField_VolumeAliasList = 0x28u;
    static constexpr ::std::size_t kField_transform = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE764E0u;
    static constexpr ::std::uintptr_t kRva_EBJDDPFCJIH = 0xFE76380u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Room_TypeDefinitionIndex = 49601u;
#pragma pack(push, 1)
class Room : public ::Il2CppObject {
public:
    ::System::String* Alias; // 0x10
    ::StageBudgetTool::Prism* BoundPrism; // 0x18
    ::Il2CppList<::System::String*>* BlockAliasList; // 0x20
    ::Il2CppList<::System::String*>* VolumeAliasList; // 0x28
    ::UnityEngine::Transform* transform; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE764E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || STAGEBUDGETTOOL_ROOM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + STAGEBUDGETTOOL_ROOM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EBJDDPFCJIH = ::System::Boolean (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_EBJDDPFCJIH { static constexpr ::std::uintptr_t rva = 0xFE76380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EBJDDPFCJIH"; using Fn = Fn_EBJDDPFCJIH; };
    ::System::Boolean EBJDDPFCJIH(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || STAGEBUDGETTOOL_ROOM_EBJDDPFCJIH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + STAGEBUDGETTOOL_ROOM_EBJDDPFCJIH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Room) == 0x38, "Room size mismatch");
static_assert(offsetof(Room, Alias) == 0x10, "Room.Alias offset mismatch");
static_assert(offsetof(Room, BoundPrism) == 0x18, "Room.BoundPrism offset mismatch");
static_assert(offsetof(Room, BlockAliasList) == 0x20, "Room.BlockAliasList offset mismatch");
static_assert(offsetof(Room, VolumeAliasList) == 0x28, "Room.VolumeAliasList offset mismatch");
static_assert(offsetof(Room, transform) == 0x30, "Room.transform offset mismatch");
UNITYSDK_DIAG_POP
} // namespace StageBudgetTool
