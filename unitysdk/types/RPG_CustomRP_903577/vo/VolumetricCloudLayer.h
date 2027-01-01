#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/vo/VolumetricCloudLayerData.h"

#define RPG_CUSTOMRP_VOLUMETRICCLOUDLAYER_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC8AA00)
#define RPG_CUSTOMRP_VOLUMETRICCLOUDLAYER_UPDATEPARAMETERS_OFFSET UNITYSDK_OFFSET(0x1EC8A0D0)
#define RPG_CUSTOMRP_VOLUMETRICCLOUDLAYER_GET_CLOUDMAT_OFFSET UNITYSDK_OFFSET(0x1EC8A0E0)
#define RPG_CUSTOMRP_VOLUMETRICCLOUDLAYER_SET_CLOUDMAT_OFFSET UNITYSDK_OFFSET(0x1EC8A0F0)
#define RPG_CUSTOMRP_VOLUMETRICCLOUDLAYER_GET_VALID_OFFSET UNITYSDK_OFFSET(0x1EC8A100)
#define RPG_CUSTOMRP_VOLUMETRICCLOUDLAYER_GET_WEATHERTEX_OFFSET UNITYSDK_OFFSET(0x1EC8A120)
#define RPG_CUSTOMRP_VOLUMETRICCLOUDLAYER_SET_WEATHERTEX_OFFSET UNITYSDK_OFFSET(0x1EC8A170)
#define RPG_CUSTOMRP_VOLUMETRICCLOUDLAYER_GET_HEIGHTMAP_OFFSET UNITYSDK_OFFSET(0x1EC8A1D0)
#define RPG_CUSTOMRP_VOLUMETRICCLOUDLAYER_SET_HEIGHTMAP_OFFSET UNITYSDK_OFFSET(0x1EC8A260)
#define RPG_CUSTOMRP_VOLUMETRICCLOUDLAYER_GET_WINDDIRECTION_OFFSET UNITYSDK_OFFSET(0x1EC8A300)
#define RPG_CUSTOMRP_VOLUMETRICCLOUDLAYER_GET_WINDSPEED_OFFSET UNITYSDK_OFFSET(0x1EC8A380)
#define RPG_CUSTOMRP_VOLUMETRICCLOUDLAYER_START_OFFSET UNITYSDK_OFFSET(0x1EC8A3D0)
#define RPG_CUSTOMRP_VOLUMETRICCLOUDLAYER_UPDATE_OFFSET UNITYSDK_OFFSET(0x1EC8A740)
#define RPG_CUSTOMRP_VOLUMETRICCLOUDLAYER_ONENABLE_OFFSET UNITYSDK_OFFSET(0x1EC8A750)
#define RPG_CUSTOMRP_VOLUMETRICCLOUDLAYER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x1EC8A760)
#define RPG_CUSTOMRP_VOLUMETRICCLOUDLAYER_ONLIGHTWEIGHTACTIVATE_OFFSET UNITYSDK_OFFSET(0x1EC8A800)
#define RPG_CUSTOMRP_VOLUMETRICCLOUDLAYER_ONLIGHTWEIGHTDEACTIVATE_OFFSET UNITYSDK_OFFSET(0x1EC8A810)
#define RPG_CUSTOMRP_VOLUMETRICCLOUDLAYER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x1EC8A860)
#define RPG_CUSTOMRP_VOLUMETRICCLOUDLAYER_SPAWNED_OFFSET UNITYSDK_OFFSET(0x1EC8A8B0)
#define RPG_CUSTOMRP_VOLUMETRICCLOUDLAYER_DESPAWNED_OFFSET UNITYSDK_OFFSET(0x1EC8A8C0)
#define RPG_CUSTOMRP_VOLUMETRICCLOUDLAYER_ADDCLOUDLAYER_OFFSET UNITYSDK_OFFSET(0x1EC8A3E0)
#define RPG_CUSTOMRP_VOLUMETRICCLOUDLAYER_GETINSTANCEID_OFFSET UNITYSDK_OFFSET(0x1EC8A910)
#define RPG_CUSTOMRP_VOLUMETRICCLOUDLAYER_REMOVE_OFFSET UNITYSDK_OFFSET(0x1EC8A7B0)

namespace RPG::CustomRP {
namespace offsets {
struct VolumetricCloudLayer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39325u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Scale = 0x18u;
    static constexpr ::std::size_t kField_ScaleForTrace = 0x24u;
    static constexpr ::std::size_t kField_CenterForTrace = 0x30u;
    static constexpr ::std::size_t kField__cloudMat = 0x40u;
    static constexpr ::std::size_t kField_m_Trans = 0x48u;
    static constexpr ::std::size_t kField__go = 0x50u;
    static constexpr ::std::size_t kField__crpData = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC8AA00u;
    static constexpr ::std::uintptr_t kRva_UpdateParameters = 0x1EC8A0D0u;
    static constexpr ::std::uintptr_t kRva_get_CloudMat = 0x1EC8A0E0u;
    static constexpr ::std::uintptr_t kRva_set_CloudMat = 0x1EC8A0F0u;
    static constexpr ::std::uintptr_t kRva_get_Valid = 0x1EC8A100u;
    static constexpr ::std::uintptr_t kRva_get_WeatherTex = 0x1EC8A120u;
    static constexpr ::std::uintptr_t kRva_set_WeatherTex = 0x1EC8A170u;
    static constexpr ::std::uintptr_t kRva_get_Heightmap = 0x1EC8A1D0u;
    static constexpr ::std::uintptr_t kRva_set_Heightmap = 0x1EC8A260u;
    static constexpr ::std::uintptr_t kRva_get_WindDirection = 0x1EC8A300u;
    static constexpr ::std::uintptr_t kRva_get_WindSpeed = 0x1EC8A380u;
    static constexpr ::std::uintptr_t kRva_Start = 0x1EC8A3D0u;
    static constexpr ::std::uintptr_t kRva_Update = 0x1EC8A740u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x1EC8A750u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0x1EC8A760u;
    static constexpr ::std::uintptr_t kRva_OnLightweightActivate = 0x1EC8A800u;
    static constexpr ::std::uintptr_t kRva_OnLightweightDeactivate = 0x1EC8A810u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0x1EC8A860u;
    static constexpr ::std::uintptr_t kRva_Spawned = 0x1EC8A8B0u;
    static constexpr int kSlot_Spawned = 4;
    static constexpr ::std::uintptr_t kRva_Despawned = 0x1EC8A8C0u;
    static constexpr int kSlot_Despawned = 5;
    static constexpr ::std::uintptr_t kRva_m_AddCloudLayer = 0x1EC8A3E0u;
    static constexpr ::std::uintptr_t kRva_m_GetInstanceID = 0x1EC8A910u;
    static constexpr ::std::uintptr_t kRva_m_Remove = 0x1EC8A7B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VolumetricCloudLayer_TypeDefinitionIndex = 39325u;
#pragma pack(push, 1)
class VolumetricCloudLayer : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::Vector3 Scale; // 0x18
    ::UnityEngine::Vector3 ScaleForTrace; // 0x24
    ::UnityEngine::Vector3 CenterForTrace; // 0x30
    ::std::uint8_t _pad_0x3C[0x4];
    ::UnityEngine::Material* _cloudMat; // 0x40
    ::UnityEngine::Transform* m_Trans; // 0x48
    ::UnityEngine::GameObject* _go; // 0x50
    ::UnityEngine::Rendering::VolumetricCloudLayerData _crpData; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC8AA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_VOLUMETRICCLOUDLAYER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_VOLUMETRICCLOUDLAYER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateParameters = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateParameters { static constexpr ::std::uintptr_t rva = 0x1EC8A0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateParameters"; using Fn = Fn_UpdateParameters; };
    ::System::Void UpdateParameters(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_VOLUMETRICCLOUDLAYER_UPDATEPARAMETERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_VOLUMETRICCLOUDLAYER_UPDATEPARAMETERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CloudMat = ::UnityEngine::Material* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CloudMat { static constexpr ::std::uintptr_t rva = 0x1EC8A0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CloudMat"; using Fn = Fn_get_CloudMat; };
    ::UnityEngine::Material* get_CloudMat(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_VOLUMETRICCLOUDLAYER_GET_CLOUDMAT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Material* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_VOLUMETRICCLOUDLAYER_GET_CLOUDMAT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CloudMat = ::System::Void (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_set_CloudMat { static constexpr ::std::uintptr_t rva = 0x1EC8A0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CloudMat"; using Fn = Fn_set_CloudMat; };
    ::System::Void set_CloudMat(::UnityEngine::Material* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_VOLUMETRICCLOUDLAYER_SET_CLOUDMAT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_VOLUMETRICCLOUDLAYER_SET_CLOUDMAT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Valid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Valid { static constexpr ::std::uintptr_t rva = 0x1EC8A100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Valid"; using Fn = Fn_get_Valid; };
    ::System::Boolean get_Valid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_VOLUMETRICCLOUDLAYER_GET_VALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_VOLUMETRICCLOUDLAYER_GET_VALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_WeatherTex = ::UnityEngine::Texture* (*)(void*, const ::MethodInfo*);
    struct Hook_get_WeatherTex { static constexpr ::std::uintptr_t rva = 0x1EC8A120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WeatherTex"; using Fn = Fn_get_WeatherTex; };
    ::UnityEngine::Texture* get_WeatherTex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_VOLUMETRICCLOUDLAYER_GET_WEATHERTEX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Texture* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_VOLUMETRICCLOUDLAYER_GET_WEATHERTEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_WeatherTex = ::System::Void (*)(void*, ::UnityEngine::Texture*, const ::MethodInfo*);
    struct Hook_set_WeatherTex { static constexpr ::std::uintptr_t rva = 0x1EC8A170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_WeatherTex"; using Fn = Fn_set_WeatherTex; };
    ::System::Void set_WeatherTex(::UnityEngine::Texture* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_VOLUMETRICCLOUDLAYER_SET_WEATHERTEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Texture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_VOLUMETRICCLOUDLAYER_SET_WEATHERTEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Heightmap = ::UnityEngine::Texture* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Heightmap { static constexpr ::std::uintptr_t rva = 0x1EC8A1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Heightmap"; using Fn = Fn_get_Heightmap; };
    ::UnityEngine::Texture* get_Heightmap(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_VOLUMETRICCLOUDLAYER_GET_HEIGHTMAP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Texture* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_VOLUMETRICCLOUDLAYER_GET_HEIGHTMAP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Heightmap = ::System::Void (*)(void*, ::UnityEngine::Texture*, const ::MethodInfo*);
    struct Hook_set_Heightmap { static constexpr ::std::uintptr_t rva = 0x1EC8A260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Heightmap"; using Fn = Fn_set_Heightmap; };
    ::System::Void set_Heightmap(::UnityEngine::Texture* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_VOLUMETRICCLOUDLAYER_SET_HEIGHTMAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Texture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_VOLUMETRICCLOUDLAYER_SET_HEIGHTMAP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_WindDirection = ::UnityEngine::Vector4 (*)(void*, const ::MethodInfo*);
    struct Hook_get_WindDirection { static constexpr ::std::uintptr_t rva = 0x1EC8A300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WindDirection"; using Fn = Fn_get_WindDirection; };
    ::UnityEngine::Vector4 get_WindDirection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_VOLUMETRICCLOUDLAYER_GET_WINDDIRECTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector4 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_VOLUMETRICCLOUDLAYER_GET_WINDDIRECTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_WindSpeed = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_WindSpeed { static constexpr ::std::uintptr_t rva = 0x1EC8A380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WindSpeed"; using Fn = Fn_get_WindSpeed; };
    ::System::Single get_WindSpeed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_VOLUMETRICCLOUDLAYER_GET_WINDSPEED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_VOLUMETRICCLOUDLAYER_GET_WINDSPEED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0x1EC8A3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_VOLUMETRICCLOUDLAYER_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_VOLUMETRICCLOUDLAYER_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x1EC8A740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_VOLUMETRICCLOUDLAYER_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_VOLUMETRICCLOUDLAYER_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x1EC8A750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_VOLUMETRICCLOUDLAYER_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_VOLUMETRICCLOUDLAYER_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0x1EC8A760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_VOLUMETRICCLOUDLAYER_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_VOLUMETRICCLOUDLAYER_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnLightweightActivate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnLightweightActivate { static constexpr ::std::uintptr_t rva = 0x1EC8A800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnLightweightActivate"; using Fn = Fn_OnLightweightActivate; };
    ::System::Void OnLightweightActivate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_VOLUMETRICCLOUDLAYER_ONLIGHTWEIGHTACTIVATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_VOLUMETRICCLOUDLAYER_ONLIGHTWEIGHTACTIVATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnLightweightDeactivate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnLightweightDeactivate { static constexpr ::std::uintptr_t rva = 0x1EC8A810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnLightweightDeactivate"; using Fn = Fn_OnLightweightDeactivate; };
    ::System::Void OnLightweightDeactivate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_VOLUMETRICCLOUDLAYER_ONLIGHTWEIGHTDEACTIVATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_VOLUMETRICCLOUDLAYER_ONLIGHTWEIGHTDEACTIVATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0x1EC8A860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_VOLUMETRICCLOUDLAYER_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_VOLUMETRICCLOUDLAYER_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Spawned = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Spawned { static constexpr ::std::uintptr_t rva = 0x1EC8A8B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Spawned"; using Fn = Fn_Spawned; };
    ::System::Void Spawned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_VOLUMETRICCLOUDLAYER_SPAWNED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_VOLUMETRICCLOUDLAYER_SPAWNED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Spawned() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Despawned = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Despawned { static constexpr ::std::uintptr_t rva = 0x1EC8A8C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Despawned"; using Fn = Fn_Despawned; };
    ::System::Void Despawned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_VOLUMETRICCLOUDLAYER_DESPAWNED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_VOLUMETRICCLOUDLAYER_DESPAWNED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Despawned() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_m_AddCloudLayer = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddCloudLayer { static constexpr ::std::uintptr_t rva = 0x1EC8A3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddCloudLayer"; using Fn = Fn_m_AddCloudLayer; };
    ::System::Void m_AddCloudLayer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_VOLUMETRICCLOUDLAYER_ADDCLOUDLAYER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_VOLUMETRICCLOUDLAYER_ADDCLOUDLAYER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetInstanceID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetInstanceID { static constexpr ::std::uintptr_t rva = 0x1EC8A910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetInstanceID"; using Fn = Fn_m_GetInstanceID; };
    ::System::Int32 m_GetInstanceID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_VOLUMETRICCLOUDLAYER_GETINSTANCEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_VOLUMETRICCLOUDLAYER_GETINSTANCEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Remove = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Remove { static constexpr ::std::uintptr_t rva = 0x1EC8A7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Remove"; using Fn = Fn_m_Remove; };
    ::System::Void m_Remove(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_VOLUMETRICCLOUDLAYER_REMOVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_VOLUMETRICCLOUDLAYER_REMOVE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VolumetricCloudLayer) == 0x90, "VolumetricCloudLayer size mismatch");
static_assert(offsetof(VolumetricCloudLayer, Scale) == 0x18, "VolumetricCloudLayer.Scale offset mismatch");
static_assert(offsetof(VolumetricCloudLayer, ScaleForTrace) == 0x24, "VolumetricCloudLayer.ScaleForTrace offset mismatch");
static_assert(offsetof(VolumetricCloudLayer, CenterForTrace) == 0x30, "VolumetricCloudLayer.CenterForTrace offset mismatch");
static_assert(offsetof(VolumetricCloudLayer, _cloudMat) == 0x40, "VolumetricCloudLayer._cloudMat offset mismatch");
static_assert(offsetof(VolumetricCloudLayer, m_Trans) == 0x48, "VolumetricCloudLayer.m_Trans offset mismatch");
static_assert(offsetof(VolumetricCloudLayer, _go) == 0x50, "VolumetricCloudLayer._go offset mismatch");
static_assert(offsetof(VolumetricCloudLayer, _crpData) == 0x58, "VolumetricCloudLayer._crpData offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
