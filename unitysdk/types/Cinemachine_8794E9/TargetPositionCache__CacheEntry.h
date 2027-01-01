#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CINEMACHINE_TARGETPOSITIONCACHE_CACHEENTRY_CTOR_OFFSET UNITYSDK_OFFSET(0x17DEC2B0)
#define CINEMACHINE_TARGETPOSITIONCACHE_CACHEENTRY_ADDRAWITEM_OFFSET UNITYSDK_OFFSET(0x17DEC350)
#define CINEMACHINE_TARGETPOSITIONCACHE_CACHEENTRY_CREATECURVES_OFFSET UNITYSDK_OFFSET(0x17DEBEA0)

namespace Cinemachine {
namespace offsets {
struct TargetPositionCache__CacheEntry_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41438u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RawItems = 0x10u;
    static constexpr ::std::size_t kField_Curve = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17DEC2B0u;
    static constexpr ::std::uintptr_t kRva_AddRawItem = 0x17DEC350u;
    static constexpr ::std::uintptr_t kRva_CreateCurves = 0x17DEBEA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TargetPositionCache__CacheEntry_TypeDefinitionIndex = 41438u;
#pragma pack(push, 1)
class TargetPositionCache__CacheEntry : public ::Il2CppObject {
public:
    using RecordingItem = ::Cinemachine::TargetPositionCache__CacheEntry__RecordingItem;
    ::Il2CppList<::Cinemachine::TargetPositionCache__CacheEntry__RecordingItem>* RawItems; // 0x10
    ::Cinemachine::TargetPositionCache__CacheCurve* Curve; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17DEC2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_TARGETPOSITIONCACHE_CACHEENTRY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_TARGETPOSITIONCACHE_CACHEENTRY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AddRawItem = ::System::Void (*)(void*, ::System::Single, ::System::Boolean, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_AddRawItem { static constexpr ::std::uintptr_t rva = 0x17DEC350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddRawItem"; using Fn = Fn_AddRawItem; };
    ::System::Void AddRawItem(::System::Single a1, ::System::Boolean a2, ::UnityEngine::Transform* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_TARGETPOSITIONCACHE_CACHEENTRY_ADDRAWITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Boolean, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_TARGETPOSITIONCACHE_CACHEENTRY_ADDRAWITEM_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_CreateCurves = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CreateCurves { static constexpr ::std::uintptr_t rva = 0x17DEBEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateCurves"; using Fn = Fn_CreateCurves; };
    ::System::Void CreateCurves(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_TARGETPOSITIONCACHE_CACHEENTRY_CREATECURVES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_TARGETPOSITIONCACHE_CACHEENTRY_CREATECURVES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TargetPositionCache__CacheEntry) == 0x20, "TargetPositionCache__CacheEntry size mismatch");
static_assert(offsetof(TargetPositionCache__CacheEntry, RawItems) == 0x10, "TargetPositionCache__CacheEntry.RawItems offset mismatch");
static_assert(offsetof(TargetPositionCache__CacheEntry, Curve) == 0x18, "TargetPositionCache__CacheEntry.Curve offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Cinemachine
