#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTRADARVERTICESCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xEA6D050)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTRADARVERTICESCONTROL_GET_DISTRIBUTION_OFFSET UNITYSDK_OFFSET(0xEA6CB40)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTRADARVERTICESCONTROL_SET_DISTRIBUTION_OFFSET UNITYSDK_OFFSET(0xEA6CB80)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTRADARVERTICESCONTROL_KANMCJHEFJJ_OFFSET UNITYSDK_OFFSET(0xEA6CBE0)

namespace RPG::Client::MechCraft::View {
namespace offsets {
struct MechCraftRadarVerticesControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84513u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BDKCBIFDCOM = 0x18u;
    static constexpr ::std::size_t kField_m_AnchorCenter = 0x20u;
    static constexpr ::std::size_t kField_m_AnchorCorners = 0x28u;
    static constexpr ::std::size_t kField_m_NodeVertices = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEA6D050u;
    static constexpr ::std::uintptr_t kRva_get_Distribution = 0xEA6CB40u;
    static constexpr ::std::uintptr_t kRva_set_Distribution = 0xEA6CB80u;
    static constexpr ::std::uintptr_t kRva_KANMCJHEFJJ = 0xEA6CBE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftRadarVerticesControl_TypeDefinitionIndex = 84513u;
#pragma pack(push, 1)
class MechCraftRadarVerticesControl : public ::UnityEngine::MonoBehaviour {
public:
    ::Il2CppObject* BDKCBIFDCOM; // 0x18
    ::UnityEngine::RectTransform* m_AnchorCenter; // 0x20
    ::Il2CppList<::UnityEngine::RectTransform*>* m_AnchorCorners; // 0x28
    ::Il2CppList<::UnityEngine::RectTransform*>* m_NodeVertices; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEA6D050u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTRADARVERTICESCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTRADARVERTICESCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Distribution = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Distribution { static constexpr ::std::uintptr_t rva = 0xEA6CB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Distribution"; using Fn = Fn_get_Distribution; };
    ::Il2CppObject* get_Distribution(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTRADARVERTICESCONTROL_GET_DISTRIBUTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTRADARVERTICESCONTROL_GET_DISTRIBUTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Distribution = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_Distribution { static constexpr ::std::uintptr_t rva = 0xEA6CB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Distribution"; using Fn = Fn_set_Distribution; };
    ::System::Void set_Distribution(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTRADARVERTICESCONTROL_SET_DISTRIBUTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTRADARVERTICESCONTROL_SET_DISTRIBUTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KANMCJHEFJJ = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_KANMCJHEFJJ { static constexpr ::std::uintptr_t rva = 0xEA6CBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KANMCJHEFJJ"; using Fn = Fn_KANMCJHEFJJ; };
    ::System::Void KANMCJHEFJJ(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTRADARVERTICESCONTROL_KANMCJHEFJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTRADARVERTICESCONTROL_KANMCJHEFJJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftRadarVerticesControl) == 0x38, "MechCraftRadarVerticesControl size mismatch");
static_assert(offsetof(MechCraftRadarVerticesControl, BDKCBIFDCOM) == 0x18, "MechCraftRadarVerticesControl.BDKCBIFDCOM offset mismatch");
static_assert(offsetof(MechCraftRadarVerticesControl, m_AnchorCenter) == 0x20, "MechCraftRadarVerticesControl.m_AnchorCenter offset mismatch");
static_assert(offsetof(MechCraftRadarVerticesControl, m_AnchorCorners) == 0x28, "MechCraftRadarVerticesControl.m_AnchorCorners offset mismatch");
static_assert(offsetof(MechCraftRadarVerticesControl, m_NodeVertices) == 0x30, "MechCraftRadarVerticesControl.m_NodeVertices offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::View
