#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_AISLAVECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F3E4F90)
#define RPG_GAMECORE_AISLAVECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F3E4E20)

namespace RPG::GameCore {
namespace offsets {
struct AISlaveConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18016u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GroupID = 0x10u;
    static constexpr ::std::size_t kField_ID = 0x14u;
    static constexpr ::std::size_t kField_PatrolOffset = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F3E4F90u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F3E4E20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AISlaveConfig_TypeDefinitionIndex = 18016u;
#pragma pack(push, 1)
class AISlaveConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::UInt32 GroupID; // 0x10
    ::System::UInt32 ID; // 0x14
    ::RPG::MVector3 PatrolOffset; // 0x18
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F3E4F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AISLAVECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AISLAVECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AISlaveConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F3E4E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AISlaveConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AISLAVECONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AISlaveConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AISLAVECONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AISlaveConfig) == 0x28, "AISlaveConfig size mismatch");
static_assert(offsetof(AISlaveConfig, GroupID) == 0x10, "AISlaveConfig.GroupID offset mismatch");
static_assert(offsetof(AISlaveConfig, ID) == 0x14, "AISlaveConfig.ID offset mismatch");
static_assert(offsetof(AISlaveConfig, PatrolOffset) == 0x18, "AISlaveConfig.PatrolOffset offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
