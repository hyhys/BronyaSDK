#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChimeraDuelTalkType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChimeraDuelTeamType.h"

#define RPG_CLIENT_PROP_CHIMERADUELBUBBLEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF0A8AD0)

namespace RPG::Client::Prop {
namespace offsets {
struct ChimeraDuelBubbleData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82919u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TalkData = 0x10u;
    static constexpr ::std::size_t kField_IsEvilTalk = 0x18u;
    static constexpr ::std::size_t kField_IsFollowTimeScale = 0x19u;
    static constexpr ::std::size_t kField_TalkType = 0x1Cu;
    static constexpr ::std::size_t kField_Duration = 0x20u;
    static constexpr ::std::size_t kField_ConfigID = 0x24u;
    static constexpr ::std::size_t kField_TeamType = 0x28u;
    static constexpr ::std::size_t kField_UniqueID = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF0A8AD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelBubbleData_TypeDefinitionIndex = 82919u;
#pragma pack(push, 1)
class ChimeraDuelBubbleData : public ::Il2CppObject {
public:
    ::RPG::Client::ChimeraDuelTalkData* TalkData; // 0x10
    ::System::Boolean IsEvilTalk; // 0x18
    ::System::Boolean IsFollowTimeScale; // 0x19
    ::std::uint8_t _pad_0x1A[0x2];
    ::RPG::GameCore::ChimeraDuelTalkType TalkType; // 0x1C
    ::System::Single Duration; // 0x20
    ::System::UInt32 ConfigID; // 0x24
    ::RPG::GameCore::ChimeraDuelTeamType TeamType; // 0x28
    ::System::Int32 UniqueID; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::ChimeraDuelTalkData*, ::System::UInt32, ::System::Int32, ::System::Single, ::RPG::GameCore::ChimeraDuelTeamType, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF0A8AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::ChimeraDuelTalkData* a1, ::System::UInt32 a2, ::System::Int32 a3, ::System::Single a4, ::RPG::GameCore::ChimeraDuelTeamType a5, ::System::Boolean a6, ::System::Boolean a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELBUBBLEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChimeraDuelTalkData*, ::System::UInt32, ::System::Int32, ::System::Single, ::RPG::GameCore::ChimeraDuelTeamType, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELBUBBLEDATA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelBubbleData) == 0x30, "ChimeraDuelBubbleData size mismatch");
static_assert(offsetof(ChimeraDuelBubbleData, TalkData) == 0x10, "ChimeraDuelBubbleData.TalkData offset mismatch");
static_assert(offsetof(ChimeraDuelBubbleData, IsEvilTalk) == 0x18, "ChimeraDuelBubbleData.IsEvilTalk offset mismatch");
static_assert(offsetof(ChimeraDuelBubbleData, IsFollowTimeScale) == 0x19, "ChimeraDuelBubbleData.IsFollowTimeScale offset mismatch");
static_assert(offsetof(ChimeraDuelBubbleData, TalkType) == 0x1C, "ChimeraDuelBubbleData.TalkType offset mismatch");
static_assert(offsetof(ChimeraDuelBubbleData, Duration) == 0x20, "ChimeraDuelBubbleData.Duration offset mismatch");
static_assert(offsetof(ChimeraDuelBubbleData, ConfigID) == 0x24, "ChimeraDuelBubbleData.ConfigID offset mismatch");
static_assert(offsetof(ChimeraDuelBubbleData, TeamType) == 0x28, "ChimeraDuelBubbleData.TeamType offset mismatch");
static_assert(offsetof(ChimeraDuelBubbleData, UniqueID) == 0x2C, "ChimeraDuelBubbleData.UniqueID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
