#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define COFFEE_UIPARTICLEINTERNAL_FRAMECACHE_CCTOR_OFFSET UNITYSDK_OFFSET(0x17E02E80)
#define COFFEE_UIPARTICLEINTERNAL_FRAMECACHE_CLEARALLCACHE_OFFSET UNITYSDK_OFFSET(0x17E03080)

namespace Coffee::UIParticleInternal {
namespace offsets {
struct FrameCache_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41502u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_s_Caches = 0xC60u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x17E02E80u;
    static constexpr ::std::uintptr_t kRva_ClearAllCache = 0x17E03080u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FrameCache_TypeDefinitionIndex = 41502u;
#pragma pack(push, 1)
class FrameCache : public ::Il2CppObject {
public:
    using IFrameCache = ::Coffee::UIParticleInternal::FrameCache__IFrameCache;
    using FrameCacheContainer_1 = ::Coffee::UIParticleInternal::FrameCache__FrameCacheContainer_1;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::System::Type*, ::Coffee::UIParticleInternal::FrameCache__IFrameCache*>** StaticGet_s_Caches() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::Type*, ::Coffee::UIParticleInternal::FrameCache__IFrameCache*>**>(::Il2CppClass::GetStaticFieldFromIndex(FrameCache_TypeDefinitionIndex, 0xC60u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x17E02E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIPARTICLEINTERNAL_FRAMECACHE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIPARTICLEINTERNAL_FRAMECACHE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ClearAllCache = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ClearAllCache { static constexpr ::std::uintptr_t rva = 0x17E03080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearAllCache"; using Fn = Fn_ClearAllCache; };
    static ::System::Void ClearAllCache(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIPARTICLEINTERNAL_FRAMECACHE_CLEARALLCACHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIPARTICLEINTERNAL_FRAMECACHE_CLEARALLCACHE_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FrameCache) == 0x10, "FrameCache size mismatch");
UNITYSDK_DIAG_POP
} // namespace Coffee::UIParticleInternal
