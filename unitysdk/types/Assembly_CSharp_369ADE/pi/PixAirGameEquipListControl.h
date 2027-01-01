#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseSofaControl.h"

#define RPG_CLIENT_PIXAIR_PIXAIRGAMEEQUIPLISTCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xEF5C260)
#define RPG_CLIENT_PIXAIR_PIXAIRGAMEEQUIPLISTCONTROL_ONINITIALIZECOMPONENT_OFFSET UNITYSDK_OFFSET(0xEF5BD90)
#define RPG_CLIENT_PIXAIR_PIXAIRGAMEEQUIPLISTCONTROL_ONBINDVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xEF5BE10)
#define RPG_CLIENT_PIXAIR_PIXAIRGAMEEQUIPLISTCONTROL_CREATEEQUIPITEMCONTROLS_OFFSET UNITYSDK_OFFSET(0xEF5BFD0)
#define RPG_CLIENT_PIXAIR_PIXAIRGAMEEQUIPLISTCONTROL_DESTROYEQUIPITEMCONTROLS_OFFSET UNITYSDK_OFFSET(0xEF5BE60)
#define RPG_CLIENT_PIXAIR_PIXAIRGAMEEQUIPLISTCONTROL_GET_VIEWMODEL_OFFSET UNITYSDK_OFFSET(0xEF5C1B0)

namespace RPG::Client::PixAir {
namespace offsets {
struct PixAirGameEquipListControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83919u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PrefabLoadMeta = 0x40u;
    static constexpr ::std::size_t kField_m_ItemControls = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEF5C260u;
    static constexpr ::std::uintptr_t kRva_m_OnInitializeComponent = 0xEF5BD90u;
    static constexpr int kSlot_m_OnInitializeComponent = 12;
    static constexpr ::std::uintptr_t kRva_m_OnBindViewModel = 0xEF5BE10u;
    static constexpr int kSlot_m_OnBindViewModel = 13;
    static constexpr ::std::uintptr_t kRva_m_CreateEquipItemControls = 0xEF5BFD0u;
    static constexpr ::std::uintptr_t kRva_m_DestroyEquipItemControls = 0xEF5BE60u;
    static constexpr ::std::uintptr_t kRva_get_u_ViewModel = 0xEF5C1B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PixAirGameEquipListControl_TypeDefinitionIndex = 83919u;
#pragma pack(push, 1)
class PixAirGameEquipListControl : public ::Sofa::BaseSofaControl {
public:
    ::RPG::Client::PrefabLoadMeta* m_PrefabLoadMeta; // 0x40
    ::Il2CppList<::RPG::Client::PixAir::PixAirEquipItemControl*>* m_ItemControls; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEF5C260u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRGAMEEQUIPLISTCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRGAMEEQUIPLISTCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInitializeComponent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitializeComponent { static constexpr ::std::uintptr_t rva = 0xEF5BD90u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_OnInitializeComponent"; using Fn = Fn_m_OnInitializeComponent; };
    ::System::Void m_OnInitializeComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRGAMEEQUIPLISTCONTROL_ONINITIALIZECOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRGAMEEQUIPLISTCONTROL_ONINITIALIZECOMPONENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitializeComponent() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_m_OnBindViewModel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBindViewModel { static constexpr ::std::uintptr_t rva = 0xEF5BE10u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_OnBindViewModel"; using Fn = Fn_m_OnBindViewModel; };
    ::System::Void m_OnBindViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRGAMEEQUIPLISTCONTROL_ONBINDVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRGAMEEQUIPLISTCONTROL_ONBINDVIEWMODEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBindViewModel() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_m_CreateEquipItemControls = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CreateEquipItemControls { static constexpr ::std::uintptr_t rva = 0xEF5BFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateEquipItemControls"; using Fn = Fn_m_CreateEquipItemControls; };
    ::System::Void m_CreateEquipItemControls(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRGAMEEQUIPLISTCONTROL_CREATEEQUIPITEMCONTROLS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRGAMEEQUIPLISTCONTROL_CREATEEQUIPITEMCONTROLS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_DestroyEquipItemControls = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_DestroyEquipItemControls { static constexpr ::std::uintptr_t rva = 0xEF5BE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DestroyEquipItemControls"; using Fn = Fn_m_DestroyEquipItemControls; };
    ::System::Void m_DestroyEquipItemControls(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRGAMEEQUIPLISTCONTROL_DESTROYEQUIPITEMCONTROLS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRGAMEEQUIPLISTCONTROL_DESTROYEQUIPITEMCONTROLS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_ViewModel = ::RPG::Client::PixAir::PixAirBattleEquipsViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_ViewModel { static constexpr ::std::uintptr_t rva = 0xEF5C1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__ViewModel"; using Fn = Fn_get_u_ViewModel; };
    ::RPG::Client::PixAir::PixAirBattleEquipsViewModel* get_u_ViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRGAMEEQUIPLISTCONTROL_GET_VIEWMODEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PixAir::PixAirBattleEquipsViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRGAMEEQUIPLISTCONTROL_GET_VIEWMODEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PixAirGameEquipListControl) == 0x50, "PixAirGameEquipListControl size mismatch");
static_assert(offsetof(PixAirGameEquipListControl, m_PrefabLoadMeta) == 0x40, "PixAirGameEquipListControl.m_PrefabLoadMeta offset mismatch");
static_assert(offsetof(PixAirGameEquipListControl, m_ItemControls) == 0x48, "PixAirGameEquipListControl.m_ItemControls offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::PixAir
