#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRTRAILCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xEA40880)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRTRAILCONTROL_GET_PARTICLECAMERA_OFFSET UNITYSDK_OFFSET(0xEA407B0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRTRAILCONTROL_SET_PARTICLECAMERA_OFFSET UNITYSDK_OFFSET(0xEA3F850)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRTRAILCONTROL_SETUP_OFFSET UNITYSDK_OFFSET(0xEA3F990)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRTRAILCONTROL_DEMOAACGCFP_OFFSET UNITYSDK_OFFSET(0xEA407F0)

namespace RPG::Client::MechCraft::View {
namespace offsets {
struct MechCraftCraftProgressAttrTrailControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84606u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_NodeStart = 0x18u;
    static constexpr ::std::size_t kField_m_NodeMid = 0x20u;
    static constexpr ::std::size_t kField_m_NodeEnd = 0x28u;
    static constexpr ::std::size_t kField_m_ParticleRenderers = 0x30u;
    static constexpr ::std::size_t kField_OBNMPEJCBAO = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEA40880u;
    static constexpr ::std::uintptr_t kRva_get_ParticleCamera = 0xEA407B0u;
    static constexpr ::std::uintptr_t kRva_set_ParticleCamera = 0xEA3F850u;
    static constexpr ::std::uintptr_t kRva_Setup = 0xEA3F990u;
    static constexpr ::std::uintptr_t kRva_DEMOAACGCFP = 0xEA407F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftCraftProgressAttrTrailControl_TypeDefinitionIndex = 84606u;
#pragma pack(push, 1)
class MechCraftCraftProgressAttrTrailControl : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::Transform* m_NodeStart; // 0x18
    ::UnityEngine::Transform* m_NodeMid; // 0x20
    ::UnityEngine::Transform* m_NodeEnd; // 0x28
    ::Il2CppList<::UnityEngine::ParticleSystemRenderer*>* m_ParticleRenderers; // 0x30
    ::UnityEngine::Camera* OBNMPEJCBAO; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEA40880u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRTRAILCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRTRAILCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ParticleCamera = ::UnityEngine::Camera* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ParticleCamera { static constexpr ::std::uintptr_t rva = 0xEA407B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ParticleCamera"; using Fn = Fn_get_ParticleCamera; };
    ::UnityEngine::Camera* get_ParticleCamera(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRTRAILCONTROL_GET_PARTICLECAMERA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Camera* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRTRAILCONTROL_GET_PARTICLECAMERA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ParticleCamera = ::System::Void (*)(void*, ::UnityEngine::Camera*, const ::MethodInfo*);
    struct Hook_set_ParticleCamera { static constexpr ::std::uintptr_t rva = 0xEA3F850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ParticleCamera"; using Fn = Fn_set_ParticleCamera; };
    ::System::Void set_ParticleCamera(::UnityEngine::Camera* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRTRAILCONTROL_SET_PARTICLECAMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Camera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRTRAILCONTROL_SET_PARTICLECAMERA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Setup = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_Setup { static constexpr ::std::uintptr_t rva = 0xEA3F990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Setup"; using Fn = Fn_Setup; };
    ::System::Void Setup(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRTRAILCONTROL_SETUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRTRAILCONTROL_SETUP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DEMOAACGCFP = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_DEMOAACGCFP { static constexpr ::std::uintptr_t rva = 0xEA407F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DEMOAACGCFP"; using Fn = Fn_DEMOAACGCFP; };
    ::System::Void DEMOAACGCFP(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRTRAILCONTROL_DEMOAACGCFP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRTRAILCONTROL_DEMOAACGCFP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftCraftProgressAttrTrailControl) == 0x40, "MechCraftCraftProgressAttrTrailControl size mismatch");
static_assert(offsetof(MechCraftCraftProgressAttrTrailControl, m_NodeStart) == 0x18, "MechCraftCraftProgressAttrTrailControl.m_NodeStart offset mismatch");
static_assert(offsetof(MechCraftCraftProgressAttrTrailControl, m_NodeMid) == 0x20, "MechCraftCraftProgressAttrTrailControl.m_NodeMid offset mismatch");
static_assert(offsetof(MechCraftCraftProgressAttrTrailControl, m_NodeEnd) == 0x28, "MechCraftCraftProgressAttrTrailControl.m_NodeEnd offset mismatch");
static_assert(offsetof(MechCraftCraftProgressAttrTrailControl, m_ParticleRenderers) == 0x30, "MechCraftCraftProgressAttrTrailControl.m_ParticleRenderers offset mismatch");
static_assert(offsetof(MechCraftCraftProgressAttrTrailControl, OBNMPEJCBAO) == 0x38, "MechCraftCraftProgressAttrTrailControl.OBNMPEJCBAO offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::View
