#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ch/ChimeraBuildMode.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_PROP_CHIMERAGAMEOBJECTBUILDER_CTOR_OFFSET UNITYSDK_OFFSET(0xF0CE7B0)
#define RPG_CLIENT_PROP_CHIMERAGAMEOBJECTBUILDER_BUILDCHIMERA_OFFSET UNITYSDK_OFFSET(0xF0CBFF0)
#define RPG_CLIENT_PROP_CHIMERAGAMEOBJECTBUILDER_SETSHADOWCASTINGENABLED_OFFSET UNITYSDK_OFFSET(0xF0CC610)
#define RPG_CLIENT_PROP_CHIMERAGAMEOBJECTBUILDER_BUILDCARINUI3D_OFFSET UNITYSDK_OFFSET(0xF0CDC60)
#define RPG_CLIENT_PROP_CHIMERAGAMEOBJECTBUILDER_ONENABLE_OFFSET UNITYSDK_OFFSET(0xF0CE0B0)
#define RPG_CLIENT_PROP_CHIMERAGAMEOBJECTBUILDER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xF0CE100)
#define RPG_CLIENT_PROP_CHIMERAGAMEOBJECTBUILDER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xF0CE150)
#define RPG_CLIENT_PROP_CHIMERAGAMEOBJECTBUILDER_BUILDFACE_OFFSET UNITYSDK_OFFSET(0xF0CCE40)
#define RPG_CLIENT_PROP_CHIMERAGAMEOBJECTBUILDER_BUILDBLUSH_OFFSET UNITYSDK_OFFSET(0xF0CC8A0)
#define RPG_CLIENT_PROP_CHIMERAGAMEOBJECTBUILDER_BUILDBODY_OFFSET UNITYSDK_OFFSET(0xF0CCAC0)
#define RPG_CLIENT_PROP_CHIMERAGAMEOBJECTBUILDER_BUILDEYE_OFFSET UNITYSDK_OFFSET(0xF0CD610)
#define RPG_CLIENT_PROP_CHIMERAGAMEOBJECTBUILDER_GETCARROOT_OFFSET UNITYSDK_OFFSET(0xF0CE4B0)
#define RPG_CLIENT_PROP_CHIMERAGAMEOBJECTBUILDER_TRYBUILDCAR_OFFSET UNITYSDK_OFFSET(0xF0CD6C0)
#define RPG_CLIENT_PROP_CHIMERAGAMEOBJECTBUILDER_TRYSETWWISESWITCH_OFFSET UNITYSDK_OFFSET(0xF0CDB10)
#define RPG_CLIENT_PROP_CHIMERAGAMEOBJECTBUILDER_GETCHARIOTSTATE_OFFSET UNITYSDK_OFFSET(0xF0CE660)
#define RPG_CLIENT_PROP_CHIMERAGAMEOBJECTBUILDER_FETCHMODELBODYFIX_OFFSET UNITYSDK_OFFSET(0xF0CE1A0)
#define RPG_CLIENT_PROP_CHIMERAGAMEOBJECTBUILDER_GETDEFAULTMATERIALINFIX_OFFSET UNITYSDK_OFFSET(0xF0CE240)
#define RPG_CLIENT_PROP_CHIMERAGAMEOBJECTBUILDER_BUILDITEMS_OFFSET UNITYSDK_OFFSET(0xF0CD270)
#define RPG_CLIENT_PROP_CHIMERAGAMEOBJECTBUILDER_CREATEMATERIALPARTCONFIG_OFFSET UNITYSDK_OFFSET(0xF0CE440)
#define RPG_CLIENT_PROP_CHIMERAGAMEOBJECTBUILDER_GETCHIMERACONFIG_OFFSET UNITYSDK_OFFSET(0xF0CE290)
#define RPG_CLIENT_PROP_CHIMERAGAMEOBJECTBUILDER_ISVALID_OFFSET UNITYSDK_OFFSET(0xF0CC840)
#define RPG_CLIENT_PROP_CHIMERAGAMEOBJECTBUILDER_GET_BODYCONSTVALUE_OFFSET UNITYSDK_OFFSET(0xF0CE330)

namespace RPG::Client::Prop {
namespace offsets {
struct ChimeraGameObjectBuilder_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83095u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ChimeraID = 0x18u;
    static constexpr ::std::size_t kField_m_Mode = 0x1Cu;
    static constexpr ::std::size_t kField_m_IsShadowCastingEnabled = 0x20u;
    static constexpr ::std::size_t kField_m_CarRoot = 0x28u;
    static constexpr ::std::size_t kField_Body = 0x30u;
    static constexpr ::std::size_t kField_ChimeraItem = 0x38u;
    static constexpr ::std::size_t kField_Face = 0x40u;
    static constexpr ::std::size_t kField_Blush = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF0CE7B0u;
    static constexpr ::std::uintptr_t kRva_BuildChimera = 0xF0CBFF0u;
    static constexpr ::std::uintptr_t kRva_SetShadowCastingEnabled = 0xF0CC610u;
    static constexpr ::std::uintptr_t kRva_BuildCarInUI3D = 0xF0CDC60u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xF0CE0B0u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xF0CE100u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xF0CE150u;
    static constexpr ::std::uintptr_t kRva_m_BuildFace = 0xF0CCE40u;
    static constexpr ::std::uintptr_t kRva_m_BuildBlush = 0xF0CC8A0u;
    static constexpr ::std::uintptr_t kRva_m_BuildBody = 0xF0CCAC0u;
    static constexpr ::std::uintptr_t kRva_m_BuildEye = 0xF0CD610u;
    static constexpr ::std::uintptr_t kRva_m_GetCarRoot = 0xF0CE4B0u;
    static constexpr ::std::uintptr_t kRva_m_TryBuildCar = 0xF0CD6C0u;
    static constexpr ::std::uintptr_t kRva_m_TrySetWwiseSwitch = 0xF0CDB10u;
    static constexpr ::std::uintptr_t kRva_m_GetChariotState = 0xF0CE660u;
    static constexpr ::std::uintptr_t kRva_m_FetchModelBodyFix = 0xF0CE1A0u;
    static constexpr ::std::uintptr_t kRva_m_GetDefaultMaterialInFix = 0xF0CE240u;
    static constexpr ::std::uintptr_t kRva_m_BuildItems = 0xF0CD270u;
    static constexpr ::std::uintptr_t kRva_m_CreateMaterialPartConfig = 0xF0CE440u;
    static constexpr ::std::uintptr_t kRva_m_GetChimeraConfig = 0xF0CE290u;
    static constexpr ::std::uintptr_t kRva_m_IsValid = 0xF0CC840u;
    static constexpr ::std::uintptr_t kRva_get_u_BodyConstValue = 0xF0CE330u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraGameObjectBuilder_TypeDefinitionIndex = 83095u;
#pragma pack(push, 1)
class ChimeraGameObjectBuilder : public ::UnityEngine::MonoBehaviour {
public:
    ::System::UInt32 ChimeraID; // 0x18
    ::RPG::Client::Prop::ChimeraBuildMode m_Mode; // 0x1C
    ::System::Boolean m_IsShadowCastingEnabled; // 0x20
    ::std::uint8_t _pad_0x21[0x7];
    ::UnityEngine::Transform* m_CarRoot; // 0x28
    ::UnityEngine::Renderer* Body; // 0x30
    ::UnityEngine::Renderer* ChimeraItem; // 0x38
    ::UnityEngine::Renderer* Face; // 0x40
    ::UnityEngine::Renderer* Blush; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF0CE7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAGAMEOBJECTBUILDER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAGAMEOBJECTBUILDER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BuildChimera = ::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::Prop::ChimeraBuildMode, const ::MethodInfo*);
    struct Hook_BuildChimera { static constexpr ::std::uintptr_t rva = 0xF0CBFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BuildChimera"; using Fn = Fn_BuildChimera; };
    ::System::Void BuildChimera(::System::UInt32 a1, ::RPG::Client::Prop::ChimeraBuildMode a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAGAMEOBJECTBUILDER_BUILDCHIMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::Prop::ChimeraBuildMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAGAMEOBJECTBUILDER_BUILDCHIMERA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetShadowCastingEnabled = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetShadowCastingEnabled { static constexpr ::std::uintptr_t rva = 0xF0CC610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetShadowCastingEnabled"; using Fn = Fn_SetShadowCastingEnabled; };
    ::System::Void SetShadowCastingEnabled(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAGAMEOBJECTBUILDER_SETSHADOWCASTINGENABLED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAGAMEOBJECTBUILDER_SETSHADOWCASTINGENABLED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BuildCarInUI3D = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BuildCarInUI3D { static constexpr ::std::uintptr_t rva = 0xF0CDC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BuildCarInUI3D"; using Fn = Fn_BuildCarInUI3D; };
    ::System::Void BuildCarInUI3D(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAGAMEOBJECTBUILDER_BUILDCARINUI3D_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAGAMEOBJECTBUILDER_BUILDCARINUI3D_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xF0CE0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAGAMEOBJECTBUILDER_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAGAMEOBJECTBUILDER_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xF0CE100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAGAMEOBJECTBUILDER_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAGAMEOBJECTBUILDER_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xF0CE150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAGAMEOBJECTBUILDER_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAGAMEOBJECTBUILDER_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_BuildFace = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_BuildFace { static constexpr ::std::uintptr_t rva = 0xF0CCE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BuildFace"; using Fn = Fn_m_BuildFace; };
    ::System::Void m_BuildFace(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAGAMEOBJECTBUILDER_BUILDFACE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAGAMEOBJECTBUILDER_BUILDFACE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_BuildBlush = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_BuildBlush { static constexpr ::std::uintptr_t rva = 0xF0CC8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BuildBlush"; using Fn = Fn_m_BuildBlush; };
    ::System::Void m_BuildBlush(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAGAMEOBJECTBUILDER_BUILDBLUSH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAGAMEOBJECTBUILDER_BUILDBLUSH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_BuildBody = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_BuildBody { static constexpr ::std::uintptr_t rva = 0xF0CCAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BuildBody"; using Fn = Fn_m_BuildBody; };
    ::System::Void m_BuildBody(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAGAMEOBJECTBUILDER_BUILDBODY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAGAMEOBJECTBUILDER_BUILDBODY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_BuildEye = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_BuildEye { static constexpr ::std::uintptr_t rva = 0xF0CD610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BuildEye"; using Fn = Fn_m_BuildEye; };
    ::System::Void m_BuildEye(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAGAMEOBJECTBUILDER_BUILDEYE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAGAMEOBJECTBUILDER_BUILDEYE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetCarRoot = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetCarRoot { static constexpr ::std::uintptr_t rva = 0xF0CE4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetCarRoot"; using Fn = Fn_m_GetCarRoot; };
    ::System::String* m_GetCarRoot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAGAMEOBJECTBUILDER_GETCARROOT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAGAMEOBJECTBUILDER_GETCARROOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryBuildCar = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryBuildCar { static constexpr ::std::uintptr_t rva = 0xF0CD6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryBuildCar"; using Fn = Fn_m_TryBuildCar; };
    ::System::Void m_TryBuildCar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAGAMEOBJECTBUILDER_TRYBUILDCAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAGAMEOBJECTBUILDER_TRYBUILDCAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TrySetWwiseSwitch = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TrySetWwiseSwitch { static constexpr ::std::uintptr_t rva = 0xF0CDB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TrySetWwiseSwitch"; using Fn = Fn_m_TrySetWwiseSwitch; };
    ::System::Void m_TrySetWwiseSwitch(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAGAMEOBJECTBUILDER_TRYSETWWISESWITCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAGAMEOBJECTBUILDER_TRYSETWWISESWITCH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetChariotState = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetChariotState { static constexpr ::std::uintptr_t rva = 0xF0CE660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetChariotState"; using Fn = Fn_m_GetChariotState; };
    ::System::Int32 m_GetChariotState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAGAMEOBJECTBUILDER_GETCHARIOTSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAGAMEOBJECTBUILDER_GETCHARIOTSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_FetchModelBodyFix = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_m_FetchModelBodyFix { static constexpr ::std::uintptr_t rva = 0xF0CE1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FetchModelBodyFix"; using Fn = Fn_m_FetchModelBodyFix; };
    ::System::String* m_FetchModelBodyFix(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAGAMEOBJECTBUILDER_FETCHMODELBODYFIX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAGAMEOBJECTBUILDER_FETCHMODELBODYFIX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetDefaultMaterialInFix = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetDefaultMaterialInFix { static constexpr ::std::uintptr_t rva = 0xF0CE240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetDefaultMaterialInFix"; using Fn = Fn_m_GetDefaultMaterialInFix; };
    ::System::String* m_GetDefaultMaterialInFix(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAGAMEOBJECTBUILDER_GETDEFAULTMATERIALINFIX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAGAMEOBJECTBUILDER_GETDEFAULTMATERIALINFIX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_BuildItems = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_BuildItems { static constexpr ::std::uintptr_t rva = 0xF0CD270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BuildItems"; using Fn = Fn_m_BuildItems; };
    ::System::Void m_BuildItems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAGAMEOBJECTBUILDER_BUILDITEMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAGAMEOBJECTBUILDER_BUILDITEMS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CreateMaterialPartConfig = ::RPG::GameCore::CharacterReplaceMaterialPartShow* (*)(void*, ::Il2CppArray<::System::UInt32>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_CreateMaterialPartConfig { static constexpr ::std::uintptr_t rva = 0xF0CE440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateMaterialPartConfig"; using Fn = Fn_m_CreateMaterialPartConfig; };
    ::RPG::GameCore::CharacterReplaceMaterialPartShow* m_CreateMaterialPartConfig(::Il2CppArray<::System::UInt32>* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAGAMEOBJECTBUILDER_CREATEMATERIALPARTCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::CharacterReplaceMaterialPartShow* (*)(void*, ::Il2CppArray<::System::UInt32>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAGAMEOBJECTBUILDER_CREATEMATERIALPARTCONFIG_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetChimeraConfig = ::RPG::Client::ChimeraData* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetChimeraConfig { static constexpr ::std::uintptr_t rva = 0xF0CE290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetChimeraConfig"; using Fn = Fn_m_GetChimeraConfig; };
    ::RPG::Client::ChimeraData* m_GetChimeraConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAGAMEOBJECTBUILDER_GETCHIMERACONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChimeraData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAGAMEOBJECTBUILDER_GETCHIMERACONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsValid { static constexpr ::std::uintptr_t rva = 0xF0CC840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsValid"; using Fn = Fn_m_IsValid; };
    ::System::Boolean m_IsValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAGAMEOBJECTBUILDER_ISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAGAMEOBJECTBUILDER_ISVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_BodyConstValue = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_BodyConstValue { static constexpr ::std::uintptr_t rva = 0xF0CE330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__BodyConstValue"; using Fn = Fn_get_u_BodyConstValue; };
    ::System::UInt32 get_u_BodyConstValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAGAMEOBJECTBUILDER_GET_BODYCONSTVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAGAMEOBJECTBUILDER_GET_BODYCONSTVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraGameObjectBuilder) == 0x50, "ChimeraGameObjectBuilder size mismatch");
static_assert(offsetof(ChimeraGameObjectBuilder, ChimeraID) == 0x18, "ChimeraGameObjectBuilder.ChimeraID offset mismatch");
static_assert(offsetof(ChimeraGameObjectBuilder, m_Mode) == 0x1C, "ChimeraGameObjectBuilder.m_Mode offset mismatch");
static_assert(offsetof(ChimeraGameObjectBuilder, m_IsShadowCastingEnabled) == 0x20, "ChimeraGameObjectBuilder.m_IsShadowCastingEnabled offset mismatch");
static_assert(offsetof(ChimeraGameObjectBuilder, m_CarRoot) == 0x28, "ChimeraGameObjectBuilder.m_CarRoot offset mismatch");
static_assert(offsetof(ChimeraGameObjectBuilder, Body) == 0x30, "ChimeraGameObjectBuilder.Body offset mismatch");
static_assert(offsetof(ChimeraGameObjectBuilder, ChimeraItem) == 0x38, "ChimeraGameObjectBuilder.ChimeraItem offset mismatch");
static_assert(offsetof(ChimeraGameObjectBuilder, Face) == 0x40, "ChimeraGameObjectBuilder.Face offset mismatch");
static_assert(offsetof(ChimeraGameObjectBuilder, Blush) == 0x48, "ChimeraGameObjectBuilder.Blush offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
