#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define AKEARLYREFLECTIONS_CTOR_OFFSET UNITYSDK_OFFSET(0x21735760)
#define AKEARLYREFLECTIONS_ONENABLE_OFFSET UNITYSDK_OFFSET(0x217355F0)
#define AKEARLYREFLECTIONS_SETEARLYREFLECTIONSVOLUME_OFFSET UNITYSDK_OFFSET(0x217356C0)

namespace offsets {
struct AkEarlyReflections_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46818u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_reflectionsAuxBus = 0x18u;
    static constexpr ::std::size_t kField_reflectionsVolume = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21735760u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x217355F0u;
    static constexpr ::std::uintptr_t kRva_SetEarlyReflectionsVolume = 0x217356C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AkEarlyReflections_TypeDefinitionIndex = 46818u;
#pragma pack(push, 1)
class AkEarlyReflections : public ::UnityEngine::MonoBehaviour {
public:
    ::AK::Wwise::AuxBus* reflectionsAuxBus; // 0x18
    ::System::Single reflectionsVolume; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21735760u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKEARLYREFLECTIONS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKEARLYREFLECTIONS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x217355F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKEARLYREFLECTIONS_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKEARLYREFLECTIONS_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetEarlyReflectionsVolume = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetEarlyReflectionsVolume { static constexpr ::std::uintptr_t rva = 0x217356C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetEarlyReflectionsVolume"; using Fn = Fn_SetEarlyReflectionsVolume; };
    ::System::Void SetEarlyReflectionsVolume(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKEARLYREFLECTIONS_SETEARLYREFLECTIONSVOLUME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKEARLYREFLECTIONS_SETEARLYREFLECTIONSVOLUME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AkEarlyReflections) == 0x28, "AkEarlyReflections size mismatch");
static_assert(offsetof(AkEarlyReflections, reflectionsAuxBus) == 0x18, "AkEarlyReflections.reflectionsAuxBus offset mismatch");
static_assert(offsetof(AkEarlyReflections, reflectionsVolume) == 0x20, "AkEarlyReflections.reflectionsVolume offset mismatch");
UNITYSDK_DIAG_POP
