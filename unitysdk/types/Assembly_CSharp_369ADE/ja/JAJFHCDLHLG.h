#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/id/IDBHLOCKPJL.h"

#define JAJFHCDLHLG_CTOR_OFFSET UNITYSDK_OFFSET(0xBF60DA0)
#define JAJFHCDLHLG_GETQUALITYFILTER_OFFSET UNITYSDK_OFFSET(0xBF60DB0)
#define JAJFHCDLHLG_UNSERIALIZEASYNC_OFFSET UNITYSDK_OFFSET(0xBF60E00)
#define JAJFHCDLHLG_ONOBJECTENABLE_OFFSET UNITYSDK_OFFSET(0xBF60F30)
#define JAJFHCDLHLG_ONSCENELIGHTFADING_OFFSET UNITYSDK_OFFSET(0xBF61000)
#define JAJFHCDLHLG_ONSCENELIGHTLODFADING_OFFSET UNITYSDK_OFFSET(0xBF611A0)
#define JAJFHCDLHLG_ONBEGINSCENELIGHTLODFADING_OFFSET UNITYSDK_OFFSET(0xBF61280)
#define JAJFHCDLHLG_ONENDSCENELIGHTLODFADING_OFFSET UNITYSDK_OFFSET(0xBF612F0)
#define JAJFHCDLHLG_ONSETSCENELIGHTLOD_OFFSET UNITYSDK_OFFSET(0xBF61450)
#define JAJFHCDLHLG_GETTYPEID_OFFSET UNITYSDK_OFFSET(0xBF615A0)

namespace offsets {
struct JAJFHCDLHLG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50983u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DJPCKGAJFKP = 0x50u;
    static constexpr ::std::size_t kField_GIKNGLNMPOO = 0x54u;
    static constexpr ::std::size_t kField_CCIDCHOPEJO = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF60DA0u;
    static constexpr ::std::uintptr_t kRva_GetQualityFilter = 0xBF60DB0u;
    static constexpr int kSlot_GetQualityFilter = 28;
    static constexpr ::std::uintptr_t kRva_UnserializeAsync = 0xBF60E00u;
    static constexpr int kSlot_UnserializeAsync = 32;
    static constexpr ::std::uintptr_t kRva_OnObjectEnable = 0xBF60F30u;
    static constexpr int kSlot_OnObjectEnable = 48;
    static constexpr ::std::uintptr_t kRva_OnSceneLightFading = 0xBF61000u;
    static constexpr int kSlot_OnSceneLightFading = 39;
    static constexpr ::std::uintptr_t kRva_OnSceneLightLodFading = 0xBF611A0u;
    static constexpr int kSlot_OnSceneLightLodFading = 42;
    static constexpr ::std::uintptr_t kRva_OnBeginSceneLightLodFading = 0xBF61280u;
    static constexpr int kSlot_OnBeginSceneLightLodFading = 43;
    static constexpr ::std::uintptr_t kRva_OnEndSceneLightLodFading = 0xBF612F0u;
    static constexpr int kSlot_OnEndSceneLightLodFading = 44;
    static constexpr ::std::uintptr_t kRva_OnSetSceneLightLod = 0xBF61450u;
    static constexpr int kSlot_OnSetSceneLightLod = 45;
    static constexpr ::std::uintptr_t kRva_GetTypeID = 0xBF615A0u;
    static constexpr int kSlot_GetTypeID = 31;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JAJFHCDLHLG_TypeDefinitionIndex = 50983u;
#pragma pack(push, 1)
class JAJFHCDLHLG : public ::IDBHLOCKPJL {
public:
    ::System::Single DJPCKGAJFKP; // 0x50
    ::System::Boolean GIKNGLNMPOO; // 0x54
    ::std::uint8_t _pad_0x55[0x3];
    ::System::Single CCIDCHOPEJO; // 0x58
    ::std::uint8_t _tail_pad_0x5C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF60DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAJFHCDLHLG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAJFHCDLHLG_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetQualityFilter = ::RPG::CustomRP::CustomLightQualityFilter (*)(void*, const ::MethodInfo*);
    struct Hook_GetQualityFilter { static constexpr ::std::uintptr_t rva = 0xBF60DB0u; static constexpr int slot = 28; static constexpr ::std::string_view name = "GetQualityFilter"; using Fn = Fn_GetQualityFilter; };
    ::RPG::CustomRP::CustomLightQualityFilter GetQualityFilter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAJFHCDLHLG_GETQUALITYFILTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::CustomRP::CustomLightQualityFilter (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAJFHCDLHLG_GETQUALITYFILTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::CustomRP::CustomLightQualityFilter CallVirtual_GetQualityFilter() {
        return ::unitysdk::invoke_virtual<::RPG::CustomRP::CustomLightQualityFilter>(reinterpret_cast<::Il2CppObject*>(this), 28);
    }
    using Fn_UnserializeAsync = ::System::Void (*)(void*, ::MLLBMBEIAAB__CLMBAHMFGLB*, ::ScenenLightManager::BaseComponentExportData*, const ::MethodInfo*);
    struct Hook_UnserializeAsync { static constexpr ::std::uintptr_t rva = 0xBF60E00u; static constexpr int slot = 32; static constexpr ::std::string_view name = "UnserializeAsync"; using Fn = Fn_UnserializeAsync; };
    ::System::Void UnserializeAsync(::MLLBMBEIAAB__CLMBAHMFGLB* a1, ::ScenenLightManager::BaseComponentExportData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAJFHCDLHLG_UNSERIALIZEASYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MLLBMBEIAAB__CLMBAHMFGLB*, ::ScenenLightManager::BaseComponentExportData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAJFHCDLHLG_UNSERIALIZEASYNC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_UnserializeAsync(::MLLBMBEIAAB__CLMBAHMFGLB* a1, ::ScenenLightManager::BaseComponentExportData* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 32, a1, a2);
    }
    using Fn_OnObjectEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnObjectEnable { static constexpr ::std::uintptr_t rva = 0xBF60F30u; static constexpr int slot = 48; static constexpr ::std::string_view name = "OnObjectEnable"; using Fn = Fn_OnObjectEnable; };
    ::System::Void OnObjectEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAJFHCDLHLG_ONOBJECTENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAJFHCDLHLG_ONOBJECTENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnObjectEnable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 48);
    }
    using Fn_OnSceneLightFading = ::System::Void (*)(void*, ::System::Single, ::ScenenLightManager::FadingState, const ::MethodInfo*);
    struct Hook_OnSceneLightFading { static constexpr ::std::uintptr_t rva = 0xBF61000u; static constexpr int slot = 39; static constexpr ::std::string_view name = "OnSceneLightFading"; using Fn = Fn_OnSceneLightFading; };
    ::System::Void OnSceneLightFading(::System::Single a1, ::ScenenLightManager::FadingState a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAJFHCDLHLG_ONSCENELIGHTFADING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::ScenenLightManager::FadingState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAJFHCDLHLG_ONSCENELIGHTFADING_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnSceneLightFading(::System::Single a1, ::ScenenLightManager::FadingState a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 39, a1, a2);
    }
    using Fn_OnSceneLightLodFading = ::System::Void (*)(void*, ::System::Single, ::ScenenLightManager::FadingState, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_OnSceneLightLodFading { static constexpr ::std::uintptr_t rva = 0xBF611A0u; static constexpr int slot = 42; static constexpr ::std::string_view name = "OnSceneLightLodFading"; using Fn = Fn_OnSceneLightLodFading; };
    ::System::Void OnSceneLightLodFading(::System::Single a1, ::ScenenLightManager::FadingState a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAJFHCDLHLG_ONSCENELIGHTLODFADING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::ScenenLightManager::FadingState, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAJFHCDLHLG_ONSCENELIGHTLODFADING_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Void CallVirtual_OnSceneLightLodFading(::System::Single a1, ::ScenenLightManager::FadingState a2, ::System::Int32 a3, ::System::Int32 a4) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 42, a1, a2, a3, a4);
    }
    using Fn_OnBeginSceneLightLodFading = ::System::Void (*)(void*, ::ScenenLightManager::FadingState, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_OnBeginSceneLightLodFading { static constexpr ::std::uintptr_t rva = 0xBF61280u; static constexpr int slot = 43; static constexpr ::std::string_view name = "OnBeginSceneLightLodFading"; using Fn = Fn_OnBeginSceneLightLodFading; };
    ::System::Void OnBeginSceneLightLodFading(::ScenenLightManager::FadingState a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAJFHCDLHLG_ONBEGINSCENELIGHTLODFADING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ScenenLightManager::FadingState, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAJFHCDLHLG_ONBEGINSCENELIGHTLODFADING_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_OnBeginSceneLightLodFading(::ScenenLightManager::FadingState a1, ::System::Int32 a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 43, a1, a2, a3);
    }
    using Fn_OnEndSceneLightLodFading = ::System::Void (*)(void*, ::ScenenLightManager::FadingState, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_OnEndSceneLightLodFading { static constexpr ::std::uintptr_t rva = 0xBF612F0u; static constexpr int slot = 44; static constexpr ::std::string_view name = "OnEndSceneLightLodFading"; using Fn = Fn_OnEndSceneLightLodFading; };
    ::System::Void OnEndSceneLightLodFading(::ScenenLightManager::FadingState a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAJFHCDLHLG_ONENDSCENELIGHTLODFADING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ScenenLightManager::FadingState, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAJFHCDLHLG_ONENDSCENELIGHTLODFADING_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEndSceneLightLodFading(::ScenenLightManager::FadingState a1, ::System::Int32 a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 44, a1, a2, a3);
    }
    using Fn_OnSetSceneLightLod = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_OnSetSceneLightLod { static constexpr ::std::uintptr_t rva = 0xBF61450u; static constexpr int slot = 45; static constexpr ::std::string_view name = "OnSetSceneLightLod"; using Fn = Fn_OnSetSceneLightLod; };
    ::System::Void OnSetSceneLightLod(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAJFHCDLHLG_ONSETSCENELIGHTLOD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAJFHCDLHLG_ONSETSCENELIGHTLOD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnSetSceneLightLod(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 45, a1);
    }
    using Fn_GetTypeID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetTypeID { static constexpr ::std::uintptr_t rva = 0xBF615A0u; static constexpr int slot = 31; static constexpr ::std::string_view name = "GetTypeID"; using Fn = Fn_GetTypeID; };
    ::System::Int32 GetTypeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAJFHCDLHLG_GETTYPEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAJFHCDLHLG_GETTYPEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetTypeID() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 31);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JAJFHCDLHLG) == 0x60, "JAJFHCDLHLG size mismatch");
static_assert(offsetof(JAJFHCDLHLG, DJPCKGAJFKP) == 0x50, "JAJFHCDLHLG.DJPCKGAJFKP offset mismatch");
static_assert(offsetof(JAJFHCDLHLG, GIKNGLNMPOO) == 0x54, "JAJFHCDLHLG.GIKNGLNMPOO offset mismatch");
static_assert(offsetof(JAJFHCDLHLG, CCIDCHOPEJO) == 0x58, "JAJFHCDLHLG.CCIDCHOPEJO offset mismatch");
UNITYSDK_DIAG_POP
