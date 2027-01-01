#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_SHOWHIMEKONOVASKILLHUDPANELPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0xFC176D0)

namespace RPG::GameCore {
namespace offsets {
struct ShowHimekoNovaSkillHudPanelParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61068u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsResetFireCD = 0x10u;
    static constexpr ::std::size_t kField_Duration = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFC176D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ShowHimekoNovaSkillHudPanelParam_TypeDefinitionIndex = 61068u;
#pragma pack(push, 1)
class ShowHimekoNovaSkillHudPanelParam : public ::Il2CppObject {
public:
    ::System::Boolean IsResetFireCD; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::System::Single Duration; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFC176D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHOWHIMEKONOVASKILLHUDPANELPARAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHOWHIMEKONOVASKILLHUDPANELPARAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ShowHimekoNovaSkillHudPanelParam) == 0x18, "ShowHimekoNovaSkillHudPanelParam size mismatch");
static_assert(offsetof(ShowHimekoNovaSkillHudPanelParam, IsResetFireCD) == 0x10, "ShowHimekoNovaSkillHudPanelParam.IsResetFireCD offset mismatch");
static_assert(offsetof(ShowHimekoNovaSkillHudPanelParam, Duration) == 0x14, "ShowHimekoNovaSkillHudPanelParam.Duration offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
