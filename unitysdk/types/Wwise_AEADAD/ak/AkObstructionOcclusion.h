#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/la/LayerMask.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define AKOBSTRUCTIONOCCLUSION_CTOR_OFFSET UNITYSDK_OFFSET(0x21751270)
#define AKOBSTRUCTIONOCCLUSION_INITINTERVALSANDFADERATES_OFFSET UNITYSDK_OFFSET(0x21750320)
#define AKOBSTRUCTIONOCCLUSION_UPDATEOBSTRUCTIONOCCLUSIONVALUES_OFFSET UNITYSDK_OFFSET(0x21750390)
#define AKOBSTRUCTIONOCCLUSION_CASTRAYS_OFFSET UNITYSDK_OFFSET(0x21750790)
#define AKOBSTRUCTIONOCCLUSION_UPDATE_OFFSET UNITYSDK_OFFSET(0x21750CB0)

namespace offsets {
struct AkObstructionOcclusion_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46841u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_listenersToRemove = 0x18u;
    static constexpr ::std::size_t kField_currentListenerList = 0x20u;
    static constexpr ::std::size_t kField_ObstructionOcclusionValues = 0x28u;
    static constexpr ::std::size_t kField_fadeRate = 0x30u;
    static constexpr ::std::size_t kField_fadeTime = 0x34u;
    static constexpr ::std::size_t kField_LayerMask = 0x38u;
    static constexpr ::std::size_t kField_maxDistance = 0x3Cu;
    static constexpr ::std::size_t kField_refreshInterval = 0x40u;
    static constexpr ::std::size_t kField_refreshTime = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21751270u;
    static constexpr ::std::uintptr_t kRva_InitIntervalsAndFadeRates = 0x21750320u;
    static constexpr ::std::uintptr_t kRva_UpdateObstructionOcclusionValues = 0x21750390u;
    static constexpr ::std::uintptr_t kRva_CastRays = 0x21750790u;
    static constexpr ::std::uintptr_t kRva_Update = 0x21750CB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AkObstructionOcclusion_TypeDefinitionIndex = 46841u;
#pragma pack(push, 1)
class AkObstructionOcclusion : public ::UnityEngine::MonoBehaviour {
public:
    using ObstructionOcclusionValue = ::AkObstructionOcclusion__ObstructionOcclusionValue;
    ::Il2CppList<::AkAudioListener*>* listenersToRemove; // 0x18
    ::Il2CppList<::AkAudioListener*>* currentListenerList; // 0x20
    ::Il2CppDictionary<::AkAudioListener*, ::AkObstructionOcclusion__ObstructionOcclusionValue*>* ObstructionOcclusionValues; // 0x28
    ::System::Single fadeRate; // 0x30
    ::System::Single fadeTime; // 0x34
    ::UnityEngine::LayerMask LayerMask; // 0x38
    ::System::Single maxDistance; // 0x3C
    ::System::Single refreshInterval; // 0x40
    ::System::Single refreshTime; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21751270u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKOBSTRUCTIONOCCLUSION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKOBSTRUCTIONOCCLUSION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InitIntervalsAndFadeRates = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitIntervalsAndFadeRates { static constexpr ::std::uintptr_t rva = 0x21750320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitIntervalsAndFadeRates"; using Fn = Fn_InitIntervalsAndFadeRates; };
    ::System::Void InitIntervalsAndFadeRates(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKOBSTRUCTIONOCCLUSION_INITINTERVALSANDFADERATES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKOBSTRUCTIONOCCLUSION_INITINTERVALSANDFADERATES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateObstructionOcclusionValues = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateObstructionOcclusionValues { static constexpr ::std::uintptr_t rva = 0x21750390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateObstructionOcclusionValues"; using Fn = Fn_UpdateObstructionOcclusionValues; };
    ::System::Void UpdateObstructionOcclusionValues(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKOBSTRUCTIONOCCLUSION_UPDATEOBSTRUCTIONOCCLUSIONVALUES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKOBSTRUCTIONOCCLUSION_UPDATEOBSTRUCTIONOCCLUSIONVALUES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CastRays = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CastRays { static constexpr ::std::uintptr_t rva = 0x21750790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CastRays"; using Fn = Fn_CastRays; };
    ::System::Void CastRays(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKOBSTRUCTIONOCCLUSION_CASTRAYS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKOBSTRUCTIONOCCLUSION_CASTRAYS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x21750CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKOBSTRUCTIONOCCLUSION_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKOBSTRUCTIONOCCLUSION_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AkObstructionOcclusion) == 0x48, "AkObstructionOcclusion size mismatch");
static_assert(offsetof(AkObstructionOcclusion, listenersToRemove) == 0x18, "AkObstructionOcclusion.listenersToRemove offset mismatch");
static_assert(offsetof(AkObstructionOcclusion, currentListenerList) == 0x20, "AkObstructionOcclusion.currentListenerList offset mismatch");
static_assert(offsetof(AkObstructionOcclusion, ObstructionOcclusionValues) == 0x28, "AkObstructionOcclusion.ObstructionOcclusionValues offset mismatch");
static_assert(offsetof(AkObstructionOcclusion, fadeRate) == 0x30, "AkObstructionOcclusion.fadeRate offset mismatch");
static_assert(offsetof(AkObstructionOcclusion, fadeTime) == 0x34, "AkObstructionOcclusion.fadeTime offset mismatch");
static_assert(offsetof(AkObstructionOcclusion, LayerMask) == 0x38, "AkObstructionOcclusion.LayerMask offset mismatch");
static_assert(offsetof(AkObstructionOcclusion, maxDistance) == 0x3C, "AkObstructionOcclusion.maxDistance offset mismatch");
static_assert(offsetof(AkObstructionOcclusion, refreshInterval) == 0x40, "AkObstructionOcclusion.refreshInterval offset mismatch");
static_assert(offsetof(AkObstructionOcclusion, refreshTime) == 0x44, "AkObstructionOcclusion.refreshTime offset mismatch");
UNITYSDK_DIAG_POP
