#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_MAPCONNECTIVITYEDGEWEIGHTCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8EE8C0)
#define RPG_GAMECORE_MAPCONNECTIVITYEDGEWEIGHTCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F8EE7E0)

namespace RPG::GameCore {
namespace offsets {
struct MapConnectivityEdgeWeightConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18167u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EdgeTypeWeights = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8EE8C0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F8EE7E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MapConnectivityEdgeWeightConfig_TypeDefinitionIndex = 18167u;
#pragma pack(push, 1)
class MapConnectivityEdgeWeightConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::Il2CppDictionary<::RPG::GameCore::MapConnectivityEdgeType, ::System::Single>* EdgeTypeWeights; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8EE8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MAPCONNECTIVITYEDGEWEIGHTCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MAPCONNECTIVITYEDGEWEIGHTCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MapConnectivityEdgeWeightConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F8EE7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::MapConnectivityEdgeWeightConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MAPCONNECTIVITYEDGEWEIGHTCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MapConnectivityEdgeWeightConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MAPCONNECTIVITYEDGEWEIGHTCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MapConnectivityEdgeWeightConfig) == 0x18, "MapConnectivityEdgeWeightConfig size mismatch");
static_assert(offsetof(MapConnectivityEdgeWeightConfig, EdgeTypeWeights) == 0x10, "MapConnectivityEdgeWeightConfig.EdgeTypeWeights offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
