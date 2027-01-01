#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MAPONLINEPLAYROOMICONPOSITIONCONTROLLER_CTOR_OFFSET UNITYSDK_OFFSET(0xE96BD40)
#define RPG_CLIENT_MAPONLINEPLAYROOMICONPOSITIONCONTROLLER_APPLYROOMTYPEPOSITIONS_OFFSET UNITYSDK_OFFSET(0xE96B840)
#define RPG_CLIENT_MAPONLINEPLAYROOMICONPOSITIONCONTROLLER_CACHEPLAYERNODES_OFFSET UNITYSDK_OFFSET(0xE96BA60)

namespace RPG::Client {
namespace offsets {
struct MapOnlinePlayRoomIconPositionController_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76115u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RoomTypePositionConfigs = 0x18u;
    static constexpr ::std::size_t kField_m_PlayerNodes = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE96BD40u;
    static constexpr ::std::uintptr_t kRva_ApplyRoomTypePositions = 0xE96B840u;
    static constexpr ::std::uintptr_t kRva_m_CachePlayerNodes = 0xE96BA60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MapOnlinePlayRoomIconPositionController_TypeDefinitionIndex = 76115u;
#pragma pack(push, 1)
class MapOnlinePlayRoomIconPositionController : public ::UnityEngine::MonoBehaviour {
public:
    using RoomTypePositionConfig = ::RPG::Client::MapOnlinePlayRoomIconPositionController__RoomTypePositionConfig;
    using u_u_c_u_DisplayClass1_0 = ::RPG::Client::MapOnlinePlayRoomIconPositionController__u_u_c_u_DisplayClass1_0;
    ::Il2CppList<::RPG::Client::MapOnlinePlayRoomIconPositionController__RoomTypePositionConfig*>* m_RoomTypePositionConfigs; // 0x18
    ::Il2CppArray<::UnityEngine::RectTransform*>* m_PlayerNodes; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE96BD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPONLINEPLAYROOMICONPOSITIONCONTROLLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPONLINEPLAYROOMICONPOSITIONCONTROLLER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ApplyRoomTypePositions = ::System::Boolean (*)(void*, ::CBPDACMBHGL, const ::MethodInfo*);
    struct Hook_ApplyRoomTypePositions { static constexpr ::std::uintptr_t rva = 0xE96B840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ApplyRoomTypePositions"; using Fn = Fn_ApplyRoomTypePositions; };
    ::System::Boolean ApplyRoomTypePositions(::CBPDACMBHGL a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPONLINEPLAYROOMICONPOSITIONCONTROLLER_APPLYROOMTYPEPOSITIONS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::CBPDACMBHGL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPONLINEPLAYROOMICONPOSITIONCONTROLLER_APPLYROOMTYPEPOSITIONS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CachePlayerNodes = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CachePlayerNodes { static constexpr ::std::uintptr_t rva = 0xE96BA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CachePlayerNodes"; using Fn = Fn_m_CachePlayerNodes; };
    ::System::Void m_CachePlayerNodes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPONLINEPLAYROOMICONPOSITIONCONTROLLER_CACHEPLAYERNODES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPONLINEPLAYROOMICONPOSITIONCONTROLLER_CACHEPLAYERNODES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MapOnlinePlayRoomIconPositionController) == 0x28, "MapOnlinePlayRoomIconPositionController size mismatch");
static_assert(offsetof(MapOnlinePlayRoomIconPositionController, m_RoomTypePositionConfigs) == 0x18, "MapOnlinePlayRoomIconPositionController.m_RoomTypePositionConfigs offset mismatch");
static_assert(offsetof(MapOnlinePlayRoomIconPositionController, m_PlayerNodes) == 0x20, "MapOnlinePlayRoomIconPositionController.m_PlayerNodes offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
