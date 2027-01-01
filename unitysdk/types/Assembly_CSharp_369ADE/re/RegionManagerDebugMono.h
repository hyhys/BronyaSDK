#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_REGIONMANAGERDEBUGMONO_CTOR_OFFSET UNITYSDK_OFFSET(0xF2851D0)

namespace RPG::Client {
namespace offsets {
struct RegionManagerDebugMono_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64774u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CameraRegion = 0x18u;
    static constexpr ::std::size_t kField_CurrentRegions = 0x20u;
    static constexpr ::std::size_t kField_CurrentConnection = 0x28u;
    static constexpr ::std::size_t kField_CurrentActiveRegionIDs = 0x30u;
    static constexpr ::std::size_t kField_CurrentGroupLoadRegionIDs = 0x38u;
    static constexpr ::std::size_t kField_IsPaused = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF2851D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RegionManagerDebugMono_TypeDefinitionIndex = 64774u;
#pragma pack(push, 1)
class RegionManagerDebugMono : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::GameObject* CameraRegion; // 0x18
    ::Il2CppList<::UnityEngine::GameObject*>* CurrentRegions; // 0x20
    ::Il2CppList<::UnityEngine::GameObject*>* CurrentConnection; // 0x28
    ::Il2CppObject* CurrentActiveRegionIDs; // 0x30
    ::Il2CppObject* CurrentGroupLoadRegionIDs; // 0x38
    ::System::Boolean IsPaused; // 0x40
    ::std::uint8_t _tail_pad_0x41[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF2851D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_REGIONMANAGERDEBUGMONO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_REGIONMANAGERDEBUGMONO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RegionManagerDebugMono) == 0x48, "RegionManagerDebugMono size mismatch");
static_assert(offsetof(RegionManagerDebugMono, CameraRegion) == 0x18, "RegionManagerDebugMono.CameraRegion offset mismatch");
static_assert(offsetof(RegionManagerDebugMono, CurrentRegions) == 0x20, "RegionManagerDebugMono.CurrentRegions offset mismatch");
static_assert(offsetof(RegionManagerDebugMono, CurrentConnection) == 0x28, "RegionManagerDebugMono.CurrentConnection offset mismatch");
static_assert(offsetof(RegionManagerDebugMono, CurrentActiveRegionIDs) == 0x30, "RegionManagerDebugMono.CurrentActiveRegionIDs offset mismatch");
static_assert(offsetof(RegionManagerDebugMono, CurrentGroupLoadRegionIDs) == 0x38, "RegionManagerDebugMono.CurrentGroupLoadRegionIDs offset mismatch");
static_assert(offsetof(RegionManagerDebugMono, IsPaused) == 0x40, "RegionManagerDebugMono.IsPaused offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
