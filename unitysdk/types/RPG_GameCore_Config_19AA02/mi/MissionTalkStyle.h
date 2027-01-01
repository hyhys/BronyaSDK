#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/mi/MissionTalkStyleType.h"

#define RPG_GAMECORE_MISSIONTALKSTYLE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F94E700)
#define RPG_GAMECORE_MISSIONTALKSTYLE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F94E5C0)

namespace RPG::GameCore {
namespace offsets {
struct MissionTalkStyle_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24912u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_StyleType = 0x10u;
    static constexpr ::std::size_t kField_SpeakerID = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F94E700u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F94E5C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MissionTalkStyle_TypeDefinitionIndex = 24912u;
#pragma pack(push, 1)
class MissionTalkStyle : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::MissionTalkStyleType StyleType; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::System::String* SpeakerID; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F94E700u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MISSIONTALKSTYLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MISSIONTALKSTYLE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MissionTalkStyle**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F94E5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::MissionTalkStyle** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MISSIONTALKSTYLE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MissionTalkStyle**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MISSIONTALKSTYLE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MissionTalkStyle) == 0x20, "MissionTalkStyle size mismatch");
static_assert(offsetof(MissionTalkStyle, StyleType) == 0x10, "MissionTalkStyle.StyleType offset mismatch");
static_assert(offsetof(MissionTalkStyle, SpeakerID) == 0x18, "MissionTalkStyle.SpeakerID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
