#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALTALKCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xFF60)

namespace RPG::Client::ActivityMarble {
namespace offsets {
struct MarbleSealTalkConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79548u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TalkID = 0x0u;
    static constexpr ::std::size_t kField_TeamIndex = 0x4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFF60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MarbleSealTalkConfig_TypeDefinitionIndex = 79548u;
#pragma pack(push, 1)
struct MarbleSealTalkConfig {
    ::System::UInt32 TalkID; // 0x0
    ::System::UInt32 TeamIndex; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALTALKCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALTALKCONFIG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MarbleSealTalkConfig) == 0x8, "MarbleSealTalkConfig size mismatch");
static_assert(offsetof(MarbleSealTalkConfig, TalkID) == 0x0, "MarbleSealTalkConfig.TalkID offset mismatch");
static_assert(offsetof(MarbleSealTalkConfig, TeamIndex) == 0x4, "MarbleSealTalkConfig.TeamIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityMarble
