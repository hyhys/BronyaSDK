#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/kl/KLNKLOMDIIC.h"

#define EHLMPJIELJF_CTOR_OFFSET UNITYSDK_OFFSET(0x16EA4520)
#define EHLMPJIELJF_GET_LOCALTRANSFORM_OFFSET UNITYSDK_OFFSET(0x16EA4010)
#define EHLMPJIELJF_SET_LOCALTRANSFORM_OFFSET UNITYSDK_OFFSET(0x16EA4060)
#define EHLMPJIELJF_GET_WORLDTRANSFORM_OFFSET UNITYSDK_OFFSET(0x16EA40B0)
#define EHLMPJIELJF_SET_WORLDTRANSFORM_OFFSET UNITYSDK_OFFSET(0x16EA4100)
#define EHLMPJIELJF_GET_SURFACERELATIVETRANSFORM_OFFSET UNITYSDK_OFFSET(0x16EA4150)
#define EHLMPJIELJF_SET_SURFACERELATIVETRANSFORM_OFFSET UNITYSDK_OFFSET(0x16EA41A0)
#define EHLMPJIELJF_GET_SURFACEID_OFFSET UNITYSDK_OFFSET(0x16EA41F0)
#define EHLMPJIELJF_SET_SURFACEID_OFFSET UNITYSDK_OFFSET(0x16EA4200)
#define EHLMPJIELJF_GET_ISSURFACE_OFFSET UNITYSDK_OFFSET(0x16EA4210)
#define EHLMPJIELJF_SET_ISSURFACE_OFFSET UNITYSDK_OFFSET(0x16EA4220)
#define EHLMPJIELJF_CMAEAGDENAP_OFFSET UNITYSDK_OFFSET(0x16EA4230)
#define EHLMPJIELJF_GET_PARENTID_OFFSET UNITYSDK_OFFSET(0x16EA4280)
#define EHLMPJIELJF_SET_PARENTID_OFFSET UNITYSDK_OFFSET(0x16EA4290)
#define EHLMPJIELJF_GET_CHILDRENIDS_OFFSET UNITYSDK_OFFSET(0x16EA42A0)
#define EHLMPJIELJF_SET_CHILDRENIDS_OFFSET UNITYSDK_OFFSET(0x16EA42B0)
#define EHLMPJIELJF_GET_ISLOADED_OFFSET UNITYSDK_OFFSET(0x16EA42C0)
#define EHLMPJIELJF_SET_ISLOADED_OFFSET UNITYSDK_OFFSET(0x16EA42D0)
#define EHLMPJIELJF_GET_ISLOADEDINNAV_OFFSET UNITYSDK_OFFSET(0x16EA42E0)
#define EHLMPJIELJF_SET_ISLOADEDINNAV_OFFSET UNITYSDK_OFFSET(0x16EA42F0)
#define EHLMPJIELJF_GET_ISVISIBLE_OFFSET UNITYSDK_OFFSET(0x16EA4300)
#define EHLMPJIELJF_SET_ISVISIBLE_OFFSET UNITYSDK_OFFSET(0x16EA4310)
#define EHLMPJIELJF_GET_ISLOCKED_OFFSET UNITYSDK_OFFSET(0x16EA4320)
#define EHLMPJIELJF_SET_ISLOCKED_OFFSET UNITYSDK_OFFSET(0x16EA4330)
#define EHLMPJIELJF_CEOCGKCLKCH_OFFSET UNITYSDK_OFFSET(0x16EA4340)
#define EHLMPJIELJF_GET_ICONCONFIG_OFFSET UNITYSDK_OFFSET(0x16EA43A0)
#define EHLMPJIELJF_SET_ICONCONFIG_OFFSET UNITYSDK_OFFSET(0x16EA43B0)
#define EHLMPJIELJF_GET_MAPFACECONNECTCONFIG_OFFSET UNITYSDK_OFFSET(0x16EA43C0)
#define EHLMPJIELJF_SET_MAPFACECONNECTCONFIG_OFFSET UNITYSDK_OFFSET(0x16EA43D0)
#define EHLMPJIELJF_GET_ATTACHPOINTCONFIG_OFFSET UNITYSDK_OFFSET(0x16EA43E0)
#define EHLMPJIELJF_SET_ATTACHPOINTCONFIG_OFFSET UNITYSDK_OFFSET(0x16EA43F0)
#define EHLMPJIELJF_GET_PIPEPORTALCONFIG_OFFSET UNITYSDK_OFFSET(0x16EA4400)
#define EHLMPJIELJF_SET_PIPEPORTALCONFIG_OFFSET UNITYSDK_OFFSET(0x16EA4410)
#define EHLMPJIELJF_GET_PORTALCONFIG_OFFSET UNITYSDK_OFFSET(0x16EA4420)
#define EHLMPJIELJF_SET_PORTALCONFIG_OFFSET UNITYSDK_OFFSET(0x16EA4430)
#define EHLMPJIELJF_GET_CUSTOMLOADCONFIG_OFFSET UNITYSDK_OFFSET(0x16EA4440)
#define EHLMPJIELJF_SET_CUSTOMLOADCONFIG_OFFSET UNITYSDK_OFFSET(0x16EA4450)
#define EHLMPJIELJF_GET_CUSTOMVISIBILITYCONFIG_OFFSET UNITYSDK_OFFSET(0x16EA4460)
#define EHLMPJIELJF_SET_CUSTOMVISIBILITYCONFIG_OFFSET UNITYSDK_OFFSET(0x16EA4470)
#define EHLMPJIELJF_GET_ENTITYVARCONFIG_OFFSET UNITYSDK_OFFSET(0x16EA4480)
#define EHLMPJIELJF_SET_ENTITYVARCONFIG_OFFSET UNITYSDK_OFFSET(0x16EA4490)
#define EHLMPJIELJF_GET_LITTLEGAMETAGCONFIG_OFFSET UNITYSDK_OFFSET(0x16EA44A0)
#define EHLMPJIELJF_SET_LITTLEGAMETAGCONFIG_OFFSET UNITYSDK_OFFSET(0x16EA44B0)
#define EHLMPJIELJF_GET_SURFACECONFIG_OFFSET UNITYSDK_OFFSET(0x16EA44C0)
#define EHLMPJIELJF_SET_SURFACECONFIG_OFFSET UNITYSDK_OFFSET(0x16EA44D0)
#define EHLMPJIELJF_GET_ATTACHPOINTS_OFFSET UNITYSDK_OFFSET(0x16EA44E0)
#define EHLMPJIELJF_SET_ATTACHPOINTS_OFFSET UNITYSDK_OFFSET(0x16EA44F0)
#define EHLMPJIELJF_GET_CONFIG_OFFSET UNITYSDK_OFFSET(0x16EA4500)
#define EHLMPJIELJF_SET_CONFIG_OFFSET UNITYSDK_OFFSET(0x16EA4510)

namespace offsets {
struct EHLMPJIELJF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64790u;
    static constexpr ::std::size_t kSize = 0x1C0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ChildrenIDs_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_IconConfig_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_AttachPoints_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_AttachPointConfig_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_CustomLoadConfig_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_Config_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_EntityVarConfig_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_LittleGameTagConfig_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_SurfaceConfig_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_PipePortalConfig_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_m_PortalConfig_k_u_BackingField = 0x60u;
    static constexpr ::std::size_t kField_m_CustomVisibilityConfig_k_u_BackingField = 0x68u;
    static constexpr ::std::size_t kField_m_MapFaceConnectConfig_k_u_BackingField = 0x70u;
    static constexpr ::std::size_t kField_m_WorldTransform_k_u_BackingField = 0x78u;
    static constexpr ::std::size_t kField_m_IsVisible_k_u_BackingField = 0xE0u;
    static constexpr ::std::size_t kField_m_IsLocked_k_u_BackingField = 0xE1u;
    static constexpr ::std::size_t kField_m_SurfaceRelativeTransform_k_u_BackingField = 0xE4u;
    static constexpr ::std::size_t kField_m_IsSurface_k_u_BackingField = 0x14Cu;
    static constexpr ::std::size_t kField_m_IsLoaded_k_u_BackingField = 0x14Du;
    static constexpr ::std::size_t kField_m_IsLoadedInNav_k_u_BackingField = 0x14Eu;
    static constexpr ::std::size_t kField_m_LocalTransform_k_u_BackingField = 0x150u;
    static constexpr ::std::size_t kField_m_ParentID_k_u_BackingField = 0x1B8u;
    static constexpr ::std::size_t kField_m_SurfaceID_k_u_BackingField = 0x1BCu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16EA4520u;
    static constexpr ::std::uintptr_t kRva_get_LocalTransform = 0x16EA4010u;
    static constexpr ::std::uintptr_t kRva_set_LocalTransform = 0x16EA4060u;
    static constexpr ::std::uintptr_t kRva_get_WorldTransform = 0x16EA40B0u;
    static constexpr ::std::uintptr_t kRva_set_WorldTransform = 0x16EA4100u;
    static constexpr ::std::uintptr_t kRva_get_SurfaceRelativeTransform = 0x16EA4150u;
    static constexpr ::std::uintptr_t kRva_set_SurfaceRelativeTransform = 0x16EA41A0u;
    static constexpr ::std::uintptr_t kRva_get_SurfaceID = 0x16EA41F0u;
    static constexpr ::std::uintptr_t kRva_set_SurfaceID = 0x16EA4200u;
    static constexpr ::std::uintptr_t kRva_get_IsSurface = 0x16EA4210u;
    static constexpr ::std::uintptr_t kRva_set_IsSurface = 0x16EA4220u;
    static constexpr ::std::uintptr_t kRva_CMAEAGDENAP = 0x16EA4230u;
    static constexpr ::std::uintptr_t kRva_get_ParentID = 0x16EA4280u;
    static constexpr ::std::uintptr_t kRva_set_ParentID = 0x16EA4290u;
    static constexpr ::std::uintptr_t kRva_get_ChildrenIDs = 0x16EA42A0u;
    static constexpr ::std::uintptr_t kRva_set_ChildrenIDs = 0x16EA42B0u;
    static constexpr ::std::uintptr_t kRva_get_IsLoaded = 0x16EA42C0u;
    static constexpr ::std::uintptr_t kRva_set_IsLoaded = 0x16EA42D0u;
    static constexpr ::std::uintptr_t kRva_get_IsLoadedInNav = 0x16EA42E0u;
    static constexpr ::std::uintptr_t kRva_set_IsLoadedInNav = 0x16EA42F0u;
    static constexpr ::std::uintptr_t kRva_get_IsVisible = 0x16EA4300u;
    static constexpr ::std::uintptr_t kRva_set_IsVisible = 0x16EA4310u;
    static constexpr ::std::uintptr_t kRva_get_IsLocked = 0x16EA4320u;
    static constexpr ::std::uintptr_t kRva_set_IsLocked = 0x16EA4330u;
    static constexpr ::std::uintptr_t kRva_CEOCGKCLKCH = 0x16EA4340u;
    static constexpr ::std::uintptr_t kRva_get_IconConfig = 0x16EA43A0u;
    static constexpr ::std::uintptr_t kRva_set_IconConfig = 0x16EA43B0u;
    static constexpr ::std::uintptr_t kRva_get_MapFaceConnectConfig = 0x16EA43C0u;
    static constexpr ::std::uintptr_t kRva_set_MapFaceConnectConfig = 0x16EA43D0u;
    static constexpr ::std::uintptr_t kRva_get_AttachPointConfig = 0x16EA43E0u;
    static constexpr ::std::uintptr_t kRva_set_AttachPointConfig = 0x16EA43F0u;
    static constexpr ::std::uintptr_t kRva_get_PipePortalConfig = 0x16EA4400u;
    static constexpr ::std::uintptr_t kRva_set_PipePortalConfig = 0x16EA4410u;
    static constexpr ::std::uintptr_t kRva_get_PortalConfig = 0x16EA4420u;
    static constexpr ::std::uintptr_t kRva_set_PortalConfig = 0x16EA4430u;
    static constexpr ::std::uintptr_t kRva_get_CustomLoadConfig = 0x16EA4440u;
    static constexpr ::std::uintptr_t kRva_set_CustomLoadConfig = 0x16EA4450u;
    static constexpr ::std::uintptr_t kRva_get_CustomVisibilityConfig = 0x16EA4460u;
    static constexpr ::std::uintptr_t kRva_set_CustomVisibilityConfig = 0x16EA4470u;
    static constexpr ::std::uintptr_t kRva_get_EntityVarConfig = 0x16EA4480u;
    static constexpr ::std::uintptr_t kRva_set_EntityVarConfig = 0x16EA4490u;
    static constexpr ::std::uintptr_t kRva_get_LittleGameTagConfig = 0x16EA44A0u;
    static constexpr ::std::uintptr_t kRva_set_LittleGameTagConfig = 0x16EA44B0u;
    static constexpr ::std::uintptr_t kRva_get_SurfaceConfig = 0x16EA44C0u;
    static constexpr ::std::uintptr_t kRva_set_SurfaceConfig = 0x16EA44D0u;
    static constexpr ::std::uintptr_t kRva_get_AttachPoints = 0x16EA44E0u;
    static constexpr ::std::uintptr_t kRva_set_AttachPoints = 0x16EA44F0u;
    static constexpr ::std::uintptr_t kRva_get_Config = 0x16EA4500u;
    static constexpr ::std::uintptr_t kRva_set_Config = 0x16EA4510u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EHLMPJIELJF_TypeDefinitionIndex = 64790u;
#pragma pack(push, 1)
class EHLMPJIELJF : public ::Il2CppObject {
public:
    ::Il2CppList<::System::UInt32>* m_ChildrenIDs_k_u_BackingField; // 0x10
    ::RPG::GameCore::LittleGameNavMapIconConfig* m_IconConfig_k_u_BackingField; // 0x18
    ::Il2CppDictionary<::System::String*, ::KLNKLOMDIIC>* m_AttachPoints_k_u_BackingField; // 0x20
    ::RPG::GameCore::LittleGameAttachPointConfig* m_AttachPointConfig_k_u_BackingField; // 0x28
    ::RPG::GameCore::FiveDimCustomLoadConfig* m_CustomLoadConfig_k_u_BackingField; // 0x30
    ::RPG::GameCore::LittleGameEntityConfig* m_Config_k_u_BackingField; // 0x38
    ::RPG::GameCore::LittleGameEntityVarConfig* m_EntityVarConfig_k_u_BackingField; // 0x40
    ::RPG::GameCore::LittleGameTagConfig* m_LittleGameTagConfig_k_u_BackingField; // 0x48
    ::RPG::GameCore::FiveDimSurfaceConfig* m_SurfaceConfig_k_u_BackingField; // 0x50
    ::RPG::GameCore::FiveDimPipePortalConfig* m_PipePortalConfig_k_u_BackingField; // 0x58
    ::RPG::GameCore::FiveDimPortalConfig* m_PortalConfig_k_u_BackingField; // 0x60
    ::RPG::GameCore::FiveDimCustomVisibilityConfig* m_CustomVisibilityConfig_k_u_BackingField; // 0x68
    ::RPG::GameCore::FiveDimNavMapSurfaceConnectConfig* m_MapFaceConnectConfig_k_u_BackingField; // 0x70
    ::KLNKLOMDIIC m_WorldTransform_k_u_BackingField; // 0x78
    ::System::Boolean m_IsVisible_k_u_BackingField; // 0xE0
    ::System::Boolean m_IsLocked_k_u_BackingField; // 0xE1
    ::std::uint8_t _pad_0xE2[0x2];
    ::KLNKLOMDIIC m_SurfaceRelativeTransform_k_u_BackingField; // 0xE4
    ::System::Boolean m_IsSurface_k_u_BackingField; // 0x14C
    ::System::Boolean m_IsLoaded_k_u_BackingField; // 0x14D
    ::System::Boolean m_IsLoadedInNav_k_u_BackingField; // 0x14E
    ::std::uint8_t _pad_0x14F[0x1];
    ::KLNKLOMDIIC m_LocalTransform_k_u_BackingField; // 0x150
    ::System::UInt32 m_ParentID_k_u_BackingField; // 0x1B8
    ::System::UInt32 m_SurfaceID_k_u_BackingField; // 0x1BC
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16EA4520u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHLMPJIELJF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHLMPJIELJF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LocalTransform = ::KLNKLOMDIIC (*)(void*, const ::MethodInfo*);
    struct Hook_get_LocalTransform { static constexpr ::std::uintptr_t rva = 0x16EA4010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LocalTransform"; using Fn = Fn_get_LocalTransform; };
    ::KLNKLOMDIIC get_LocalTransform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHLMPJIELJF_GET_LOCALTRANSFORM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::KLNKLOMDIIC (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHLMPJIELJF_GET_LOCALTRANSFORM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LocalTransform = ::System::Void (*)(void*, ::KLNKLOMDIIC, const ::MethodInfo*);
    struct Hook_set_LocalTransform { static constexpr ::std::uintptr_t rva = 0x16EA4060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LocalTransform"; using Fn = Fn_set_LocalTransform; };
    ::System::Void set_LocalTransform(::KLNKLOMDIIC a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHLMPJIELJF_SET_LOCALTRANSFORM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KLNKLOMDIIC, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHLMPJIELJF_SET_LOCALTRANSFORM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_WorldTransform = ::KLNKLOMDIIC (*)(void*, const ::MethodInfo*);
    struct Hook_get_WorldTransform { static constexpr ::std::uintptr_t rva = 0x16EA40B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WorldTransform"; using Fn = Fn_get_WorldTransform; };
    ::KLNKLOMDIIC get_WorldTransform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHLMPJIELJF_GET_WORLDTRANSFORM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::KLNKLOMDIIC (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHLMPJIELJF_GET_WORLDTRANSFORM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_WorldTransform = ::System::Void (*)(void*, ::KLNKLOMDIIC, const ::MethodInfo*);
    struct Hook_set_WorldTransform { static constexpr ::std::uintptr_t rva = 0x16EA4100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_WorldTransform"; using Fn = Fn_set_WorldTransform; };
    ::System::Void set_WorldTransform(::KLNKLOMDIIC a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHLMPJIELJF_SET_WORLDTRANSFORM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KLNKLOMDIIC, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHLMPJIELJF_SET_WORLDTRANSFORM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SurfaceRelativeTransform = ::KLNKLOMDIIC (*)(void*, const ::MethodInfo*);
    struct Hook_get_SurfaceRelativeTransform { static constexpr ::std::uintptr_t rva = 0x16EA4150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SurfaceRelativeTransform"; using Fn = Fn_get_SurfaceRelativeTransform; };
    ::KLNKLOMDIIC get_SurfaceRelativeTransform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHLMPJIELJF_GET_SURFACERELATIVETRANSFORM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::KLNKLOMDIIC (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHLMPJIELJF_GET_SURFACERELATIVETRANSFORM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SurfaceRelativeTransform = ::System::Void (*)(void*, ::KLNKLOMDIIC, const ::MethodInfo*);
    struct Hook_set_SurfaceRelativeTransform { static constexpr ::std::uintptr_t rva = 0x16EA41A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SurfaceRelativeTransform"; using Fn = Fn_set_SurfaceRelativeTransform; };
    ::System::Void set_SurfaceRelativeTransform(::KLNKLOMDIIC a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHLMPJIELJF_SET_SURFACERELATIVETRANSFORM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KLNKLOMDIIC, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHLMPJIELJF_SET_SURFACERELATIVETRANSFORM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SurfaceID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SurfaceID { static constexpr ::std::uintptr_t rva = 0x16EA41F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SurfaceID"; using Fn = Fn_get_SurfaceID; };
    ::System::UInt32 get_SurfaceID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHLMPJIELJF_GET_SURFACEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHLMPJIELJF_GET_SURFACEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SurfaceID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_SurfaceID { static constexpr ::std::uintptr_t rva = 0x16EA4200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SurfaceID"; using Fn = Fn_set_SurfaceID; };
    ::System::Void set_SurfaceID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHLMPJIELJF_SET_SURFACEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHLMPJIELJF_SET_SURFACEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsSurface = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSurface { static constexpr ::std::uintptr_t rva = 0x16EA4210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSurface"; using Fn = Fn_get_IsSurface; };
    ::System::Boolean get_IsSurface(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHLMPJIELJF_GET_ISSURFACE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHLMPJIELJF_GET_ISSURFACE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsSurface = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsSurface { static constexpr ::std::uintptr_t rva = 0x16EA4220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsSurface"; using Fn = Fn_set_IsSurface; };
    ::System::Void set_IsSurface(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHLMPJIELJF_SET_ISSURFACE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHLMPJIELJF_SET_ISSURFACE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CMAEAGDENAP = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_CMAEAGDENAP { static constexpr ::std::uintptr_t rva = 0x16EA4230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CMAEAGDENAP"; using Fn = Fn_CMAEAGDENAP; };
    ::System::UInt32 CMAEAGDENAP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHLMPJIELJF_CMAEAGDENAP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHLMPJIELJF_CMAEAGDENAP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ParentID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ParentID { static constexpr ::std::uintptr_t rva = 0x16EA4280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ParentID"; using Fn = Fn_get_ParentID; };
    ::System::UInt32 get_ParentID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHLMPJIELJF_GET_PARENTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHLMPJIELJF_GET_PARENTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ParentID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ParentID { static constexpr ::std::uintptr_t rva = 0x16EA4290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ParentID"; using Fn = Fn_set_ParentID; };
    ::System::Void set_ParentID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHLMPJIELJF_SET_PARENTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHLMPJIELJF_SET_PARENTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ChildrenIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChildrenIDs { static constexpr ::std::uintptr_t rva = 0x16EA42A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChildrenIDs"; using Fn = Fn_get_ChildrenIDs; };
    ::Il2CppList<::System::UInt32>* get_ChildrenIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHLMPJIELJF_GET_CHILDRENIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHLMPJIELJF_GET_CHILDRENIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ChildrenIDs = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_ChildrenIDs { static constexpr ::std::uintptr_t rva = 0x16EA42B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ChildrenIDs"; using Fn = Fn_set_ChildrenIDs; };
    ::System::Void set_ChildrenIDs(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHLMPJIELJF_SET_CHILDRENIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHLMPJIELJF_SET_CHILDRENIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsLoaded = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsLoaded { static constexpr ::std::uintptr_t rva = 0x16EA42C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsLoaded"; using Fn = Fn_get_IsLoaded; };
    ::System::Boolean get_IsLoaded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHLMPJIELJF_GET_ISLOADED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHLMPJIELJF_GET_ISLOADED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsLoaded = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsLoaded { static constexpr ::std::uintptr_t rva = 0x16EA42D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsLoaded"; using Fn = Fn_set_IsLoaded; };
    ::System::Void set_IsLoaded(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHLMPJIELJF_SET_ISLOADED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHLMPJIELJF_SET_ISLOADED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsLoadedInNav = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsLoadedInNav { static constexpr ::std::uintptr_t rva = 0x16EA42E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsLoadedInNav"; using Fn = Fn_get_IsLoadedInNav; };
    ::System::Boolean get_IsLoadedInNav(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHLMPJIELJF_GET_ISLOADEDINNAV_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHLMPJIELJF_GET_ISLOADEDINNAV_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsLoadedInNav = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsLoadedInNav { static constexpr ::std::uintptr_t rva = 0x16EA42F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsLoadedInNav"; using Fn = Fn_set_IsLoadedInNav; };
    ::System::Void set_IsLoadedInNav(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHLMPJIELJF_SET_ISLOADEDINNAV_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHLMPJIELJF_SET_ISLOADEDINNAV_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsVisible = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsVisible { static constexpr ::std::uintptr_t rva = 0x16EA4300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsVisible"; using Fn = Fn_get_IsVisible; };
    ::System::Boolean get_IsVisible(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHLMPJIELJF_GET_ISVISIBLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHLMPJIELJF_GET_ISVISIBLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsVisible = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsVisible { static constexpr ::std::uintptr_t rva = 0x16EA4310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsVisible"; using Fn = Fn_set_IsVisible; };
    ::System::Void set_IsVisible(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHLMPJIELJF_SET_ISVISIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHLMPJIELJF_SET_ISVISIBLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsLocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsLocked { static constexpr ::std::uintptr_t rva = 0x16EA4320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsLocked"; using Fn = Fn_get_IsLocked; };
    ::System::Boolean get_IsLocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHLMPJIELJF_GET_ISLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHLMPJIELJF_GET_ISLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsLocked = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsLocked { static constexpr ::std::uintptr_t rva = 0x16EA4330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsLocked"; using Fn = Fn_set_IsLocked; };
    ::System::Void set_IsLocked(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHLMPJIELJF_SET_ISLOCKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHLMPJIELJF_SET_ISLOCKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CEOCGKCLKCH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CEOCGKCLKCH { static constexpr ::std::uintptr_t rva = 0x16EA4340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CEOCGKCLKCH"; using Fn = Fn_CEOCGKCLKCH; };
    ::System::Boolean CEOCGKCLKCH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHLMPJIELJF_CEOCGKCLKCH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHLMPJIELJF_CEOCGKCLKCH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IconConfig = ::RPG::GameCore::LittleGameNavMapIconConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconConfig { static constexpr ::std::uintptr_t rva = 0x16EA43A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IconConfig"; using Fn = Fn_get_IconConfig; };
    ::RPG::GameCore::LittleGameNavMapIconConfig* get_IconConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHLMPJIELJF_GET_ICONCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LittleGameNavMapIconConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHLMPJIELJF_GET_ICONCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IconConfig = ::System::Void (*)(void*, ::RPG::GameCore::LittleGameNavMapIconConfig*, const ::MethodInfo*);
    struct Hook_set_IconConfig { static constexpr ::std::uintptr_t rva = 0x16EA43B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IconConfig"; using Fn = Fn_set_IconConfig; };
    ::System::Void set_IconConfig(::RPG::GameCore::LittleGameNavMapIconConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHLMPJIELJF_SET_ICONCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::LittleGameNavMapIconConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHLMPJIELJF_SET_ICONCONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MapFaceConnectConfig = ::RPG::GameCore::FiveDimNavMapSurfaceConnectConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MapFaceConnectConfig { static constexpr ::std::uintptr_t rva = 0x16EA43C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MapFaceConnectConfig"; using Fn = Fn_get_MapFaceConnectConfig; };
    ::RPG::GameCore::FiveDimNavMapSurfaceConnectConfig* get_MapFaceConnectConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHLMPJIELJF_GET_MAPFACECONNECTCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FiveDimNavMapSurfaceConnectConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHLMPJIELJF_GET_MAPFACECONNECTCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MapFaceConnectConfig = ::System::Void (*)(void*, ::RPG::GameCore::FiveDimNavMapSurfaceConnectConfig*, const ::MethodInfo*);
    struct Hook_set_MapFaceConnectConfig { static constexpr ::std::uintptr_t rva = 0x16EA43D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MapFaceConnectConfig"; using Fn = Fn_set_MapFaceConnectConfig; };
    ::System::Void set_MapFaceConnectConfig(::RPG::GameCore::FiveDimNavMapSurfaceConnectConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHLMPJIELJF_SET_MAPFACECONNECTCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FiveDimNavMapSurfaceConnectConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHLMPJIELJF_SET_MAPFACECONNECTCONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AttachPointConfig = ::RPG::GameCore::LittleGameAttachPointConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AttachPointConfig { static constexpr ::std::uintptr_t rva = 0x16EA43E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AttachPointConfig"; using Fn = Fn_get_AttachPointConfig; };
    ::RPG::GameCore::LittleGameAttachPointConfig* get_AttachPointConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHLMPJIELJF_GET_ATTACHPOINTCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LittleGameAttachPointConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHLMPJIELJF_GET_ATTACHPOINTCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AttachPointConfig = ::System::Void (*)(void*, ::RPG::GameCore::LittleGameAttachPointConfig*, const ::MethodInfo*);
    struct Hook_set_AttachPointConfig { static constexpr ::std::uintptr_t rva = 0x16EA43F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AttachPointConfig"; using Fn = Fn_set_AttachPointConfig; };
    ::System::Void set_AttachPointConfig(::RPG::GameCore::LittleGameAttachPointConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHLMPJIELJF_SET_ATTACHPOINTCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::LittleGameAttachPointConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHLMPJIELJF_SET_ATTACHPOINTCONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PipePortalConfig = ::RPG::GameCore::FiveDimPipePortalConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PipePortalConfig { static constexpr ::std::uintptr_t rva = 0x16EA4400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PipePortalConfig"; using Fn = Fn_get_PipePortalConfig; };
    ::RPG::GameCore::FiveDimPipePortalConfig* get_PipePortalConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHLMPJIELJF_GET_PIPEPORTALCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FiveDimPipePortalConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHLMPJIELJF_GET_PIPEPORTALCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PipePortalConfig = ::System::Void (*)(void*, ::RPG::GameCore::FiveDimPipePortalConfig*, const ::MethodInfo*);
    struct Hook_set_PipePortalConfig { static constexpr ::std::uintptr_t rva = 0x16EA4410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PipePortalConfig"; using Fn = Fn_set_PipePortalConfig; };
    ::System::Void set_PipePortalConfig(::RPG::GameCore::FiveDimPipePortalConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHLMPJIELJF_SET_PIPEPORTALCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FiveDimPipePortalConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHLMPJIELJF_SET_PIPEPORTALCONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PortalConfig = ::RPG::GameCore::FiveDimPortalConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PortalConfig { static constexpr ::std::uintptr_t rva = 0x16EA4420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PortalConfig"; using Fn = Fn_get_PortalConfig; };
    ::RPG::GameCore::FiveDimPortalConfig* get_PortalConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHLMPJIELJF_GET_PORTALCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FiveDimPortalConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHLMPJIELJF_GET_PORTALCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PortalConfig = ::System::Void (*)(void*, ::RPG::GameCore::FiveDimPortalConfig*, const ::MethodInfo*);
    struct Hook_set_PortalConfig { static constexpr ::std::uintptr_t rva = 0x16EA4430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PortalConfig"; using Fn = Fn_set_PortalConfig; };
    ::System::Void set_PortalConfig(::RPG::GameCore::FiveDimPortalConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHLMPJIELJF_SET_PORTALCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FiveDimPortalConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHLMPJIELJF_SET_PORTALCONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CustomLoadConfig = ::RPG::GameCore::FiveDimCustomLoadConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CustomLoadConfig { static constexpr ::std::uintptr_t rva = 0x16EA4440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CustomLoadConfig"; using Fn = Fn_get_CustomLoadConfig; };
    ::RPG::GameCore::FiveDimCustomLoadConfig* get_CustomLoadConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHLMPJIELJF_GET_CUSTOMLOADCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FiveDimCustomLoadConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHLMPJIELJF_GET_CUSTOMLOADCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CustomLoadConfig = ::System::Void (*)(void*, ::RPG::GameCore::FiveDimCustomLoadConfig*, const ::MethodInfo*);
    struct Hook_set_CustomLoadConfig { static constexpr ::std::uintptr_t rva = 0x16EA4450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CustomLoadConfig"; using Fn = Fn_set_CustomLoadConfig; };
    ::System::Void set_CustomLoadConfig(::RPG::GameCore::FiveDimCustomLoadConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHLMPJIELJF_SET_CUSTOMLOADCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FiveDimCustomLoadConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHLMPJIELJF_SET_CUSTOMLOADCONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CustomVisibilityConfig = ::RPG::GameCore::FiveDimCustomVisibilityConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CustomVisibilityConfig { static constexpr ::std::uintptr_t rva = 0x16EA4460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CustomVisibilityConfig"; using Fn = Fn_get_CustomVisibilityConfig; };
    ::RPG::GameCore::FiveDimCustomVisibilityConfig* get_CustomVisibilityConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHLMPJIELJF_GET_CUSTOMVISIBILITYCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FiveDimCustomVisibilityConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHLMPJIELJF_GET_CUSTOMVISIBILITYCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CustomVisibilityConfig = ::System::Void (*)(void*, ::RPG::GameCore::FiveDimCustomVisibilityConfig*, const ::MethodInfo*);
    struct Hook_set_CustomVisibilityConfig { static constexpr ::std::uintptr_t rva = 0x16EA4470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CustomVisibilityConfig"; using Fn = Fn_set_CustomVisibilityConfig; };
    ::System::Void set_CustomVisibilityConfig(::RPG::GameCore::FiveDimCustomVisibilityConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHLMPJIELJF_SET_CUSTOMVISIBILITYCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FiveDimCustomVisibilityConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHLMPJIELJF_SET_CUSTOMVISIBILITYCONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EntityVarConfig = ::RPG::GameCore::LittleGameEntityVarConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EntityVarConfig { static constexpr ::std::uintptr_t rva = 0x16EA4480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EntityVarConfig"; using Fn = Fn_get_EntityVarConfig; };
    ::RPG::GameCore::LittleGameEntityVarConfig* get_EntityVarConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHLMPJIELJF_GET_ENTITYVARCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LittleGameEntityVarConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHLMPJIELJF_GET_ENTITYVARCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EntityVarConfig = ::System::Void (*)(void*, ::RPG::GameCore::LittleGameEntityVarConfig*, const ::MethodInfo*);
    struct Hook_set_EntityVarConfig { static constexpr ::std::uintptr_t rva = 0x16EA4490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EntityVarConfig"; using Fn = Fn_set_EntityVarConfig; };
    ::System::Void set_EntityVarConfig(::RPG::GameCore::LittleGameEntityVarConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHLMPJIELJF_SET_ENTITYVARCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::LittleGameEntityVarConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHLMPJIELJF_SET_ENTITYVARCONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LittleGameTagConfig = ::RPG::GameCore::LittleGameTagConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LittleGameTagConfig { static constexpr ::std::uintptr_t rva = 0x16EA44A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LittleGameTagConfig"; using Fn = Fn_get_LittleGameTagConfig; };
    ::RPG::GameCore::LittleGameTagConfig* get_LittleGameTagConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHLMPJIELJF_GET_LITTLEGAMETAGCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LittleGameTagConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHLMPJIELJF_GET_LITTLEGAMETAGCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LittleGameTagConfig = ::System::Void (*)(void*, ::RPG::GameCore::LittleGameTagConfig*, const ::MethodInfo*);
    struct Hook_set_LittleGameTagConfig { static constexpr ::std::uintptr_t rva = 0x16EA44B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LittleGameTagConfig"; using Fn = Fn_set_LittleGameTagConfig; };
    ::System::Void set_LittleGameTagConfig(::RPG::GameCore::LittleGameTagConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHLMPJIELJF_SET_LITTLEGAMETAGCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::LittleGameTagConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHLMPJIELJF_SET_LITTLEGAMETAGCONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SurfaceConfig = ::RPG::GameCore::FiveDimSurfaceConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SurfaceConfig { static constexpr ::std::uintptr_t rva = 0x16EA44C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SurfaceConfig"; using Fn = Fn_get_SurfaceConfig; };
    ::RPG::GameCore::FiveDimSurfaceConfig* get_SurfaceConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHLMPJIELJF_GET_SURFACECONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FiveDimSurfaceConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHLMPJIELJF_GET_SURFACECONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SurfaceConfig = ::System::Void (*)(void*, ::RPG::GameCore::FiveDimSurfaceConfig*, const ::MethodInfo*);
    struct Hook_set_SurfaceConfig { static constexpr ::std::uintptr_t rva = 0x16EA44D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SurfaceConfig"; using Fn = Fn_set_SurfaceConfig; };
    ::System::Void set_SurfaceConfig(::RPG::GameCore::FiveDimSurfaceConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHLMPJIELJF_SET_SURFACECONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FiveDimSurfaceConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHLMPJIELJF_SET_SURFACECONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AttachPoints = ::Il2CppDictionary<::System::String*, ::KLNKLOMDIIC>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AttachPoints { static constexpr ::std::uintptr_t rva = 0x16EA44E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AttachPoints"; using Fn = Fn_get_AttachPoints; };
    ::Il2CppDictionary<::System::String*, ::KLNKLOMDIIC>* get_AttachPoints(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHLMPJIELJF_GET_ATTACHPOINTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::String*, ::KLNKLOMDIIC>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHLMPJIELJF_GET_ATTACHPOINTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AttachPoints = ::System::Void (*)(void*, ::Il2CppDictionary<::System::String*, ::KLNKLOMDIIC>*, const ::MethodInfo*);
    struct Hook_set_AttachPoints { static constexpr ::std::uintptr_t rva = 0x16EA44F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AttachPoints"; using Fn = Fn_set_AttachPoints; };
    ::System::Void set_AttachPoints(::Il2CppDictionary<::System::String*, ::KLNKLOMDIIC>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHLMPJIELJF_SET_ATTACHPOINTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::String*, ::KLNKLOMDIIC>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHLMPJIELJF_SET_ATTACHPOINTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Config = ::RPG::GameCore::LittleGameEntityConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Config { static constexpr ::std::uintptr_t rva = 0x16EA4500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Config"; using Fn = Fn_get_Config; };
    ::RPG::GameCore::LittleGameEntityConfig* get_Config(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHLMPJIELJF_GET_CONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LittleGameEntityConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHLMPJIELJF_GET_CONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Config = ::System::Void (*)(void*, ::RPG::GameCore::LittleGameEntityConfig*, const ::MethodInfo*);
    struct Hook_set_Config { static constexpr ::std::uintptr_t rva = 0x16EA4510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Config"; using Fn = Fn_set_Config; };
    ::System::Void set_Config(::RPG::GameCore::LittleGameEntityConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHLMPJIELJF_SET_CONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::LittleGameEntityConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHLMPJIELJF_SET_CONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EHLMPJIELJF) == 0x1C0, "EHLMPJIELJF size mismatch");
static_assert(offsetof(EHLMPJIELJF, m_ChildrenIDs_k_u_BackingField) == 0x10, "EHLMPJIELJF.m_ChildrenIDs_k_u_BackingField offset mismatch");
static_assert(offsetof(EHLMPJIELJF, m_IconConfig_k_u_BackingField) == 0x18, "EHLMPJIELJF.m_IconConfig_k_u_BackingField offset mismatch");
static_assert(offsetof(EHLMPJIELJF, m_AttachPoints_k_u_BackingField) == 0x20, "EHLMPJIELJF.m_AttachPoints_k_u_BackingField offset mismatch");
static_assert(offsetof(EHLMPJIELJF, m_AttachPointConfig_k_u_BackingField) == 0x28, "EHLMPJIELJF.m_AttachPointConfig_k_u_BackingField offset mismatch");
static_assert(offsetof(EHLMPJIELJF, m_CustomLoadConfig_k_u_BackingField) == 0x30, "EHLMPJIELJF.m_CustomLoadConfig_k_u_BackingField offset mismatch");
static_assert(offsetof(EHLMPJIELJF, m_Config_k_u_BackingField) == 0x38, "EHLMPJIELJF.m_Config_k_u_BackingField offset mismatch");
static_assert(offsetof(EHLMPJIELJF, m_EntityVarConfig_k_u_BackingField) == 0x40, "EHLMPJIELJF.m_EntityVarConfig_k_u_BackingField offset mismatch");
static_assert(offsetof(EHLMPJIELJF, m_LittleGameTagConfig_k_u_BackingField) == 0x48, "EHLMPJIELJF.m_LittleGameTagConfig_k_u_BackingField offset mismatch");
static_assert(offsetof(EHLMPJIELJF, m_SurfaceConfig_k_u_BackingField) == 0x50, "EHLMPJIELJF.m_SurfaceConfig_k_u_BackingField offset mismatch");
static_assert(offsetof(EHLMPJIELJF, m_PipePortalConfig_k_u_BackingField) == 0x58, "EHLMPJIELJF.m_PipePortalConfig_k_u_BackingField offset mismatch");
static_assert(offsetof(EHLMPJIELJF, m_PortalConfig_k_u_BackingField) == 0x60, "EHLMPJIELJF.m_PortalConfig_k_u_BackingField offset mismatch");
static_assert(offsetof(EHLMPJIELJF, m_CustomVisibilityConfig_k_u_BackingField) == 0x68, "EHLMPJIELJF.m_CustomVisibilityConfig_k_u_BackingField offset mismatch");
static_assert(offsetof(EHLMPJIELJF, m_MapFaceConnectConfig_k_u_BackingField) == 0x70, "EHLMPJIELJF.m_MapFaceConnectConfig_k_u_BackingField offset mismatch");
static_assert(offsetof(EHLMPJIELJF, m_WorldTransform_k_u_BackingField) == 0x78, "EHLMPJIELJF.m_WorldTransform_k_u_BackingField offset mismatch");
static_assert(offsetof(EHLMPJIELJF, m_IsVisible_k_u_BackingField) == 0xE0, "EHLMPJIELJF.m_IsVisible_k_u_BackingField offset mismatch");
static_assert(offsetof(EHLMPJIELJF, m_IsLocked_k_u_BackingField) == 0xE1, "EHLMPJIELJF.m_IsLocked_k_u_BackingField offset mismatch");
static_assert(offsetof(EHLMPJIELJF, m_SurfaceRelativeTransform_k_u_BackingField) == 0xE4, "EHLMPJIELJF.m_SurfaceRelativeTransform_k_u_BackingField offset mismatch");
static_assert(offsetof(EHLMPJIELJF, m_IsSurface_k_u_BackingField) == 0x14C, "EHLMPJIELJF.m_IsSurface_k_u_BackingField offset mismatch");
static_assert(offsetof(EHLMPJIELJF, m_IsLoaded_k_u_BackingField) == 0x14D, "EHLMPJIELJF.m_IsLoaded_k_u_BackingField offset mismatch");
static_assert(offsetof(EHLMPJIELJF, m_IsLoadedInNav_k_u_BackingField) == 0x14E, "EHLMPJIELJF.m_IsLoadedInNav_k_u_BackingField offset mismatch");
static_assert(offsetof(EHLMPJIELJF, m_LocalTransform_k_u_BackingField) == 0x150, "EHLMPJIELJF.m_LocalTransform_k_u_BackingField offset mismatch");
static_assert(offsetof(EHLMPJIELJF, m_ParentID_k_u_BackingField) == 0x1B8, "EHLMPJIELJF.m_ParentID_k_u_BackingField offset mismatch");
static_assert(offsetof(EHLMPJIELJF, m_SurfaceID_k_u_BackingField) == 0x1BC, "EHLMPJIELJF.m_SurfaceID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
