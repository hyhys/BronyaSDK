#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/mi/MinimapAreaType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define RPG_CLIENT_MAPICONAREADATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE95D240)
#define RPG_CLIENT_MAPICONAREADATA_CLEAR_OFFSET UNITYSDK_OFFSET(0xE95D260)

namespace RPG::Client {
namespace offsets {
struct MapIconAreaData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65518u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MapAreaType = 0x10u;
    static constexpr ::std::size_t kField_AreaID = 0x14u;
    static constexpr ::std::size_t kField_OffsetPosition = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE95D240u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xE95D260u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MapIconAreaData_TypeDefinitionIndex = 65518u;
#pragma pack(push, 1)
class MapIconAreaData : public ::Il2CppObject {
public:
    ::RPG::GameCore::MinimapAreaType MapAreaType; // 0x10
    ::System::Int32 AreaID; // 0x14
    ::UnityEngine::Vector2 OffsetPosition; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE95D240u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPICONAREADATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPICONAREADATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xE95D260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPICONAREADATA_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPICONAREADATA_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MapIconAreaData) == 0x20, "MapIconAreaData size mismatch");
static_assert(offsetof(MapIconAreaData, MapAreaType) == 0x10, "MapIconAreaData.MapAreaType offset mismatch");
static_assert(offsetof(MapIconAreaData, AreaID) == 0x14, "MapIconAreaData.AreaID offset mismatch");
static_assert(offsetof(MapIconAreaData, OffsetPosition) == 0x18, "MapIconAreaData.OffsetPosition offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
