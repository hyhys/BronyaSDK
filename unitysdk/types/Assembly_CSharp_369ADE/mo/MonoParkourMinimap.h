#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_PARKOURGAME_MONOPARKOURMINIMAP_CTOR_OFFSET UNITYSDK_OFFSET(0xEE82E00)

namespace RPG::Client::ParkourGame {
namespace offsets {
struct MonoParkourMinimap_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77544u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Center = 0x18u;
    static constexpr ::std::size_t kField_Size = 0x24u;
    static constexpr ::std::size_t kField_Roads = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEE82E00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoParkourMinimap_TypeDefinitionIndex = 77544u;
#pragma pack(push, 1)
class MonoParkourMinimap : public ::UnityEngine::MonoBehaviour {
public:
    using MiniRoad = ::RPG::Client::ParkourGame::MonoParkourMinimap__MiniRoad;
    ::UnityEngine::Vector3 Center; // 0x18
    ::UnityEngine::Vector3 Size; // 0x24
    ::Il2CppArray<::RPG::Client::ParkourGame::MonoParkourMinimap__MiniRoad*>* Roads; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEE82E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAME_MONOPARKOURMINIMAP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAME_MONOPARKOURMINIMAP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoParkourMinimap) == 0x38, "MonoParkourMinimap size mismatch");
static_assert(offsetof(MonoParkourMinimap, Center) == 0x18, "MonoParkourMinimap.Center offset mismatch");
static_assert(offsetof(MonoParkourMinimap, Size) == 0x24, "MonoParkourMinimap.Size offset mismatch");
static_assert(offsetof(MonoParkourMinimap, Roads) == 0x30, "MonoParkourMinimap.Roads offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ParkourGame
