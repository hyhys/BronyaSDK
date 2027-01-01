#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/R3_BD2728/Unit.h"

#define AHIKPCAPPHG_CTOR_OFFSET UNITYSDK_OFFSET(0xF58B4B0)
#define AHIKPCAPPHG_GET_NAME_OFFSET UNITYSDK_OFFSET(0xF58B310)
#define AHIKPCAPPHG_SET_NAME_OFFSET UNITYSDK_OFFSET(0xF58B320)
#define AHIKPCAPPHG_GET_DESCRIPTION_OFFSET UNITYSDK_OFFSET(0xF58B330)
#define AHIKPCAPPHG_SET_DESCRIPTION_OFFSET UNITYSDK_OFFSET(0xF58B340)
#define AHIKPCAPPHG_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xF58B350)
#define AHIKPCAPPHG_SET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xF58B360)
#define AHIKPCAPPHG_GET_ISINTERACTABLE_OFFSET UNITYSDK_OFFSET(0xF58B370)
#define AHIKPCAPPHG_SET_ISINTERACTABLE_OFFSET UNITYSDK_OFFSET(0xF58B380)
#define AHIKPCAPPHG_GET_ISSELECTED_OFFSET UNITYSDK_OFFSET(0xF58B390)
#define AHIKPCAPPHG_SET_ISSELECTED_OFFSET UNITYSDK_OFFSET(0xF58B3A0)
#define AHIKPCAPPHG_GET_ISCHECKED_OFFSET UNITYSDK_OFFSET(0xF58B3B0)
#define AHIKPCAPPHG_SET_ISCHECKED_OFFSET UNITYSDK_OFFSET(0xF58B3C0)
#define AHIKPCAPPHG_GET_SELECT_OFFSET UNITYSDK_OFFSET(0xF58B3D0)
#define AHIKPCAPPHG_SET_SELECT_OFFSET UNITYSDK_OFFSET(0xF58B3E0)
#define AHIKPCAPPHG_ONCDMNFDKGA_OFFSET UNITYSDK_OFFSET(0xF58B3F0)
#define AHIKPCAPPHG_CFNJFPCBABA_OFFSET UNITYSDK_OFFSET(0xF58B460)
#define AHIKPCAPPHG_FDNBBFNNGEO_OFFSET UNITYSDK_OFFSET(0xF58B4C0)
#define AHIKPCAPPHG_JKEPKLMBPHI_OFFSET UNITYSDK_OFFSET(0xF58B510)
#define AHIKPCAPPHG_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF58B610)
#define AHIKPCAPPHG_GLOBAL_RPG_CLIENT_DICEYDUNGEON_IDICEYDUNGEONCARDMIRACLEITEMVIEWMODEL_GET_VIEWGLOSSARY_B_39_0_OFFSET UNITYSDK_OFFSET(0xF58B820)

namespace offsets {
struct AHIKPCAPPHG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86526u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LKLNCPOHBFJ = 0x10u;
    static constexpr ::std::size_t kField_m_IsChecked_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_IsSelected_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Select_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_Description_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_Name_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_IconPath_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_CONEIBMMPKA = 0x48u;
    static constexpr ::std::size_t kField_m_IsInteractable_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_GFAMGLFOMGI = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF58B4B0u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xF58B310u;
    static constexpr int kSlot_get_Name = 4;
    static constexpr ::std::uintptr_t kRva_set_Name = 0xF58B320u;
    static constexpr ::std::uintptr_t kRva_get_Description = 0xF58B330u;
    static constexpr int kSlot_get_Description = 5;
    static constexpr ::std::uintptr_t kRva_set_Description = 0xF58B340u;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0xF58B350u;
    static constexpr int kSlot_get_IconPath = 6;
    static constexpr ::std::uintptr_t kRva_set_IconPath = 0xF58B360u;
    static constexpr ::std::uintptr_t kRva_get_IsInteractable = 0xF58B370u;
    static constexpr int kSlot_get_IsInteractable = 7;
    static constexpr ::std::uintptr_t kRva_set_IsInteractable = 0xF58B380u;
    static constexpr ::std::uintptr_t kRva_get_IsSelected = 0xF58B390u;
    static constexpr int kSlot_get_IsSelected = 8;
    static constexpr ::std::uintptr_t kRva_set_IsSelected = 0xF58B3A0u;
    static constexpr ::std::uintptr_t kRva_get_IsChecked = 0xF58B3B0u;
    static constexpr int kSlot_get_IsChecked = 9;
    static constexpr ::std::uintptr_t kRva_set_IsChecked = 0xF58B3C0u;
    static constexpr ::std::uintptr_t kRva_get_Select = 0xF58B3D0u;
    static constexpr int kSlot_get_Select = 10;
    static constexpr ::std::uintptr_t kRva_set_Select = 0xF58B3E0u;
    static constexpr ::std::uintptr_t kRva_ONCDMNFDKGA = 0xF58B3F0u;
    static constexpr int kSlot_ONCDMNFDKGA = 11;
    static constexpr ::std::uintptr_t kRva_CFNJFPCBABA = 0xF58B460u;
    static constexpr int kSlot_CFNJFPCBABA = 12;
    static constexpr ::std::uintptr_t kRva_FDNBBFNNGEO = 0xF58B4C0u;
    static constexpr ::std::uintptr_t kRva_JKEPKLMBPHI = 0xF58B510u;
    static constexpr int kSlot_JKEPKLMBPHI = 13;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF58B610u;
    static constexpr int kSlot_Dispose = 14;
    static constexpr ::std::uintptr_t kRva__global_u_RPG_Client_DiceyDungeon_IDiceyDungeonCardMiracleItemViewModel_get_ViewGlossary_b_u_39_0 = 0xF58B820u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AHIKPCAPPHG_TypeDefinitionIndex = 86526u;
#pragma pack(push, 1)
class AHIKPCAPPHG : public ::Il2CppObject {
public:
    using MPLNGLHHAOD = ::AHIKPCAPPHG__MPLNGLHHAOD;
    ::Il2CppObject* LKLNCPOHBFJ; // 0x10
    ::Il2CppObject* m_IsChecked_k_u_BackingField; // 0x18
    ::Il2CppObject* m_IsSelected_k_u_BackingField; // 0x20
    ::Il2CppObject* m_Select_k_u_BackingField; // 0x28
    ::Il2CppObject* m_Description_k_u_BackingField; // 0x30
    ::Il2CppObject* m_Name_k_u_BackingField; // 0x38
    ::Il2CppObject* m_IconPath_k_u_BackingField; // 0x40
    ::KJAHOGDJHIJ* CONEIBMMPKA; // 0x48
    ::Il2CppObject* m_IsInteractable_k_u_BackingField; // 0x50
    ::System::Boolean GFAMGLFOMGI; // 0x58
    ::std::uint8_t _tail_pad_0x59[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::KJAHOGDJHIJ*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF58B4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::KJAHOGDJHIJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHIKPCAPPHG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KJAHOGDJHIJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHIKPCAPPHG_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Name = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xF58B310u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::Il2CppObject* get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHIKPCAPPHG_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHIKPCAPPHG_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_Name() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_Name = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_Name { static constexpr ::std::uintptr_t rva = 0xF58B320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Name"; using Fn = Fn_set_Name; };
    ::System::Void set_Name(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHIKPCAPPHG_SET_NAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHIKPCAPPHG_SET_NAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Description = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Description { static constexpr ::std::uintptr_t rva = 0xF58B330u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Description"; using Fn = Fn_get_Description; };
    ::Il2CppObject* get_Description(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHIKPCAPPHG_GET_DESCRIPTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHIKPCAPPHG_GET_DESCRIPTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_Description() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_Description = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_Description { static constexpr ::std::uintptr_t rva = 0xF58B340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Description"; using Fn = Fn_set_Description; };
    ::System::Void set_Description(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHIKPCAPPHG_SET_DESCRIPTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHIKPCAPPHG_SET_DESCRIPTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IconPath = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0xF58B350u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::Il2CppObject* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHIKPCAPPHG_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHIKPCAPPHG_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_IconPath() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_IconPath = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_IconPath { static constexpr ::std::uintptr_t rva = 0xF58B360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IconPath"; using Fn = Fn_set_IconPath; };
    ::System::Void set_IconPath(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHIKPCAPPHG_SET_ICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHIKPCAPPHG_SET_ICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsInteractable = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInteractable { static constexpr ::std::uintptr_t rva = 0xF58B370u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_IsInteractable"; using Fn = Fn_get_IsInteractable; };
    ::Il2CppObject* get_IsInteractable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHIKPCAPPHG_GET_ISINTERACTABLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHIKPCAPPHG_GET_ISINTERACTABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_IsInteractable() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_set_IsInteractable = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_IsInteractable { static constexpr ::std::uintptr_t rva = 0xF58B380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsInteractable"; using Fn = Fn_set_IsInteractable; };
    ::System::Void set_IsInteractable(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHIKPCAPPHG_SET_ISINTERACTABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHIKPCAPPHG_SET_ISINTERACTABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsSelected = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSelected { static constexpr ::std::uintptr_t rva = 0xF58B390u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_IsSelected"; using Fn = Fn_get_IsSelected; };
    ::Il2CppObject* get_IsSelected(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHIKPCAPPHG_GET_ISSELECTED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHIKPCAPPHG_GET_ISSELECTED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_IsSelected() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_set_IsSelected = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_IsSelected { static constexpr ::std::uintptr_t rva = 0xF58B3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsSelected"; using Fn = Fn_set_IsSelected; };
    ::System::Void set_IsSelected(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHIKPCAPPHG_SET_ISSELECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHIKPCAPPHG_SET_ISSELECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsChecked = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsChecked { static constexpr ::std::uintptr_t rva = 0xF58B3B0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_IsChecked"; using Fn = Fn_get_IsChecked; };
    ::Il2CppObject* get_IsChecked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHIKPCAPPHG_GET_ISCHECKED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHIKPCAPPHG_GET_ISCHECKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_IsChecked() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_set_IsChecked = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_IsChecked { static constexpr ::std::uintptr_t rva = 0xF58B3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsChecked"; using Fn = Fn_set_IsChecked; };
    ::System::Void set_IsChecked(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHIKPCAPPHG_SET_ISCHECKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHIKPCAPPHG_SET_ISCHECKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Select = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Select { static constexpr ::std::uintptr_t rva = 0xF58B3D0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_Select"; using Fn = Fn_get_Select; };
    ::Il2CppObject* get_Select(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHIKPCAPPHG_GET_SELECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHIKPCAPPHG_GET_SELECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_Select() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_set_Select = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_Select { static constexpr ::std::uintptr_t rva = 0xF58B3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Select"; using Fn = Fn_set_Select; };
    ::System::Void set_Select(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHIKPCAPPHG_SET_SELECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHIKPCAPPHG_SET_SELECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ONCDMNFDKGA = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_ONCDMNFDKGA { static constexpr ::std::uintptr_t rva = 0xF58B3F0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "ONCDMNFDKGA"; using Fn = Fn_ONCDMNFDKGA; };
    ::Il2CppObject* ONCDMNFDKGA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHIKPCAPPHG_ONCDMNFDKGA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHIKPCAPPHG_ONCDMNFDKGA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_ONCDMNFDKGA() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_CFNJFPCBABA = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_CFNJFPCBABA { static constexpr ::std::uintptr_t rva = 0xF58B460u; static constexpr int slot = 12; static constexpr ::std::string_view name = "CFNJFPCBABA"; using Fn = Fn_CFNJFPCBABA; };
    ::Il2CppObject* CFNJFPCBABA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHIKPCAPPHG_CFNJFPCBABA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHIKPCAPPHG_CFNJFPCBABA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_CFNJFPCBABA() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_FDNBBFNNGEO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FDNBBFNNGEO { static constexpr ::std::uintptr_t rva = 0xF58B4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FDNBBFNNGEO"; using Fn = Fn_FDNBBFNNGEO; };
    ::System::Void FDNBBFNNGEO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHIKPCAPPHG_FDNBBFNNGEO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHIKPCAPPHG_FDNBBFNNGEO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JKEPKLMBPHI = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_JKEPKLMBPHI { static constexpr ::std::uintptr_t rva = 0xF58B510u; static constexpr int slot = 13; static constexpr ::std::string_view name = "JKEPKLMBPHI"; using Fn = Fn_JKEPKLMBPHI; };
    ::Il2CppObject* JKEPKLMBPHI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHIKPCAPPHG_JKEPKLMBPHI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHIKPCAPPHG_JKEPKLMBPHI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_JKEPKLMBPHI() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF58B610u; static constexpr int slot = 14; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHIKPCAPPHG_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHIKPCAPPHG_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn__global_u_RPG_Client_DiceyDungeon_IDiceyDungeonCardMiracleItemViewModel_get_ViewGlossary_b_u_39_0 = ::System::Void (*)(void*, ::R3::Unit, const ::MethodInfo*);
    struct Hook__global_u_RPG_Client_DiceyDungeon_IDiceyDungeonCardMiracleItemViewModel_get_ViewGlossary_b_u_39_0 { static constexpr ::std::uintptr_t rva = 0xF58B820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<global::RPG.Client.DiceyDungeon.IDiceyDungeonCardMiracleItemViewModel.get_ViewGlossary>b__39_0"; using Fn = Fn__global_u_RPG_Client_DiceyDungeon_IDiceyDungeonCardMiracleItemViewModel_get_ViewGlossary_b_u_39_0; };
    ::System::Void _global_u_RPG_Client_DiceyDungeon_IDiceyDungeonCardMiracleItemViewModel_get_ViewGlossary_b_u_39_0(::R3::Unit a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHIKPCAPPHG_GLOBAL_RPG_CLIENT_DICEYDUNGEON_IDICEYDUNGEONCARDMIRACLEITEMVIEWMODEL_GET_VIEWGLOSSARY_B_39_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::R3::Unit, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHIKPCAPPHG_GLOBAL_RPG_CLIENT_DICEYDUNGEON_IDICEYDUNGEONCARDMIRACLEITEMVIEWMODEL_GET_VIEWGLOSSARY_B_39_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AHIKPCAPPHG) == 0x60, "AHIKPCAPPHG size mismatch");
static_assert(offsetof(AHIKPCAPPHG, LKLNCPOHBFJ) == 0x10, "AHIKPCAPPHG.LKLNCPOHBFJ offset mismatch");
static_assert(offsetof(AHIKPCAPPHG, m_IsChecked_k_u_BackingField) == 0x18, "AHIKPCAPPHG.m_IsChecked_k_u_BackingField offset mismatch");
static_assert(offsetof(AHIKPCAPPHG, m_IsSelected_k_u_BackingField) == 0x20, "AHIKPCAPPHG.m_IsSelected_k_u_BackingField offset mismatch");
static_assert(offsetof(AHIKPCAPPHG, m_Select_k_u_BackingField) == 0x28, "AHIKPCAPPHG.m_Select_k_u_BackingField offset mismatch");
static_assert(offsetof(AHIKPCAPPHG, m_Description_k_u_BackingField) == 0x30, "AHIKPCAPPHG.m_Description_k_u_BackingField offset mismatch");
static_assert(offsetof(AHIKPCAPPHG, m_Name_k_u_BackingField) == 0x38, "AHIKPCAPPHG.m_Name_k_u_BackingField offset mismatch");
static_assert(offsetof(AHIKPCAPPHG, m_IconPath_k_u_BackingField) == 0x40, "AHIKPCAPPHG.m_IconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(AHIKPCAPPHG, CONEIBMMPKA) == 0x48, "AHIKPCAPPHG.CONEIBMMPKA offset mismatch");
static_assert(offsetof(AHIKPCAPPHG, m_IsInteractable_k_u_BackingField) == 0x50, "AHIKPCAPPHG.m_IsInteractable_k_u_BackingField offset mismatch");
static_assert(offsetof(AHIKPCAPPHG, GFAMGLFOMGI) == 0x58, "AHIKPCAPPHG.GFAMGLFOMGI offset mismatch");
UNITYSDK_DIAG_POP
