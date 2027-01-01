#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_LIGHTCONE3D_CTOR_OFFSET UNITYSDK_OFFSET(0xE76EC30)
#define RPG_CLIENT_LIGHTCONE3D_CCTOR_OFFSET UNITYSDK_OFFSET(0xE76EC40)
#define RPG_CLIENT_LIGHTCONE3D_SETLIGHTCONE_OFFSET UNITYSDK_OFFSET(0xE76D380)
#define RPG_CLIENT_LIGHTCONE3D_SETTEXTURE_OFFSET UNITYSDK_OFFSET(0xE76D530)
#define RPG_CLIENT_LIGHTCONE3D_SETACRYLICTEXTURE_OFFSET UNITYSDK_OFFSET(0xE76D730)
#define RPG_CLIENT_LIGHTCONE3D_SETACRYLICSTARTEXTURE_OFFSET UNITYSDK_OFFSET(0xE76D9B0)
#define RPG_CLIENT_LIGHTCONE3D_SETCOLORTYPE_OFFSET UNITYSDK_OFFSET(0xE76DC30)
#define RPG_CLIENT_LIGHTCONE3D_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE76DE10)
#define RPG_CLIENT_LIGHTCONE3D_SETGYROEVENT_OFFSET UNITYSDK_OFFSET(0xE76E050)
#define RPG_CLIENT_LIGHTCONE3D_SETBACKIMAGE_OFFSET UNITYSDK_OFFSET(0xE76E0A0)
#define RPG_CLIENT_LIGHTCONE3D_SETUSEDIFFERENTBACKFACE_OFFSET UNITYSDK_OFFSET(0xE76E100)
#define RPG_CLIENT_LIGHTCONE3D_SETBACKFACETEXTURE_OFFSET UNITYSDK_OFFSET(0xE76E240)
#define RPG_CLIENT_LIGHTCONE3D_ADD_UPDATEGYROEVENT_OFFSET UNITYSDK_OFFSET(0xE76E410)
#define RPG_CLIENT_LIGHTCONE3D_REMOVE_UPDATEGYROEVENT_OFFSET UNITYSDK_OFFSET(0xE76E470)
#define RPG_CLIENT_LIGHTCONE3D_AWAKE_OFFSET UNITYSDK_OFFSET(0xE76E4D0)
#define RPG_CLIENT_LIGHTCONE3D_START_OFFSET UNITYSDK_OFFSET(0xE76E8F0)
#define RPG_CLIENT_LIGHTCONE3D_UPDATE_OFFSET UNITYSDK_OFFSET(0xE76EB60)

namespace RPG::Client {
namespace offsets {
struct LightCone3D_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76307u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_UpdateGyroEvent = 0x18u;
    static constexpr ::std::size_t kField_m_ContentMeshRenderer = 0x20u;
    static constexpr ::std::size_t kField_m_AcrylicFrontMeshRenderer = 0x28u;
    static constexpr ::std::size_t kField_m_AcrylicBackMeshRenderer = 0x30u;
    static constexpr ::std::size_t kField_m_TextureSprite = 0x38u;
    static constexpr ::std::size_t kField_m_BackfaceTextureSprite = 0x40u;
    static constexpr ::std::size_t kField_m_AcrylicTextureSprite = 0x48u;
    static constexpr ::std::size_t kField_m_AcrylicStarTextureSprite = 0x50u;
    static constexpr ::std::size_t kField_m_TextureOpt = 0x58u;
    static constexpr ::std::size_t kField_m_AcrylicTextureOpt = 0x60u;
    static constexpr ::std::size_t kField_m_AcrylicStarTextureOpt = 0x68u;
    static constexpr ::std::size_t kField_m_ColorAnimator = 0x70u;
    static constexpr ::std::size_t kField_m_LastLightConeData = 0x78u;
    static constexpr ::std::size_t kField_m_IsFirst = 0x80u;
    static constexpr ::std::size_t kField_m_IsAntiAlias = 0x81u;
    static constexpr ::std::size_t kField_m_GyroManagerInstance = 0x88u;
    static constexpr ::std::uint32_t kStatic_m_StarTexPropertyID = 0x94E0u;
    static constexpr ::std::uint32_t kStatic_m_UseDifferentBackfacePropertyID = 0x94E4u;
    static constexpr ::std::uint32_t kStatic_m_MainTexPropertyID = 0x94E8u;
    static constexpr ::std::uint32_t kStatic_SmoothTime = 0x94ECu;
    static constexpr ::std::uint32_t kStatic_GyroMaxRotX = 0x94F0u;
    static constexpr ::std::uint32_t kStatic_FrameCounter = 0x94F4u;
    static constexpr ::std::uint32_t kStatic_m_BackfaceTexPropertyID = 0x94F8u;
    static constexpr ::std::uint32_t kStatic_IsShowGyroInfo = 0x94FCu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE76EC30u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE76EC40u;
    static constexpr ::std::uintptr_t kRva_SetLightCone = 0xE76D380u;
    static constexpr ::std::uintptr_t kRva_SetTexture = 0xE76D530u;
    static constexpr ::std::uintptr_t kRva_SetAcrylicTexture = 0xE76D730u;
    static constexpr ::std::uintptr_t kRva_SetAcrylicStarTexture = 0xE76D9B0u;
    static constexpr ::std::uintptr_t kRva_SetColorType = 0xE76DC30u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE76DE10u;
    static constexpr ::std::uintptr_t kRva_SetGyroEvent = 0xE76E050u;
    static constexpr ::std::uintptr_t kRva_SetBackImage = 0xE76E0A0u;
    static constexpr ::std::uintptr_t kRva_SetUseDifferentBackface = 0xE76E100u;
    static constexpr ::std::uintptr_t kRva_SetBackfaceTexture = 0xE76E240u;
    static constexpr ::std::uintptr_t kRva_add_UpdateGyroEvent = 0xE76E410u;
    static constexpr ::std::uintptr_t kRva_remove_UpdateGyroEvent = 0xE76E470u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xE76E4D0u;
    static constexpr ::std::uintptr_t kRva_Start = 0xE76E8F0u;
    static constexpr ::std::uintptr_t kRva_Update = 0xE76EB60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LightCone3D_TypeDefinitionIndex = 76307u;
#pragma pack(push, 1)
class LightCone3D : public ::UnityEngine::MonoBehaviour {
public:
    using UpdateFunc = ::RPG::Client::LightCone3D__UpdateFunc;
    ::RPG::Client::LightCone3D__UpdateFunc* UpdateGyroEvent; // 0x18
    ::UnityEngine::MeshRenderer* m_ContentMeshRenderer; // 0x20
    ::UnityEngine::MeshRenderer* m_AcrylicFrontMeshRenderer; // 0x28
    ::UnityEngine::MeshRenderer* m_AcrylicBackMeshRenderer; // 0x30
    ::UnityEngine::Sprite* m_TextureSprite; // 0x38
    ::UnityEngine::Sprite* m_BackfaceTextureSprite; // 0x40
    ::UnityEngine::Sprite* m_AcrylicTextureSprite; // 0x48
    ::UnityEngine::Sprite* m_AcrylicStarTextureSprite; // 0x50
    ::RPG::Client::IAssetOperation* m_TextureOpt; // 0x58
    ::RPG::Client::IAssetOperation* m_AcrylicTextureOpt; // 0x60
    ::RPG::Client::IAssetOperation* m_AcrylicStarTextureOpt; // 0x68
    ::UnityEngine::Animator* m_ColorAnimator; // 0x70
    ::RPG::Client::EquipmentItemData* m_LastLightConeData; // 0x78
    ::System::Boolean m_IsFirst; // 0x80
    ::System::Boolean m_IsAntiAlias; // 0x81
    ::std::uint8_t _pad_0x82[0x6];
    ::RPG::Client::GyroManager* m_GyroManagerInstance; // 0x88
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_m_StarTexPropertyID() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(LightCone3D_TypeDefinitionIndex, 0x94E0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_UseDifferentBackfacePropertyID() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(LightCone3D_TypeDefinitionIndex, 0x94E4u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_MainTexPropertyID() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(LightCone3D_TypeDefinitionIndex, 0x94E8u));
    }
    [[nodiscard]] static ::System::Single* StaticGet_SmoothTime() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(LightCone3D_TypeDefinitionIndex, 0x94ECu));
    }
    [[nodiscard]] static ::System::Single* StaticGet_GyroMaxRotX() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(LightCone3D_TypeDefinitionIndex, 0x94F0u));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_FrameCounter() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(LightCone3D_TypeDefinitionIndex, 0x94F4u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_BackfaceTexPropertyID() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(LightCone3D_TypeDefinitionIndex, 0x94F8u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_IsShowGyroInfo() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(LightCone3D_TypeDefinitionIndex, 0x94FCu));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE76EC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIGHTCONE3D_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIGHTCONE3D_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE76EC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIGHTCONE3D_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIGHTCONE3D_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_SetLightCone = ::System::Void (*)(void*, ::RPG::Client::EquipmentItemData*, ::System::Boolean, ::System::String*, const ::MethodInfo*);
    struct Hook_SetLightCone { static constexpr ::std::uintptr_t rva = 0xE76D380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLightCone"; using Fn = Fn_SetLightCone; };
    ::System::Void SetLightCone(::RPG::Client::EquipmentItemData* a1, ::System::Boolean a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIGHTCONE3D_SETLIGHTCONE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::EquipmentItemData*, ::System::Boolean, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIGHTCONE3D_SETLIGHTCONE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetTexture = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetTexture { static constexpr ::std::uintptr_t rva = 0xE76D530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTexture"; using Fn = Fn_SetTexture; };
    ::System::Void SetTexture(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIGHTCONE3D_SETTEXTURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIGHTCONE3D_SETTEXTURE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetAcrylicTexture = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetAcrylicTexture { static constexpr ::std::uintptr_t rva = 0xE76D730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAcrylicTexture"; using Fn = Fn_SetAcrylicTexture; };
    ::System::Void SetAcrylicTexture(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIGHTCONE3D_SETACRYLICTEXTURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIGHTCONE3D_SETACRYLICTEXTURE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetAcrylicStarTexture = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetAcrylicStarTexture { static constexpr ::std::uintptr_t rva = 0xE76D9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAcrylicStarTexture"; using Fn = Fn_SetAcrylicStarTexture; };
    ::System::Void SetAcrylicStarTexture(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIGHTCONE3D_SETACRYLICSTARTEXTURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIGHTCONE3D_SETACRYLICSTARTEXTURE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetColorType = ::System::Void (*)(void*, ::RPG::GameCore::LightCone3DColorType, const ::MethodInfo*);
    struct Hook_SetColorType { static constexpr ::std::uintptr_t rva = 0xE76DC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetColorType"; using Fn = Fn_SetColorType; };
    ::System::Void SetColorType(::RPG::GameCore::LightCone3DColorType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIGHTCONE3D_SETCOLORTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::LightCone3DColorType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIGHTCONE3D_SETCOLORTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE76DE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIGHTCONE3D_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIGHTCONE3D_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetGyroEvent = ::System::Void (*)(void*, ::RPG::Client::LightCone3D__UpdateFunc*, const ::MethodInfo*);
    struct Hook_SetGyroEvent { static constexpr ::std::uintptr_t rva = 0xE76E050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetGyroEvent"; using Fn = Fn_SetGyroEvent; };
    ::System::Void SetGyroEvent(::RPG::Client::LightCone3D__UpdateFunc* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIGHTCONE3D_SETGYROEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LightCone3D__UpdateFunc*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIGHTCONE3D_SETGYROEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetBackImage = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetBackImage { static constexpr ::std::uintptr_t rva = 0xE76E0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetBackImage"; using Fn = Fn_SetBackImage; };
    ::System::Void SetBackImage(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIGHTCONE3D_SETBACKIMAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIGHTCONE3D_SETBACKIMAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetUseDifferentBackface = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetUseDifferentBackface { static constexpr ::std::uintptr_t rva = 0xE76E100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetUseDifferentBackface"; using Fn = Fn_SetUseDifferentBackface; };
    ::System::Void SetUseDifferentBackface(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIGHTCONE3D_SETUSEDIFFERENTBACKFACE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIGHTCONE3D_SETUSEDIFFERENTBACKFACE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetBackfaceTexture = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetBackfaceTexture { static constexpr ::std::uintptr_t rva = 0xE76E240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetBackfaceTexture"; using Fn = Fn_SetBackfaceTexture; };
    ::System::Void SetBackfaceTexture(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIGHTCONE3D_SETBACKFACETEXTURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIGHTCONE3D_SETBACKFACETEXTURE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_UpdateGyroEvent = ::System::Void (*)(void*, ::RPG::Client::LightCone3D__UpdateFunc*, const ::MethodInfo*);
    struct Hook_add_UpdateGyroEvent { static constexpr ::std::uintptr_t rva = 0xE76E410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_UpdateGyroEvent"; using Fn = Fn_add_UpdateGyroEvent; };
    ::System::Void add_UpdateGyroEvent(::RPG::Client::LightCone3D__UpdateFunc* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIGHTCONE3D_ADD_UPDATEGYROEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LightCone3D__UpdateFunc*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIGHTCONE3D_ADD_UPDATEGYROEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_UpdateGyroEvent = ::System::Void (*)(void*, ::RPG::Client::LightCone3D__UpdateFunc*, const ::MethodInfo*);
    struct Hook_remove_UpdateGyroEvent { static constexpr ::std::uintptr_t rva = 0xE76E470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_UpdateGyroEvent"; using Fn = Fn_remove_UpdateGyroEvent; };
    ::System::Void remove_UpdateGyroEvent(::RPG::Client::LightCone3D__UpdateFunc* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIGHTCONE3D_REMOVE_UPDATEGYROEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LightCone3D__UpdateFunc*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIGHTCONE3D_REMOVE_UPDATEGYROEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xE76E4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIGHTCONE3D_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIGHTCONE3D_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xE76E8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIGHTCONE3D_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIGHTCONE3D_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xE76EB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIGHTCONE3D_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIGHTCONE3D_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LightCone3D) == 0x90, "LightCone3D size mismatch");
static_assert(offsetof(LightCone3D, UpdateGyroEvent) == 0x18, "LightCone3D.UpdateGyroEvent offset mismatch");
static_assert(offsetof(LightCone3D, m_ContentMeshRenderer) == 0x20, "LightCone3D.m_ContentMeshRenderer offset mismatch");
static_assert(offsetof(LightCone3D, m_AcrylicFrontMeshRenderer) == 0x28, "LightCone3D.m_AcrylicFrontMeshRenderer offset mismatch");
static_assert(offsetof(LightCone3D, m_AcrylicBackMeshRenderer) == 0x30, "LightCone3D.m_AcrylicBackMeshRenderer offset mismatch");
static_assert(offsetof(LightCone3D, m_TextureSprite) == 0x38, "LightCone3D.m_TextureSprite offset mismatch");
static_assert(offsetof(LightCone3D, m_BackfaceTextureSprite) == 0x40, "LightCone3D.m_BackfaceTextureSprite offset mismatch");
static_assert(offsetof(LightCone3D, m_AcrylicTextureSprite) == 0x48, "LightCone3D.m_AcrylicTextureSprite offset mismatch");
static_assert(offsetof(LightCone3D, m_AcrylicStarTextureSprite) == 0x50, "LightCone3D.m_AcrylicStarTextureSprite offset mismatch");
static_assert(offsetof(LightCone3D, m_TextureOpt) == 0x58, "LightCone3D.m_TextureOpt offset mismatch");
static_assert(offsetof(LightCone3D, m_AcrylicTextureOpt) == 0x60, "LightCone3D.m_AcrylicTextureOpt offset mismatch");
static_assert(offsetof(LightCone3D, m_AcrylicStarTextureOpt) == 0x68, "LightCone3D.m_AcrylicStarTextureOpt offset mismatch");
static_assert(offsetof(LightCone3D, m_ColorAnimator) == 0x70, "LightCone3D.m_ColorAnimator offset mismatch");
static_assert(offsetof(LightCone3D, m_LastLightConeData) == 0x78, "LightCone3D.m_LastLightConeData offset mismatch");
static_assert(offsetof(LightCone3D, m_IsFirst) == 0x80, "LightCone3D.m_IsFirst offset mismatch");
static_assert(offsetof(LightCone3D, m_IsAntiAlias) == 0x81, "LightCone3D.m_IsAntiAlias offset mismatch");
static_assert(offsetof(LightCone3D, m_GyroManagerInstance) == 0x88, "LightCone3D.m_GyroManagerInstance offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
