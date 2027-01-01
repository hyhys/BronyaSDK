#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_AUTOPLAYABLE_CTOR_OFFSET UNITYSDK_OFFSET(0xD912E10)
#define RPG_CLIENT_AUTOPLAYABLE_ONLIGHTWEIGHTACTIVATE_OFFSET UNITYSDK_OFFSET(0xD912D30)
#define RPG_CLIENT_AUTOPLAYABLE_ONLIGHTWEIGHTDEACTIVATE_OFFSET UNITYSDK_OFFSET(0xD912DA0)

namespace RPG::Client {
namespace offsets {
struct AutoPlayable_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75795u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Director = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD912E10u;
    static constexpr ::std::uintptr_t kRva_OnLightweightActivate = 0xD912D30u;
    static constexpr ::std::uintptr_t kRva_OnLightweightDeactivate = 0xD912DA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AutoPlayable_TypeDefinitionIndex = 75795u;
#pragma pack(push, 1)
class AutoPlayable : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::Playables::PlayableDirector* m_Director; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD912E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUTOPLAYABLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUTOPLAYABLE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnLightweightActivate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnLightweightActivate { static constexpr ::std::uintptr_t rva = 0xD912D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnLightweightActivate"; using Fn = Fn_OnLightweightActivate; };
    ::System::Void OnLightweightActivate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUTOPLAYABLE_ONLIGHTWEIGHTACTIVATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUTOPLAYABLE_ONLIGHTWEIGHTACTIVATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnLightweightDeactivate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnLightweightDeactivate { static constexpr ::std::uintptr_t rva = 0xD912DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnLightweightDeactivate"; using Fn = Fn_OnLightweightDeactivate; };
    ::System::Void OnLightweightDeactivate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUTOPLAYABLE_ONLIGHTWEIGHTDEACTIVATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUTOPLAYABLE_ONLIGHTWEIGHTDEACTIVATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AutoPlayable) == 0x20, "AutoPlayable size mismatch");
static_assert(offsetof(AutoPlayable, m_Director) == 0x18, "AutoPlayable.m_Director offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
