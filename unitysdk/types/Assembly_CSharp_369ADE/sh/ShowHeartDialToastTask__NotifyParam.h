#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/he/HeartDialStepType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_SHOWHEARTDIALTOASTTASK_NOTIFYPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0xFC17610)

namespace RPG::GameCore {
namespace offsets {
struct ShowHeartDialToastTask__NotifyParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55565u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CurrentStepType = 0x10u;
    static constexpr ::std::size_t kField_NpcNameTextID = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFC17610u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ShowHeartDialToastTask__NotifyParam_TypeDefinitionIndex = 55565u;
#pragma pack(push, 1)
class ShowHeartDialToastTask__NotifyParam : public ::Il2CppObject {
public:
    ::RPG::GameCore::HeartDialStepType CurrentStepType; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::RPG::Client::TextID NpcNameTextID; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFC17610u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHOWHEARTDIALTOASTTASK_NOTIFYPARAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHOWHEARTDIALTOASTTASK_NOTIFYPARAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ShowHeartDialToastTask__NotifyParam) == 0x28, "ShowHeartDialToastTask__NotifyParam size mismatch");
static_assert(offsetof(ShowHeartDialToastTask__NotifyParam, CurrentStepType) == 0x10, "ShowHeartDialToastTask__NotifyParam.CurrentStepType offset mismatch");
static_assert(offsetof(ShowHeartDialToastTask__NotifyParam, NpcNameTextID) == 0x18, "ShowHeartDialToastTask__NotifyParam.NpcNameTextID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
