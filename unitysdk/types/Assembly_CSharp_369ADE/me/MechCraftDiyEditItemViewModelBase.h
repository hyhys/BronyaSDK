#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYEDITITEMVIEWMODELBASE_CTOR_OFFSET UNITYSDK_OFFSET(0xEABB650)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYEDITITEMVIEWMODELBASE_GET_ID_OFFSET UNITYSDK_OFFSET(0xEABB590)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYEDITITEMVIEWMODELBASE_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xEABB5A0)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYEDITITEMVIEWMODELBASE_GET_STATENAME_OFFSET UNITYSDK_OFFSET(0xEABB5B0)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYEDITITEMVIEWMODELBASE_GET_ISCURRENT_OFFSET UNITYSDK_OFFSET(0xEABB610)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYEDITITEMVIEWMODELBASE_SET_ISCURRENT_OFFSET UNITYSDK_OFFSET(0xEABB620)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYEDITITEMVIEWMODELBASE_GET_ISSELECTED_OFFSET UNITYSDK_OFFSET(0xEABB630)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYEDITITEMVIEWMODELBASE_SET_ISSELECTED_OFFSET UNITYSDK_OFFSET(0xEABB640)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYEDITITEMVIEWMODELBASE_SETSELECTED_OFFSET UNITYSDK_OFFSET(0xEABB870)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYEDITITEMVIEWMODELBASE_SETCURRENT_OFFSET UNITYSDK_OFFSET(0xEABB8C0)

namespace RPG::Client::MechCraft::ViewModel {
namespace offsets {
struct MechCraftDiyEditItemViewModelBase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84286u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IconPath_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_IsSelected_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_IsCurrent_k_u_BackingField = 0x19u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEABB650u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xEABB590u;
    static constexpr int kSlot_get_ID = 4;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0xEABB5A0u;
    static constexpr int kSlot_get_IconPath = 5;
    static constexpr ::std::uintptr_t kRva_get_StateName = 0xEABB5B0u;
    static constexpr int kSlot_get_StateName = 6;
    static constexpr ::std::uintptr_t kRva_get_IsCurrent = 0xEABB610u;
    static constexpr int kSlot_get_IsCurrent = 7;
    static constexpr ::std::uintptr_t kRva_set_IsCurrent = 0xEABB620u;
    static constexpr ::std::uintptr_t kRva_get_IsSelected = 0xEABB630u;
    static constexpr int kSlot_get_IsSelected = 8;
    static constexpr ::std::uintptr_t kRva_set_IsSelected = 0xEABB640u;
    static constexpr ::std::uintptr_t kRva_SetSelected = 0xEABB870u;
    static constexpr ::std::uintptr_t kRva_SetCurrent = 0xEABB8C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftDiyEditItemViewModelBase_TypeDefinitionIndex = 84286u;
#pragma pack(push, 1)
class MechCraftDiyEditItemViewModelBase : public ::Il2CppObject {
public:
    ::System::String* m_IconPath_k_u_BackingField; // 0x10
    ::System::Boolean m_IsSelected_k_u_BackingField; // 0x18
    ::System::Boolean m_IsCurrent_k_u_BackingField; // 0x19
    ::std::uint8_t _pad_0x1A[0x2];
    ::System::UInt32 m_ID_k_u_BackingField; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::HEFLLOIJAOF*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEABB650u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::HEFLLOIJAOF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYEDITITEMVIEWMODELBASE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HEFLLOIJAOF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYEDITITEMVIEWMODELBASE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xEABB590u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYEDITITEMVIEWMODELBASE_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYEDITITEMVIEWMODELBASE_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_ID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0xEABB5A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYEDITITEMVIEWMODELBASE_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYEDITITEMVIEWMODELBASE_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_IconPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_StateName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StateName { static constexpr ::std::uintptr_t rva = 0xEABB5B0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_StateName"; using Fn = Fn_get_StateName; };
    ::System::String* get_StateName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYEDITITEMVIEWMODELBASE_GET_STATENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYEDITITEMVIEWMODELBASE_GET_STATENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_StateName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_IsCurrent = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsCurrent { static constexpr ::std::uintptr_t rva = 0xEABB610u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_IsCurrent"; using Fn = Fn_get_IsCurrent; };
    ::System::Boolean get_IsCurrent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYEDITITEMVIEWMODELBASE_GET_ISCURRENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYEDITITEMVIEWMODELBASE_GET_ISCURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsCurrent() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_set_IsCurrent = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsCurrent { static constexpr ::std::uintptr_t rva = 0xEABB620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsCurrent"; using Fn = Fn_set_IsCurrent; };
    ::System::Void set_IsCurrent(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYEDITITEMVIEWMODELBASE_SET_ISCURRENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYEDITITEMVIEWMODELBASE_SET_ISCURRENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsSelected = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSelected { static constexpr ::std::uintptr_t rva = 0xEABB630u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_IsSelected"; using Fn = Fn_get_IsSelected; };
    ::System::Boolean get_IsSelected(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYEDITITEMVIEWMODELBASE_GET_ISSELECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYEDITITEMVIEWMODELBASE_GET_ISSELECTED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsSelected() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_set_IsSelected = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsSelected { static constexpr ::std::uintptr_t rva = 0xEABB640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsSelected"; using Fn = Fn_set_IsSelected; };
    ::System::Void set_IsSelected(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYEDITITEMVIEWMODELBASE_SET_ISSELECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYEDITITEMVIEWMODELBASE_SET_ISSELECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetSelected = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetSelected { static constexpr ::std::uintptr_t rva = 0xEABB870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSelected"; using Fn = Fn_SetSelected; };
    ::System::Void SetSelected(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYEDITITEMVIEWMODELBASE_SETSELECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYEDITITEMVIEWMODELBASE_SETSELECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetCurrent = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetCurrent { static constexpr ::std::uintptr_t rva = 0xEABB8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCurrent"; using Fn = Fn_SetCurrent; };
    ::System::Void SetCurrent(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYEDITITEMVIEWMODELBASE_SETCURRENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYEDITITEMVIEWMODELBASE_SETCURRENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftDiyEditItemViewModelBase) == 0x20, "MechCraftDiyEditItemViewModelBase size mismatch");
static_assert(offsetof(MechCraftDiyEditItemViewModelBase, m_IconPath_k_u_BackingField) == 0x10, "MechCraftDiyEditItemViewModelBase.m_IconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(MechCraftDiyEditItemViewModelBase, m_IsSelected_k_u_BackingField) == 0x18, "MechCraftDiyEditItemViewModelBase.m_IsSelected_k_u_BackingField offset mismatch");
static_assert(offsetof(MechCraftDiyEditItemViewModelBase, m_IsCurrent_k_u_BackingField) == 0x19, "MechCraftDiyEditItemViewModelBase.m_IsCurrent_k_u_BackingField offset mismatch");
static_assert(offsetof(MechCraftDiyEditItemViewModelBase, m_ID_k_u_BackingField) == 0x1C, "MechCraftDiyEditItemViewModelBase.m_ID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::ViewModel
