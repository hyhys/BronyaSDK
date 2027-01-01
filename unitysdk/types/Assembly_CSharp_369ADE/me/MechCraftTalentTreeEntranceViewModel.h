#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Sofa_Core_006D2D/ob/ObservableObject.h"

#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTTREEENTRANCEVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xEAC9C40)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTTREEENTRANCEVIEWMODEL_GET_SHOWUNLOCKHINT_OFFSET UNITYSDK_OFFSET(0xEAC9A50)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTTREEENTRANCEVIEWMODEL_SET_SHOWUNLOCKHINT_OFFSET UNITYSDK_OFFSET(0xEAC9A90)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTTREEENTRANCEVIEWMODEL_GET_ENTERTALENTTREECOMMAND_OFFSET UNITYSDK_OFFSET(0xEAC9B20)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTTREEENTRANCEVIEWMODEL_ADD_ONENTERTALENTTREEREQUESTED_OFFSET UNITYSDK_OFFSET(0xEAC1C60)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTTREEENTRANCEVIEWMODEL_REMOVE_ONENTERTALENTTREEREQUESTED_OFFSET UNITYSDK_OFFSET(0xEAC9BE0)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTTREEENTRANCEVIEWMODEL_DISPOSE_OFFSET UNITYSDK_OFFSET(0xEAC2640)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTTREEENTRANCEVIEWMODEL_REFRESHREDDOT_OFFSET UNITYSDK_OFFSET(0xEAC9D40)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTTREEENTRANCEVIEWMODEL_ONREDDOTMAYBECHANGED_OFFSET UNITYSDK_OFFSET(0xEAC9E10)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTTREEENTRANCEVIEWMODEL_ONENTERTALENTTREE_OFFSET UNITYSDK_OFFSET(0xEAC9E60)

namespace RPG::Client::MechCraft::ViewModel {
namespace offsets {
struct MechCraftTalentTreeEntranceViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84360u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OnEnterTalentTreeRequested = 0x18u;
    static constexpr ::std::size_t kField_m_EnterTalentTreeCommand = 0x20u;
    static constexpr ::std::size_t kField_m_RedDot = 0x28u;
    static constexpr ::std::size_t kField_m_ShowUnlockHint = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEAC9C40u;
    static constexpr ::std::uintptr_t kRva_get_ShowUnlockHint = 0xEAC9A50u;
    static constexpr ::std::uintptr_t kRva_set_ShowUnlockHint = 0xEAC9A90u;
    static constexpr ::std::uintptr_t kRva_get_EnterTalentTreeCommand = 0xEAC9B20u;
    static constexpr ::std::uintptr_t kRva_add_OnEnterTalentTreeRequested = 0xEAC1C60u;
    static constexpr ::std::uintptr_t kRva_remove_OnEnterTalentTreeRequested = 0xEAC9BE0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xEAC2640u;
    static constexpr int kSlot_Dispose = 6;
    static constexpr ::std::uintptr_t kRva_m_RefreshRedDot = 0xEAC9D40u;
    static constexpr ::std::uintptr_t kRva_m_OnRedDotMaybeChanged = 0xEAC9E10u;
    static constexpr ::std::uintptr_t kRva_m_OnEnterTalentTree = 0xEAC9E60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftTalentTreeEntranceViewModel_TypeDefinitionIndex = 84360u;
#pragma pack(push, 1)
class MechCraftTalentTreeEntranceViewModel : public ::Sofa::Core::ObservableObject {
public:
    using Factory = ::RPG::Client::MechCraft::ViewModel::MechCraftTalentTreeEntranceViewModel__Factory;
    ::System::Action* OnEnterTalentTreeRequested; // 0x18
    ::Sofa::Core::SimpleCommand* m_EnterTalentTreeCommand; // 0x20
    ::BLDDCOCBMMD* m_RedDot; // 0x28
    ::System::Boolean m_ShowUnlockHint; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BLDDCOCBMMD*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEAC9C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BLDDCOCBMMD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTTREEENTRANCEVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BLDDCOCBMMD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTTREEENTRANCEVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ShowUnlockHint = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShowUnlockHint { static constexpr ::std::uintptr_t rva = 0xEAC9A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShowUnlockHint"; using Fn = Fn_get_ShowUnlockHint; };
    ::System::Boolean get_ShowUnlockHint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTTREEENTRANCEVIEWMODEL_GET_SHOWUNLOCKHINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTTREEENTRANCEVIEWMODEL_GET_SHOWUNLOCKHINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ShowUnlockHint = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_ShowUnlockHint { static constexpr ::std::uintptr_t rva = 0xEAC9A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ShowUnlockHint"; using Fn = Fn_set_ShowUnlockHint; };
    ::System::Void set_ShowUnlockHint(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTTREEENTRANCEVIEWMODEL_SET_SHOWUNLOCKHINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTTREEENTRANCEVIEWMODEL_SET_SHOWUNLOCKHINT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EnterTalentTreeCommand = ::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnterTalentTreeCommand { static constexpr ::std::uintptr_t rva = 0xEAC9B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnterTalentTreeCommand"; using Fn = Fn_get_EnterTalentTreeCommand; };
    ::CEEGMMCFCBG* get_EnterTalentTreeCommand(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTTREEENTRANCEVIEWMODEL_GET_ENTERTALENTTREECOMMAND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTTREEENTRANCEVIEWMODEL_GET_ENTERTALENTTREECOMMAND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_add_OnEnterTalentTreeRequested = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_add_OnEnterTalentTreeRequested { static constexpr ::std::uintptr_t rva = 0xEAC1C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnEnterTalentTreeRequested"; using Fn = Fn_add_OnEnterTalentTreeRequested; };
    ::System::Void add_OnEnterTalentTreeRequested(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTTREEENTRANCEVIEWMODEL_ADD_ONENTERTALENTTREEREQUESTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTTREEENTRANCEVIEWMODEL_ADD_ONENTERTALENTTREEREQUESTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnEnterTalentTreeRequested = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_remove_OnEnterTalentTreeRequested { static constexpr ::std::uintptr_t rva = 0xEAC9BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnEnterTalentTreeRequested"; using Fn = Fn_remove_OnEnterTalentTreeRequested; };
    ::System::Void remove_OnEnterTalentTreeRequested(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTTREEENTRANCEVIEWMODEL_REMOVE_ONENTERTALENTTREEREQUESTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTTREEENTRANCEVIEWMODEL_REMOVE_ONENTERTALENTTREEREQUESTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xEAC2640u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTTREEENTRANCEVIEWMODEL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTTREEENTRANCEVIEWMODEL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_m_RefreshRedDot = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshRedDot { static constexpr ::std::uintptr_t rva = 0xEAC9D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshRedDot"; using Fn = Fn_m_RefreshRedDot; };
    ::System::Void m_RefreshRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTTREEENTRANCEVIEWMODEL_REFRESHREDDOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTTREEENTRANCEVIEWMODEL_REFRESHREDDOT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnRedDotMaybeChanged = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnRedDotMaybeChanged { static constexpr ::std::uintptr_t rva = 0xEAC9E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnRedDotMaybeChanged"; using Fn = Fn_m_OnRedDotMaybeChanged; };
    ::System::Void m_OnRedDotMaybeChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTTREEENTRANCEVIEWMODEL_ONREDDOTMAYBECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTTREEENTRANCEVIEWMODEL_ONREDDOTMAYBECHANGED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnEnterTalentTree = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnEnterTalentTree { static constexpr ::std::uintptr_t rva = 0xEAC9E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnEnterTalentTree"; using Fn = Fn_m_OnEnterTalentTree; };
    ::System::Void m_OnEnterTalentTree(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTTREEENTRANCEVIEWMODEL_ONENTERTALENTTREE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTTREEENTRANCEVIEWMODEL_ONENTERTALENTTREE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftTalentTreeEntranceViewModel) == 0x38, "MechCraftTalentTreeEntranceViewModel size mismatch");
static_assert(offsetof(MechCraftTalentTreeEntranceViewModel, OnEnterTalentTreeRequested) == 0x18, "MechCraftTalentTreeEntranceViewModel.OnEnterTalentTreeRequested offset mismatch");
static_assert(offsetof(MechCraftTalentTreeEntranceViewModel, m_EnterTalentTreeCommand) == 0x20, "MechCraftTalentTreeEntranceViewModel.m_EnterTalentTreeCommand offset mismatch");
static_assert(offsetof(MechCraftTalentTreeEntranceViewModel, m_RedDot) == 0x28, "MechCraftTalentTreeEntranceViewModel.m_RedDot offset mismatch");
static_assert(offsetof(MechCraftTalentTreeEntranceViewModel, m_ShowUnlockHint) == 0x30, "MechCraftTalentTreeEntranceViewModel.m_ShowUnlockHint offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::ViewModel
