#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseSofaControl.h"

#define RPG_CLIENT_PIXAIR_PIXAIRBAGSLOTITEMCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xEF410C0)
#define RPG_CLIENT_PIXAIR_PIXAIRBAGSLOTITEMCONTROL_ONINITIALIZECOMPONENT_OFFSET UNITYSDK_OFFSET(0xEF40E00)
#define RPG_CLIENT_PIXAIR_PIXAIRBAGSLOTITEMCONTROL_ONBINDVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xEF40E80)
#define RPG_CLIENT_PIXAIR_PIXAIRBAGSLOTITEMCONTROL_GETITEMCONTROL_OFFSET UNITYSDK_OFFSET(0xEF40FD0)
#define RPG_CLIENT_PIXAIR_PIXAIRBAGSLOTITEMCONTROL_GET_VIEWMODEL_OFFSET UNITYSDK_OFFSET(0xEF40F20)

namespace RPG::Client::PixAir {
namespace offsets {
struct PixAirBagSlotItemControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83914u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_LoaderEquip = 0x40u;
    static constexpr ::std::size_t kField_m_ItemControl = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEF410C0u;
    static constexpr ::std::uintptr_t kRva_m_OnInitializeComponent = 0xEF40E00u;
    static constexpr int kSlot_m_OnInitializeComponent = 12;
    static constexpr ::std::uintptr_t kRva_m_OnBindViewModel = 0xEF40E80u;
    static constexpr int kSlot_m_OnBindViewModel = 13;
    static constexpr ::std::uintptr_t kRva_GetItemControl = 0xEF40FD0u;
    static constexpr ::std::uintptr_t kRva_get_u_ViewModel = 0xEF40F20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PixAirBagSlotItemControl_TypeDefinitionIndex = 83914u;
#pragma pack(push, 1)
class PixAirBagSlotItemControl : public ::Sofa::BaseSofaControl {
public:
    ::RPG::Client::PrefabLoadMeta* m_LoaderEquip; // 0x40
    ::RPG::Client::PixAir::PixAirEquipItemControl* m_ItemControl; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEF410C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRBAGSLOTITEMCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRBAGSLOTITEMCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInitializeComponent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitializeComponent { static constexpr ::std::uintptr_t rva = 0xEF40E00u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_OnInitializeComponent"; using Fn = Fn_m_OnInitializeComponent; };
    ::System::Void m_OnInitializeComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRBAGSLOTITEMCONTROL_ONINITIALIZECOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRBAGSLOTITEMCONTROL_ONINITIALIZECOMPONENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitializeComponent() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_m_OnBindViewModel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBindViewModel { static constexpr ::std::uintptr_t rva = 0xEF40E80u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_OnBindViewModel"; using Fn = Fn_m_OnBindViewModel; };
    ::System::Void m_OnBindViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRBAGSLOTITEMCONTROL_ONBINDVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRBAGSLOTITEMCONTROL_ONBINDVIEWMODEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBindViewModel() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_GetItemControl = ::RPG::Client::PixAir::PixAirEquipItemControl* (*)(void*, const ::MethodInfo*);
    struct Hook_GetItemControl { static constexpr ::std::uintptr_t rva = 0xEF40FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetItemControl"; using Fn = Fn_GetItemControl; };
    ::RPG::Client::PixAir::PixAirEquipItemControl* GetItemControl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRBAGSLOTITEMCONTROL_GETITEMCONTROL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PixAir::PixAirEquipItemControl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRBAGSLOTITEMCONTROL_GETITEMCONTROL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_ViewModel = ::RPG::Client::PixAir::PixAirEquipItemViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_ViewModel { static constexpr ::std::uintptr_t rva = 0xEF40F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__ViewModel"; using Fn = Fn_get_u_ViewModel; };
    ::RPG::Client::PixAir::PixAirEquipItemViewModel* get_u_ViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRBAGSLOTITEMCONTROL_GET_VIEWMODEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PixAir::PixAirEquipItemViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRBAGSLOTITEMCONTROL_GET_VIEWMODEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PixAirBagSlotItemControl) == 0x50, "PixAirBagSlotItemControl size mismatch");
static_assert(offsetof(PixAirBagSlotItemControl, m_LoaderEquip) == 0x40, "PixAirBagSlotItemControl.m_LoaderEquip offset mismatch");
static_assert(offsetof(PixAirBagSlotItemControl, m_ItemControl) == 0x48, "PixAirBagSlotItemControl.m_ItemControl offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::PixAir
