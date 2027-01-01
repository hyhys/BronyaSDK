#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MONOEFFECTPLUGININITSTATEBYTARGETNORMALIZEDTIME_EFFECTSTATESYNCSET_CTOR_OFFSET UNITYSDK_OFFSET(0xEC07310)

namespace RPG::Client {
namespace offsets {
struct MonoEffectPluginInitStateByTargetNormalizedTime__EffectStateSyncSet_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73252u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_StartNormalizedTime = 0x10u;
    static constexpr ::std::size_t kField_EndNormalizedTime = 0x14u;
    static constexpr ::std::size_t kField_EffectLayer = 0x18u;
    static constexpr ::std::size_t kField_EffectState = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC07310u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoEffectPluginInitStateByTargetNormalizedTime__EffectStateSyncSet_TypeDefinitionIndex = 73252u;
#pragma pack(push, 1)
class MonoEffectPluginInitStateByTargetNormalizedTime__EffectStateSyncSet : public ::Il2CppObject {
public:
    ::System::Single StartNormalizedTime; // 0x10
    ::System::Single EndNormalizedTime; // 0x14
    ::System::Int32 EffectLayer; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::System::String* EffectState; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC07310u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGININITSTATEBYTARGETNORMALIZEDTIME_EFFECTSTATESYNCSET_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGININITSTATEBYTARGETNORMALIZEDTIME_EFFECTSTATESYNCSET_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoEffectPluginInitStateByTargetNormalizedTime__EffectStateSyncSet) == 0x28, "MonoEffectPluginInitStateByTargetNormalizedTime__EffectStateSyncSet size mismatch");
static_assert(offsetof(MonoEffectPluginInitStateByTargetNormalizedTime__EffectStateSyncSet, StartNormalizedTime) == 0x10, "MonoEffectPluginInitStateByTargetNormalizedTime__EffectStateSyncSet.StartNormalizedTime offset mismatch");
static_assert(offsetof(MonoEffectPluginInitStateByTargetNormalizedTime__EffectStateSyncSet, EndNormalizedTime) == 0x14, "MonoEffectPluginInitStateByTargetNormalizedTime__EffectStateSyncSet.EndNormalizedTime offset mismatch");
static_assert(offsetof(MonoEffectPluginInitStateByTargetNormalizedTime__EffectStateSyncSet, EffectLayer) == 0x18, "MonoEffectPluginInitStateByTargetNormalizedTime__EffectStateSyncSet.EffectLayer offset mismatch");
static_assert(offsetof(MonoEffectPluginInitStateByTargetNormalizedTime__EffectStateSyncSet, EffectState) == 0x20, "MonoEffectPluginInitStateByTargetNormalizedTime__EffectStateSyncSet.EffectState offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
