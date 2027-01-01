#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChimeraTalkPopDirection.h"

#define RPG_CLIENT_PROP_CHIMERAMAINENVTALKINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xF0CF4A0)

namespace RPG::Client::Prop {
namespace offsets {
struct ChimeraMainEnvTalkInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83123u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TalkContent = 0x10u;
    static constexpr ::std::size_t kField_TalkDirection = 0x18u;
    static constexpr ::std::size_t kField_TalkAttachPoint = 0x20u;
    static constexpr ::std::size_t kField_ShowTime = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF0CF4A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraMainEnvTalkInfo_TypeDefinitionIndex = 83123u;
#pragma pack(push, 1)
class ChimeraMainEnvTalkInfo : public ::Il2CppObject {
public:
    ::RPG::GameCore::ChimeraTalkContent* TalkContent; // 0x10
    ::RPG::GameCore::ChimeraTalkPopDirection TalkDirection; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::UnityEngine::Transform* TalkAttachPoint; // 0x20
    ::System::Single ShowTime; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF0CF4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAMAINENVTALKINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAMAINENVTALKINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraMainEnvTalkInfo) == 0x30, "ChimeraMainEnvTalkInfo size mismatch");
static_assert(offsetof(ChimeraMainEnvTalkInfo, TalkContent) == 0x10, "ChimeraMainEnvTalkInfo.TalkContent offset mismatch");
static_assert(offsetof(ChimeraMainEnvTalkInfo, TalkDirection) == 0x18, "ChimeraMainEnvTalkInfo.TalkDirection offset mismatch");
static_assert(offsetof(ChimeraMainEnvTalkInfo, TalkAttachPoint) == 0x20, "ChimeraMainEnvTalkInfo.TalkAttachPoint offset mismatch");
static_assert(offsetof(ChimeraMainEnvTalkInfo, ShowTime) == 0x28, "ChimeraMainEnvTalkInfo.ShowTime offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
