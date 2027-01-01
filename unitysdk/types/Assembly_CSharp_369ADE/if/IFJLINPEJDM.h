#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IFJLINPEJDM_CTOR_OFFSET UNITYSDK_OFFSET(0x17A1A670)
#define IFJLINPEJDM_UNSERIALIZEASYNC_OFFSET UNITYSDK_OFFSET(0x17A1A680)
#define IFJLINPEJDM_HDFDHLOKCIB_OFFSET UNITYSDK_OFFSET(0x17A1A930)
#define IFJLINPEJDM_ONSCENELIGHTFADING_OFFSET UNITYSDK_OFFSET(0x17A1A970)
#define IFJLINPEJDM_GETQUALITYFILTER_OFFSET UNITYSDK_OFFSET(0x17A1AAE0)
#define IFJLINPEJDM_GETTYPEID_OFFSET UNITYSDK_OFFSET(0x17A1AB30)
#define IFJLINPEJDM_ONRELEASE_OFFSET UNITYSDK_OFFSET(0x17A1AB80)
#define IFJLINPEJDM_ONOBJECTENABLE_OFFSET UNITYSDK_OFFSET(0x17A1ABC0)

namespace offsets {
struct IFJLINPEJDM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50981u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GIKNGLNMPOO = 0x40u;
    static constexpr ::std::size_t kField_CCIDCHOPEJO = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17A1A670u;
    static constexpr ::std::uintptr_t kRva_UnserializeAsync = 0x17A1A680u;
    static constexpr int kSlot_UnserializeAsync = 32;
    static constexpr ::std::uintptr_t kRva_HDFDHLOKCIB = 0x17A1A930u;
    static constexpr ::std::uintptr_t kRva_OnSceneLightFading = 0x17A1A970u;
    static constexpr int kSlot_OnSceneLightFading = 39;
    static constexpr ::std::uintptr_t kRva_GetQualityFilter = 0x17A1AAE0u;
    static constexpr int kSlot_GetQualityFilter = 28;
    static constexpr ::std::uintptr_t kRva_GetTypeID = 0x17A1AB30u;
    static constexpr int kSlot_GetTypeID = 31;
    static constexpr ::std::uintptr_t kRva_OnRelease = 0x17A1AB80u;
    static constexpr int kSlot_OnRelease = 35;
    static constexpr ::std::uintptr_t kRva_OnObjectEnable = 0x17A1ABC0u;
    static constexpr int kSlot_OnObjectEnable = 48;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IFJLINPEJDM_TypeDefinitionIndex = 50981u;
#pragma pack(push, 1)
class IFJLINPEJDM : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x30];
    ::System::Boolean GIKNGLNMPOO; // 0x40
    ::std::uint8_t _pad_0x41[0x3];
    ::System::Single CCIDCHOPEJO; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17A1A670u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFJLINPEJDM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFJLINPEJDM_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UnserializeAsync = ::System::Void (*)(void*, ::MLLBMBEIAAB__CLMBAHMFGLB*, ::ScenenLightManager::BaseComponentExportData*, const ::MethodInfo*);
    struct Hook_UnserializeAsync { static constexpr ::std::uintptr_t rva = 0x17A1A680u; static constexpr int slot = 32; static constexpr ::std::string_view name = "UnserializeAsync"; using Fn = Fn_UnserializeAsync; };
    ::System::Void UnserializeAsync(::MLLBMBEIAAB__CLMBAHMFGLB* a1, ::ScenenLightManager::BaseComponentExportData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFJLINPEJDM_UNSERIALIZEASYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MLLBMBEIAAB__CLMBAHMFGLB*, ::ScenenLightManager::BaseComponentExportData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFJLINPEJDM_UNSERIALIZEASYNC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_UnserializeAsync(::MLLBMBEIAAB__CLMBAHMFGLB* a1, ::ScenenLightManager::BaseComponentExportData* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 32, a1, a2);
    }
    using Fn_HDFDHLOKCIB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HDFDHLOKCIB { static constexpr ::std::uintptr_t rva = 0x17A1A930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HDFDHLOKCIB"; using Fn = Fn_HDFDHLOKCIB; };
    ::System::Void HDFDHLOKCIB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFJLINPEJDM_HDFDHLOKCIB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFJLINPEJDM_HDFDHLOKCIB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnSceneLightFading = ::System::Void (*)(void*, ::System::Single, ::ScenenLightManager::FadingState, const ::MethodInfo*);
    struct Hook_OnSceneLightFading { static constexpr ::std::uintptr_t rva = 0x17A1A970u; static constexpr int slot = 39; static constexpr ::std::string_view name = "OnSceneLightFading"; using Fn = Fn_OnSceneLightFading; };
    ::System::Void OnSceneLightFading(::System::Single a1, ::ScenenLightManager::FadingState a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFJLINPEJDM_ONSCENELIGHTFADING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::ScenenLightManager::FadingState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFJLINPEJDM_ONSCENELIGHTFADING_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnSceneLightFading(::System::Single a1, ::ScenenLightManager::FadingState a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 39, a1, a2);
    }
    using Fn_GetQualityFilter = ::RPG::CustomRP::CustomLightQualityFilter (*)(void*, const ::MethodInfo*);
    struct Hook_GetQualityFilter { static constexpr ::std::uintptr_t rva = 0x17A1AAE0u; static constexpr int slot = 28; static constexpr ::std::string_view name = "GetQualityFilter"; using Fn = Fn_GetQualityFilter; };
    ::RPG::CustomRP::CustomLightQualityFilter GetQualityFilter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFJLINPEJDM_GETQUALITYFILTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::CustomRP::CustomLightQualityFilter (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFJLINPEJDM_GETQUALITYFILTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::CustomRP::CustomLightQualityFilter CallVirtual_GetQualityFilter() {
        return ::unitysdk::invoke_virtual<::RPG::CustomRP::CustomLightQualityFilter>(reinterpret_cast<::Il2CppObject*>(this), 28);
    }
    using Fn_GetTypeID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetTypeID { static constexpr ::std::uintptr_t rva = 0x17A1AB30u; static constexpr int slot = 31; static constexpr ::std::string_view name = "GetTypeID"; using Fn = Fn_GetTypeID; };
    ::System::Int32 GetTypeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFJLINPEJDM_GETTYPEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFJLINPEJDM_GETTYPEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetTypeID() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 31);
    }
    using Fn_OnRelease = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnRelease { static constexpr ::std::uintptr_t rva = 0x17A1AB80u; static constexpr int slot = 35; static constexpr ::std::string_view name = "OnRelease"; using Fn = Fn_OnRelease; };
    ::System::Void OnRelease(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFJLINPEJDM_ONRELEASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFJLINPEJDM_ONRELEASE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnRelease() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 35);
    }
    using Fn_OnObjectEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnObjectEnable { static constexpr ::std::uintptr_t rva = 0x17A1ABC0u; static constexpr int slot = 48; static constexpr ::std::string_view name = "OnObjectEnable"; using Fn = Fn_OnObjectEnable; };
    ::System::Void OnObjectEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFJLINPEJDM_ONOBJECTENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFJLINPEJDM_ONOBJECTENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnObjectEnable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 48);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IFJLINPEJDM) == 0x48, "IFJLINPEJDM size mismatch");
static_assert(offsetof(IFJLINPEJDM, GIKNGLNMPOO) == 0x40, "IFJLINPEJDM.GIKNGLNMPOO offset mismatch");
static_assert(offsetof(IFJLINPEJDM, CCIDCHOPEJO) == 0x44, "IFJLINPEJDM.CCIDCHOPEJO offset mismatch");
UNITYSDK_DIAG_POP
