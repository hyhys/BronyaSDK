#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MONOEFFECTLINERENDERERCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xEBAE7C0)
#define RPG_CLIENT_MONOEFFECTLINERENDERERCONTROL_UPDATE_OFFSET UNITYSDK_OFFSET(0xEBAE650)

namespace RPG::Client {
namespace offsets {
struct MonoEffectLineRendererControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71735u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Line = 0x18u;
    static constexpr ::std::size_t kField_SourceObj = 0x20u;
    static constexpr ::std::size_t kField_TargetObj = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEBAE7C0u;
    static constexpr ::std::uintptr_t kRva_Update = 0xEBAE650u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoEffectLineRendererControl_TypeDefinitionIndex = 71735u;
#pragma pack(push, 1)
class MonoEffectLineRendererControl : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::LineRenderer* Line; // 0x18
    ::UnityEngine::GameObject* SourceObj; // 0x20
    ::UnityEngine::GameObject* TargetObj; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEBAE7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTLINERENDERERCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTLINERENDERERCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xEBAE650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTLINERENDERERCONTROL_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTLINERENDERERCONTROL_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoEffectLineRendererControl) == 0x30, "MonoEffectLineRendererControl size mismatch");
static_assert(offsetof(MonoEffectLineRendererControl, Line) == 0x18, "MonoEffectLineRendererControl.Line offset mismatch");
static_assert(offsetof(MonoEffectLineRendererControl, SourceObj) == 0x20, "MonoEffectLineRendererControl.SourceObj offset mismatch");
static_assert(offsetof(MonoEffectLineRendererControl, TargetObj) == 0x28, "MonoEffectLineRendererControl.TargetObj offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
