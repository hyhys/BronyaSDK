#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_DIALOGEMITTERCONTROLLERMONOPLUGIN_CTOR_OFFSET UNITYSDK_OFFSET(0xDEB5CD0)

namespace RPG::Client {
namespace offsets {
struct DialogEmitterControllerMonoPlugin_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74085u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DialogDataGroups = 0x30u;
    static constexpr ::std::size_t kField_SwitchInterval = 0x38u;
    static constexpr ::std::size_t kField_IfDynamicUpdatePosition = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDEB5CD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DialogEmitterControllerMonoPlugin_TypeDefinitionIndex = 74085u;
#pragma pack(push, 1)
class DialogEmitterControllerMonoPlugin : public ::Il2CppObject {
public:
    using DialogDataGroup = ::RPG::Client::DialogEmitterControllerMonoPlugin__DialogDataGroup;
    ::std::uint8_t _pad_0x10[0x20];
    ::Il2CppList<::RPG::Client::DialogEmitterControllerMonoPlugin__DialogDataGroup*>* DialogDataGroups; // 0x30
    ::System::Single SwitchInterval; // 0x38
    ::System::Boolean IfDynamicUpdatePosition; // 0x3C
    ::std::uint8_t _tail_pad_0x3D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDEB5CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGEMITTERCONTROLLERMONOPLUGIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGEMITTERCONTROLLERMONOPLUGIN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DialogEmitterControllerMonoPlugin) == 0x40, "DialogEmitterControllerMonoPlugin size mismatch");
static_assert(offsetof(DialogEmitterControllerMonoPlugin, DialogDataGroups) == 0x30, "DialogEmitterControllerMonoPlugin.DialogDataGroups offset mismatch");
static_assert(offsetof(DialogEmitterControllerMonoPlugin, SwitchInterval) == 0x38, "DialogEmitterControllerMonoPlugin.SwitchInterval offset mismatch");
static_assert(offsetof(DialogEmitterControllerMonoPlugin, IfDynamicUpdatePosition) == 0x3C, "DialogEmitterControllerMonoPlugin.IfDynamicUpdatePosition offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
