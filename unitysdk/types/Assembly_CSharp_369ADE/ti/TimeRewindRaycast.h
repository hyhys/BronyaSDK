#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_TIMEREWINDRAYCAST_CTOR_OFFSET UNITYSDK_OFFSET(0xF6E93B0)

namespace RPG::Client {
namespace offsets {
struct TimeRewindRaycast_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63388u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DefaultRaycastInfos = 0x18u;
    static constexpr ::std::size_t kField_AnimRaycastInfos = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF6E93B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TimeRewindRaycast_TypeDefinitionIndex = 63388u;
#pragma pack(push, 1)
class TimeRewindRaycast : public ::UnityEngine::MonoBehaviour {
public:
    ::Il2CppArray<::RPG::Client::TimeRewindRaycastInfo*>* DefaultRaycastInfos; // 0x18
    ::Il2CppArray<::RPG::Client::TimeRewindAnimRaycastBind*>* AnimRaycastInfos; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF6E93B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDRAYCAST_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDRAYCAST_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TimeRewindRaycast) == 0x28, "TimeRewindRaycast size mismatch");
static_assert(offsetof(TimeRewindRaycast, DefaultRaycastInfos) == 0x18, "TimeRewindRaycast.DefaultRaycastInfos offset mismatch");
static_assert(offsetof(TimeRewindRaycast, AnimRaycastInfos) == 0x20, "TimeRewindRaycast.AnimRaycastInfos offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
