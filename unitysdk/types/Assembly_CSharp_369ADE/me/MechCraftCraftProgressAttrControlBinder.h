#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/me/MechCraftBinderBase.h"

#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRCONTROLBINDER_CTOR_OFFSET UNITYSDK_OFFSET(0xEA3FD00)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRCONTROLBINDER_GET_TARGET_OFFSET UNITYSDK_OFFSET(0xEA3E800)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRCONTROLBINDER_GET_RADAR_OFFSET UNITYSDK_OFFSET(0xEA3E910)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRCONTROLBINDER_GET_PREFABTRAIL_OFFSET UNITYSDK_OFFSET(0xEA3F6F0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRCONTROLBINDER_GET_PARTICLECAMERA_OFFSET UNITYSDK_OFFSET(0xEA3F7A0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRCONTROLBINDER_GET_VIRTUALCURSOR_OFFSET UNITYSDK_OFFSET(0xEA3F640)

namespace RPG::Client::MechCraft::View {
namespace offsets {
struct MechCraftCraftProgressAttrControlBinder_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84600u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEA3FD00u;
    static constexpr ::std::uintptr_t kRva_get_Target = 0xEA3E800u;
    static constexpr ::std::uintptr_t kRva_get_Radar = 0xEA3E910u;
    static constexpr ::std::uintptr_t kRva_get_PrefabTrail = 0xEA3F6F0u;
    static constexpr ::std::uintptr_t kRva_get_ParticleCamera = 0xEA3F7A0u;
    static constexpr ::std::uintptr_t kRva_get_VirtualCursor = 0xEA3F640u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftCraftProgressAttrControlBinder_TypeDefinitionIndex = 84600u;
#pragma pack(push, 1)
class MechCraftCraftProgressAttrControlBinder : public ::RPG::Client::MechCraft::View::MechCraftBinderBase {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEA3FD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRCONTROLBINDER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRCONTROLBINDER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Target = ::RPG::Client::MechCraft::View::MechCraftCraftProgressAttrTargetControl* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Target { static constexpr ::std::uintptr_t rva = 0xEA3E800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Target"; using Fn = Fn_get_Target; };
    ::RPG::Client::MechCraft::View::MechCraftCraftProgressAttrTargetControl* get_Target(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRCONTROLBINDER_GET_TARGET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::View::MechCraftCraftProgressAttrTargetControl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRCONTROLBINDER_GET_TARGET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Radar = ::RPG::Client::MechCraft::View::MechCraftAttributeRadarControl* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Radar { static constexpr ::std::uintptr_t rva = 0xEA3E910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Radar"; using Fn = Fn_get_Radar; };
    ::RPG::Client::MechCraft::View::MechCraftAttributeRadarControl* get_Radar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRCONTROLBINDER_GET_RADAR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::View::MechCraftAttributeRadarControl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRCONTROLBINDER_GET_RADAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PrefabTrail = ::RPG::Client::PrefabLoadMeta* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PrefabTrail { static constexpr ::std::uintptr_t rva = 0xEA3F6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PrefabTrail"; using Fn = Fn_get_PrefabTrail; };
    ::RPG::Client::PrefabLoadMeta* get_PrefabTrail(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRCONTROLBINDER_GET_PREFABTRAIL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PrefabLoadMeta* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRCONTROLBINDER_GET_PREFABTRAIL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ParticleCamera = ::UnityEngine::Camera* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ParticleCamera { static constexpr ::std::uintptr_t rva = 0xEA3F7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ParticleCamera"; using Fn = Fn_get_ParticleCamera; };
    ::UnityEngine::Camera* get_ParticleCamera(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRCONTROLBINDER_GET_PARTICLECAMERA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Camera* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRCONTROLBINDER_GET_PARTICLECAMERA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_VirtualCursor = ::RPG::Client::VirtualCursor* (*)(void*, const ::MethodInfo*);
    struct Hook_get_VirtualCursor { static constexpr ::std::uintptr_t rva = 0xEA3F640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_VirtualCursor"; using Fn = Fn_get_VirtualCursor; };
    ::RPG::Client::VirtualCursor* get_VirtualCursor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRCONTROLBINDER_GET_VIRTUALCURSOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::VirtualCursor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRCONTROLBINDER_GET_VIRTUALCURSOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftCraftProgressAttrControlBinder) == 0x20, "MechCraftCraftProgressAttrControlBinder size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::View
