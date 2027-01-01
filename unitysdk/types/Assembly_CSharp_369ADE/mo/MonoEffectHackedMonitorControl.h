#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define MONOEFFECTHACKEDMONITORCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xCAAC4B0)
#define MONOEFFECTHACKEDMONITORCONTROL_UPDATE_OFFSET UNITYSDK_OFFSET(0xCAAC3B0)

namespace offsets {
struct MonoEffectHackedMonitorControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49335u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_hackedProgress = 0x18u;
    static constexpr ::std::size_t kField_Renderer = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCAAC4B0u;
    static constexpr ::std::uintptr_t kRva_Update = 0xCAAC3B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoEffectHackedMonitorControl_TypeDefinitionIndex = 49335u;
#pragma pack(push, 1)
class MonoEffectHackedMonitorControl : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Single hackedProgress; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::Il2CppArray<::UnityEngine::Renderer*>* Renderer; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCAAC4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONOEFFECTHACKEDMONITORCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONOEFFECTHACKEDMONITORCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xCAAC3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONOEFFECTHACKEDMONITORCONTROL_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONOEFFECTHACKEDMONITORCONTROL_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoEffectHackedMonitorControl) == 0x28, "MonoEffectHackedMonitorControl size mismatch");
static_assert(offsetof(MonoEffectHackedMonitorControl, hackedProgress) == 0x18, "MonoEffectHackedMonitorControl.hackedProgress offset mismatch");
static_assert(offsetof(MonoEffectHackedMonitorControl, Renderer) == 0x20, "MonoEffectHackedMonitorControl.Renderer offset mismatch");
UNITYSDK_DIAG_POP
