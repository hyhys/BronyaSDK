#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Cinemachine_8794E9/TargetPositionCache__TimeRange.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define CINEMACHINE_TARGETPOSITIONCACHE_CTOR_OFFSET UNITYSDK_OFFSET(0x17DEC850)
#define CINEMACHINE_TARGETPOSITIONCACHE_GET_USECACHE_OFFSET UNITYSDK_OFFSET(0x17DEB980)
#define CINEMACHINE_TARGETPOSITIONCACHE_SET_USECACHE_OFFSET UNITYSDK_OFFSET(0x17DEB990)
#define CINEMACHINE_TARGETPOSITIONCACHE_GET_CACHEMODE_OFFSET UNITYSDK_OFFSET(0x17DEB9A0)
#define CINEMACHINE_TARGETPOSITIONCACHE_SET_CACHEMODE_OFFSET UNITYSDK_OFFSET(0x17DEB9B0)
#define CINEMACHINE_TARGETPOSITIONCACHE_GET_ISRECORDING_OFFSET UNITYSDK_OFFSET(0x17DEBD40)
#define CINEMACHINE_TARGETPOSITIONCACHE_GET_CURRENTPLAYBACKTIMEVALID_OFFSET UNITYSDK_OFFSET(0x17DEBD60)
#define CINEMACHINE_TARGETPOSITIONCACHE_GET_ISEMPTY_OFFSET UNITYSDK_OFFSET(0x17DEBDD0)
#define CINEMACHINE_TARGETPOSITIONCACHE_GET_CURRENTTIME_OFFSET UNITYSDK_OFFSET(0x17DEBE00)
#define CINEMACHINE_TARGETPOSITIONCACHE_SET_CURRENTTIME_OFFSET UNITYSDK_OFFSET(0x17DEBE10)
#define CINEMACHINE_TARGETPOSITIONCACHE_GET_CURRENTFRAME_OFFSET UNITYSDK_OFFSET(0x17DEBE20)
#define CINEMACHINE_TARGETPOSITIONCACHE_SET_CURRENTFRAME_OFFSET UNITYSDK_OFFSET(0x17DEBE30)
#define CINEMACHINE_TARGETPOSITIONCACHE_GET_ISCAMERACUT_OFFSET UNITYSDK_OFFSET(0x17DEBE40)
#define CINEMACHINE_TARGETPOSITIONCACHE_SET_ISCAMERACUT_OFFSET UNITYSDK_OFFSET(0x17DEBE50)
#define CINEMACHINE_TARGETPOSITIONCACHE_GET_CACHETIMERANGE_OFFSET UNITYSDK_OFFSET(0x17DEBE60)
#define CINEMACHINE_TARGETPOSITIONCACHE_GET_HASHURRENTTIME_OFFSET UNITYSDK_OFFSET(0x17DEBDA0)
#define CINEMACHINE_TARGETPOSITIONCACHE_CLEARCACHE_OFFSET UNITYSDK_OFFSET(0x17DEBAE0)
#define CINEMACHINE_TARGETPOSITIONCACHE_CREATEPLAYBACKCURVES_OFFSET UNITYSDK_OFFSET(0x17DEBBC0)
#define CINEMACHINE_TARGETPOSITIONCACHE_GETTARGETPOSITION_OFFSET UNITYSDK_OFFSET(0x17DE9860)
#define CINEMACHINE_TARGETPOSITIONCACHE_GETTARGETROTATION_OFFSET UNITYSDK_OFFSET(0x17DE9CA0)

namespace Cinemachine {
namespace offsets {
struct TargetPositionCache_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41434u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_m_Cache = 0xB50u;
    static constexpr ::std::uint32_t kStatic_m_CacheMode = 0x610u;
    static constexpr ::std::uint32_t kStatic_m_CurrentFrame_k_u_BackingField = 0x614u;
    static constexpr ::std::uint32_t kStatic_m_UseCache_k_u_BackingField = 0x618u;
    static constexpr ::std::uint32_t kStatic_m_IsCameraCut_k_u_BackingField = 0x619u;
    static constexpr ::std::uint32_t kStatic_m_CurrentTime_k_u_BackingField = 0x61Cu;
    static constexpr ::std::uint32_t kStatic_m_CacheTimeRange = 0x620u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17DEC850u;
    static constexpr ::std::uintptr_t kRva_get_UseCache = 0x17DEB980u;
    static constexpr ::std::uintptr_t kRva_set_UseCache = 0x17DEB990u;
    static constexpr ::std::uintptr_t kRva_get_CacheMode = 0x17DEB9A0u;
    static constexpr ::std::uintptr_t kRva_set_CacheMode = 0x17DEB9B0u;
    static constexpr ::std::uintptr_t kRva_get_IsRecording = 0x17DEBD40u;
    static constexpr ::std::uintptr_t kRva_get_CurrentPlaybackTimeValid = 0x17DEBD60u;
    static constexpr ::std::uintptr_t kRva_get_IsEmpty = 0x17DEBDD0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentTime = 0x17DEBE00u;
    static constexpr ::std::uintptr_t kRva_set_CurrentTime = 0x17DEBE10u;
    static constexpr ::std::uintptr_t kRva_get_CurrentFrame = 0x17DEBE20u;
    static constexpr ::std::uintptr_t kRva_set_CurrentFrame = 0x17DEBE30u;
    static constexpr ::std::uintptr_t kRva_get_IsCameraCut = 0x17DEBE40u;
    static constexpr ::std::uintptr_t kRva_set_IsCameraCut = 0x17DEBE50u;
    static constexpr ::std::uintptr_t kRva_get_CacheTimeRange = 0x17DEBE60u;
    static constexpr ::std::uintptr_t kRva_get_HasHurrentTime = 0x17DEBDA0u;
    static constexpr ::std::uintptr_t kRva_ClearCache = 0x17DEBAE0u;
    static constexpr ::std::uintptr_t kRva_CreatePlaybackCurves = 0x17DEBBC0u;
    static constexpr ::std::uintptr_t kRva_GetTargetPosition = 0x17DE9860u;
    static constexpr ::std::uintptr_t kRva_GetTargetRotation = 0x17DE9CA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TargetPositionCache_TypeDefinitionIndex = 41434u;
#pragma pack(push, 1)
class TargetPositionCache : public ::Il2CppObject {
public:
    using Mode = ::Cinemachine::TargetPositionCache__Mode;
    using CacheCurve = ::Cinemachine::TargetPositionCache__CacheCurve;
    using CacheEntry = ::Cinemachine::TargetPositionCache__CacheEntry;
    using TimeRange = ::Cinemachine::TargetPositionCache__TimeRange;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::UnityEngine::Transform*, ::Cinemachine::TargetPositionCache__CacheEntry*>** StaticGet_m_Cache() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::UnityEngine::Transform*, ::Cinemachine::TargetPositionCache__CacheEntry*>**>(::Il2CppClass::GetStaticFieldFromIndex(TargetPositionCache_TypeDefinitionIndex, 0xB50u));
    }
    [[nodiscard]] static ::Cinemachine::TargetPositionCache__Mode* StaticGet_m_CacheMode() noexcept {
        return reinterpret_cast<::Cinemachine::TargetPositionCache__Mode*>(::Il2CppClass::GetStaticFieldFromIndex(TargetPositionCache_TypeDefinitionIndex, 0x610u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_CurrentFrame_k_u_BackingField() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(TargetPositionCache_TypeDefinitionIndex, 0x614u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_m_UseCache_k_u_BackingField() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(TargetPositionCache_TypeDefinitionIndex, 0x618u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_m_IsCameraCut_k_u_BackingField() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(TargetPositionCache_TypeDefinitionIndex, 0x619u));
    }
    [[nodiscard]] static ::System::Single* StaticGet_m_CurrentTime_k_u_BackingField() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(TargetPositionCache_TypeDefinitionIndex, 0x61Cu));
    }
    [[nodiscard]] static ::Cinemachine::TargetPositionCache__TimeRange* StaticGet_m_CacheTimeRange() noexcept {
        return reinterpret_cast<::Cinemachine::TargetPositionCache__TimeRange*>(::Il2CppClass::GetStaticFieldFromIndex(TargetPositionCache_TypeDefinitionIndex, 0x620u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17DEC850u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_TARGETPOSITIONCACHE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_TARGETPOSITIONCACHE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UseCache = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_UseCache { static constexpr ::std::uintptr_t rva = 0x17DEB980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UseCache"; using Fn = Fn_get_UseCache; };
    static ::System::Boolean get_UseCache(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_TARGETPOSITIONCACHE_GET_USECACHE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_TARGETPOSITIONCACHE_GET_USECACHE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_UseCache = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_set_UseCache { static constexpr ::std::uintptr_t rva = 0x17DEB990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UseCache"; using Fn = Fn_set_UseCache; };
    static ::System::Void set_UseCache(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_TARGETPOSITIONCACHE_SET_USECACHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_TARGETPOSITIONCACHE_SET_USECACHE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_CacheMode = ::Cinemachine::TargetPositionCache__Mode (*)(const ::MethodInfo*);
    struct Hook_get_CacheMode { static constexpr ::std::uintptr_t rva = 0x17DEB9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CacheMode"; using Fn = Fn_get_CacheMode; };
    static ::Cinemachine::TargetPositionCache__Mode get_CacheMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_TARGETPOSITIONCACHE_GET_CACHEMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cinemachine::TargetPositionCache__Mode (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_TARGETPOSITIONCACHE_GET_CACHEMODE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_CacheMode = ::System::Void (*)(::Cinemachine::TargetPositionCache__Mode, const ::MethodInfo*);
    struct Hook_set_CacheMode { static constexpr ::std::uintptr_t rva = 0x17DEB9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CacheMode"; using Fn = Fn_set_CacheMode; };
    static ::System::Void set_CacheMode(::Cinemachine::TargetPositionCache__Mode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_TARGETPOSITIONCACHE_SET_CACHEMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Cinemachine::TargetPositionCache__Mode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_TARGETPOSITIONCACHE_SET_CACHEMODE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_IsRecording = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_IsRecording { static constexpr ::std::uintptr_t rva = 0x17DEBD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsRecording"; using Fn = Fn_get_IsRecording; };
    static ::System::Boolean get_IsRecording(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_TARGETPOSITIONCACHE_GET_ISRECORDING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_TARGETPOSITIONCACHE_GET_ISRECORDING_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_CurrentPlaybackTimeValid = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_CurrentPlaybackTimeValid { static constexpr ::std::uintptr_t rva = 0x17DEBD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentPlaybackTimeValid"; using Fn = Fn_get_CurrentPlaybackTimeValid; };
    static ::System::Boolean get_CurrentPlaybackTimeValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_TARGETPOSITIONCACHE_GET_CURRENTPLAYBACKTIMEVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_TARGETPOSITIONCACHE_GET_CURRENTPLAYBACKTIMEVALID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_IsEmpty = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_IsEmpty { static constexpr ::std::uintptr_t rva = 0x17DEBDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsEmpty"; using Fn = Fn_get_IsEmpty; };
    static ::System::Boolean get_IsEmpty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_TARGETPOSITIONCACHE_GET_ISEMPTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_TARGETPOSITIONCACHE_GET_ISEMPTY_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_CurrentTime = ::System::Single (*)(const ::MethodInfo*);
    struct Hook_get_CurrentTime { static constexpr ::std::uintptr_t rva = 0x17DEBE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentTime"; using Fn = Fn_get_CurrentTime; };
    static ::System::Single get_CurrentTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_TARGETPOSITIONCACHE_GET_CURRENTTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_TARGETPOSITIONCACHE_GET_CURRENTTIME_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_CurrentTime = ::System::Void (*)(::System::Single, const ::MethodInfo*);
    struct Hook_set_CurrentTime { static constexpr ::std::uintptr_t rva = 0x17DEBE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentTime"; using Fn = Fn_set_CurrentTime; };
    static ::System::Void set_CurrentTime(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_TARGETPOSITIONCACHE_SET_CURRENTTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_TARGETPOSITIONCACHE_SET_CURRENTTIME_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_CurrentFrame = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_get_CurrentFrame { static constexpr ::std::uintptr_t rva = 0x17DEBE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentFrame"; using Fn = Fn_get_CurrentFrame; };
    static ::System::Int32 get_CurrentFrame(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_TARGETPOSITIONCACHE_GET_CURRENTFRAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_TARGETPOSITIONCACHE_GET_CURRENTFRAME_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_CurrentFrame = ::System::Void (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_set_CurrentFrame { static constexpr ::std::uintptr_t rva = 0x17DEBE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentFrame"; using Fn = Fn_set_CurrentFrame; };
    static ::System::Void set_CurrentFrame(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_TARGETPOSITIONCACHE_SET_CURRENTFRAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_TARGETPOSITIONCACHE_SET_CURRENTFRAME_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_IsCameraCut = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_IsCameraCut { static constexpr ::std::uintptr_t rva = 0x17DEBE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsCameraCut"; using Fn = Fn_get_IsCameraCut; };
    static ::System::Boolean get_IsCameraCut(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_TARGETPOSITIONCACHE_GET_ISCAMERACUT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_TARGETPOSITIONCACHE_GET_ISCAMERACUT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_IsCameraCut = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsCameraCut { static constexpr ::std::uintptr_t rva = 0x17DEBE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsCameraCut"; using Fn = Fn_set_IsCameraCut; };
    static ::System::Void set_IsCameraCut(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_TARGETPOSITIONCACHE_SET_ISCAMERACUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_TARGETPOSITIONCACHE_SET_ISCAMERACUT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_CacheTimeRange = ::Cinemachine::TargetPositionCache__TimeRange (*)(const ::MethodInfo*);
    struct Hook_get_CacheTimeRange { static constexpr ::std::uintptr_t rva = 0x17DEBE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CacheTimeRange"; using Fn = Fn_get_CacheTimeRange; };
    static ::Cinemachine::TargetPositionCache__TimeRange get_CacheTimeRange(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_TARGETPOSITIONCACHE_GET_CACHETIMERANGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cinemachine::TargetPositionCache__TimeRange (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_TARGETPOSITIONCACHE_GET_CACHETIMERANGE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_HasHurrentTime = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_HasHurrentTime { static constexpr ::std::uintptr_t rva = 0x17DEBDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasHurrentTime"; using Fn = Fn_get_HasHurrentTime; };
    static ::System::Boolean get_HasHurrentTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_TARGETPOSITIONCACHE_GET_HASHURRENTTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_TARGETPOSITIONCACHE_GET_HASHURRENTTIME_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_ClearCache = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ClearCache { static constexpr ::std::uintptr_t rva = 0x17DEBAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearCache"; using Fn = Fn_ClearCache; };
    static ::System::Void ClearCache(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_TARGETPOSITIONCACHE_CLEARCACHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_TARGETPOSITIONCACHE_CLEARCACHE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_CreatePlaybackCurves = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_CreatePlaybackCurves { static constexpr ::std::uintptr_t rva = 0x17DEBBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreatePlaybackCurves"; using Fn = Fn_CreatePlaybackCurves; };
    static ::System::Void CreatePlaybackCurves(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_TARGETPOSITIONCACHE_CREATEPLAYBACKCURVES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_TARGETPOSITIONCACHE_CREATEPLAYBACKCURVES_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetTargetPosition = ::UnityEngine::Vector3 (*)(::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_GetTargetPosition { static constexpr ::std::uintptr_t rva = 0x17DE9860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTargetPosition"; using Fn = Fn_GetTargetPosition; };
    static ::UnityEngine::Vector3 GetTargetPosition(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_TARGETPOSITIONCACHE_GETTARGETPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_TARGETPOSITIONCACHE_GETTARGETPOSITION_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetTargetRotation = ::UnityEngine::Quaternion (*)(::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_GetTargetRotation { static constexpr ::std::uintptr_t rva = 0x17DE9CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTargetRotation"; using Fn = Fn_GetTargetRotation; };
    static ::UnityEngine::Quaternion GetTargetRotation(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_TARGETPOSITIONCACHE_GETTARGETROTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_TARGETPOSITIONCACHE_GETTARGETROTATION_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TargetPositionCache) == 0x10, "TargetPositionCache size mismatch");
UNITYSDK_DIAG_POP
} // namespace Cinemachine
