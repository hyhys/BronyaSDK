#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMVIEWDEBUGCONNECTION_CTOR_OFFSET UNITYSDK_OFFSET(0xE883100)

namespace RPG::Client::LittleGame::FiveDim {
namespace offsets {
struct FiveDimViewDebugConnection_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80451u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Entity = 0x18u;
    static constexpr ::std::size_t kField_OwnerSpawnerEntity = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE883100u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimViewDebugConnection_TypeDefinitionIndex = 80451u;
#pragma pack(push, 1)
class FiveDimViewDebugConnection : public ::UnityEngine::MonoBehaviour {
public:
    ::RPG::Client::LittleGame::FiveDim::FiveDimEntityBehaviour* Entity; // 0x18
    ::RPG::Client::LittleGame::FiveDim::FiveDimEntityBehaviour* OwnerSpawnerEntity; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE883100u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMVIEWDEBUGCONNECTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMVIEWDEBUGCONNECTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimViewDebugConnection) == 0x28, "FiveDimViewDebugConnection size mismatch");
static_assert(offsetof(FiveDimViewDebugConnection, Entity) == 0x18, "FiveDimViewDebugConnection.Entity offset mismatch");
static_assert(offsetof(FiveDimViewDebugConnection, OwnerSpawnerEntity) == 0x20, "FiveDimViewDebugConnection.OwnerSpawnerEntity offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::FiveDim
