#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/me/MechCraftBinderBase.h"

#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTATTRIBUTERADARCONTROLBINDER_CTOR_OFFSET UNITYSDK_OFFSET(0xEA01E00)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTATTRIBUTERADARCONTROLBINDER_GET_RADARCHARTCURRENT_OFFSET UNITYSDK_OFFSET(0xEA01750)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTATTRIBUTERADARCONTROLBINDER_GET_RADARVERTICESCURRENT_OFFSET UNITYSDK_OFFSET(0xEA01800)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTATTRIBUTERADARCONTROLBINDER_GET_RADARCHARTTARGET_OFFSET UNITYSDK_OFFSET(0xEA015F0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTATTRIBUTERADARCONTROLBINDER_GET_RADARVERTICESTARGET_OFFSET UNITYSDK_OFFSET(0xEA016A0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTATTRIBUTERADARCONTROLBINDER_GET_VFXCHANGE1_OFFSET UNITYSDK_OFFSET(0xE9FE430)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTATTRIBUTERADARCONTROLBINDER_GET_VFXCHANGE2_OFFSET UNITYSDK_OFFSET(0xE9FE4E0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTATTRIBUTERADARCONTROLBINDER_KKKPGPHAFNN_OFFSET UNITYSDK_OFFSET(0xE9FF2D0)

namespace RPG::Client::MechCraft::View {
namespace offsets {
struct MechCraftAttributeRadarControlBinder_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84493u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEA01E00u;
    static constexpr ::std::uintptr_t kRva_get_RadarChartCurrent = 0xEA01750u;
    static constexpr ::std::uintptr_t kRva_get_RadarVerticesCurrent = 0xEA01800u;
    static constexpr ::std::uintptr_t kRva_get_RadarChartTarget = 0xEA015F0u;
    static constexpr ::std::uintptr_t kRva_get_RadarVerticesTarget = 0xEA016A0u;
    static constexpr ::std::uintptr_t kRva_get_VfxChange1 = 0xE9FE430u;
    static constexpr ::std::uintptr_t kRva_get_VfxChange2 = 0xE9FE4E0u;
    static constexpr ::std::uintptr_t kRva_KKKPGPHAFNN = 0xE9FF2D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftAttributeRadarControlBinder_TypeDefinitionIndex = 84493u;
#pragma pack(push, 1)
class MechCraftAttributeRadarControlBinder : public ::RPG::Client::MechCraft::View::MechCraftBinderBase {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEA01E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTATTRIBUTERADARCONTROLBINDER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTATTRIBUTERADARCONTROLBINDER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RadarChartCurrent = ::RPG::Client::MechCraft::View::MechCraftRadarChartControl* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RadarChartCurrent { static constexpr ::std::uintptr_t rva = 0xEA01750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RadarChartCurrent"; using Fn = Fn_get_RadarChartCurrent; };
    ::RPG::Client::MechCraft::View::MechCraftRadarChartControl* get_RadarChartCurrent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTATTRIBUTERADARCONTROLBINDER_GET_RADARCHARTCURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::View::MechCraftRadarChartControl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTATTRIBUTERADARCONTROLBINDER_GET_RADARCHARTCURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RadarVerticesCurrent = ::RPG::Client::MechCraft::View::MechCraftRadarVerticesControl* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RadarVerticesCurrent { static constexpr ::std::uintptr_t rva = 0xEA01800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RadarVerticesCurrent"; using Fn = Fn_get_RadarVerticesCurrent; };
    ::RPG::Client::MechCraft::View::MechCraftRadarVerticesControl* get_RadarVerticesCurrent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTATTRIBUTERADARCONTROLBINDER_GET_RADARVERTICESCURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::View::MechCraftRadarVerticesControl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTATTRIBUTERADARCONTROLBINDER_GET_RADARVERTICESCURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RadarChartTarget = ::RPG::Client::MechCraft::View::MechCraftRadarChartControl* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RadarChartTarget { static constexpr ::std::uintptr_t rva = 0xEA015F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RadarChartTarget"; using Fn = Fn_get_RadarChartTarget; };
    ::RPG::Client::MechCraft::View::MechCraftRadarChartControl* get_RadarChartTarget(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTATTRIBUTERADARCONTROLBINDER_GET_RADARCHARTTARGET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::View::MechCraftRadarChartControl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTATTRIBUTERADARCONTROLBINDER_GET_RADARCHARTTARGET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RadarVerticesTarget = ::RPG::Client::MechCraft::View::MechCraftRadarVerticesControl* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RadarVerticesTarget { static constexpr ::std::uintptr_t rva = 0xEA016A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RadarVerticesTarget"; using Fn = Fn_get_RadarVerticesTarget; };
    ::RPG::Client::MechCraft::View::MechCraftRadarVerticesControl* get_RadarVerticesTarget(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTATTRIBUTERADARCONTROLBINDER_GET_RADARVERTICESTARGET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::View::MechCraftRadarVerticesControl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTATTRIBUTERADARCONTROLBINDER_GET_RADARVERTICESTARGET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_VfxChange1 = ::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_VfxChange1 { static constexpr ::std::uintptr_t rva = 0xE9FE430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_VfxChange1"; using Fn = Fn_get_VfxChange1; };
    ::UnityEngine::RectTransform* get_VfxChange1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTATTRIBUTERADARCONTROLBINDER_GET_VFXCHANGE1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTATTRIBUTERADARCONTROLBINDER_GET_VFXCHANGE1_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_VfxChange2 = ::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_VfxChange2 { static constexpr ::std::uintptr_t rva = 0xE9FE4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_VfxChange2"; using Fn = Fn_get_VfxChange2; };
    ::UnityEngine::RectTransform* get_VfxChange2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTATTRIBUTERADARCONTROLBINDER_GET_VFXCHANGE2_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTATTRIBUTERADARCONTROLBINDER_GET_VFXCHANGE2_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KKKPGPHAFNN = ::RPG::Client::MechCraft::View::MechCraftAttributeRadarDimensionControl* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_KKKPGPHAFNN { static constexpr ::std::uintptr_t rva = 0xE9FF2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KKKPGPHAFNN"; using Fn = Fn_KKKPGPHAFNN; };
    ::RPG::Client::MechCraft::View::MechCraftAttributeRadarDimensionControl* KKKPGPHAFNN(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTATTRIBUTERADARCONTROLBINDER_KKKPGPHAFNN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::View::MechCraftAttributeRadarDimensionControl* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTATTRIBUTERADARCONTROLBINDER_KKKPGPHAFNN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftAttributeRadarControlBinder) == 0x20, "MechCraftAttributeRadarControlBinder size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::View
