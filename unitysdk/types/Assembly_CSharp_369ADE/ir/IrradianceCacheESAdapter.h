#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/sc/SceneManagedLightComponent1.h"
#include "unitysdk/types/RPG_CustomRP_903577/cu/CustomLightQualityFilter.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/vo/VoxelIrradianceCacheProxyMode.h"

#define IRRADIANCECACHEESADAPTER_CTOR_OFFSET UNITYSDK_OFFSET(0xBF41C00)
#define IRRADIANCECACHEESADAPTER_UNSERIALIZEASYNC_OFFSET UNITYSDK_OFFSET(0xBF40AB0)
#define IRRADIANCECACHEESADAPTER_ONRELEASE_OFFSET UNITYSDK_OFFSET(0xBF40B70)
#define IRRADIANCECACHEESADAPTER_ONOBJECTCREATEDASYNC_OFFSET UNITYSDK_OFFSET(0xBF40D30)
#define IRRADIANCECACHEESADAPTER_ONOBJECTDESTROY_OFFSET UNITYSDK_OFFSET(0xBF40D80)
#define IRRADIANCECACHEESADAPTER_SETHOSTMANAGEDLIGHT_OFFSET UNITYSDK_OFFSET(0xBF40DD0)
#define IRRADIANCECACHEESADAPTER_GETTYPEID_OFFSET UNITYSDK_OFFSET(0xBF40E20)
#define IRRADIANCECACHEESADAPTER_ONPUTTOPOOL_OFFSET UNITYSDK_OFFSET(0xBF40E70)
#define IRRADIANCECACHEESADAPTER_ONGETFROMPOOLASYNC_OFFSET UNITYSDK_OFFSET(0xBF40EC0)
#define IRRADIANCECACHEESADAPTER_ONUNSERIALIZEFINISH_OFFSET UNITYSDK_OFFSET(0xBF40F10)
#define IRRADIANCECACHEESADAPTER_GETQUALITYFILTER_OFFSET UNITYSDK_OFFSET(0xBF40F50)
#define IRRADIANCECACHEESADAPTER_ONPREUNSERIALIZEASYNC_OFFSET UNITYSDK_OFFSET(0xBF40FA0)
#define IRRADIANCECACHEESADAPTER_ONOBJECTENABLE_OFFSET UNITYSDK_OFFSET(0xBF40FF0)
#define IRRADIANCECACHEESADAPTER_ONSCENELIGHTFADING_OFFSET UNITYSDK_OFFSET(0xBF41270)
#define IRRADIANCECACHEESADAPTER_ONBEGINSCENELIGHTFADING_OFFSET UNITYSDK_OFFSET(0xBF41300)
#define IRRADIANCECACHEESADAPTER_ONENDSCENELIGHTFADING_OFFSET UNITYSDK_OFFSET(0xBF41350)
#define IRRADIANCECACHEESADAPTER_CHECKVOXELIRRADIANCECACHE_OFFSET UNITYSDK_OFFSET(0xBF413A0)
#define IRRADIANCECACHEESADAPTER_FHINGOKGDBC_OFFSET UNITYSDK_OFFSET(0xBF41430)
#define IRRADIANCECACHEESADAPTER_PFDBEDIFLHG_OFFSET UNITYSDK_OFFSET(0xBF416C0)
#define IRRADIANCECACHEESADAPTER_ENABLEVIC_OFFSET UNITYSDK_OFFSET(0xBF41040)
#define IRRADIANCECACHEESADAPTER_DISABLEVIC_OFFSET UNITYSDK_OFFSET(0xBF40BC0)
#define IRRADIANCECACHEESADAPTER_ONENABLE_OFFSET UNITYSDK_OFFSET(0xBF41920)
#define IRRADIANCECACHEESADAPTER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xBF41B20)

namespace offsets {
struct IrradianceCacheESAdapter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49192u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KGBIEADAEJG = 0x28u;
    static constexpr ::std::size_t kField_NDHIALHJPCK = 0x30u;
    static constexpr ::std::size_t kField_GEAMIDMPIAA = 0x38u;
    static constexpr ::std::size_t kField_OONEMIPDIAF = 0x40u;
    static constexpr ::std::size_t kField_MBAPAJOHHJE = 0x48u;
    static constexpr ::std::size_t kField_MAKKHCLEMBG = 0x50u;
    static constexpr ::std::size_t kField_PNODNPMCNCK = 0x5Cu;
    static constexpr ::std::size_t kField_LFEAJEGHEBH = 0x60u;
    static constexpr ::std::size_t kField_GKAFBPONEEP = 0x64u;
    static constexpr ::std::size_t kField_EJKPPAGBOEN = 0x68u;
    static constexpr ::std::size_t kField_HKKNPDJKFON = 0x70u;
    static constexpr ::std::size_t kField_CPMCAFELJGP = 0x78u;
    static constexpr ::std::size_t kField_LightQualityFilter = 0x80u;
    static constexpr ::std::size_t kField_LightQualityVersion = 0x84u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF41C00u;
    static constexpr ::std::uintptr_t kRva_UnserializeAsync = 0xBF40AB0u;
    static constexpr int kSlot_UnserializeAsync = 32;
    static constexpr ::std::uintptr_t kRva_OnRelease = 0xBF40B70u;
    static constexpr int kSlot_OnRelease = 45;
    static constexpr ::std::uintptr_t kRva_OnObjectCreatedAsync = 0xBF40D30u;
    static constexpr int kSlot_OnObjectCreatedAsync = 28;
    static constexpr ::std::uintptr_t kRva_OnObjectDestroy = 0xBF40D80u;
    static constexpr int kSlot_OnObjectDestroy = 29;
    static constexpr ::std::uintptr_t kRva_SetHostManagedLight = 0xBF40DD0u;
    static constexpr int kSlot_SetHostManagedLight = 30;
    static constexpr ::std::uintptr_t kRva_GetTypeID = 0xBF40E20u;
    static constexpr int kSlot_GetTypeID = 31;
    static constexpr ::std::uintptr_t kRva_OnPutToPool = 0xBF40E70u;
    static constexpr int kSlot_OnPutToPool = 43;
    static constexpr ::std::uintptr_t kRva_OnGetFromPoolAsync = 0xBF40EC0u;
    static constexpr int kSlot_OnGetFromPoolAsync = 44;
    static constexpr ::std::uintptr_t kRva_OnUnserializeFinish = 0xBF40F10u;
    static constexpr int kSlot_OnUnserializeFinish = 46;
    static constexpr ::std::uintptr_t kRva_GetQualityFilter = 0xBF40F50u;
    static constexpr int kSlot_GetQualityFilter = 33;
    static constexpr ::std::uintptr_t kRva_OnPreUnserializeAsync = 0xBF40FA0u;
    static constexpr int kSlot_OnPreUnserializeAsync = 47;
    static constexpr ::std::uintptr_t kRva_OnObjectEnable = 0xBF40FF0u;
    static constexpr int kSlot_OnObjectEnable = 48;
    static constexpr ::std::uintptr_t kRva_OnSceneLightFading = 0xBF41270u;
    static constexpr int kSlot_OnSceneLightFading = 36;
    static constexpr ::std::uintptr_t kRva_OnBeginSceneLightFading = 0xBF41300u;
    static constexpr int kSlot_OnBeginSceneLightFading = 37;
    static constexpr ::std::uintptr_t kRva_OnEndSceneLightFading = 0xBF41350u;
    static constexpr int kSlot_OnEndSceneLightFading = 38;
    static constexpr ::std::uintptr_t kRva_CheckVoxelIrradianceCache = 0xBF413A0u;
    static constexpr ::std::uintptr_t kRva_FHINGOKGDBC = 0xBF41430u;
    static constexpr ::std::uintptr_t kRva_PFDBEDIFLHG = 0xBF416C0u;
    static constexpr ::std::uintptr_t kRva_EnableVIC = 0xBF41040u;
    static constexpr ::std::uintptr_t kRva_DisableVIC = 0xBF40BC0u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xBF41920u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xBF41B20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IrradianceCacheESAdapter_TypeDefinitionIndex = 49192u;
#pragma pack(push, 1)
class IrradianceCacheESAdapter : public ::ScenenLightManager::SceneManagedLightComponent1 {
public:
    ::UnityEngine::VoxelIrradianceCache* KGBIEADAEJG; // 0x28
    ::UnityEngine::VoxelIrradianceCacheData* NDHIALHJPCK; // 0x30
    ::UnityEngine::Mesh* GEAMIDMPIAA; // 0x38
    ::System::String* OONEMIPDIAF; // 0x40
    ::System::String* MBAPAJOHHJE; // 0x48
    ::UnityEngine::Vector3 MAKKHCLEMBG; // 0x50
    ::UnityEngine::VoxelIrradianceCacheProxyMode PNODNPMCNCK; // 0x5C
    ::System::Single LFEAJEGHEBH; // 0x60
    ::System::Single GKAFBPONEEP; // 0x64
    ::System::Boolean EJKPPAGBOEN; // 0x68
    ::std::uint8_t _pad_0x69[0x7];
    ::RPG::Client::IAssetOperation* HKKNPDJKFON; // 0x70
    ::RPG::Client::IAssetOperation* CPMCAFELJGP; // 0x78
    ::RPG::CustomRP::CustomLightQualityFilter LightQualityFilter; // 0x80
    ::System::Int32 LightQualityVersion; // 0x84
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF41C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IRRADIANCECACHEESADAPTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IRRADIANCECACHEESADAPTER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UnserializeAsync = ::System::Void (*)(void*, ::MLLBMBEIAAB__CLMBAHMFGLB*, ::ScenenLightManager::BaseComponentExportData*, const ::MethodInfo*);
    struct Hook_UnserializeAsync { static constexpr ::std::uintptr_t rva = 0xBF40AB0u; static constexpr int slot = 32; static constexpr ::std::string_view name = "UnserializeAsync"; using Fn = Fn_UnserializeAsync; };
    ::System::Void UnserializeAsync(::MLLBMBEIAAB__CLMBAHMFGLB* a1, ::ScenenLightManager::BaseComponentExportData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IRRADIANCECACHEESADAPTER_UNSERIALIZEASYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MLLBMBEIAAB__CLMBAHMFGLB*, ::ScenenLightManager::BaseComponentExportData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IRRADIANCECACHEESADAPTER_UNSERIALIZEASYNC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_UnserializeAsync(::MLLBMBEIAAB__CLMBAHMFGLB* a1, ::ScenenLightManager::BaseComponentExportData* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 32, a1, a2);
    }
    using Fn_OnRelease = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnRelease { static constexpr ::std::uintptr_t rva = 0xBF40B70u; static constexpr int slot = 45; static constexpr ::std::string_view name = "OnRelease"; using Fn = Fn_OnRelease; };
    ::System::Void OnRelease(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IRRADIANCECACHEESADAPTER_ONRELEASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IRRADIANCECACHEESADAPTER_ONRELEASE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnRelease() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 45);
    }
    using Fn_OnObjectCreatedAsync = ::System::Void (*)(void*, ::MLLBMBEIAAB__CLMBAHMFGLB*, const ::MethodInfo*);
    struct Hook_OnObjectCreatedAsync { static constexpr ::std::uintptr_t rva = 0xBF40D30u; static constexpr int slot = 28; static constexpr ::std::string_view name = "OnObjectCreatedAsync"; using Fn = Fn_OnObjectCreatedAsync; };
    ::System::Void OnObjectCreatedAsync(::MLLBMBEIAAB__CLMBAHMFGLB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IRRADIANCECACHEESADAPTER_ONOBJECTCREATEDASYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MLLBMBEIAAB__CLMBAHMFGLB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IRRADIANCECACHEESADAPTER_ONOBJECTCREATEDASYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnObjectCreatedAsync(::MLLBMBEIAAB__CLMBAHMFGLB* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28, a1);
    }
    using Fn_OnObjectDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnObjectDestroy { static constexpr ::std::uintptr_t rva = 0xBF40D80u; static constexpr int slot = 29; static constexpr ::std::string_view name = "OnObjectDestroy"; using Fn = Fn_OnObjectDestroy; };
    ::System::Void OnObjectDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IRRADIANCECACHEESADAPTER_ONOBJECTDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IRRADIANCECACHEESADAPTER_ONOBJECTDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnObjectDestroy() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 29);
    }
    using Fn_SetHostManagedLight = ::System::Void (*)(void*, ::MEIGMBOLDOF*, const ::MethodInfo*);
    struct Hook_SetHostManagedLight { static constexpr ::std::uintptr_t rva = 0xBF40DD0u; static constexpr int slot = 30; static constexpr ::std::string_view name = "SetHostManagedLight"; using Fn = Fn_SetHostManagedLight; };
    ::System::Void SetHostManagedLight(::MEIGMBOLDOF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IRRADIANCECACHEESADAPTER_SETHOSTMANAGEDLIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MEIGMBOLDOF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IRRADIANCECACHEESADAPTER_SETHOSTMANAGEDLIGHT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetHostManagedLight(::MEIGMBOLDOF* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 30, a1);
    }
    using Fn_GetTypeID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetTypeID { static constexpr ::std::uintptr_t rva = 0xBF40E20u; static constexpr int slot = 31; static constexpr ::std::string_view name = "GetTypeID"; using Fn = Fn_GetTypeID; };
    ::System::Int32 GetTypeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IRRADIANCECACHEESADAPTER_GETTYPEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IRRADIANCECACHEESADAPTER_GETTYPEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetTypeID() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 31);
    }
    using Fn_OnPutToPool = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnPutToPool { static constexpr ::std::uintptr_t rva = 0xBF40E70u; static constexpr int slot = 43; static constexpr ::std::string_view name = "OnPutToPool"; using Fn = Fn_OnPutToPool; };
    ::System::Void OnPutToPool(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IRRADIANCECACHEESADAPTER_ONPUTTOPOOL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IRRADIANCECACHEESADAPTER_ONPUTTOPOOL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPutToPool() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 43);
    }
    using Fn_OnGetFromPoolAsync = ::System::Void (*)(void*, ::MLLBMBEIAAB__CLMBAHMFGLB*, const ::MethodInfo*);
    struct Hook_OnGetFromPoolAsync { static constexpr ::std::uintptr_t rva = 0xBF40EC0u; static constexpr int slot = 44; static constexpr ::std::string_view name = "OnGetFromPoolAsync"; using Fn = Fn_OnGetFromPoolAsync; };
    ::System::Void OnGetFromPoolAsync(::MLLBMBEIAAB__CLMBAHMFGLB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IRRADIANCECACHEESADAPTER_ONGETFROMPOOLASYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MLLBMBEIAAB__CLMBAHMFGLB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IRRADIANCECACHEESADAPTER_ONGETFROMPOOLASYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnGetFromPoolAsync(::MLLBMBEIAAB__CLMBAHMFGLB* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 44, a1);
    }
    using Fn_OnUnserializeFinish = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnUnserializeFinish { static constexpr ::std::uintptr_t rva = 0xBF40F10u; static constexpr int slot = 46; static constexpr ::std::string_view name = "OnUnserializeFinish"; using Fn = Fn_OnUnserializeFinish; };
    ::System::Void OnUnserializeFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IRRADIANCECACHEESADAPTER_ONUNSERIALIZEFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IRRADIANCECACHEESADAPTER_ONUNSERIALIZEFINISH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnUnserializeFinish() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 46);
    }
    using Fn_GetQualityFilter = ::RPG::CustomRP::CustomLightQualityFilter (*)(void*, const ::MethodInfo*);
    struct Hook_GetQualityFilter { static constexpr ::std::uintptr_t rva = 0xBF40F50u; static constexpr int slot = 33; static constexpr ::std::string_view name = "GetQualityFilter"; using Fn = Fn_GetQualityFilter; };
    ::RPG::CustomRP::CustomLightQualityFilter GetQualityFilter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IRRADIANCECACHEESADAPTER_GETQUALITYFILTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::CustomRP::CustomLightQualityFilter (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IRRADIANCECACHEESADAPTER_GETQUALITYFILTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::CustomRP::CustomLightQualityFilter CallVirtual_GetQualityFilter() {
        return ::unitysdk::invoke_virtual<::RPG::CustomRP::CustomLightQualityFilter>(reinterpret_cast<::Il2CppObject*>(this), 33);
    }
    using Fn_OnPreUnserializeAsync = ::System::Void (*)(void*, ::MLLBMBEIAAB__CLMBAHMFGLB*, const ::MethodInfo*);
    struct Hook_OnPreUnserializeAsync { static constexpr ::std::uintptr_t rva = 0xBF40FA0u; static constexpr int slot = 47; static constexpr ::std::string_view name = "OnPreUnserializeAsync"; using Fn = Fn_OnPreUnserializeAsync; };
    ::System::Void OnPreUnserializeAsync(::MLLBMBEIAAB__CLMBAHMFGLB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IRRADIANCECACHEESADAPTER_ONPREUNSERIALIZEASYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MLLBMBEIAAB__CLMBAHMFGLB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IRRADIANCECACHEESADAPTER_ONPREUNSERIALIZEASYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPreUnserializeAsync(::MLLBMBEIAAB__CLMBAHMFGLB* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 47, a1);
    }
    using Fn_OnObjectEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnObjectEnable { static constexpr ::std::uintptr_t rva = 0xBF40FF0u; static constexpr int slot = 48; static constexpr ::std::string_view name = "OnObjectEnable"; using Fn = Fn_OnObjectEnable; };
    ::System::Void OnObjectEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IRRADIANCECACHEESADAPTER_ONOBJECTENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IRRADIANCECACHEESADAPTER_ONOBJECTENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnObjectEnable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 48);
    }
    using Fn_OnSceneLightFading = ::System::Void (*)(void*, ::System::Single, ::ScenenLightManager::FadingState, const ::MethodInfo*);
    struct Hook_OnSceneLightFading { static constexpr ::std::uintptr_t rva = 0xBF41270u; static constexpr int slot = 36; static constexpr ::std::string_view name = "OnSceneLightFading"; using Fn = Fn_OnSceneLightFading; };
    ::System::Void OnSceneLightFading(::System::Single a1, ::ScenenLightManager::FadingState a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IRRADIANCECACHEESADAPTER_ONSCENELIGHTFADING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::ScenenLightManager::FadingState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IRRADIANCECACHEESADAPTER_ONSCENELIGHTFADING_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnSceneLightFading(::System::Single a1, ::ScenenLightManager::FadingState a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 36, a1, a2);
    }
    using Fn_OnBeginSceneLightFading = ::System::Void (*)(void*, ::ScenenLightManager::FadingState, const ::MethodInfo*);
    struct Hook_OnBeginSceneLightFading { static constexpr ::std::uintptr_t rva = 0xBF41300u; static constexpr int slot = 37; static constexpr ::std::string_view name = "OnBeginSceneLightFading"; using Fn = Fn_OnBeginSceneLightFading; };
    ::System::Void OnBeginSceneLightFading(::ScenenLightManager::FadingState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IRRADIANCECACHEESADAPTER_ONBEGINSCENELIGHTFADING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ScenenLightManager::FadingState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IRRADIANCECACHEESADAPTER_ONBEGINSCENELIGHTFADING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnBeginSceneLightFading(::ScenenLightManager::FadingState a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 37, a1);
    }
    using Fn_OnEndSceneLightFading = ::System::Void (*)(void*, ::ScenenLightManager::FadingState, const ::MethodInfo*);
    struct Hook_OnEndSceneLightFading { static constexpr ::std::uintptr_t rva = 0xBF41350u; static constexpr int slot = 38; static constexpr ::std::string_view name = "OnEndSceneLightFading"; using Fn = Fn_OnEndSceneLightFading; };
    ::System::Void OnEndSceneLightFading(::ScenenLightManager::FadingState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IRRADIANCECACHEESADAPTER_ONENDSCENELIGHTFADING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ScenenLightManager::FadingState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IRRADIANCECACHEESADAPTER_ONENDSCENELIGHTFADING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEndSceneLightFading(::ScenenLightManager::FadingState a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 38, a1);
    }
    using Fn_CheckVoxelIrradianceCache = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CheckVoxelIrradianceCache { static constexpr ::std::uintptr_t rva = 0xBF413A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckVoxelIrradianceCache"; using Fn = Fn_CheckVoxelIrradianceCache; };
    ::System::Void CheckVoxelIrradianceCache(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IRRADIANCECACHEESADAPTER_CHECKVOXELIRRADIANCECACHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IRRADIANCECACHEESADAPTER_CHECKVOXELIRRADIANCECACHE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FHINGOKGDBC = ::System::Boolean (*)(void*, ::RPG::Client::IAssetOperation*, const ::MethodInfo*);
    struct Hook_FHINGOKGDBC { static constexpr ::std::uintptr_t rva = 0xBF41430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHINGOKGDBC"; using Fn = Fn_FHINGOKGDBC; };
    ::System::Boolean FHINGOKGDBC(::RPG::Client::IAssetOperation* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IRRADIANCECACHEESADAPTER_FHINGOKGDBC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::IAssetOperation*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IRRADIANCECACHEESADAPTER_FHINGOKGDBC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PFDBEDIFLHG = ::System::Boolean (*)(void*, ::RPG::Client::IAssetOperation*, const ::MethodInfo*);
    struct Hook_PFDBEDIFLHG { static constexpr ::std::uintptr_t rva = 0xBF416C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PFDBEDIFLHG"; using Fn = Fn_PFDBEDIFLHG; };
    ::System::Boolean PFDBEDIFLHG(::RPG::Client::IAssetOperation* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IRRADIANCECACHEESADAPTER_PFDBEDIFLHG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::IAssetOperation*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IRRADIANCECACHEESADAPTER_PFDBEDIFLHG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EnableVIC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EnableVIC { static constexpr ::std::uintptr_t rva = 0xBF41040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnableVIC"; using Fn = Fn_EnableVIC; };
    ::System::Void EnableVIC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IRRADIANCECACHEESADAPTER_ENABLEVIC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IRRADIANCECACHEESADAPTER_ENABLEVIC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DisableVIC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DisableVIC { static constexpr ::std::uintptr_t rva = 0xBF40BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DisableVIC"; using Fn = Fn_DisableVIC; };
    ::System::Void DisableVIC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IRRADIANCECACHEESADAPTER_DISABLEVIC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IRRADIANCECACHEESADAPTER_DISABLEVIC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xBF41920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IRRADIANCECACHEESADAPTER_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IRRADIANCECACHEESADAPTER_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xBF41B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IRRADIANCECACHEESADAPTER_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IRRADIANCECACHEESADAPTER_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IrradianceCacheESAdapter) == 0x88, "IrradianceCacheESAdapter size mismatch");
static_assert(offsetof(IrradianceCacheESAdapter, KGBIEADAEJG) == 0x28, "IrradianceCacheESAdapter.KGBIEADAEJG offset mismatch");
static_assert(offsetof(IrradianceCacheESAdapter, NDHIALHJPCK) == 0x30, "IrradianceCacheESAdapter.NDHIALHJPCK offset mismatch");
static_assert(offsetof(IrradianceCacheESAdapter, GEAMIDMPIAA) == 0x38, "IrradianceCacheESAdapter.GEAMIDMPIAA offset mismatch");
static_assert(offsetof(IrradianceCacheESAdapter, OONEMIPDIAF) == 0x40, "IrradianceCacheESAdapter.OONEMIPDIAF offset mismatch");
static_assert(offsetof(IrradianceCacheESAdapter, MBAPAJOHHJE) == 0x48, "IrradianceCacheESAdapter.MBAPAJOHHJE offset mismatch");
static_assert(offsetof(IrradianceCacheESAdapter, MAKKHCLEMBG) == 0x50, "IrradianceCacheESAdapter.MAKKHCLEMBG offset mismatch");
static_assert(offsetof(IrradianceCacheESAdapter, PNODNPMCNCK) == 0x5C, "IrradianceCacheESAdapter.PNODNPMCNCK offset mismatch");
static_assert(offsetof(IrradianceCacheESAdapter, LFEAJEGHEBH) == 0x60, "IrradianceCacheESAdapter.LFEAJEGHEBH offset mismatch");
static_assert(offsetof(IrradianceCacheESAdapter, GKAFBPONEEP) == 0x64, "IrradianceCacheESAdapter.GKAFBPONEEP offset mismatch");
static_assert(offsetof(IrradianceCacheESAdapter, EJKPPAGBOEN) == 0x68, "IrradianceCacheESAdapter.EJKPPAGBOEN offset mismatch");
static_assert(offsetof(IrradianceCacheESAdapter, HKKNPDJKFON) == 0x70, "IrradianceCacheESAdapter.HKKNPDJKFON offset mismatch");
static_assert(offsetof(IrradianceCacheESAdapter, CPMCAFELJGP) == 0x78, "IrradianceCacheESAdapter.CPMCAFELJGP offset mismatch");
static_assert(offsetof(IrradianceCacheESAdapter, LightQualityFilter) == 0x80, "IrradianceCacheESAdapter.LightQualityFilter offset mismatch");
static_assert(offsetof(IrradianceCacheESAdapter, LightQualityVersion) == 0x84, "IrradianceCacheESAdapter.LightQualityVersion offset mismatch");
UNITYSDK_DIAG_POP
