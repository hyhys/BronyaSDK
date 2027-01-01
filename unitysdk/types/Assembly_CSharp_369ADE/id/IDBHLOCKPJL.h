#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IDBHLOCKPJL_CTOR_OFFSET UNITYSDK_OFFSET(0x1799D8D0)
#define IDBHLOCKPJL_GETQUALITYFILTER_OFFSET UNITYSDK_OFFSET(0x1799D8E0)
#define IDBHLOCKPJL_ONPUTTOPOOL_OFFSET UNITYSDK_OFFSET(0x1799D930)
#define IDBHLOCKPJL_UNSERIALIZEASYNC_OFFSET UNITYSDK_OFFSET(0x1799DA90)
#define IDBHLOCKPJL_ONOBJECTENABLE_OFFSET UNITYSDK_OFFSET(0x1799DBC0)
#define IDBHLOCKPJL_ONSCENELIGHTFADING_OFFSET UNITYSDK_OFFSET(0x1799DE00)
#define IDBHLOCKPJL_ONSCENELIGHTLODFADING_OFFSET UNITYSDK_OFFSET(0x1799DFA0)
#define IDBHLOCKPJL_ONOBJECTDESTROY_OFFSET UNITYSDK_OFFSET(0x1799E080)
#define IDBHLOCKPJL_ONBEGINSCENELIGHTLODFADING_OFFSET UNITYSDK_OFFSET(0x1799E1D0)
#define IDBHLOCKPJL_ONENDSCENELIGHTLODFADING_OFFSET UNITYSDK_OFFSET(0x1799E2C0)
#define IDBHLOCKPJL_ONSETSCENELIGHTLOD_OFFSET UNITYSDK_OFFSET(0x1799E380)
#define IDBHLOCKPJL_EBDDCMGKGHC_OFFSET UNITYSDK_OFFSET(0x1799E4D0)
#define IDBHLOCKPJL_KEKEMOAJMAI_OFFSET UNITYSDK_OFFSET(0x1799E590)
#define IDBHLOCKPJL_GETTYPEID_OFFSET UNITYSDK_OFFSET(0x1799E5E0)
#define IDBHLOCKPJL_ONRELEASE_OFFSET UNITYSDK_OFFSET(0x1799E620)

namespace offsets {
struct IDBHLOCKPJL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50982u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GIKNGLNMPOO = 0x40u;
    static constexpr ::std::size_t kField_CCIDCHOPEJO = 0x44u;
    static constexpr ::std::size_t kField_DJPCKGAJFKP = 0x48u;
    static constexpr ::std::size_t kField_LICHAEJHAJO = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1799D8D0u;
    static constexpr ::std::uintptr_t kRva_GetQualityFilter = 0x1799D8E0u;
    static constexpr int kSlot_GetQualityFilter = 28;
    static constexpr ::std::uintptr_t kRva_OnPutToPool = 0x1799D930u;
    static constexpr int kSlot_OnPutToPool = 33;
    static constexpr ::std::uintptr_t kRva_UnserializeAsync = 0x1799DA90u;
    static constexpr int kSlot_UnserializeAsync = 32;
    static constexpr ::std::uintptr_t kRva_OnObjectEnable = 0x1799DBC0u;
    static constexpr int kSlot_OnObjectEnable = 48;
    static constexpr ::std::uintptr_t kRva_OnSceneLightFading = 0x1799DE00u;
    static constexpr int kSlot_OnSceneLightFading = 39;
    static constexpr ::std::uintptr_t kRva_OnSceneLightLodFading = 0x1799DFA0u;
    static constexpr int kSlot_OnSceneLightLodFading = 42;
    static constexpr ::std::uintptr_t kRva_OnObjectDestroy = 0x1799E080u;
    static constexpr int kSlot_OnObjectDestroy = 30;
    static constexpr ::std::uintptr_t kRva_OnBeginSceneLightLodFading = 0x1799E1D0u;
    static constexpr int kSlot_OnBeginSceneLightLodFading = 43;
    static constexpr ::std::uintptr_t kRva_OnEndSceneLightLodFading = 0x1799E2C0u;
    static constexpr int kSlot_OnEndSceneLightLodFading = 44;
    static constexpr ::std::uintptr_t kRva_OnSetSceneLightLod = 0x1799E380u;
    static constexpr int kSlot_OnSetSceneLightLod = 45;
    static constexpr ::std::uintptr_t kRva_EBDDCMGKGHC = 0x1799E4D0u;
    static constexpr ::std::uintptr_t kRva_KEKEMOAJMAI = 0x1799E590u;
    static constexpr ::std::uintptr_t kRva_GetTypeID = 0x1799E5E0u;
    static constexpr int kSlot_GetTypeID = 31;
    static constexpr ::std::uintptr_t kRva_OnRelease = 0x1799E620u;
    static constexpr int kSlot_OnRelease = 35;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IDBHLOCKPJL_TypeDefinitionIndex = 50982u;
#pragma pack(push, 1)
class IDBHLOCKPJL : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x30];
    ::System::Boolean GIKNGLNMPOO; // 0x40
    ::std::uint8_t _pad_0x41[0x3];
    ::System::Single CCIDCHOPEJO; // 0x44
    ::System::Single DJPCKGAJFKP; // 0x48
    ::System::Single LICHAEJHAJO; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1799D8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDBHLOCKPJL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDBHLOCKPJL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetQualityFilter = ::RPG::CustomRP::CustomLightQualityFilter (*)(void*, const ::MethodInfo*);
    struct Hook_GetQualityFilter { static constexpr ::std::uintptr_t rva = 0x1799D8E0u; static constexpr int slot = 28; static constexpr ::std::string_view name = "GetQualityFilter"; using Fn = Fn_GetQualityFilter; };
    ::RPG::CustomRP::CustomLightQualityFilter GetQualityFilter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDBHLOCKPJL_GETQUALITYFILTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::CustomRP::CustomLightQualityFilter (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDBHLOCKPJL_GETQUALITYFILTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::CustomRP::CustomLightQualityFilter CallVirtual_GetQualityFilter() {
        return ::unitysdk::invoke_virtual<::RPG::CustomRP::CustomLightQualityFilter>(reinterpret_cast<::Il2CppObject*>(this), 28);
    }
    using Fn_OnPutToPool = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnPutToPool { static constexpr ::std::uintptr_t rva = 0x1799D930u; static constexpr int slot = 33; static constexpr ::std::string_view name = "OnPutToPool"; using Fn = Fn_OnPutToPool; };
    ::System::Void OnPutToPool(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDBHLOCKPJL_ONPUTTOPOOL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDBHLOCKPJL_ONPUTTOPOOL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPutToPool() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 33);
    }
    using Fn_UnserializeAsync = ::System::Void (*)(void*, ::MLLBMBEIAAB__CLMBAHMFGLB*, ::ScenenLightManager::BaseComponentExportData*, const ::MethodInfo*);
    struct Hook_UnserializeAsync { static constexpr ::std::uintptr_t rva = 0x1799DA90u; static constexpr int slot = 32; static constexpr ::std::string_view name = "UnserializeAsync"; using Fn = Fn_UnserializeAsync; };
    ::System::Void UnserializeAsync(::MLLBMBEIAAB__CLMBAHMFGLB* a1, ::ScenenLightManager::BaseComponentExportData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDBHLOCKPJL_UNSERIALIZEASYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MLLBMBEIAAB__CLMBAHMFGLB*, ::ScenenLightManager::BaseComponentExportData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDBHLOCKPJL_UNSERIALIZEASYNC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_UnserializeAsync(::MLLBMBEIAAB__CLMBAHMFGLB* a1, ::ScenenLightManager::BaseComponentExportData* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 32, a1, a2);
    }
    using Fn_OnObjectEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnObjectEnable { static constexpr ::std::uintptr_t rva = 0x1799DBC0u; static constexpr int slot = 48; static constexpr ::std::string_view name = "OnObjectEnable"; using Fn = Fn_OnObjectEnable; };
    ::System::Void OnObjectEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDBHLOCKPJL_ONOBJECTENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDBHLOCKPJL_ONOBJECTENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnObjectEnable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 48);
    }
    using Fn_OnSceneLightFading = ::System::Void (*)(void*, ::System::Single, ::ScenenLightManager::FadingState, const ::MethodInfo*);
    struct Hook_OnSceneLightFading { static constexpr ::std::uintptr_t rva = 0x1799DE00u; static constexpr int slot = 39; static constexpr ::std::string_view name = "OnSceneLightFading"; using Fn = Fn_OnSceneLightFading; };
    ::System::Void OnSceneLightFading(::System::Single a1, ::ScenenLightManager::FadingState a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDBHLOCKPJL_ONSCENELIGHTFADING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::ScenenLightManager::FadingState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDBHLOCKPJL_ONSCENELIGHTFADING_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnSceneLightFading(::System::Single a1, ::ScenenLightManager::FadingState a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 39, a1, a2);
    }
    using Fn_OnSceneLightLodFading = ::System::Void (*)(void*, ::System::Single, ::ScenenLightManager::FadingState, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_OnSceneLightLodFading { static constexpr ::std::uintptr_t rva = 0x1799DFA0u; static constexpr int slot = 42; static constexpr ::std::string_view name = "OnSceneLightLodFading"; using Fn = Fn_OnSceneLightLodFading; };
    ::System::Void OnSceneLightLodFading(::System::Single a1, ::ScenenLightManager::FadingState a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDBHLOCKPJL_ONSCENELIGHTLODFADING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::ScenenLightManager::FadingState, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDBHLOCKPJL_ONSCENELIGHTLODFADING_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Void CallVirtual_OnSceneLightLodFading(::System::Single a1, ::ScenenLightManager::FadingState a2, ::System::Int32 a3, ::System::Int32 a4) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 42, a1, a2, a3, a4);
    }
    using Fn_OnObjectDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnObjectDestroy { static constexpr ::std::uintptr_t rva = 0x1799E080u; static constexpr int slot = 30; static constexpr ::std::string_view name = "OnObjectDestroy"; using Fn = Fn_OnObjectDestroy; };
    ::System::Void OnObjectDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDBHLOCKPJL_ONOBJECTDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDBHLOCKPJL_ONOBJECTDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnObjectDestroy() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 30);
    }
    using Fn_OnBeginSceneLightLodFading = ::System::Void (*)(void*, ::ScenenLightManager::FadingState, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_OnBeginSceneLightLodFading { static constexpr ::std::uintptr_t rva = 0x1799E1D0u; static constexpr int slot = 43; static constexpr ::std::string_view name = "OnBeginSceneLightLodFading"; using Fn = Fn_OnBeginSceneLightLodFading; };
    ::System::Void OnBeginSceneLightLodFading(::ScenenLightManager::FadingState a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDBHLOCKPJL_ONBEGINSCENELIGHTLODFADING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ScenenLightManager::FadingState, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDBHLOCKPJL_ONBEGINSCENELIGHTLODFADING_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_OnBeginSceneLightLodFading(::ScenenLightManager::FadingState a1, ::System::Int32 a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 43, a1, a2, a3);
    }
    using Fn_OnEndSceneLightLodFading = ::System::Void (*)(void*, ::ScenenLightManager::FadingState, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_OnEndSceneLightLodFading { static constexpr ::std::uintptr_t rva = 0x1799E2C0u; static constexpr int slot = 44; static constexpr ::std::string_view name = "OnEndSceneLightLodFading"; using Fn = Fn_OnEndSceneLightLodFading; };
    ::System::Void OnEndSceneLightLodFading(::ScenenLightManager::FadingState a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDBHLOCKPJL_ONENDSCENELIGHTLODFADING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ScenenLightManager::FadingState, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDBHLOCKPJL_ONENDSCENELIGHTLODFADING_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEndSceneLightLodFading(::ScenenLightManager::FadingState a1, ::System::Int32 a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 44, a1, a2, a3);
    }
    using Fn_OnSetSceneLightLod = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_OnSetSceneLightLod { static constexpr ::std::uintptr_t rva = 0x1799E380u; static constexpr int slot = 45; static constexpr ::std::string_view name = "OnSetSceneLightLod"; using Fn = Fn_OnSetSceneLightLod; };
    ::System::Void OnSetSceneLightLod(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDBHLOCKPJL_ONSETSCENELIGHTLOD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDBHLOCKPJL_ONSETSCENELIGHTLOD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnSetSceneLightLod(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 45, a1);
    }
    using Fn_EBDDCMGKGHC = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_EBDDCMGKGHC { static constexpr ::std::uintptr_t rva = 0x1799E4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EBDDCMGKGHC"; using Fn = Fn_EBDDCMGKGHC; };
    ::System::Void EBDDCMGKGHC(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDBHLOCKPJL_EBDDCMGKGHC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDBHLOCKPJL_EBDDCMGKGHC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KEKEMOAJMAI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KEKEMOAJMAI { static constexpr ::std::uintptr_t rva = 0x1799E590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KEKEMOAJMAI"; using Fn = Fn_KEKEMOAJMAI; };
    ::System::Void KEKEMOAJMAI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDBHLOCKPJL_KEKEMOAJMAI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDBHLOCKPJL_KEKEMOAJMAI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTypeID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetTypeID { static constexpr ::std::uintptr_t rva = 0x1799E5E0u; static constexpr int slot = 31; static constexpr ::std::string_view name = "GetTypeID"; using Fn = Fn_GetTypeID; };
    ::System::Int32 GetTypeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDBHLOCKPJL_GETTYPEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDBHLOCKPJL_GETTYPEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetTypeID() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 31);
    }
    using Fn_OnRelease = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnRelease { static constexpr ::std::uintptr_t rva = 0x1799E620u; static constexpr int slot = 35; static constexpr ::std::string_view name = "OnRelease"; using Fn = Fn_OnRelease; };
    ::System::Void OnRelease(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDBHLOCKPJL_ONRELEASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDBHLOCKPJL_ONRELEASE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnRelease() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 35);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IDBHLOCKPJL) == 0x50, "IDBHLOCKPJL size mismatch");
static_assert(offsetof(IDBHLOCKPJL, GIKNGLNMPOO) == 0x40, "IDBHLOCKPJL.GIKNGLNMPOO offset mismatch");
static_assert(offsetof(IDBHLOCKPJL, CCIDCHOPEJO) == 0x44, "IDBHLOCKPJL.CCIDCHOPEJO offset mismatch");
static_assert(offsetof(IDBHLOCKPJL, DJPCKGAJFKP) == 0x48, "IDBHLOCKPJL.DJPCKGAJFKP offset mismatch");
static_assert(offsetof(IDBHLOCKPJL, LICHAEJHAJO) == 0x4C, "IDBHLOCKPJL.LICHAEJHAJO offset mismatch");
UNITYSDK_DIAG_POP
