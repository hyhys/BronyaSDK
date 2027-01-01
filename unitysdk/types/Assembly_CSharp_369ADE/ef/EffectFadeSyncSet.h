#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_EFFECTFADESYNCSET_CTOR_OFFSET UNITYSDK_OFFSET(0xE06BEC0)

namespace RPG::Client {
namespace offsets {
struct EffectFadeSyncSet_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73044u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_StartNormalizedTime = 0x10u;
    static constexpr ::std::size_t kField_EndNormalizedTime = 0x14u;
    static constexpr ::std::size_t kField_IsNeedFadeout = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE06BEC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EffectFadeSyncSet_TypeDefinitionIndex = 73044u;
#pragma pack(push, 1)
class EffectFadeSyncSet : public ::Il2CppObject {
public:
    ::System::Single StartNormalizedTime; // 0x10
    ::System::Single EndNormalizedTime; // 0x14
    ::System::Boolean IsNeedFadeout; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE06BEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECTFADESYNCSET_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECTFADESYNCSET_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EffectFadeSyncSet) == 0x20, "EffectFadeSyncSet size mismatch");
static_assert(offsetof(EffectFadeSyncSet, StartNormalizedTime) == 0x10, "EffectFadeSyncSet.StartNormalizedTime offset mismatch");
static_assert(offsetof(EffectFadeSyncSet, EndNormalizedTime) == 0x14, "EffectFadeSyncSet.EndNormalizedTime offset mismatch");
static_assert(offsetof(EffectFadeSyncSet, IsNeedFadeout) == 0x18, "EffectFadeSyncSet.IsNeedFadeout offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
