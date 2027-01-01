#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bm/BMFJEMFMLGC.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/sc/SceneManagedLightComponent1.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define CHARACTERLINELIGHTGROUP_CTOR_OFFSET UNITYSDK_OFFSET(0xF31A980)
#define CHARACTERLINELIGHTGROUP_CHECKCHARACTERREGISTED_OFFSET UNITYSDK_OFFSET(0xF318860)
#define CHARACTERLINELIGHTGROUP_REGISTERCHARACTER_OFFSET UNITYSDK_OFFSET(0xF318930)
#define CHARACTERLINELIGHTGROUP_UNREGISTERCHARACTER_OFFSET UNITYSDK_OFFSET(0xF318EE0)
#define CHARACTERLINELIGHTGROUP_GETDISTPURESQR_OFFSET UNITYSDK_OFFSET(0xF319060)
#define CHARACTERLINELIGHTGROUP_JLHFHBGGLIP_OFFSET UNITYSDK_OFFSET(0xF319330)
#define CHARACTERLINELIGHTGROUP_JEEPOIPPJLG_OFFSET UNITYSDK_OFFSET(0xF319440)
#define CHARACTERLINELIGHTGROUP_PAHDFFEBGPO_OFFSET UNITYSDK_OFFSET(0xF318B80)
#define CHARACTERLINELIGHTGROUP_ONENABLE_OFFSET UNITYSDK_OFFSET(0xF319AC0)
#define CHARACTERLINELIGHTGROUP_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xF319B10)
#define CHARACTERLINELIGHTGROUP_UPDATELIGHTINFO_OFFSET UNITYSDK_OFFSET(0xF319BA0)
#define CHARACTERLINELIGHTGROUP_UPDATE_OFFSET UNITYSDK_OFFSET(0xF31A0E0)
#define CHARACTERLINELIGHTGROUP_UNSERIALIZEASYNC_OFFSET UNITYSDK_OFFSET(0xF31A130)
#define CHARACTERLINELIGHTGROUP_GETTYPEID_OFFSET UNITYSDK_OFFSET(0xF31A620)
#define CHARACTERLINELIGHTGROUP_SETHOSTMANAGEDLIGHT_OFFSET UNITYSDK_OFFSET(0xF31A670)
#define CHARACTERLINELIGHTGROUP_ONOBJECTCREATEDASYNC_OFFSET UNITYSDK_OFFSET(0xF31A6C0)
#define CHARACTERLINELIGHTGROUP_ONPUTTOPOOL_OFFSET UNITYSDK_OFFSET(0xF31A710)
#define CHARACTERLINELIGHTGROUP_ONGETFROMPOOLASYNC_OFFSET UNITYSDK_OFFSET(0xF31A750)
#define CHARACTERLINELIGHTGROUP_ONRELEASE_OFFSET UNITYSDK_OFFSET(0xF31A7A0)
#define CHARACTERLINELIGHTGROUP_ONOBJECTDESTROY_OFFSET UNITYSDK_OFFSET(0xF31A870)
#define CHARACTERLINELIGHTGROUP_ONUNSERIALIZEFINISH_OFFSET UNITYSDK_OFFSET(0xF31A8B0)
#define CHARACTERLINELIGHTGROUP_ONPREUNSERIALIZEASYNC_OFFSET UNITYSDK_OFFSET(0xF31A8F0)
#define CHARACTERLINELIGHTGROUP_ONOBJECTENABLE_OFFSET UNITYSDK_OFFSET(0xF31A940)

namespace offsets {
struct CharacterLineLightGroup_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49336u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Lines = 0x28u;
    static constexpr ::std::size_t kField_Points = 0x30u;
    static constexpr ::std::size_t kField_Characters = 0x38u;
    static constexpr ::std::uint32_t kStatic_Instanced = 0x66D0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF31A980u;
    static constexpr ::std::uintptr_t kRva_CheckCharacterRegisted = 0xF318860u;
    static constexpr ::std::uintptr_t kRva_RegisterCharacter = 0xF318930u;
    static constexpr ::std::uintptr_t kRva_UnregisterCharacter = 0xF318EE0u;
    static constexpr ::std::uintptr_t kRva_GetDistPureSqr = 0xF319060u;
    static constexpr ::std::uintptr_t kRva_JLHFHBGGLIP = 0xF319330u;
    static constexpr ::std::uintptr_t kRva_JEEPOIPPJLG = 0xF319440u;
    static constexpr ::std::uintptr_t kRva_PAHDFFEBGPO = 0xF318B80u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xF319AC0u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xF319B10u;
    static constexpr ::std::uintptr_t kRva_UpdateLightInfo = 0xF319BA0u;
    static constexpr ::std::uintptr_t kRva_Update = 0xF31A0E0u;
    static constexpr ::std::uintptr_t kRva_UnserializeAsync = 0xF31A130u;
    static constexpr int kSlot_UnserializeAsync = 32;
    static constexpr ::std::uintptr_t kRva_GetTypeID = 0xF31A620u;
    static constexpr int kSlot_GetTypeID = 31;
    static constexpr ::std::uintptr_t kRva_SetHostManagedLight = 0xF31A670u;
    static constexpr int kSlot_SetHostManagedLight = 30;
    static constexpr ::std::uintptr_t kRva_OnObjectCreatedAsync = 0xF31A6C0u;
    static constexpr int kSlot_OnObjectCreatedAsync = 28;
    static constexpr ::std::uintptr_t kRva_OnPutToPool = 0xF31A710u;
    static constexpr int kSlot_OnPutToPool = 43;
    static constexpr ::std::uintptr_t kRva_OnGetFromPoolAsync = 0xF31A750u;
    static constexpr int kSlot_OnGetFromPoolAsync = 44;
    static constexpr ::std::uintptr_t kRva_OnRelease = 0xF31A7A0u;
    static constexpr int kSlot_OnRelease = 45;
    static constexpr ::std::uintptr_t kRva_OnObjectDestroy = 0xF31A870u;
    static constexpr int kSlot_OnObjectDestroy = 29;
    static constexpr ::std::uintptr_t kRva_OnUnserializeFinish = 0xF31A8B0u;
    static constexpr int kSlot_OnUnserializeFinish = 46;
    static constexpr ::std::uintptr_t kRva_OnPreUnserializeAsync = 0xF31A8F0u;
    static constexpr int kSlot_OnPreUnserializeAsync = 47;
    static constexpr ::std::uintptr_t kRva_OnObjectEnable = 0xF31A940u;
    static constexpr int kSlot_OnObjectEnable = 48;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CharacterLineLightGroup_TypeDefinitionIndex = 49336u;
#pragma pack(push, 1)
class CharacterLineLightGroup : public ::ScenenLightManager::SceneManagedLightComponent1 {
public:
    using CLLG_Point = ::CharacterLineLightGroup__CLLG_Point;
    using CLLG_Line = ::CharacterLineLightGroup__CLLG_Line;
    using BCMLJEIDFBN = ::CharacterLineLightGroup__BCMLJEIDFBN;
    ::Il2CppList<::CharacterLineLightGroup__CLLG_Line*>* Lines; // 0x28
    ::Il2CppList<::CharacterLineLightGroup__CLLG_Point*>* Points; // 0x30
    ::Il2CppList<::CharacterLineLightGroup__BCMLJEIDFBN*>* Characters; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::CharacterLineLightGroup** StaticGet_Instanced() noexcept {
        return reinterpret_cast<::CharacterLineLightGroup**>(::Il2CppClass::GetStaticFieldFromIndex(CharacterLineLightGroup_TypeDefinitionIndex, 0x66D0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF31A980u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHARACTERLINELIGHTGROUP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHARACTERLINELIGHTGROUP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckCharacterRegisted = ::System::Boolean (*)(void*, ::CharacterLineLightGroup__BCMLJEIDFBN*, const ::MethodInfo*);
    struct Hook_CheckCharacterRegisted { static constexpr ::std::uintptr_t rva = 0xF318860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckCharacterRegisted"; using Fn = Fn_CheckCharacterRegisted; };
    ::System::Boolean CheckCharacterRegisted(::CharacterLineLightGroup__BCMLJEIDFBN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHARACTERLINELIGHTGROUP_CHECKCHARACTERREGISTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::CharacterLineLightGroup__BCMLJEIDFBN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHARACTERLINELIGHTGROUP_CHECKCHARACTERREGISTED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RegisterCharacter = ::System::Void (*)(void*, ::CharacterLineLightGroup__BCMLJEIDFBN*, const ::MethodInfo*);
    struct Hook_RegisterCharacter { static constexpr ::std::uintptr_t rva = 0xF318930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterCharacter"; using Fn = Fn_RegisterCharacter; };
    ::System::Void RegisterCharacter(::CharacterLineLightGroup__BCMLJEIDFBN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHARACTERLINELIGHTGROUP_REGISTERCHARACTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CharacterLineLightGroup__BCMLJEIDFBN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHARACTERLINELIGHTGROUP_REGISTERCHARACTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UnregisterCharacter = ::System::Void (*)(void*, ::CharacterLineLightGroup__BCMLJEIDFBN*, const ::MethodInfo*);
    struct Hook_UnregisterCharacter { static constexpr ::std::uintptr_t rva = 0xF318EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnregisterCharacter"; using Fn = Fn_UnregisterCharacter; };
    ::System::Void UnregisterCharacter(::CharacterLineLightGroup__BCMLJEIDFBN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHARACTERLINELIGHTGROUP_UNREGISTERCHARACTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CharacterLineLightGroup__BCMLJEIDFBN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHARACTERLINELIGHTGROUP_UNREGISTERCHARACTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetDistPureSqr = ::System::Single (*)(void*, ::System::Int32, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_GetDistPureSqr { static constexpr ::std::uintptr_t rva = 0xF319060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDistPureSqr"; using Fn = Fn_GetDistPureSqr; };
    ::System::Single GetDistPureSqr(::System::Int32 a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHARACTERLINELIGHTGROUP_GETDISTPURESQR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Int32, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHARACTERLINELIGHTGROUP_GETDISTPURESQR_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JLHFHBGGLIP = ::System::Int32 (*)(void*, ::UnityEngine::Vector3, ::System::Int32, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_JLHFHBGGLIP { static constexpr ::std::uintptr_t rva = 0xF319330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLHFHBGGLIP"; using Fn = Fn_JLHFHBGGLIP; };
    ::System::Int32 JLHFHBGGLIP(::UnityEngine::Vector3 a1, ::System::Int32 a2, ::UnityEngine::Vector3 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHARACTERLINELIGHTGROUP_JLHFHBGGLIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::UnityEngine::Vector3, ::System::Int32, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHARACTERLINELIGHTGROUP_JLHFHBGGLIP_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_JEEPOIPPJLG = ::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::System::Int32*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::UnityEngine::Color*, ::System::Single*, const ::MethodInfo*);
    struct Hook_JEEPOIPPJLG { static constexpr ::std::uintptr_t rva = 0xF319440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JEEPOIPPJLG"; using Fn = Fn_JEEPOIPPJLG; };
    ::System::Boolean JEEPOIPPJLG(::UnityEngine::Vector3 a1, ::System::Int32* a2, ::UnityEngine::Vector3* a3, ::UnityEngine::Vector3* a4, ::UnityEngine::Color* a5, ::System::Single* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHARACTERLINELIGHTGROUP_JEEPOIPPJLG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::System::Int32*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::UnityEngine::Color*, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHARACTERLINELIGHTGROUP_JEEPOIPPJLG_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_PAHDFFEBGPO = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Int32*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_PAHDFFEBGPO { static constexpr ::std::uintptr_t rva = 0xF318B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAHDFFEBGPO"; using Fn = Fn_PAHDFFEBGPO; };
    ::System::Void PAHDFFEBGPO(::UnityEngine::Vector3 a1, ::System::Int32* a2, ::UnityEngine::Vector3* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHARACTERLINELIGHTGROUP_PAHDFFEBGPO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Int32*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHARACTERLINELIGHTGROUP_PAHDFFEBGPO_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xF319AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHARACTERLINELIGHTGROUP_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHARACTERLINELIGHTGROUP_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xF319B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHARACTERLINELIGHTGROUP_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHARACTERLINELIGHTGROUP_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateLightInfo = ::System::Boolean (*)(void*, ::BMFJEMFMLGC, ::System::Boolean, const ::MethodInfo*);
    struct Hook_UpdateLightInfo { static constexpr ::std::uintptr_t rva = 0xF319BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateLightInfo"; using Fn = Fn_UpdateLightInfo; };
    ::System::Boolean UpdateLightInfo(::BMFJEMFMLGC a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHARACTERLINELIGHTGROUP_UPDATELIGHTINFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::BMFJEMFMLGC, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHARACTERLINELIGHTGROUP_UPDATELIGHTINFO_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xF31A0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHARACTERLINELIGHTGROUP_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHARACTERLINELIGHTGROUP_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UnserializeAsync = ::System::Void (*)(void*, ::MLLBMBEIAAB__CLMBAHMFGLB*, ::ScenenLightManager::BaseComponentExportData*, const ::MethodInfo*);
    struct Hook_UnserializeAsync { static constexpr ::std::uintptr_t rva = 0xF31A130u; static constexpr int slot = 32; static constexpr ::std::string_view name = "UnserializeAsync"; using Fn = Fn_UnserializeAsync; };
    ::System::Void UnserializeAsync(::MLLBMBEIAAB__CLMBAHMFGLB* a1, ::ScenenLightManager::BaseComponentExportData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHARACTERLINELIGHTGROUP_UNSERIALIZEASYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MLLBMBEIAAB__CLMBAHMFGLB*, ::ScenenLightManager::BaseComponentExportData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHARACTERLINELIGHTGROUP_UNSERIALIZEASYNC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_UnserializeAsync(::MLLBMBEIAAB__CLMBAHMFGLB* a1, ::ScenenLightManager::BaseComponentExportData* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 32, a1, a2);
    }
    using Fn_GetTypeID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetTypeID { static constexpr ::std::uintptr_t rva = 0xF31A620u; static constexpr int slot = 31; static constexpr ::std::string_view name = "GetTypeID"; using Fn = Fn_GetTypeID; };
    ::System::Int32 GetTypeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHARACTERLINELIGHTGROUP_GETTYPEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHARACTERLINELIGHTGROUP_GETTYPEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetTypeID() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 31);
    }
    using Fn_SetHostManagedLight = ::System::Void (*)(void*, ::MEIGMBOLDOF*, const ::MethodInfo*);
    struct Hook_SetHostManagedLight { static constexpr ::std::uintptr_t rva = 0xF31A670u; static constexpr int slot = 30; static constexpr ::std::string_view name = "SetHostManagedLight"; using Fn = Fn_SetHostManagedLight; };
    ::System::Void SetHostManagedLight(::MEIGMBOLDOF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHARACTERLINELIGHTGROUP_SETHOSTMANAGEDLIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MEIGMBOLDOF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHARACTERLINELIGHTGROUP_SETHOSTMANAGEDLIGHT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetHostManagedLight(::MEIGMBOLDOF* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 30, a1);
    }
    using Fn_OnObjectCreatedAsync = ::System::Void (*)(void*, ::MLLBMBEIAAB__CLMBAHMFGLB*, const ::MethodInfo*);
    struct Hook_OnObjectCreatedAsync { static constexpr ::std::uintptr_t rva = 0xF31A6C0u; static constexpr int slot = 28; static constexpr ::std::string_view name = "OnObjectCreatedAsync"; using Fn = Fn_OnObjectCreatedAsync; };
    ::System::Void OnObjectCreatedAsync(::MLLBMBEIAAB__CLMBAHMFGLB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHARACTERLINELIGHTGROUP_ONOBJECTCREATEDASYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MLLBMBEIAAB__CLMBAHMFGLB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHARACTERLINELIGHTGROUP_ONOBJECTCREATEDASYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnObjectCreatedAsync(::MLLBMBEIAAB__CLMBAHMFGLB* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28, a1);
    }
    using Fn_OnPutToPool = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnPutToPool { static constexpr ::std::uintptr_t rva = 0xF31A710u; static constexpr int slot = 43; static constexpr ::std::string_view name = "OnPutToPool"; using Fn = Fn_OnPutToPool; };
    ::System::Void OnPutToPool(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHARACTERLINELIGHTGROUP_ONPUTTOPOOL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHARACTERLINELIGHTGROUP_ONPUTTOPOOL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPutToPool() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 43);
    }
    using Fn_OnGetFromPoolAsync = ::System::Void (*)(void*, ::MLLBMBEIAAB__CLMBAHMFGLB*, const ::MethodInfo*);
    struct Hook_OnGetFromPoolAsync { static constexpr ::std::uintptr_t rva = 0xF31A750u; static constexpr int slot = 44; static constexpr ::std::string_view name = "OnGetFromPoolAsync"; using Fn = Fn_OnGetFromPoolAsync; };
    ::System::Void OnGetFromPoolAsync(::MLLBMBEIAAB__CLMBAHMFGLB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHARACTERLINELIGHTGROUP_ONGETFROMPOOLASYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MLLBMBEIAAB__CLMBAHMFGLB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHARACTERLINELIGHTGROUP_ONGETFROMPOOLASYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnGetFromPoolAsync(::MLLBMBEIAAB__CLMBAHMFGLB* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 44, a1);
    }
    using Fn_OnRelease = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnRelease { static constexpr ::std::uintptr_t rva = 0xF31A7A0u; static constexpr int slot = 45; static constexpr ::std::string_view name = "OnRelease"; using Fn = Fn_OnRelease; };
    ::System::Void OnRelease(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHARACTERLINELIGHTGROUP_ONRELEASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHARACTERLINELIGHTGROUP_ONRELEASE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnRelease() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 45);
    }
    using Fn_OnObjectDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnObjectDestroy { static constexpr ::std::uintptr_t rva = 0xF31A870u; static constexpr int slot = 29; static constexpr ::std::string_view name = "OnObjectDestroy"; using Fn = Fn_OnObjectDestroy; };
    ::System::Void OnObjectDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHARACTERLINELIGHTGROUP_ONOBJECTDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHARACTERLINELIGHTGROUP_ONOBJECTDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnObjectDestroy() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 29);
    }
    using Fn_OnUnserializeFinish = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnUnserializeFinish { static constexpr ::std::uintptr_t rva = 0xF31A8B0u; static constexpr int slot = 46; static constexpr ::std::string_view name = "OnUnserializeFinish"; using Fn = Fn_OnUnserializeFinish; };
    ::System::Void OnUnserializeFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHARACTERLINELIGHTGROUP_ONUNSERIALIZEFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHARACTERLINELIGHTGROUP_ONUNSERIALIZEFINISH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnUnserializeFinish() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 46);
    }
    using Fn_OnPreUnserializeAsync = ::System::Void (*)(void*, ::MLLBMBEIAAB__CLMBAHMFGLB*, const ::MethodInfo*);
    struct Hook_OnPreUnserializeAsync { static constexpr ::std::uintptr_t rva = 0xF31A8F0u; static constexpr int slot = 47; static constexpr ::std::string_view name = "OnPreUnserializeAsync"; using Fn = Fn_OnPreUnserializeAsync; };
    ::System::Void OnPreUnserializeAsync(::MLLBMBEIAAB__CLMBAHMFGLB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHARACTERLINELIGHTGROUP_ONPREUNSERIALIZEASYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MLLBMBEIAAB__CLMBAHMFGLB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHARACTERLINELIGHTGROUP_ONPREUNSERIALIZEASYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPreUnserializeAsync(::MLLBMBEIAAB__CLMBAHMFGLB* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 47, a1);
    }
    using Fn_OnObjectEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnObjectEnable { static constexpr ::std::uintptr_t rva = 0xF31A940u; static constexpr int slot = 48; static constexpr ::std::string_view name = "OnObjectEnable"; using Fn = Fn_OnObjectEnable; };
    ::System::Void OnObjectEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHARACTERLINELIGHTGROUP_ONOBJECTENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHARACTERLINELIGHTGROUP_ONOBJECTENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnObjectEnable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 48);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CharacterLineLightGroup) == 0x40, "CharacterLineLightGroup size mismatch");
static_assert(offsetof(CharacterLineLightGroup, Lines) == 0x28, "CharacterLineLightGroup.Lines offset mismatch");
static_assert(offsetof(CharacterLineLightGroup, Points) == 0x30, "CharacterLineLightGroup.Points offset mismatch");
static_assert(offsetof(CharacterLineLightGroup, Characters) == 0x38, "CharacterLineLightGroup.Characters offset mismatch");
UNITYSDK_DIAG_POP
