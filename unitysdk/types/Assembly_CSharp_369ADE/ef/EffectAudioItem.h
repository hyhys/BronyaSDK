#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_EFFECTAUDIOITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xE06BEB0)

namespace RPG::Client {
namespace offsets {
struct EffectAudioItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73212u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EventName = 0x10u;
    static constexpr ::std::size_t kField_DelayTime = 0x18u;
    static constexpr ::std::size_t kField_TriggerCD = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE06BEB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EffectAudioItem_TypeDefinitionIndex = 73212u;
#pragma pack(push, 1)
class EffectAudioItem : public ::Il2CppObject {
public:
    ::System::String* EventName; // 0x10
    ::System::Single DelayTime; // 0x18
    ::System::Single TriggerCD; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE06BEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECTAUDIOITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECTAUDIOITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EffectAudioItem) == 0x20, "EffectAudioItem size mismatch");
static_assert(offsetof(EffectAudioItem, EventName) == 0x10, "EffectAudioItem.EventName offset mismatch");
static_assert(offsetof(EffectAudioItem, DelayTime) == 0x18, "EffectAudioItem.DelayTime offset mismatch");
static_assert(offsetof(EffectAudioItem, TriggerCD) == 0x1C, "EffectAudioItem.TriggerCD offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
