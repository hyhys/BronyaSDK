#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_STORYLINEUTILS_SHOWSWITCHLINEDIALOGONDEMAND_OFFSET UNITYSDK_OFFSET(0xF5EAFE0)

namespace RPG::Client {
namespace offsets {
struct StoryLineUtils_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71145u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_ShowSwitchLineDialogOnDemand = 0xF5EAFE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StoryLineUtils_TypeDefinitionIndex = 71145u;
#pragma pack(push, 1)
class StoryLineUtils : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass0_0 = ::RPG::Client::StoryLineUtils__u_u_c_u_DisplayClass0_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_ShowSwitchLineDialogOnDemand = ::System::Void (*)(::System::Action*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ShowSwitchLineDialogOnDemand { static constexpr ::std::uintptr_t rva = 0xF5EAFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowSwitchLineDialogOnDemand"; using Fn = Fn_ShowSwitchLineDialogOnDemand; };
    static ::System::Void ShowSwitchLineDialogOnDemand(::System::Action* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STORYLINEUTILS_SHOWSWITCHLINEDIALOGONDEMAND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Action*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STORYLINEUTILS_SHOWSWITCHLINEDIALOGONDEMAND_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StoryLineUtils) == 0x10, "StoryLineUtils size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
