#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ac/ActionDelayLinkExtraBehaviorMask.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_ACTIONDELAYLINKEXTRABEHAVIORGROUP_CTOR_OFFSET UNITYSDK_OFFSET(0x1F3ED490)
#define RPG_GAMECORE_ACTIONDELAYLINKEXTRABEHAVIORGROUP_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F3ED3B0)

namespace RPG::GameCore {
namespace offsets {
struct ActionDelayLinkExtraBehaviorGroup_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24357u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OnBreak = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F3ED490u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F3ED3B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActionDelayLinkExtraBehaviorGroup_TypeDefinitionIndex = 24357u;
#pragma pack(push, 1)
class ActionDelayLinkExtraBehaviorGroup : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::ActionDelayLinkExtraBehaviorMask OnBreak; // 0x10
    ::std::uint8_t _tail_pad_0x12[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F3ED490u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIONDELAYLINKEXTRABEHAVIORGROUP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIONDELAYLINKEXTRABEHAVIORGROUP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActionDelayLinkExtraBehaviorGroup**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F3ED3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ActionDelayLinkExtraBehaviorGroup** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIONDELAYLINKEXTRABEHAVIORGROUP_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActionDelayLinkExtraBehaviorGroup**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIONDELAYLINKEXTRABEHAVIORGROUP_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActionDelayLinkExtraBehaviorGroup) == 0x18, "ActionDelayLinkExtraBehaviorGroup size mismatch");
static_assert(offsetof(ActionDelayLinkExtraBehaviorGroup, OnBreak) == 0x10, "ActionDelayLinkExtraBehaviorGroup.OnBreak offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
