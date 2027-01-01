#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/he/HeartDialStepType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_HEARTDIALSCRIPTINFO_NOTIFYPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0xE6E8280)

namespace RPG::Client {
namespace offsets {
struct HeartDialScriptInfo__NotifyParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68774u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CurrentStepType = 0x10u;
    static constexpr ::std::size_t kField_NpcNameTextID = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE6E8280u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HeartDialScriptInfo__NotifyParam_TypeDefinitionIndex = 68774u;
#pragma pack(push, 1)
class HeartDialScriptInfo__NotifyParam : public ::Il2CppObject {
public:
    ::RPG::GameCore::HeartDialStepType CurrentStepType; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::RPG::Client::TextID NpcNameTextID; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE6E8280u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HEARTDIALSCRIPTINFO_NOTIFYPARAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HEARTDIALSCRIPTINFO_NOTIFYPARAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HeartDialScriptInfo__NotifyParam) == 0x28, "HeartDialScriptInfo__NotifyParam size mismatch");
static_assert(offsetof(HeartDialScriptInfo__NotifyParam, CurrentStepType) == 0x10, "HeartDialScriptInfo__NotifyParam.CurrentStepType offset mismatch");
static_assert(offsetof(HeartDialScriptInfo__NotifyParam, NpcNameTextID) == 0x18, "HeartDialScriptInfo__NotifyParam.NpcNameTextID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
