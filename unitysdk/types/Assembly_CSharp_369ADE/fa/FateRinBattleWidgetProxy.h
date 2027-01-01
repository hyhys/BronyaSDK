#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_FATERINBATTLEWIDGETPROXY_CTOR_OFFSET UNITYSDK_OFFSET(0xE2DC1F0)
#define RPG_CLIENT_FATERINBATTLEWIDGETPROXY_OPENBATTLEWIDGET_OFFSET UNITYSDK_OFFSET(0xE2DC200)
#define RPG_CLIENT_FATERINBATTLEWIDGETPROXY_CLOSEBATTLEWIDGET_OFFSET UNITYSDK_OFFSET(0xE2DC2C0)
#define RPG_CLIENT_FATERINBATTLEWIDGETPROXY_ONHUDACTIVECHANGE_OFFSET UNITYSDK_OFFSET(0xE2DC320)

namespace RPG::Client {
namespace offsets {
struct FateRinBattleWidgetProxy_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75488u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BattleWidgetPage = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE2DC1F0u;
    static constexpr ::std::uintptr_t kRva_OpenBattleWidget = 0xE2DC200u;
    static constexpr ::std::uintptr_t kRva_CloseBattleWidget = 0xE2DC2C0u;
    static constexpr ::std::uintptr_t kRva_OnHudActiveChange = 0xE2DC320u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateRinBattleWidgetProxy_TypeDefinitionIndex = 75488u;
#pragma pack(push, 1)
class FateRinBattleWidgetProxy : public ::Il2CppObject {
public:
    ::MDDJMLCHDIK* m_BattleWidgetPage; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE2DC1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERINBATTLEWIDGETPROXY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERINBATTLEWIDGETPROXY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OpenBattleWidget = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OpenBattleWidget { static constexpr ::std::uintptr_t rva = 0xE2DC200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OpenBattleWidget"; using Fn = Fn_OpenBattleWidget; };
    ::System::Void OpenBattleWidget(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERINBATTLEWIDGETPROXY_OPENBATTLEWIDGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERINBATTLEWIDGETPROXY_OPENBATTLEWIDGET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CloseBattleWidget = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CloseBattleWidget { static constexpr ::std::uintptr_t rva = 0xE2DC2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CloseBattleWidget"; using Fn = Fn_CloseBattleWidget; };
    ::System::Void CloseBattleWidget(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERINBATTLEWIDGETPROXY_CLOSEBATTLEWIDGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERINBATTLEWIDGETPROXY_CLOSEBATTLEWIDGET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnHudActiveChange = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OnHudActiveChange { static constexpr ::std::uintptr_t rva = 0xE2DC320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnHudActiveChange"; using Fn = Fn_OnHudActiveChange; };
    ::System::Void OnHudActiveChange(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERINBATTLEWIDGETPROXY_ONHUDACTIVECHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERINBATTLEWIDGETPROXY_ONHUDACTIVECHANGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateRinBattleWidgetProxy) == 0x18, "FateRinBattleWidgetProxy size mismatch");
static_assert(offsetof(FateRinBattleWidgetProxy, m_BattleWidgetPage) == 0x10, "FateRinBattleWidgetProxy.m_BattleWidgetPage offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
