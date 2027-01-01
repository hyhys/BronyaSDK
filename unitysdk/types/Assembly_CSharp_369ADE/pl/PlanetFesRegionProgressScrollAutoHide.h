#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define PLANETFESREGIONPROGRESSSCROLLAUTOHIDE_CTOR_OFFSET UNITYSDK_OFFSET(0xD4FFE10)
#define PLANETFESREGIONPROGRESSSCROLLAUTOHIDE_UPDATE_OFFSET UNITYSDK_OFFSET(0xD4FFAC0)
#define PLANETFESREGIONPROGRESSSCROLLAUTOHIDE_KEENPLHLENK_OFFSET UNITYSDK_OFFSET(0xD4FFBE0)

namespace offsets {
struct PlanetFesRegionProgressScrollAutoHide_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49111u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_scrollRect = 0x18u;
    static constexpr ::std::size_t kField_targetItems = 0x20u;
    static constexpr ::std::size_t kField_topVisibilityThreshold = 0x28u;
    static constexpr ::std::size_t kField_bottomVisibilityThreshold = 0x2Cu;
    static constexpr ::std::size_t kField_leftVisibilityThreshold = 0x30u;
    static constexpr ::std::size_t kField_rightVisibilityThreshold = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD4FFE10u;
    static constexpr ::std::uintptr_t kRva_Update = 0xD4FFAC0u;
    static constexpr ::std::uintptr_t kRva_KEENPLHLENK = 0xD4FFBE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlanetFesRegionProgressScrollAutoHide_TypeDefinitionIndex = 49111u;
#pragma pack(push, 1)
class PlanetFesRegionProgressScrollAutoHide : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::UI::ScrollRect* scrollRect; // 0x18
    ::Il2CppList<::UnityEngine::RectTransform*>* targetItems; // 0x20
    ::System::Single topVisibilityThreshold; // 0x28
    ::System::Single bottomVisibilityThreshold; // 0x2C
    ::System::Single leftVisibilityThreshold; // 0x30
    ::System::Single rightVisibilityThreshold; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD4FFE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLANETFESREGIONPROGRESSSCROLLAUTOHIDE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLANETFESREGIONPROGRESSSCROLLAUTOHIDE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xD4FFAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLANETFESREGIONPROGRESSSCROLLAUTOHIDE_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLANETFESREGIONPROGRESSSCROLLAUTOHIDE_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KEENPLHLENK = ::System::Void (*)(void*, ::UnityEngine::RectTransform*, const ::MethodInfo*);
    struct Hook_KEENPLHLENK { static constexpr ::std::uintptr_t rva = 0xD4FFBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KEENPLHLENK"; using Fn = Fn_KEENPLHLENK; };
    ::System::Void KEENPLHLENK(::UnityEngine::RectTransform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLANETFESREGIONPROGRESSSCROLLAUTOHIDE_KEENPLHLENK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::RectTransform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLANETFESREGIONPROGRESSSCROLLAUTOHIDE_KEENPLHLENK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlanetFesRegionProgressScrollAutoHide) == 0x38, "PlanetFesRegionProgressScrollAutoHide size mismatch");
static_assert(offsetof(PlanetFesRegionProgressScrollAutoHide, scrollRect) == 0x18, "PlanetFesRegionProgressScrollAutoHide.scrollRect offset mismatch");
static_assert(offsetof(PlanetFesRegionProgressScrollAutoHide, targetItems) == 0x20, "PlanetFesRegionProgressScrollAutoHide.targetItems offset mismatch");
static_assert(offsetof(PlanetFesRegionProgressScrollAutoHide, topVisibilityThreshold) == 0x28, "PlanetFesRegionProgressScrollAutoHide.topVisibilityThreshold offset mismatch");
static_assert(offsetof(PlanetFesRegionProgressScrollAutoHide, bottomVisibilityThreshold) == 0x2C, "PlanetFesRegionProgressScrollAutoHide.bottomVisibilityThreshold offset mismatch");
static_assert(offsetof(PlanetFesRegionProgressScrollAutoHide, leftVisibilityThreshold) == 0x30, "PlanetFesRegionProgressScrollAutoHide.leftVisibilityThreshold offset mismatch");
static_assert(offsetof(PlanetFesRegionProgressScrollAutoHide, rightVisibilityThreshold) == 0x34, "PlanetFesRegionProgressScrollAutoHide.rightVisibilityThreshold offset mismatch");
UNITYSDK_DIAG_POP
