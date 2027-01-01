#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define SCENENLIGHTMANAGER_SCENEMANAGEDLIGHTCOMPONENT1_CTOR_OFFSET UNITYSDK_OFFSET(0xFE59720)
#define SCENENLIGHTMANAGER_SCENEMANAGEDLIGHTCOMPONENT1_GET_LIGHTTRANSFORM_OFFSET UNITYSDK_OFFSET(0xFE595C0)
#define SCENENLIGHTMANAGER_SCENEMANAGEDLIGHTCOMPONENT1_GETQUALITYFILTER_OFFSET UNITYSDK_OFFSET(0xFE59660)
#define SCENENLIGHTMANAGER_SCENEMANAGEDLIGHTCOMPONENT1_ONTURNON_OFFSET UNITYSDK_OFFSET(0xFE59670)
#define SCENENLIGHTMANAGER_SCENEMANAGEDLIGHTCOMPONENT1_ONTURNOFF_OFFSET UNITYSDK_OFFSET(0xFE59680)
#define SCENENLIGHTMANAGER_SCENEMANAGEDLIGHTCOMPONENT1_ONSCENELIGHTFADING_OFFSET UNITYSDK_OFFSET(0xFE59690)
#define SCENENLIGHTMANAGER_SCENEMANAGEDLIGHTCOMPONENT1_ONBEGINSCENELIGHTFADING_OFFSET UNITYSDK_OFFSET(0xFE596A0)
#define SCENENLIGHTMANAGER_SCENEMANAGEDLIGHTCOMPONENT1_ONENDSCENELIGHTFADING_OFFSET UNITYSDK_OFFSET(0xFE596B0)
#define SCENENLIGHTMANAGER_SCENEMANAGEDLIGHTCOMPONENT1_ONSCENELIGHTLODFADING_OFFSET UNITYSDK_OFFSET(0xFE596C0)
#define SCENENLIGHTMANAGER_SCENEMANAGEDLIGHTCOMPONENT1_ONBEGINSCENELIGHTLODFADING_OFFSET UNITYSDK_OFFSET(0xFE596D0)
#define SCENENLIGHTMANAGER_SCENEMANAGEDLIGHTCOMPONENT1_ONENDSCENELIGHTLODFADING_OFFSET UNITYSDK_OFFSET(0xFE596E0)
#define SCENENLIGHTMANAGER_SCENEMANAGEDLIGHTCOMPONENT1_ONSETSCENELIGHTLOD_OFFSET UNITYSDK_OFFSET(0xFE596F0)
#define SCENENLIGHTMANAGER_SCENEMANAGEDLIGHTCOMPONENT1_CNHJEJIMEIA_OFFSET UNITYSDK_OFFSET(0xFE59700)
#define SCENENLIGHTMANAGER_SCENEMANAGEDLIGHTCOMPONENT1_JNKMMPDCPKM_OFFSET UNITYSDK_OFFSET(0xFE59710)

namespace ScenenLightManager {
namespace offsets {
struct SceneManagedLightComponent1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51005u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IMEKHJOPMDI = 0x18u;
    static constexpr ::std::size_t kField_KAIGPKAJOAM = 0x20u;
    static constexpr ::std::size_t kField_OINDCKEEHPF = 0x21u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE59720u;
    static constexpr ::std::uintptr_t kRva_get_lightTransform = 0xFE595C0u;
    static constexpr int kSlot_get_lightTransform = 4;
    static constexpr int kSlot_OnObjectCreatedAsync = 6;
    static constexpr int kSlot_OnObjectDestroy = 12;
    static constexpr int kSlot_SetHostManagedLight = 15;
    static constexpr int kSlot_GetTypeID = 13;
    static constexpr int kSlot_UnserializeAsync = 5;
    static constexpr ::std::uintptr_t kRva_GetQualityFilter = 0xFE59660u;
    static constexpr int kSlot_GetQualityFilter = 33;
    static constexpr ::std::uintptr_t kRva_OnTurnOn = 0xFE59670u;
    static constexpr int kSlot_OnTurnOn = 34;
    static constexpr ::std::uintptr_t kRva_OnTurnOff = 0xFE59680u;
    static constexpr int kSlot_OnTurnOff = 35;
    static constexpr ::std::uintptr_t kRva_OnSceneLightFading = 0xFE59690u;
    static constexpr int kSlot_OnSceneLightFading = 36;
    static constexpr ::std::uintptr_t kRva_OnBeginSceneLightFading = 0xFE596A0u;
    static constexpr int kSlot_OnBeginSceneLightFading = 37;
    static constexpr ::std::uintptr_t kRva_OnEndSceneLightFading = 0xFE596B0u;
    static constexpr int kSlot_OnEndSceneLightFading = 38;
    static constexpr ::std::uintptr_t kRva_OnSceneLightLodFading = 0xFE596C0u;
    static constexpr int kSlot_OnSceneLightLodFading = 39;
    static constexpr ::std::uintptr_t kRva_OnBeginSceneLightLodFading = 0xFE596D0u;
    static constexpr int kSlot_OnBeginSceneLightLodFading = 40;
    static constexpr ::std::uintptr_t kRva_OnEndSceneLightLodFading = 0xFE596E0u;
    static constexpr int kSlot_OnEndSceneLightLodFading = 41;
    static constexpr ::std::uintptr_t kRva_OnSetSceneLightLod = 0xFE596F0u;
    static constexpr int kSlot_OnSetSceneLightLod = 42;
    static constexpr int kSlot_OnPutToPool = 14;
    static constexpr int kSlot_OnGetFromPoolAsync = 7;
    static constexpr int kSlot_OnRelease = 16;
    static constexpr int kSlot_OnUnserializeFinish = 9;
    static constexpr int kSlot_OnPreUnserializeAsync = 8;
    static constexpr int kSlot_OnObjectEnable = 10;
    static constexpr ::std::uintptr_t kRva_CNHJEJIMEIA = 0xFE59700u;
    static constexpr int kSlot_CNHJEJIMEIA = 26;
    static constexpr ::std::uintptr_t kRva_JNKMMPDCPKM = 0xFE59710u;
    static constexpr int kSlot_JNKMMPDCPKM = 27;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SceneManagedLightComponent1_TypeDefinitionIndex = 51005u;
#pragma pack(push, 1)
class SceneManagedLightComponent1 : public ::UnityEngine::MonoBehaviour {
public:
    ::MEIGMBOLDOF* IMEKHJOPMDI; // 0x18
    ::System::Boolean KAIGPKAJOAM; // 0x20
    ::System::Boolean OINDCKEEHPF; // 0x21
    ::std::uint8_t _tail_pad_0x22[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE59720u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SCENENLIGHTMANAGER_SCENEMANAGEDLIGHTCOMPONENT1_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SCENENLIGHTMANAGER_SCENEMANAGEDLIGHTCOMPONENT1_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_lightTransform = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_lightTransform { static constexpr ::std::uintptr_t rva = 0xFE595C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_lightTransform"; using Fn = Fn_get_lightTransform; };
    ::UnityEngine::Transform* get_lightTransform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SCENENLIGHTMANAGER_SCENEMANAGEDLIGHTCOMPONENT1_GET_LIGHTTRANSFORM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SCENENLIGHTMANAGER_SCENEMANAGEDLIGHTCOMPONENT1_GET_LIGHTTRANSFORM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Transform* CallVirtual_get_lightTransform() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Transform*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    ::System::Void CallVirtual_OnObjectCreatedAsync(::MLLBMBEIAAB__CLMBAHMFGLB* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    ::System::Void CallVirtual_OnObjectDestroy() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    ::System::Void CallVirtual_SetHostManagedLight(::MEIGMBOLDOF* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    ::System::Int32 CallVirtual_GetTypeID() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    ::System::Void CallVirtual_UnserializeAsync(::MLLBMBEIAAB__CLMBAHMFGLB* a1, ::ScenenLightManager::BaseComponentExportData* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_GetQualityFilter = ::RPG::CustomRP::CustomLightQualityFilter (*)(void*, const ::MethodInfo*);
    struct Hook_GetQualityFilter { static constexpr ::std::uintptr_t rva = 0xFE59660u; static constexpr int slot = 33; static constexpr ::std::string_view name = "GetQualityFilter"; using Fn = Fn_GetQualityFilter; };
    ::RPG::CustomRP::CustomLightQualityFilter GetQualityFilter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SCENENLIGHTMANAGER_SCENEMANAGEDLIGHTCOMPONENT1_GETQUALITYFILTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::CustomRP::CustomLightQualityFilter (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SCENENLIGHTMANAGER_SCENEMANAGEDLIGHTCOMPONENT1_GETQUALITYFILTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::CustomRP::CustomLightQualityFilter CallVirtual_GetQualityFilter() {
        return ::unitysdk::invoke_virtual<::RPG::CustomRP::CustomLightQualityFilter>(reinterpret_cast<::Il2CppObject*>(this), 33);
    }
    using Fn_OnTurnOn = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTurnOn { static constexpr ::std::uintptr_t rva = 0xFE59670u; static constexpr int slot = 34; static constexpr ::std::string_view name = "OnTurnOn"; using Fn = Fn_OnTurnOn; };
    ::System::Void OnTurnOn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SCENENLIGHTMANAGER_SCENEMANAGEDLIGHTCOMPONENT1_ONTURNON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SCENENLIGHTMANAGER_SCENEMANAGEDLIGHTCOMPONENT1_ONTURNON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTurnOn() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 34);
    }
    using Fn_OnTurnOff = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTurnOff { static constexpr ::std::uintptr_t rva = 0xFE59680u; static constexpr int slot = 35; static constexpr ::std::string_view name = "OnTurnOff"; using Fn = Fn_OnTurnOff; };
    ::System::Void OnTurnOff(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SCENENLIGHTMANAGER_SCENEMANAGEDLIGHTCOMPONENT1_ONTURNOFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SCENENLIGHTMANAGER_SCENEMANAGEDLIGHTCOMPONENT1_ONTURNOFF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTurnOff() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 35);
    }
    using Fn_OnSceneLightFading = ::System::Void (*)(void*, ::System::Single, ::ScenenLightManager::FadingState, const ::MethodInfo*);
    struct Hook_OnSceneLightFading { static constexpr ::std::uintptr_t rva = 0xFE59690u; static constexpr int slot = 36; static constexpr ::std::string_view name = "OnSceneLightFading"; using Fn = Fn_OnSceneLightFading; };
    ::System::Void OnSceneLightFading(::System::Single a1, ::ScenenLightManager::FadingState a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SCENENLIGHTMANAGER_SCENEMANAGEDLIGHTCOMPONENT1_ONSCENELIGHTFADING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::ScenenLightManager::FadingState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SCENENLIGHTMANAGER_SCENEMANAGEDLIGHTCOMPONENT1_ONSCENELIGHTFADING_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnSceneLightFading(::System::Single a1, ::ScenenLightManager::FadingState a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 36, a1, a2);
    }
    using Fn_OnBeginSceneLightFading = ::System::Void (*)(void*, ::ScenenLightManager::FadingState, const ::MethodInfo*);
    struct Hook_OnBeginSceneLightFading { static constexpr ::std::uintptr_t rva = 0xFE596A0u; static constexpr int slot = 37; static constexpr ::std::string_view name = "OnBeginSceneLightFading"; using Fn = Fn_OnBeginSceneLightFading; };
    ::System::Void OnBeginSceneLightFading(::ScenenLightManager::FadingState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SCENENLIGHTMANAGER_SCENEMANAGEDLIGHTCOMPONENT1_ONBEGINSCENELIGHTFADING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ScenenLightManager::FadingState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SCENENLIGHTMANAGER_SCENEMANAGEDLIGHTCOMPONENT1_ONBEGINSCENELIGHTFADING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnBeginSceneLightFading(::ScenenLightManager::FadingState a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 37, a1);
    }
    using Fn_OnEndSceneLightFading = ::System::Void (*)(void*, ::ScenenLightManager::FadingState, const ::MethodInfo*);
    struct Hook_OnEndSceneLightFading { static constexpr ::std::uintptr_t rva = 0xFE596B0u; static constexpr int slot = 38; static constexpr ::std::string_view name = "OnEndSceneLightFading"; using Fn = Fn_OnEndSceneLightFading; };
    ::System::Void OnEndSceneLightFading(::ScenenLightManager::FadingState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SCENENLIGHTMANAGER_SCENEMANAGEDLIGHTCOMPONENT1_ONENDSCENELIGHTFADING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ScenenLightManager::FadingState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SCENENLIGHTMANAGER_SCENEMANAGEDLIGHTCOMPONENT1_ONENDSCENELIGHTFADING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEndSceneLightFading(::ScenenLightManager::FadingState a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 38, a1);
    }
    using Fn_OnSceneLightLodFading = ::System::Void (*)(void*, ::System::Single, ::ScenenLightManager::FadingState, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_OnSceneLightLodFading { static constexpr ::std::uintptr_t rva = 0xFE596C0u; static constexpr int slot = 39; static constexpr ::std::string_view name = "OnSceneLightLodFading"; using Fn = Fn_OnSceneLightLodFading; };
    ::System::Void OnSceneLightLodFading(::System::Single a1, ::ScenenLightManager::FadingState a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SCENENLIGHTMANAGER_SCENEMANAGEDLIGHTCOMPONENT1_ONSCENELIGHTLODFADING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::ScenenLightManager::FadingState, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SCENENLIGHTMANAGER_SCENEMANAGEDLIGHTCOMPONENT1_ONSCENELIGHTLODFADING_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Void CallVirtual_OnSceneLightLodFading(::System::Single a1, ::ScenenLightManager::FadingState a2, ::System::Int32 a3, ::System::Int32 a4) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 39, a1, a2, a3, a4);
    }
    using Fn_OnBeginSceneLightLodFading = ::System::Void (*)(void*, ::ScenenLightManager::FadingState, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_OnBeginSceneLightLodFading { static constexpr ::std::uintptr_t rva = 0xFE596D0u; static constexpr int slot = 40; static constexpr ::std::string_view name = "OnBeginSceneLightLodFading"; using Fn = Fn_OnBeginSceneLightLodFading; };
    ::System::Void OnBeginSceneLightLodFading(::ScenenLightManager::FadingState a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SCENENLIGHTMANAGER_SCENEMANAGEDLIGHTCOMPONENT1_ONBEGINSCENELIGHTLODFADING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ScenenLightManager::FadingState, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SCENENLIGHTMANAGER_SCENEMANAGEDLIGHTCOMPONENT1_ONBEGINSCENELIGHTLODFADING_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_OnBeginSceneLightLodFading(::ScenenLightManager::FadingState a1, ::System::Int32 a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 40, a1, a2, a3);
    }
    using Fn_OnEndSceneLightLodFading = ::System::Void (*)(void*, ::ScenenLightManager::FadingState, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_OnEndSceneLightLodFading { static constexpr ::std::uintptr_t rva = 0xFE596E0u; static constexpr int slot = 41; static constexpr ::std::string_view name = "OnEndSceneLightLodFading"; using Fn = Fn_OnEndSceneLightLodFading; };
    ::System::Void OnEndSceneLightLodFading(::ScenenLightManager::FadingState a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SCENENLIGHTMANAGER_SCENEMANAGEDLIGHTCOMPONENT1_ONENDSCENELIGHTLODFADING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ScenenLightManager::FadingState, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SCENENLIGHTMANAGER_SCENEMANAGEDLIGHTCOMPONENT1_ONENDSCENELIGHTLODFADING_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEndSceneLightLodFading(::ScenenLightManager::FadingState a1, ::System::Int32 a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 41, a1, a2, a3);
    }
    using Fn_OnSetSceneLightLod = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_OnSetSceneLightLod { static constexpr ::std::uintptr_t rva = 0xFE596F0u; static constexpr int slot = 42; static constexpr ::std::string_view name = "OnSetSceneLightLod"; using Fn = Fn_OnSetSceneLightLod; };
    ::System::Void OnSetSceneLightLod(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SCENENLIGHTMANAGER_SCENEMANAGEDLIGHTCOMPONENT1_ONSETSCENELIGHTLOD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SCENENLIGHTMANAGER_SCENEMANAGEDLIGHTCOMPONENT1_ONSETSCENELIGHTLOD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnSetSceneLightLod(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 42, a1);
    }
    ::System::Void CallVirtual_OnPutToPool() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    ::System::Void CallVirtual_OnGetFromPoolAsync(::MLLBMBEIAAB__CLMBAHMFGLB* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    ::System::Void CallVirtual_OnRelease() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    ::System::Void CallVirtual_OnUnserializeFinish() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    ::System::Void CallVirtual_OnPreUnserializeAsync(::MLLBMBEIAAB__CLMBAHMFGLB* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    ::System::Void CallVirtual_OnObjectEnable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_CNHJEJIMEIA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CNHJEJIMEIA { static constexpr ::std::uintptr_t rva = 0xFE59700u; static constexpr int slot = 26; static constexpr ::std::string_view name = "CNHJEJIMEIA"; using Fn = Fn_CNHJEJIMEIA; };
    ::System::Void CNHJEJIMEIA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SCENENLIGHTMANAGER_SCENEMANAGEDLIGHTCOMPONENT1_CNHJEJIMEIA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SCENENLIGHTMANAGER_SCENEMANAGEDLIGHTCOMPONENT1_CNHJEJIMEIA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CNHJEJIMEIA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
    using Fn_JNKMMPDCPKM = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_JNKMMPDCPKM { static constexpr ::std::uintptr_t rva = 0xFE59710u; static constexpr int slot = 27; static constexpr ::std::string_view name = "JNKMMPDCPKM"; using Fn = Fn_JNKMMPDCPKM; };
    ::System::Void JNKMMPDCPKM(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SCENENLIGHTMANAGER_SCENEMANAGEDLIGHTCOMPONENT1_JNKMMPDCPKM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SCENENLIGHTMANAGER_SCENEMANAGEDLIGHTCOMPONENT1_JNKMMPDCPKM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JNKMMPDCPKM(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 27, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SceneManagedLightComponent1) == 0x28, "SceneManagedLightComponent1 size mismatch");
static_assert(offsetof(SceneManagedLightComponent1, IMEKHJOPMDI) == 0x18, "SceneManagedLightComponent1.IMEKHJOPMDI offset mismatch");
static_assert(offsetof(SceneManagedLightComponent1, KAIGPKAJOAM) == 0x20, "SceneManagedLightComponent1.KAIGPKAJOAM offset mismatch");
static_assert(offsetof(SceneManagedLightComponent1, OINDCKEEHPF) == 0x21, "SceneManagedLightComponent1.OINDCKEEHPF offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ScenenLightManager
