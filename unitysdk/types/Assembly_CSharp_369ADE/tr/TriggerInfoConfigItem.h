#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_TRIGGERINFOCONFIGITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xF7964F0)

namespace RPG::Client {
namespace offsets {
struct TriggerInfoConfigItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72066u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ID = 0x10u;
    static constexpr ::std::size_t kField_Info = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF7964F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TriggerInfoConfigItem_TypeDefinitionIndex = 72066u;
#pragma pack(push, 1)
class TriggerInfoConfigItem : public ::Il2CppObject {
public:
    ::System::String* ID; // 0x10
    ::RPG::GameCore::LevelTriggerInfo* Info; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF7964F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRIGGERINFOCONFIGITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRIGGERINFOCONFIGITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TriggerInfoConfigItem) == 0x20, "TriggerInfoConfigItem size mismatch");
static_assert(offsetof(TriggerInfoConfigItem, ID) == 0x10, "TriggerInfoConfigItem.ID offset mismatch");
static_assert(offsetof(TriggerInfoConfigItem, Info) == 0x18, "TriggerInfoConfigItem.Info offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
