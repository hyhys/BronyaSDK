#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/cb/CBPDACMBHGL.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define RPG_CLIENT_MAPONLINEPLAYROOMICONPOSITIONCONTROLLER_ROOMTYPEPOSITIONCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xE96BDD0)
#define RPG_CLIENT_MAPONLINEPLAYROOMICONPOSITIONCONTROLLER_ROOMTYPEPOSITIONCONFIG_GETPOSITION_OFFSET UNITYSDK_OFFSET(0xE96BCB0)

namespace RPG::Client {
namespace offsets {
struct MapOnlinePlayRoomIconPositionController__RoomTypePositionConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76116u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RoomType = 0x10u;
    static constexpr ::std::size_t kField_Position1P = 0x14u;
    static constexpr ::std::size_t kField_Position2P = 0x1Cu;
    static constexpr ::std::size_t kField_Position3P = 0x24u;
    static constexpr ::std::size_t kField_Position4P = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE96BDD0u;
    static constexpr ::std::uintptr_t kRva_GetPosition = 0xE96BCB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MapOnlinePlayRoomIconPositionController__RoomTypePositionConfig_TypeDefinitionIndex = 76116u;
#pragma pack(push, 1)
class MapOnlinePlayRoomIconPositionController__RoomTypePositionConfig : public ::Il2CppObject {
public:
    ::CBPDACMBHGL RoomType; // 0x10
    ::UnityEngine::Vector2 Position1P; // 0x14
    ::UnityEngine::Vector2 Position2P; // 0x1C
    ::UnityEngine::Vector2 Position3P; // 0x24
    ::UnityEngine::Vector2 Position4P; // 0x2C
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE96BDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPONLINEPLAYROOMICONPOSITIONCONTROLLER_ROOMTYPEPOSITIONCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPONLINEPLAYROOMICONPOSITIONCONTROLLER_ROOMTYPEPOSITIONCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetPosition = ::UnityEngine::Vector2 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetPosition { static constexpr ::std::uintptr_t rva = 0xE96BCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPosition"; using Fn = Fn_GetPosition; };
    ::UnityEngine::Vector2 GetPosition(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPONLINEPLAYROOMICONPOSITIONCONTROLLER_ROOMTYPEPOSITIONCONFIG_GETPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPONLINEPLAYROOMICONPOSITIONCONTROLLER_ROOMTYPEPOSITIONCONFIG_GETPOSITION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MapOnlinePlayRoomIconPositionController__RoomTypePositionConfig) == 0x38, "MapOnlinePlayRoomIconPositionController__RoomTypePositionConfig size mismatch");
static_assert(offsetof(MapOnlinePlayRoomIconPositionController__RoomTypePositionConfig, RoomType) == 0x10, "MapOnlinePlayRoomIconPositionController__RoomTypePositionConfig.RoomType offset mismatch");
static_assert(offsetof(MapOnlinePlayRoomIconPositionController__RoomTypePositionConfig, Position1P) == 0x14, "MapOnlinePlayRoomIconPositionController__RoomTypePositionConfig.Position1P offset mismatch");
static_assert(offsetof(MapOnlinePlayRoomIconPositionController__RoomTypePositionConfig, Position2P) == 0x1C, "MapOnlinePlayRoomIconPositionController__RoomTypePositionConfig.Position2P offset mismatch");
static_assert(offsetof(MapOnlinePlayRoomIconPositionController__RoomTypePositionConfig, Position3P) == 0x24, "MapOnlinePlayRoomIconPositionController__RoomTypePositionConfig.Position3P offset mismatch");
static_assert(offsetof(MapOnlinePlayRoomIconPositionController__RoomTypePositionConfig, Position4P) == 0x2C, "MapOnlinePlayRoomIconPositionController__RoomTypePositionConfig.Position4P offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
